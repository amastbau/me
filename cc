Installation for Fedora, Mac, Linux, or Windows WSL

These instructions assume you are using bash or zsh as your shell.
Install Google Cloud CLI

Follow the instructions in the Google Cloud Guide "Installing the latest gcloud CLI version" (MacOS instructions are on a separate tab).1
Initialize gcloud
Run gcloud init.1
Select the option to sign in with your Red Hat email account.1
When prompted for a GCP project, select [1].1
Supply your team's project ID (found in Step 2 of General Setup) to gcloud init.1
Set Environment Variables (Temporary)

Run the following commands, replacing GCP_PROJECT_ID with your team's project ID:1
export CLAUDE_CODE_USE_VERTEX=1
export CLOUD_ML_REGION=global
export ANTHROPIC_VERTEX_PROJECT_ID=GCP_PROJECT_ID
Make Environment Variables Persistent

Add the environment variables to your ~/.bashrc or ~/.zshrc file.

If you are on a Mac, use zsh (the default):1
echo 'export CLAUDE_CODE_USE_VERTEX=1' >> ~/.zshrc
echo 'export CLOUD_ML_REGION=global' >> ~/.zshrc
echo 'export ANTHROPIC_VERTEX_PROJECT_ID=GCP_PROJECT_ID' >> ~/.zshrc
source ~/.zshrc
If you are on Fedora/Linux:
echo 'export CLAUDE_CODE_USE_VERTEX=1' >> ~/.bashrc
echo 'export CLOUD_ML_REGION=global' >> ~/.bashrc
echo 'export ANTHROPIC_VERTEX_PROJECT_ID=GCP_PROJECT_ID' >> ~/.bashrc
source ~/.bashrc
Install and Configure Claude Code

Run the following commands:
curl -fsSL https://claude.ai/install.sh -o claude-install.sh
chmod +x claude-install.sh
./claude-install.sh
Launch Claude Code
Navigate to your preferred working directory.1
Launch Claude Code by running: claude.1
Installation for Windows (via PowerShell)
Install Git and Node.js

Install Git and Node.js from the Company Portal app.2
Install Google Cloud CLI
Click this link to download the Google Cloud CLI Installer: Google Cloud CLI Installer.2
Run the file, accepting the defaults (Single User install type).2
Initialize gcloud

The installer will start a command prompt and run gcloud init.2
Select the option to sign in with your Red Hat email account.2
When prompted for a GCP project, select [1].2
Supply your team's project ID (found in Step 2 of General Setup) to gcloud init.2
Set Persistent Environment Variables

Run the following commands in Command Prompt (replacing GCP-PROJECT-ID with your team's project ID):2
setx CLAUDE_CODE_USE_VERTEX "1"
setx CLOUD_ML_REGION "global"
setx ANTHROPIC_VERTEX_PROJECT_ID "GCP-PROJECT-ID"
Configure npm Global Folder
Close and reopen Command Prompt.
Run the following commands:
mkdir "%USERPROFILE%\.npm-global"
npm config set prefix "%USERPROFILE%\.npm-global"
setx PATH "%PATH%;%USERPROFILE%\.npm-global"
Close and reopen Command Prompt once more for the Path update to take effect.2
Install Claude Code

Run the following command:
npm install -g @anthropic-ai/claude-code
Launch Claude Code
Navigate to your preferred working directory (e.g., cd C:\Users\YourUser\MyProject).2
Launch Claude Code by running: claude.2
Getting Help

If you run into any issues with the installation or setup of Claude Code, you can ask for assistance in the Slack channel #help-rh-code-assist.12
