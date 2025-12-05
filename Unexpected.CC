loadstring(game:HttpGet("https://raw.githubusercontent.com/Pixeluted/adoniscries/main/Source.lua",true))()

getgenv().Sage = {
    ["Startup"] = {
        Intro = true, -- // Soon
        Stats = false,
        SerialKey = "ur_key_here", -- // ur whitelist key
        Internal = true, -- // A Gui
        BypassNewestAntiCheat = false, -- // Fuck Up Benoxa
        FPS_Boost = true, -- // the real fps booster
        Notification_Enabled = true,
        Notification_Type = "Xaxa",
        Notification_Duration = 3
    },
    ["Silent"] = {
        Enabled = false,
        Mode = "Namecall", --index,namecal
        Type = "Target", -- // Target, FOV
        Notify = true,
        LookAt = true,
        Hitbox = false,
        HitboxColor = Color3.new(1,1,1),
        HitboxMaterial = "ForceField",
        Forcefield = false,
        ForcefieldColor = Color3.new(1,1,1),
        ForcefieldMaterial = "ForceField",
        Line = false,
        Dot = false,
        BoxFOV = false,
        AutoStomp = false,
        Hit_Chance = 100,
        ViewAt = false,
        AntiCurve = false,
        ["AntiAimViewer"] = {
            -- // Dont Use This In Da Hood!! ( U Will Get 5 Ban )
            Enabled = false,
            Color = Color3.new(1,1,1),
            Type = "Point" -- // Point, Line
        },
        ["HitMarker"] = {
            Enabled = false,
            Color = Color3.new(1,1,1),
            Duration = 0.5,
            Volume = 1
        },
        ["FOV"] = {
            Enabled = false,
            Color = Color3.new(1,1,1),
            Size = 90
        }
    },
    ["Aimbot"] = {
        Enabled = false,
        Key = "MouseButton2",
        Mode = "Closest", -- // Closest, Oldest, Crosshair
        Prediction = false,
        PredictionValue = 0,
        Smooth = false,
        SmoothValue = 0,
        FOV = 90,
        FOVShape = "Circle", -- // Circle, Square
        VisibleCheck = false,
        Ignore = "None", -- // Team, Forcefield, Other
        Notify = true,
        TargetPart = "Head", -- // Head, Chest, Closest
        AutoShoot = false,
        AutoShoot_Delay = 0.1,
        AutoStomp = false,
        ViewAt = false,
        ShowTarget = false,
        ShowTargetColor = Color3.new(1,1,1),
        Hit_Chance = 100
    },
    ["Guns"] = {
        ["AK"] = {
            Recoil = false,
            Spread = false,
            FastReload = false,
            AutoFire = false
        },
        ["Shotgun"] = {
            Recoil = false,
            Spread = false,
            FastReload = false,
            AutoFire = false
        },
        ["Pistol"] = {
            Recoil = false,
            Spread = false,
            FastReload = false,
            AutoFire = false
        }
    },
    ["ESP"] = {
        Enabled = false,
        Color = Color3.new(1,1,1),
        Type = "Box", -- // Box, Line, LineAndBox
        TeamCheck = true,
        Name = false,
        Distance = false,
        Weapon = false,
        Health = false,
        Tracing = false,
        TracingColor = Color3.new(1,1,1)
    },
    ["Visuals"] = {
        ["Tracers"] = {
            Enabled = false,
            Color = Color3.new(1,1,1),
            Thickness = 1
        },
        ["Hitboxes"] = {
            Enabled = false,
            Color = Color3.new(1,1,1),
            Thickness = 1
        },
        ["Forcefields"] = {
            Enabled = false,
            Color = Color3.new(1,1,1),
            Thickness = 1
        },
        ["FOVChanger"] = {
            Enabled = false,
            FOV = 70
        },
        ["SkyColor"] = {
            Enabled = false,
            Color = Color3.new(1,1,1)
        },
        ["Ambient"] = {
            Enabled = false,
            Color = Color3.new(1,1,1)
        },
        ["TimeChanger"] = {
            Enabled = false,
            Time = 12
        },
        ["ViewmodelChanger"] = {
            Enabled = false,
            X = 0,
            Y = 0,
            Z = 0
        }
    },
    ["Combat"] = {
        ["AutoStomp"] = {
            Enabled = false,
            Key = "MouseButton1"
        },
        ["AutoHeal"] = {
            Enabled = false,
            Health = 50,
            Delay = 0.1
        },
        ["AutoReload"] = {
            Enabled = false
        },
        ["AutoWallBang"] = {
            Enabled = false
        }
    },
    ["Misc"] = {
        ["JumpPower"] = {
            Enabled = false,
            Value = 50
        },
        ["WalkSpeed"] = {
            Enabled = false,
            Value = 16
        },
        ["Fling"] = {
            Enabled = false,
            Key = "E"
        },
        ["AntiStomp"] = {
            Enabled = false
        },
        ["AntiAFK"] = {
            Enabled = false
        },
        ["AutoTap"] = {
            Enabled = false
        },
        ["ChatSpam"] = {
            Enabled = false,
            Text = "Sage",
            Delay = 1
        },
        ["DiscordInvite"] = {
            Enabled = false,
            Invite = "Unexpected.CC"
        }
    },
    ["Exploits"] = {
        ["InfiniteJump"] = {
            Enabled = false
        },
        ["Btools"] = {
            Enabled = false
        },
        ["NoClip"] = {
            Enabled = false
        },
        ["LagSwitch"] = {
            Enabled = false,
            Key = "X"
        }
    },
    ["Farming"] = {
        ["AutoFarm"] = {
            Enabled = false,
            Type = "XP", -- // XP, Money
            Distance = 50
        },
        ["AutoCollect"] = {
            Enabled = false,
            Distance = 50
        }
    },
    ["Dev"] = {
        ["PrintStats"] = {
            Enabled = false
        }
    }
}

local Library = loadstring(game:HttpGet("https://raw.githubusercontent.com/GreenCode21/UI-Library/main/Source.lua",true))()
local Toggles = getgenv().Sage
local Options = getgenv().Sage
local SaveManager = Library:CreateSaveManager()
local ThemeManager = Library:CreateThemeManager()

local Tabs = {
    ["Silent"] = Library:CreateTab("Silent Aim"),
    ["Aimbot"] = Library:CreateTab("Aimbot"),
    ["Guns"] = Library:CreateTab("Gun Mods"),
    ["Visuals"] = Library:CreateTab("Visuals"),
    ["ESP"] = Library:CreateTab("ESP"),
    ["Combat"] = Library:CreateTab("Combat"),
    ["Misc"] = Library:CreateTab("Misc"),
    ["Exploits"] = Library:CreateTab("Exploits"),
    ["Farming"] = Library:CreateTab("Farming"),
    ["Dev"] = Library:CreateTab("Developer"),
    ["UI Settings"] = Library:CreateTab("UI Settings")
}

-- Silent Aim Tab
local SilentGroup1 = Tabs["Silent"]:AddLeftGroupbox("Silent Aim")
SilentGroup1:AddToggle('SilentEnabled', {
    Text = 'Enabled',
    Default = Toggles.Silent.Enabled,
    Callback = function(V)
        Toggles.Silent.Enabled = V
    end
})

SilentGroup1:AddDropdown('SilentMode', {
    Text = 'Mode',
    Default = Toggles.Silent.Mode,
    Values = { "Namecall", "Index" },
    Callback = function(V)
        Toggles.Silent.Mode = V
    end
})

SilentGroup1:AddDropdown('SilentType', {
    Text = 'Type',
    Default = Toggles.Silent.Type,
    Values = { "Target", "FOV" },
    Callback = function(V)
        Toggles.Silent.Type = V
    end
})

SilentGroup1:AddToggle('SilentNotify', {
    Text = 'Notify Target Change',
    Default = Toggles.Silent.Notify,
    Callback = function(V)
        Toggles.Silent.Notify = V
    end
})

SilentGroup1:AddToggle('SilentLookAt', {
    Text = 'Look At Target',
    Default = Toggles.Silent.LookAt,
    Callback = function(V)
        Toggles.Silent.LookAt = V
    end
})

SilentGroup1:AddToggle('SilentHitbox', {
    Text = 'Draw Hitbox',
    Default = Toggles.Silent.Hitbox,
    Callback = function(V)
        Toggles.Silent.Hitbox = V
    end
})

SilentGroup1:AddColorpicker('SilentHitboxColor', {
    Text = 'Hitbox Color',
    Default = Toggles.Silent.HitboxColor,
    Callback = function(V)
        Toggles.Silent.HitboxColor = V
    end
})

SilentGroup1:AddDropdown('SilentHitboxMaterial', {
    Text = 'Hitbox Material',
    Default = Toggles.Silent.HitboxMaterial,
    Values = { "ForceField", "Neon", "SmoothPlastic" },
    Callback = function(V)
        Toggles.Silent.HitboxMaterial = V
    end
})

SilentGroup1:AddToggle('SilentForcefield', {
    Text = 'Draw Forcefield',
    Default = Toggles.Silent.Forcefield,
    Callback = function(V)
        Toggles.Silent.Forcefield = V
    end
})

SilentGroup1:AddColorpicker('SilentForcefieldColor', {
    Text = 'Forcefield Color',
    Default = Toggles.Silent.ForcefieldColor,
    Callback = function(V)
        Toggles.Silent.ForcefieldColor = V
    end
})

SilentGroup1:AddDropdown('SilentForcefieldMaterial', {
    Text = 'Forcefield Material',
    Default = Toggles.Silent.ForcefieldMaterial,
    Values = { "ForceField", "Neon", "SmoothPlastic" },
    Callback = function(V)
        Toggles.Silent.ForcefieldMaterial = V
    end
})

SilentGroup1:AddSlider('SilentHitChance', {
    Text = 'Hit Chance %',
    Default = Toggles.Silent.Hit_Chance,
    Min = 0,
    Max = 100,
    Rounding = 0,
    Callback = function(V)
        Toggles.Silent.Hit_Chance = V
    end
})

SilentGroup1:AddToggle('SilentViewAt', {
    Text = 'View At Target (Camera)',
    Default = Toggles.Silent.ViewAt,
    Callback = function(V)
        Toggles.Silent.ViewAt = V
    end
})

SilentGroup1:AddToggle('SilentAntiCurve', {
    Text = 'Anti Curve',
    Default = Toggles.Silent.AntiCurve,
    Callback = function(V)
        Toggles.Silent.AntiCurve = V
    end
})

local SilentGroup2 = Tabs["Silent"]:AddRightGroupbox("Visuals")

SilentGroup2:AddToggle('SilentLine', {
    Text = 'Draw Line To Target',
    Default = Toggles.Silent.Line,
    Callback = function(V)
        Toggles.Silent.Line = V
    end
})

SilentGroup2:AddToggle('SilentDot', {
    Text = 'Draw Dot On Target',
    Default = Toggles.Silent.Dot,
    Callback = function(V)
        Toggles.Silent.Dot = V
    end
})

SilentGroup2:AddToggle('SilentBoxFOV', {
    Text = 'Draw Box FOV',
    Default = Toggles.Silent.BoxFOV,
    Callback = function(V)
        Toggles.Silent.BoxFOV = V
    end
})

SilentGroup2:AddToggle('AntiAimViewerEnabled', {
    Text = 'Anti-Aim Viewer',
    Default = Toggles.Silent.AntiAimViewer.Enabled,
    Callback = function(V)
        Toggles.Silent.AntiAimViewer.Enabled = V
    end
})

SilentGroup2:AddColorpicker('AntiAimViewerColor', {
    Text = 'Anti-Aim Viewer Color',
    Default = Toggles.Silent.AntiAimViewer.Color,
    Callback = function(V)
        Toggles.Silent.AntiAimViewer.Color = V
    end
})

SilentGroup2:AddDropdown('AntiAimViewerType', {
    Text = 'Anti-Aim Viewer Type',
    Default = Toggles.Silent.AntiAimViewer.Type,
    Values = { "Point", "Line" },
    Callback = function(V)
        Toggles.Silent.AntiAimViewer.Type = V
    end
})

SilentGroup2:AddToggle('HitMarkerEnabled', {
    Text = 'Hit Marker',
    Default = Toggles.Silent.HitMarker.Enabled,
    Callback = function(V)
        Toggles.Silent.HitMarker.Enabled = V
    end
})

SilentGroup2:AddColorpicker('HitMarkerColor', {
    Text = 'Hit Marker Color',
    Default = Toggles.Silent.HitMarker.Color,
    Callback = function(V)
        Toggles.Silent.HitMarker.Color = V
    end
})

SilentGroup2:AddSlider('HitMarkerDuration', {
    Text = 'Hit Marker Duration',
    Default = Toggles.Silent.HitMarker.Duration,
    Min = 0.1,
    Max = 2,
    Rounding = 1,
    Callback = function(V)
        Toggles.Silent.HitMarker.Duration = V
    end
})

SilentGroup2:AddSlider('HitMarkerVolume', {
    Text = 'Hit Marker Volume',
    Default = Toggles.Silent.HitMarker.Volume,
    Min = 0,
    Max = 1,
    Rounding = 1,
    Callback = function(V)
        Toggles.Silent.HitMarker.Volume = V
    end
})

SilentGroup2:AddToggle('FOVEnabled', {
    Text = 'Draw FOV Circle',
    Default = Toggles.Silent.FOV.Enabled,
    Callback = function(V)
        Toggles.Silent.FOV.Enabled = V
    end
})

SilentGroup2:AddColorpicker('FOVColor', {
    Text = 'FOV Color',
    Default = Toggles.Silent.FOV.Color,
    Callback = function(V)
        Toggles.Silent.FOV.Color = V
    end
})

SilentGroup2:AddSlider('FOVSize', {
    Text = 'FOV Size',
    Default = Toggles.Silent.FOV.Size,
    Min = 10,
    Max = 360,
    Rounding = 0,
    Callback = function(V)
        Toggles.Silent.FOV.Size = V
    end
})

-- Aimbot Tab
local AimbotGroup1 = Tabs["Aimbot"]:AddLeftGroupbox("Aimbot")
AimbotGroup1:AddToggle('AimbotEnabled', {
    Text = 'Enabled',
    Default = Toggles.Aimbot.Enabled,
    Callback = function(V)
        Toggles.Aimbot.Enabled = V
    end
})

AimbotGroup1:AddKeyPicker('AimbotKey', {
    Default = Toggles.Aimbot.Key,
    Text = 'Aimbot Keybind',
    NoUI = true,
    Callback = function(V)
        Toggles.Aimbot.Key = V
    end
})

AimbotGroup1:AddDropdown('AimbotMode', {
    Text = 'Mode',
    Default = Toggles.Aimbot.Mode,
    Values = { "Closest", "Oldest", "Crosshair" },
    Callback = function(V)
        Toggles.Aimbot.Mode = V
    end
})

AimbotGroup1:AddToggle('AimbotPrediction', {
    Text = 'Prediction',
    Default = Toggles.Aimbot.Prediction,
    Callback = function(V)
        Toggles.Aimbot.Prediction = V
    end
})

AimbotGroup1:AddSlider('AimbotPredictionValue', {
    Text = 'Prediction Value',
    Default = Toggles.Aimbot.PredictionValue,
    Min = 0,
    Max = 10,
    Rounding = 1,
    Callback = function(V)
        Toggles.Aimbot.PredictionValue = V
    end
})

AimbotGroup1:AddToggle('AimbotSmooth', {
    Text = 'Smooth Aim',
    Default = Toggles.Aimbot.Smooth,
    Callback = function(V)
        Toggles.Aimbot.Smooth = V
    end
})

AimbotGroup1:AddSlider('AimbotSmoothValue', {
    Text = 'Smooth Value',
    Default = Toggles.Aimbot.SmoothValue,
    Min = 0,
    Max = 1,
    Rounding = 2,
    Callback = function(V)
        Toggles.Aimbot.SmoothValue = V
    end
})

AimbotGroup1:AddSlider('AimbotFOV', {
    Text = 'Field of View',
    Default = Toggles.Aimbot.FOV,
    Min = 10,
    Max = 360,
    Rounding = 0,
    Callback = function(V)
        Toggles.Aimbot.FOV = V
    end
})

AimbotGroup1:AddDropdown('AimbotFOVShape', {
    Text = 'FOV Shape',
    Default = Toggles.Aimbot.FOVShape,
    Values = { "Circle", "Square" },
    Callback = function(V)
        Toggles.Aimbot.FOVShape = V
    end
})

AimbotGroup1:AddToggle('AimbotVisibleCheck', {
    Text = 'Visible Check',
    Default = Toggles.Aimbot.VisibleCheck,
    Callback = function(V)
        Toggles.Aimbot.VisibleCheck = V
    end
})

AimbotGroup1:AddDropdown('AimbotIgnore', {
    Text = 'Ignore',
    Default = Toggles.Aimbot.Ignore,
    Values = { "None", "Team", "Forcefield", "Other" },
    Callback = function(V)
        Toggles.Aimbot.Ignore = V
    end
})

AimbotGroup1:AddToggle('AimbotNotify', {
    Text = 'Notify Target Change',
    Default = Toggles.Aimbot.Notify,
    Callback = function(V)
        Toggles.Aimbot.Notify = V
    end
})

AimbotGroup1:AddDropdown('AimbotTargetPart', {
    Text = 'Target Part',
    Default = Toggles.Aimbot.TargetPart,
    Values = { "Head", "Chest", "Closest" },
    Callback = function(V)
        Toggles.Aimbot.TargetPart = V
    end
})

AimbotGroup1:AddToggle('AimbotAutoShoot', {
    Text = 'Auto Shoot',
    Default = Toggles.Aimbot.AutoShoot,
    Callback = function(V)
        Toggles.Aimbot.AutoShoot = V
    end
})

AimbotGroup1:AddSlider('AimbotAutoShootDelay', {
    Text = 'Auto Shoot Delay',
    Default = Toggles.Aimbot.AutoShoot_Delay,
    Min = 0.01,
    Max = 1,
    Rounding = 2,
    Callback = function(V)
        Toggles.Aimbot.AutoShoot_Delay = V
    end
})

AimbotGroup1:AddToggle('AimbotAutoStomp', {
    Text = 'Auto Stomp',
    Default = Toggles.Aimbot.AutoStomp,
    Callback = function(V)
        Toggles.Aimbot.AutoStomp = V
    end
})

AimbotGroup1:AddToggle('AimbotViewAt', {
    Text = 'View At Target (Camera)',
    Default = Toggles.Aimbot.ViewAt,
    Callback = function(V)
        Toggles.Aimbot.ViewAt = V
    end
})

AimbotGroup1:AddToggle('AimbotShowTarget', {
    Text = 'Show Target Part',
    Default = Toggles.Aimbot.ShowTarget,
    Callback = function(V)
        Toggles.Aimbot.ShowTarget = V
    end
})

AimbotGroup1:AddColorpicker('AimbotShowTargetColor', {
    Text = 'Show Target Color',
    Default = Toggles.Aimbot.ShowTargetColor,
    Callback = function(V)
        Toggles.Aimbot.ShowTargetColor = V
    end
})

AimbotGroup1:AddSlider('AimbotHitChance', {
    Text = 'Hit Chance %',
    Default = Toggles.Aimbot.Hit_Chance,
    Min = 0,
    Max = 100,
    Rounding = 0,
    Callback = function(V)
        Toggles.Aimbot.Hit_Chance = V
    end
})

-- Gun Mods Tab
local GunsGroup1 = Tabs["Guns"]:AddLeftGroupbox("AK-47")
GunsGroup1:AddToggle('AKRecoil', {
    Text = 'No Recoil',
    Default = Toggles.Guns.AK.Recoil,
    Callback = function(V)
        Toggles.Guns.AK.Recoil = V
    end
})

GunsGroup1:AddToggle('AKSpread', {
    Text = 'No Spread',
    Default = Toggles.Guns.AK.Spread,
    Callback = function(V)
        Toggles.Guns.AK.Spread = V
    end
})

GunsGroup1:AddToggle('AKFastReload', {
    Text = 'Fast Reload',
    Default = Toggles.Guns.AK.FastReload,
    Callback = function(V)
        Toggles.Guns.AK.FastReload = V
    end
})

GunsGroup1:AddToggle('AKAutoFire', {
    Text = 'Auto Fire',
    Default = Toggles.Guns.AK.AutoFire,
    Callback = function(V)
        Toggles.Guns.AK.AutoFire = V
    end
})

local GunsGroup2 = Tabs["Guns"]:AddRightGroupbox("Shotgun")
GunsGroup2:AddToggle('ShotgunRecoil', {
    Text = 'No Recoil',
    Default = Toggles.Guns.Shotgun.Recoil,
    Callback = function(V)
        Toggles.Guns.Shotgun.Recoil = V
    end
})

GunsGroup2:AddToggle('ShotgunSpread', {
    Text = 'No Spread',
    Default = Toggles.Guns.Shotgun.Spread,
    Callback = function(V)
        Toggles.Guns.Shotgun.Spread = V
    end
})

GunsGroup2:AddToggle('ShotgunFastReload', {
    Text = 'Fast Reload',
    Default = Toggles.Guns.Shotgun.FastReload,
    Callback = function(V)
        Toggles.Guns.Shotgun.FastReload = V
    end
})

GunsGroup2:AddToggle('ShotgunAutoFire', {
    Text = 'Auto Fire',
    Default = Toggles.Guns.Shotgun.AutoFire,
    Callback = function(V)
        Toggles.Guns.Shotgun.AutoFire = V
    end
})

local GunsGroup3 = Tabs["Guns"]:AddLeftGroupbox("Pistol")
GunsGroup3:AddToggle('PistolRecoil', {
    Text = 'No Recoil',
    Default = Toggles.Guns.Pistol.Recoil,
    Callback = function(V)
        Toggles.Guns.Pistol.Recoil = V
    end
})

GunsGroup3:AddToggle('PistolSpread', {
    Text = 'No Spread',
    Default = Toggles.Guns.Pistol.Spread,
    Callback = function(V)
        Toggles.Guns.Pistol.Spread = V
    end
})

GunsGroup3:AddToggle('PistolFastReload', {
    Text = 'Fast Reload',
    Default = Toggles.Guns.Pistol.FastReload,
    Callback = function(V)
        Toggles.Guns.Pistol.FastReload = V
    end
})

GunsGroup3:AddToggle('PistolAutoFire', {
    Text = 'Auto Fire',
    Default = Toggles.Guns.Pistol.AutoFire,
    Callback = function(V)
        Toggles.Guns.Pistol.AutoFire = V
    end
})

-- Visuals Tab
local VisualsGroup1 = Tabs["Visuals"]:AddLeftGroupbox("Tracers")
VisualsGroup1:AddToggle('TracersEnabled', {
    Text = 'Enabled',
    Default = Toggles.Visuals.Tracers.Enabled,
    Callback = function(V)
        Toggles.Visuals.Tracers.Enabled = V
    end
})

VisualsGroup1:AddColorpicker('TracersColor', {
    Text = 'Color',
    Default = Toggles.Visuals.Tracers.Color,
    Callback = function(V)
        Toggles.Visuals.Tracers.Color = V
    end
})

VisualsGroup1:AddSlider('TracersThickness', {
    Text = 'Thickness',
    Default = Toggles.Visuals.Tracers.Thickness,
    Min = 1,
    Max = 10,
    Rounding = 0,
    Callback = function(V)
        Toggles.Visuals.Tracers.Thickness = V
    end
})

local VisualsGroup2 = Tabs["Visuals"]:AddRightGroupbox("Hitboxes")
VisualsGroup2:AddToggle('HitboxesEnabled', {
    Text = 'Enabled',
    Default = Toggles.Visuals.Hitboxes.Enabled,
    Callback = function(V)
        Toggles.Visuals.Hitboxes.Enabled = V
    end
})

VisualsGroup2:AddColorpicker('HitboxesColor', {
    Text = 'Color',
    Default = Toggles.Visuals.Hitboxes.Color,
    Callback = function(V)
        Toggles.Visuals.Hitboxes.Color = V
    end
})

VisualsGroup2:AddSlider('HitboxesThickness', {
    Text = 'Thickness',
    Default = Toggles.Visuals.Hitboxes.Thickness,
    Min = 1,
    Max = 10,
    Rounding = 0,
    Callback = function(V)
        Toggles.Visuals.Hitboxes.Thickness = V
    end
})

local VisualsGroup3 = Tabs["Visuals"]:AddLeftGroupbox("Forcefields")
VisualsGroup3:AddToggle('ForcefieldsEnabled', {
    Text = 'Enabled',
    Default = Toggles.Visuals.Forcefields.Enabled,
    Callback = function(V)
        Toggles.Visuals.Forcefields.Enabled = V
    end
})

VisualsGroup3:AddColorpicker('ForcefieldsColor', {
    Text = 'Color',
    Default = Toggles.Visuals.Forcefields.Color,
    Callback = function(V)
        Toggles.Visuals.Forcefields.Color = V
    end
})

VisualsGroup3:AddSlider('ForcefieldsThickness', {
    Text = 'Thickness',
    Default = Toggles.Visuals.Forcefields.Thickness,
    Min = 1,
    Max = 10,
    Rounding = 0,
    Callback = function(V)
        Toggles.Visuals.Forcefields.Thickness = V
    end
})

local VisualsGroup4 = Tabs["Visuals"]:AddRightGroupbox("FOV Changer")
VisualsGroup4:AddToggle('FOVChangerEnabled', {
    Text = 'Enabled',
    Default = Toggles.Visuals.FOVChanger.Enabled,
    Callback = function(V)
        Toggles.Visuals.FOVChanger.Enabled = V
    end
})

VisualsGroup4:AddSlider('FOVChangerValue', {
    Text = 'FOV',
    Default = Toggles.Visuals.FOVChanger.FOV,
    Min = 10,
    Max = 120,
    Rounding = 0,
    Callback = function(V)
        Toggles.Visuals.FOVChanger.FOV = V
    end
})

local VisualsGroup5 = Tabs["Visuals"]:AddLeftGroupbox("World Settings")
VisualsGroup5:AddToggle('SkyColorEnabled', {
    Text = 'Sky Color Changer',
    Default = Toggles.Visuals.SkyColor.Enabled,
    Callback = function(V)
        Toggles.Visuals.SkyColor.Enabled = V
    end
})

VisualsGroup5:AddColorpicker('SkyColorValue', {
    Text = 'Sky Color',
    Default = Toggles.Visuals.SkyColor.Color,
    Callback = function(V)
        Toggles.Visuals.SkyColor.Color = V
    end
})

VisualsGroup5:AddToggle('AmbientEnabled', {
    Text = 'Ambient Color Changer',
    Default = Toggles.Visuals.Ambient.Enabled,
    Callback = function(V)
        Toggles.Visuals.Ambient.Enabled = V
    end
})

VisualsGroup5:AddColorpicker('AmbientColorValue', {
    Text = 'Ambient Color',
    Default = Toggles.Visuals.Ambient.Color,
    Callback = function(V)
        Toggles.Visuals.Ambient.Color = V
    end
})

VisualsGroup5:AddToggle('TimeChangerEnabled', {
    Text = 'Time Changer',
    Default = Toggles.Visuals.TimeChanger.Enabled,
    Callback = function(V)
        Toggles.Visuals.TimeChanger.Enabled = V
    end
})

VisualsGroup5:AddSlider('TimeChangerValue', {
    Text = 'Time (0-24)',
    Default = Toggles.Visuals.TimeChanger.Time,
    Min = 0,
    Max = 24,
    Rounding = 0,
    Callback = function(V)
        Toggles.Visuals.TimeChanger.Time = V
    end
})

local VisualsGroup6 = Tabs["Visuals"]:AddRightGroupbox("Viewmodel Changer")
VisualsGroup6:AddToggle('ViewmodelChangerEnabled', {
    Text = 'Enabled',
    Default = Toggles.Visuals.ViewmodelChanger.Enabled,
    Callback = function(V)
        Toggles.Visuals.ViewmodelChanger.Enabled = V
    end
})

VisualsGroup6:AddSlider('ViewmodelChangerX', {
    Text = 'X Offset',
    Default = Toggles.Visuals.ViewmodelChanger.X,
    Min = -10,
    Max = 10,
    Rounding = 1,
    Callback = function(V)
        Toggles.Visuals.ViewmodelChanger.X = V
    end
})

VisualsGroup6:AddSlider('ViewmodelChangerY', {
    Text = 'Y Offset',
    Default = Toggles.Visuals.ViewmodelChanger.Y,
    Min = -10,
    Max = 10,
    Rounding = 1,
    Callback = function(V)
        Toggles.Visuals.ViewmodelChanger.Y = V
    end
})

VisualsGroup6:AddSlider('ViewmodelChangerZ', {
    Text = 'Z Offset',
    Default = Toggles.Visuals.ViewmodelChanger.Z,
    Min = -10,
    Max = 10,
    Rounding = 1,
    Callback = function(V)
        Toggles.Visuals.ViewmodelChanger.Z = V
    end
})

-- ESP Tab
local ESPGroup1 = Tabs["ESP"]:AddLeftGroupbox("General")
ESPGroup1:AddToggle('ESPEnabled', {
    Text = 'Enabled',
    Default = Toggles.ESP.Enabled,
    Callback = function(V)
        Toggles.ESP.Enabled = V
    end
})

ESPGroup1:AddColorpicker('ESPColor', {
    Text = 'Color',
    Default = Toggles.ESP.Color,
    Callback = function(V)
        Toggles.ESP.Color = V
    end
})

ESPGroup1:AddDropdown('ESPType', {
    Text = 'Type',
    Default = Toggles.ESP.Type,
    Values = { "Box", "Line", "LineAndBox" },
    Callback = function(V)
        Toggles.ESP.Type = V
    end
})

ESPGroup1:AddToggle('ESPTeamCheck', {
    Text = 'Team Check',
    Default = Toggles.ESP.TeamCheck,
    Callback = function(V)
        Toggles.ESP.TeamCheck = V
    end
})

ESPGroup1:AddToggle('ESPName', {
    Text = 'Show Name',
    Default = Toggles.ESP.Name,
    Callback = function(V)
        Toggles.ESP.Name = V
    end
})

ESPGroup1:AddToggle('ESPDistance', {
    Text = 'Show Distance',
    Default = Toggles.ESP.Distance,
    Callback = function(V)
        Toggles.ESP.Distance = V
    end
})

ESPGroup1:AddToggle('ESPWeapon', {
    Text = 'Show Weapon',
    Default = Toggles.ESP.Weapon,
    Callback = function(V)
        Toggles.ESP.Weapon = V
    end
})

ESPGroup1:AddToggle('ESPHealth', {
    Text = 'Show Health',
    Default = Toggles.ESP.Health,
    Callback = function(V)
        Toggles.ESP.Health = V
    end
})

ESPGroup1:AddToggle('ESPTracing', {
    Text = 'Tracing',
    Default = Toggles.ESP.Tracing,
    Callback = function(V)
        Toggles.ESP.Tracing = V
    end
})

ESPGroup1:AddColorpicker('ESPTracingColor', {
    Text = 'Tracing Color',
    Default = Toggles.ESP.TracingColor,
    Callback = function(V)
        Toggles.ESP.TracingColor = V
    end
})

-- Combat Tab
local CombatGroup1 = Tabs["Combat"]:AddLeftGroupbox("Stomping")
CombatGroup1:AddToggle('AutoStompEnabled', {
    Text = 'Auto Stomp',
    Default = Toggles.Combat.AutoStomp.Enabled,
    Callback = function(V)
        Toggles.Combat.AutoStomp.Enabled = V
    end
})

CombatGroup1:AddKeyPicker('AutoStompKey', {
    Default = Toggles.Combat.AutoStomp.Key,
    Text = 'Auto Stomp Keybind',
    NoUI = true,
    Callback = function(V)
        Toggles.Combat.AutoStomp.Key = V
    end
})

CombatGroup1:AddToggle('AntiStompEnabled', {
    Text = 'Anti Stomp',
    Default = Toggles.Misc.AntiStomp.Enabled,
    Callback = function(V)
        Toggles.Misc.AntiStomp.Enabled = V
    end
})

local CombatGroup2 = Tabs["Combat"]:AddRightGroupbox("Healing")
CombatGroup2:AddToggle('AutoHealEnabled', {
    Text = 'Auto Heal',
    Default = Toggles.Combat.AutoHeal.Enabled,
    Callback = function(V)
        Toggles.Combat.AutoHeal.Enabled = V
    end
})

CombatGroup2:AddSlider('AutoHealHealth', {
    Text = 'Health % To Heal At',
    Default = Toggles.Combat.AutoHeal.Health,
    Min = 1,
    Max = 100,
    Rounding = 0,
    Callback = function(V)
        Toggles.Combat.AutoHeal.Health = V
    end
})

CombatGroup2:AddSlider('AutoHealDelay', {
    Text = 'Healing Delay',
    Default = Toggles.Combat.AutoHeal.Delay,
    Min = 0.01,
    Max = 5,
    Rounding = 2,
    Callback = function(V)
        Toggles.Combat.AutoHeal.Delay = V
    end
})

local CombatGroup3 = Tabs["Combat"]:AddLeftGroupbox("Gun Features")
CombatGroup3:AddToggle('AutoReloadEnabled', {
    Text = 'Auto Reload',
    Default = Toggles.Combat.AutoReload.Enabled,
    Callback = function(V)
        Toggles.Combat.AutoReload.Enabled = V
    end
})

CombatGroup3:AddToggle('AutoWallBangEnabled', {
    Text = 'Auto Wall Bang',
    Default = Toggles.Combat.AutoWallBang.Enabled,
    Callback = function(V)
        Toggles.Combat.AutoWallBang.Enabled = V
    end
})

-- Misc Tab
local MiscGroup1 = Tabs["Misc"]:AddLeftGroupbox("Player Mods")
MiscGroup1:AddToggle('JumpPowerEnabled', {
    Text = 'Custom Jump Power',
    Default = Toggles.Misc.JumpPower.Enabled,
    Callback = function(V)
        Toggles.Misc.JumpPower.Enabled = V
    end
})

MiscGroup1:AddSlider('JumpPowerValue', {
    Text = 'Jump Power',
    Default = Toggles.Misc.JumpPower.Value,
    Min = 10,
    Max = 200,
    Rounding = 0,
    Callback = function(V)
        Toggles.Misc.JumpPower.Value = V
    end
})

MiscGroup1:AddToggle('WalkSpeedEnabled', {
    Text = 'Custom Walk Speed',
    Default = Toggles.Misc.WalkSpeed.Enabled,
    Callback = function(V)
        Toggles.Misc.WalkSpeed.Enabled = V
    end
})

MiscGroup1:AddSlider('WalkSpeedValue', {
    Text = 'Walk Speed',
    Default = Toggles.Misc.WalkSpeed.Value,
    Min = 16,
    Max = 100,
    Rounding = 0,
    Callback = function(V)
        Toggles.Misc.WalkSpeed.Value = V
    end
})

MiscGroup1:AddToggle('FlingEnabled', {
    Text = 'Fling',
    Default = Toggles.Misc.Fling.Enabled,
    Callback = function(V)
        Toggles.Misc.Fling.Enabled = V
    end
})

MiscGroup1:AddKeyPicker('FlingKey', {
    Default = Toggles.Misc.Fling.Key,
    Text = 'Fling Keybind',
    NoUI = true,
    Callback = function(V)
        Toggles.Misc.Fling.Key = V
    end
})

MiscGroup1:AddToggle('AntiAFKEnabled', {
    Text = 'Anti AFK',
    Default = Toggles.Misc.AntiAFK.Enabled,
    Callback = function(V)
        Toggles.Misc.AntiAFK.Enabled = V
    end
})

local MiscGroup2 = Tabs["Misc"]:AddRightGroupbox("Spamming")
MiscGroup2:AddToggle('AutoTapEnabled', {
    Text = 'Auto Tap',
    Default = Toggles.Misc.AutoTap.Enabled,
    Callback = function(V)
        Toggles.Misc.AutoTap.Enabled = V
    end
})

MiscGroup2:AddToggle('ChatSpamEnabled', {
    Text = 'Chat Spam',
    Default = Toggles.Misc.ChatSpam.Enabled,
    Callback = function(V)
        Toggles.Misc.ChatSpam.Enabled = V
    end
})

MiscGroup2:AddTextbox('ChatSpamText', {
    Text = 'Spam Message',
    Default = Toggles.Misc.ChatSpam.Text,
    Callback = function(V)
        Toggles.Misc.ChatSpam.Text = V
    end
})

MiscGroup2:AddSlider('ChatSpamDelay', {
    Text = 'Spam Delay',
    Default = Toggles.Misc.ChatSpam.Delay,
    Min = 0.1,
    Max = 5,
    Rounding = 1,
    Callback = function(V)
        Toggles.Misc.ChatSpam.Delay = V
    end
})

MiscGroup2:AddToggle('DiscordInviteEnabled', {
    Text = 'Discord Invite Spam',
    Default = Toggles.Misc.DiscordInvite.Enabled,
    Callback = function(V)
        Toggles.Misc.DiscordInvite.Enabled = V
    end
})

MiscGroup2:AddTextbox('DiscordInviteLink', {
    Text = 'Discord Invite Code',
    Default = Toggles.Misc.DiscordInvite.Invite,
    Callback = function(V)
        Toggles.Misc.DiscordInvite.Invite = V
    end
})

-- Exploits Tab
local ExploitsGroup1 = Tabs["Exploits"]:AddLeftGroupbox("Movement")
ExploitsGroup1:AddToggle('InfiniteJumpEnabled', {
    Text = 'Infinite Jump',
    Default = Toggles.Exploits.InfiniteJump.Enabled,
    Callback = function(V)
        Toggles.Exploits.InfiniteJump.Enabled = V
    end
})

ExploitsGroup1:AddToggle('BtoolsEnabled', {
    Text = 'Btools',
    Default = Toggles.Exploits.Btools.Enabled,
    Callback = function(V)
        Toggles.Exploits.Btools.Enabled = V
    end
})

ExploitsGroup1:AddToggle('NoClipEnabled', {
    Text = 'No Clip',
    Default = Toggles.Exploits.NoClip.Enabled,
    Callback = function(V)
        Toggles.Exploits.NoClip.Enabled = V
    end
})

local ExploitsGroup2 = Tabs["Exploits"]:AddRightGroupbox("Network")
ExploitsGroup2:AddToggle('LagSwitchEnabled', {
    Text = 'Lag Switch',
    Default = Toggles.Exploits.LagSwitch.Enabled,
    Callback = function(V)
        Toggles.Exploits.LagSwitch.Enabled = V
    end
})

ExploitsGroup2:AddKeyPicker('LagSwitchKey', {
    Default = Toggles.Exploits.LagSwitch.Key,
    Text = 'Lag Switch Keybind',
    NoUI = true,
    Callback = function(V)
        Toggles.Exploits.LagSwitch.Key = V
    end
})

-- Farming Tab
local FarmingGroup1 = Tabs["Farming"]:AddLeftGroupbox("Auto Farm")
FarmingGroup1:AddToggle('AutoFarmEnabled', {
    Text = 'Enabled',
    Default = Toggles.Farming.AutoFarm.Enabled,
    Callback = function(V)
        Toggles.Farming.AutoFarm.Enabled = V
    end
})

FarmingGroup1:AddDropdown('AutoFarmType', {
    Text = 'Farm Type',
    Default = Toggles.Farming.AutoFarm.Type,
    Values = { "XP", "Money" },
    Callback = function(V)
        Toggles.Farming.AutoFarm.Type = V
    end
})

FarmingGroup1:AddSlider('AutoFarmDistance', {
    Text = 'Farm Distance',
    Default = Toggles.Farming.AutoFarm.Distance,
    Min = 10,
    Max = 200,
    Rounding = 0,
    Callback = function(V)
        Toggles.Farming.AutoFarm.Distance = V
    end
})

local FarmingGroup2 = Tabs["Farming"]:AddRightGroupbox("Auto Collect")
FarmingGroup2:AddToggle('AutoCollectEnabled', {
    Text = 'Enabled',
    Default = Toggles.Farming.AutoCollect.Enabled,
    Callback = function(V)
        Toggles.Farming.AutoCollect.Enabled = V
    end
})

FarmingGroup2:AddSlider('AutoCollectDistance', {
    Text = 'Collect Distance',
    Default = Toggles.Farming.AutoCollect.Distance,
    Min = 10,
    Max = 200,
    Rounding = 0,
    Callback = function(V)
        Toggles.Farming.AutoCollect.Distance = V
    end
})

-- Dev Tab
local DevGroup1 = Tabs["Dev"]:AddLeftGroupbox("Debug")
DevGroup1:AddToggle('PrintStatsEnabled', {
    Text = 'Print Stats',
    Default = Toggles.Dev.PrintStats.Enabled,
    Callback = function(V)
        Toggles.Dev.PrintStats.Enabled = V
    end
})

-- UI Settings Tab
Library:SetWatermark('Sage | '..tostring(os.date("%B") .. " " .. os.date("%d") .. " " .. os.date("%Y")).." | ".. "1.0.1")
Library:SetWatermarkVisibility(false)
local MenuGroup = Tabs['UI Settings']:AddLeftGroupbox('Menu')
local MenuGroup2 = Tabs['UI Settings']:AddRightGroupbox('More Settings')
MenuGroup:AddButton('Unload', function() Library:Unload() end)
MenuGroup:AddLabel('Menu bind'):AddKeyPicker('MenuKeybind', { Default = "V", NoUI = true, Text = 'Menu keybind' })

MenuGroup2:AddToggle('togglekeybindmenu', {
    Text = 'Keybind Menu',
    Default = false,
    Callback = function(V)
        Library.KeybindFrame.Visible = Toggles.togglekeybindmenu.Value
    end
})

MenuGroup2:AddToggle('togglewatermark', {
    Text = 'Watermark',
    Default = false,
    Callback = function(V)
        Library:SetWatermarkVisibility(Toggles.togglewatermark.Value)
    end
})

Library.ToggleKeybind = Options.MenuKeybind

ThemeManager:SetLibrary(Library)

ThemeManager:ApplyToTab(Tabs['UI Settings'])

ThemeManager:SetFolder("Sage")

SaveManager:SetLibrary(Library)

SaveManager:Set==Folder("Sage")
SaveManager:LoadData()
