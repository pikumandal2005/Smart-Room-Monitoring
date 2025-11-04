# 🚀 How to Upload This Project to GitHub

Follow these step-by-step instructions to upload your Smart Room Monitoring project to GitHub.

---

## 📋 Prerequisites

1. **Git Installed**: Make sure Git is installed on your computer
   - Download from: https://git-scm.com/downloads
   - Verify installation: Open PowerShell and type `git --version`

2. **GitHub Account**: You already have one at https://github.com/pikumandal2005

---

## 🎯 Method 1: Using GitHub Website (Easiest)

### Step 1: Create Repository on GitHub Website

1. Go to https://github.com/pikumandal2005
2. Click the **"+"** icon in the top right corner
3. Select **"New repository"**
4. Fill in the details:
   - **Repository name**: `Smart-Room-Monitoring` or `PZEM-004T-Energy-Monitor`
   - **Description**: `Real-time power monitoring system using PZEM-004T sensor and Arduino Nano with professional web interface`
   - **Visibility**: Choose **Public** (recommended) or Private
   - **DO NOT** check "Initialize with README" (we already have one)
   - **DO NOT** add .gitignore or license (we already have them)
5. Click **"Create repository"**

### Step 2: Upload Files Using PowerShell

Open PowerShell in your project directory and run these commands:

```powershell
# Navigate to your project directory
cd "d:\Self Projects\Smart-Room-Monitoring"

# Initialize Git repository
git init

# Add all files to staging
git add .

# Commit the files
git commit -m "Initial commit: PZEM-004T Energy Monitor with professional web interface"

# Add your GitHub repository as remote (replace YOUR-USERNAME if different)
git remote add origin https://github.com/pikumandal2005/Smart-Room-Monitoring.git

# Push to GitHub
git push -u origin main
```

**Note**: If the last command fails with "main" branch, try:
```powershell
git branch -M main
git push -u origin main
```

If it asks for credentials:
- **Username**: pikumandal2005
- **Password**: Use your GitHub **Personal Access Token** (not your account password)

---

## 🎯 Method 2: Using GitHub Desktop (User-Friendly)

### Step 1: Install GitHub Desktop
1. Download from: https://desktop.github.com/
2. Install and sign in with your GitHub account

### Step 2: Create Repository
1. Open GitHub Desktop
2. Click **"File"** → **"New repository"**
3. Or click **"File"** → **"Add local repository"**
4. Select your project folder: `d:\Self Projects\Smart-Room-Monitoring`
5. Click **"Create repository"** or **"Add repository"**

### Step 3: Publish to GitHub
1. Click **"Publish repository"** button
2. Set name: `Smart-Room-Monitoring`
3. Add description: `Real-time power monitoring system with Arduino Nano`
4. Uncheck "Keep this code private" for public repository
5. Click **"Publish repository"**

Done! ✅

---

## 🎯 Method 3: Using Visual Studio Code

### Step 1: Open Project in VS Code
1. Open VS Code
2. File → Open Folder → Select `Smart-Room-Monitoring` folder

### Step 2: Initialize Git
1. Click the **Source Control** icon in the sidebar (or press `Ctrl+Shift+G`)
2. Click **"Initialize Repository"**

### Step 3: Commit Files
1. You'll see all your files in "Changes"
2. Click the **"+"** icon next to "Changes" to stage all files
3. Type commit message: `Initial commit: PZEM-004T Energy Monitor`
4. Click the **✓ Commit** button

### Step 4: Publish to GitHub
1. Click **"Publish Branch"** or **"Publish to GitHub"**
2. Sign in to GitHub if prompted
3. Choose repository name and visibility
4. Click **"Publish"**

Done! ✅

---

## 🔑 Getting GitHub Personal Access Token (if needed)

If Git asks for password and it doesn't work:

1. Go to https://github.com/settings/tokens
2. Click **"Generate new token"** → **"Generate new token (classic)"**
3. Give it a name: "Smart-Room-Monitoring"
4. Select scopes: Check **"repo"** (full control of private repositories)
5. Click **"Generate token"**
6. **COPY THE TOKEN** (you won't see it again!)
7. Use this token as your password when pushing to GitHub

---

## ✅ Verify Upload

After uploading, verify your repository:

1. Go to https://github.com/pikumandal2005/Smart-Room-Monitoring
2. You should see all your files:
   - ✅ PZEM_Monitor.ino
   - ✅ index.html
   - ✅ README.md
   - ✅ WIRING_DIAGRAM.md
   - ✅ CT_COIL_DIRECTION_GUIDE.md
   - ✅ LICENSE
   - ✅ .gitignore

---

## 🎨 Make Your Repository Look Professional

### Add Topics (Tags)
1. Go to your repository page
2. Click the ⚙️ icon next to "About"
3. Add topics: `arduino`, `energy-monitoring`, `pzem-004t`, `iot`, `web-interface`, `power-meter`, `arduino-nano`, `real-time`, `dashboard`

### Add Repository Description
In the "About" section, add:
```
⚡ Real-time power monitoring system using PZEM-004T sensor and Arduino Nano with professional web interface
```

### Add Website (GitHub Pages - Optional)
You can host the web interface on GitHub Pages:

1. Go to repository **Settings**
2. Scroll to **"Pages"** section
3. Under "Source", select **"main"** branch
4. Click **"Save"**
5. Your site will be available at: `https://pikumandal2005.github.io/Smart-Room-Monitoring/`

---

## 📝 Quick Command Reference

```powershell
# Clone repository (after creating on GitHub)
git clone https://github.com/pikumandal2005/Smart-Room-Monitoring.git

# Check status
git status

# Add all changes
git add .

# Commit changes
git commit -m "Your commit message"

# Push changes
git push

# Pull latest changes
git pull
```

---

## 🆘 Common Issues & Solutions

### Issue: "failed to push some refs"
**Solution**: Pull first, then push
```powershell
git pull origin main --rebase
git push origin main
```

### Issue: "remote: Support for password authentication was removed"
**Solution**: Use Personal Access Token instead of password (see section above)

### Issue: "Permission denied (publickey)"
**Solution**: Use HTTPS instead of SSH, or set up SSH keys

### Issue: "fatal: not a git repository"
**Solution**: Initialize git first
```powershell
git init
```

---

## 🎉 Congratulations!

Your project is now on GitHub! 🚀

**Share your repository:**
- Repository URL: `https://github.com/pikumandal2005/Smart-Room-Monitoring`
- Add it to your GitHub profile
- Share it on social media
- Add it to your resume/portfolio

---

## 📱 Next Steps

1. ⭐ Star your own repository (just kidding! 😄)
2. 📝 Keep the repository updated with improvements
3. 🐛 Use GitHub Issues to track bugs and features
4. 📖 Update README.md with screenshots/demo
5. 🌐 Enable GitHub Pages to host the web interface online
6. 📢 Share your project with the Arduino/IoT community

---

**Need Help?** 
- GitHub Docs: https://docs.github.com/
- Git Tutorial: https://git-scm.com/book/en/v2

**Good luck with your project! ⚡**
