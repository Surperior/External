namespace Offsets {
    inline constexpr const char* roblox_version = "version-dad5a61e875c45b3";

    namespace AirProperties {
        inline constexpr uintptr_t AirDensity = 0x18;
        inline constexpr uintptr_t GlobalWind = 0x3C;
    }

    namespace Animation {
        inline constexpr uintptr_t AnimationId = 0xA8;
    }

    namespace AnimationTrack {
        inline constexpr uintptr_t Animation = 0xA0;
        inline constexpr uintptr_t Animator = 0xF8;
        inline constexpr uintptr_t IsPlaying = 0xCC;
        inline constexpr uintptr_t Looped = 0xCD;
        inline constexpr uintptr_t Speed = 0xBC;
        inline constexpr uintptr_t TimePosition = 0xC0;
    }

    namespace Animator {
        inline constexpr uintptr_t ActiveAnimations = 0x940;
    }

    namespace Atmosphere {
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0xBC;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
    }

    namespace Attachment {
        inline constexpr uintptr_t Position = 0xAC;
    }

    namespace Attribute {
        inline constexpr uintptr_t EntrySize = 0x20;
        inline constexpr uintptr_t Key = 0x0;
        inline constexpr uintptr_t List = 0x8;
        inline constexpr uintptr_t Size = 0x58;
        inline constexpr uintptr_t Value = 0x18;
    }

    namespace BasePart {
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace BaseScript {
        inline constexpr uintptr_t Hash = 0x188;
        inline constexpr uintptr_t RunContext = 0x118;
    }

    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t CurveSize0 = 0x16C;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t Texture = 0x128;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureSpeed = 0x18C;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
        inline constexpr uintptr_t Active = 0x58C;
        inline constexpr uintptr_t Adornee = 0x508;
        inline constexpr uintptr_t AlwaysOnTop = 0x58D;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t ClipsDescendants = 0x58E;
        inline constexpr uintptr_t LightInfluence = 0x584;
        inline constexpr uintptr_t MaxDistance = 0x588;
        inline constexpr uintptr_t Size = 0x528;
        inline constexpr uintptr_t StudsOffset = 0x550;
    }

    namespace BloomEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
    }

    namespace BlurEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Size = 0xA0;
    }

    namespace BodyColors {
        inline constexpr uintptr_t HeadColor3 = 0xAC;
        inline constexpr uintptr_t LeftArmColor3 = 0xBC;
        inline constexpr uintptr_t LeftLegColor3 = 0xCC;
        inline constexpr uintptr_t RightArmColor3 = 0xDC;
        inline constexpr uintptr_t RightLegColor3 = 0xEC;
        inline constexpr uintptr_t TorsoColor3 = 0xFC;
    }

    namespace BoolValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }

    namespace Camera {
        inline constexpr uintptr_t CFrame = 0xC0;
        inline constexpr uintptr_t CameraSubject = 0xB0;
        inline constexpr uintptr_t CameraType = 0x120;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t ImagePlaneDepth = 0x2D4;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xC0;
        inline constexpr uintptr_t ViewportInt16 = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }

    namespace CharacterMesh {
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace ClickDetector {
        inline constexpr uintptr_t CursorIcon = 0xB0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
    }

    namespace Clothing {
        inline constexpr uintptr_t Color3 = 0x108;
        inline constexpr uintptr_t Template = 0xE8; // deprecated, use Shirt::Template
    }

    namespace Color3Value {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t Brightness = 0xDC;
        inline constexpr uintptr_t Contrast = 0xE4;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TintColor = 0xD0;
    }

    namespace ColorGradingEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t TonemapperPreset = 0xA0;
    }

    namespace DataModel {
        inline constexpr uintptr_t CreatorId = 0x198;
        inline constexpr uintptr_t GameId = 0x1A0;
        inline constexpr uintptr_t GameLoaded = 0x480;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A8;
        inline constexpr uintptr_t PlaceVersion = 0x1C4;
        inline constexpr uintptr_t PrimitiveCount = 0x460;
        inline constexpr uintptr_t ServerIP = 0x5D0;
        inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace Decal {
        inline constexpr uintptr_t Texture = 0x1C8;
    }

    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t FarIntensity = 0xA0;
        inline constexpr uintptr_t FocusDistance = 0xA4;
        inline constexpr uintptr_t InFocusRadius = 0xA8;
        inline constexpr uintptr_t NearIntensity = 0xAC;
    }

    namespace DragDetector {
        inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
        inline constexpr uintptr_t CursorIcon = 0xB0;
        inline constexpr uintptr_t MaxActivationDistance = 0xD0;
        inline constexpr uintptr_t MaxDragAngle = 0x270;
        inline constexpr uintptr_t MaxDragTranslation = 0x234;
        inline constexpr uintptr_t MaxForce = 0x274;
        inline constexpr uintptr_t MaxTorque = 0x278;
        inline constexpr uintptr_t MinDragAngle = 0x27C;
        inline constexpr uintptr_t MinDragTranslation = 0x240;
        inline constexpr uintptr_t ReferenceInstance = 0x1B8;
        inline constexpr uintptr_t Responsiveness = 0x288;
    }

    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x940F410;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }

    namespace Fire {
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Heat = 0xC0;
        inline constexpr uintptr_t SecondaryColor = 0xAC;
        inline constexpr uintptr_t Size = 0xC4;
        inline constexpr uintptr_t TimeScale = 0xBC;
    }

    namespace FontFace {
        inline constexpr uintptr_t Family = 0x8;
        inline constexpr uintptr_t Weight = 0x48;
    }

    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF4;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }

    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t AnchorPoint = 0x2F0;
        inline constexpr uintptr_t AutomaticSize = 0x2F8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2FC;
        inline constexpr uintptr_t BorderColor3 = 0x2E4;
        inline constexpr uintptr_t BorderMode = 0x300;
        inline constexpr uintptr_t BorderSizePixel = 0x304;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t GuiState = 0x310;
        inline constexpr uintptr_t Image = 0x740; // deprecated, use ImageLabel::Image
        inline constexpr uintptr_t Interactable = 0x343;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2A8;
        inline constexpr uintptr_t Rotation = 0xD0;
        inline constexpr uintptr_t ScreenGui_Enabled = 0x260; // deprecated, use ScreenGui::Enabled
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }

    namespace Highlight {
        inline constexpr uintptr_t FillColor = 0xB0;
        inline constexpr uintptr_t FillTransparency = 0xCC;
        inline constexpr uintptr_t OutlineColor = 0xBC;
        inline constexpr uintptr_t OutlineTransparency = 0xD4;
    }

    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xA0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t FloorMaterial = 0x178;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t HumanoidRootPart = 0x460;
        inline constexpr uintptr_t HumanoidState = 0x8A8;
        inline constexpr uintptr_t HumanoidStateID = 0x20;
        inline constexpr uintptr_t IsWalking = 0xA3E;
        inline constexpr uintptr_t Jump = 0x1D4;
        inline constexpr uintptr_t JumpHeight = 0x198;
        inline constexpr uintptr_t JumpPower = 0x19C;
        inline constexpr uintptr_t MaxHealth = 0x1A0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr uintptr_t MoveDirection = 0x134;
        inline constexpr uintptr_t MoveToPart = 0x100;
        inline constexpr uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr uintptr_t NameOcclusion = 0x1AC;
        inline constexpr uintptr_t PlatformStand = 0x1D5;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D7;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t WalkSpeed = 0x1C8;
        inline constexpr uintptr_t WalkSpeedCheck = 0x39C;
        inline constexpr uintptr_t WalkTimer = 0x3E8;
        inline constexpr uintptr_t WalkToPoint = 0x158;
    }

    namespace ImageButton {
        inline constexpr uintptr_t HoverImage = 0x9C0;
        inline constexpr uintptr_t Image = 0x9F0;
        inline constexpr uintptr_t ImageColor3 = 0xA90;
        inline constexpr uintptr_t ImageTransparency = 0xAB4;
        inline constexpr uintptr_t PressedImage = 0xA50;
        inline constexpr uintptr_t TileSize = 0xA80;
    }

    namespace ImageLabel {
        inline constexpr uintptr_t Image = 0x740;
        inline constexpr uintptr_t ImageColor3 = 0x7B0;
        inline constexpr uintptr_t ImageRectOffset = 0x7C4;
        inline constexpr uintptr_t ImageRectSize = 0x7CC;
        inline constexpr uintptr_t ImageTransparency = 0x7D4;
        inline constexpr uintptr_t SliceCenter = 0x790;
        inline constexpr uintptr_t SliceScale = 0x7E0;
    }

    namespace InputObject {
        inline constexpr uintptr_t MousePosition = 0xBC;
    }

    namespace Instance {
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassDescriptorToClassName = 0x8;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t ComponentMap = 0x38;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
    }

    namespace InstanceAdornment {
        inline constexpr uintptr_t Adornee = 0xD8;
    }

    namespace IntValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace Light {
        inline constexpr uintptr_t Brightness = 0xB4;
        inline constexpr uintptr_t Color = 0xA8;
        inline constexpr uintptr_t Enabled = 0xB8;
        inline constexpr uintptr_t Shadows = 0xB9;
    }

    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t Atmosphere = 0x1C8;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
        inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x10C;
        inline constexpr uintptr_t ExposureCompensation = 0x110;
        inline constexpr uintptr_t FogColor = 0xDC;
        inline constexpr uintptr_t FogEnd = 0x118;
        inline constexpr uintptr_t FogStart = 0x11C;
        inline constexpr uintptr_t GlobalShadows = 0x134;
        inline constexpr uintptr_t OutdoorAmbient = 0xE8;
        inline constexpr uintptr_t ShadowSoftness = 0x12C;
        inline constexpr uintptr_t Sky = 0x1B8;
    }

    namespace LightingParameters {
        inline constexpr uintptr_t GeographicLatitude = 0x120;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t SkyAmbient = 0x140;
        inline constexpr uintptr_t SkyAmbient2 = 0x124;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t TrueMoonPosition = 0x174;
        inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LocalScript {
        inline constexpr uintptr_t Bytecode = 0x178;
        inline constexpr uintptr_t GUID = 0xB8;
    }

    namespace MaterialColors {
        inline constexpr uintptr_t Asphalt = 0x30;
        inline constexpr uintptr_t Basalt = 0x27;
        inline constexpr uintptr_t Brick = 0xF;
        inline constexpr uintptr_t Cobblestone = 0x33;
        inline constexpr uintptr_t Concrete = 0xC;
        inline constexpr uintptr_t CrackedLava = 0x2D;
        inline constexpr uintptr_t Glacier = 0x1B;
        inline constexpr uintptr_t Grass = 0x6;
        inline constexpr uintptr_t Ground = 0x2A;
        inline constexpr uintptr_t Ice = 0x36;
        inline constexpr uintptr_t LeafyGrass = 0x39;
        inline constexpr uintptr_t Limestone = 0x3F;
        inline constexpr uintptr_t Mud = 0x24;
        inline constexpr uintptr_t Pavement = 0x42;
        inline constexpr uintptr_t Rock = 0x18;
        inline constexpr uintptr_t Salt = 0x3C;
        inline constexpr uintptr_t Sand = 0x12;
        inline constexpr uintptr_t Sandstone = 0x21;
        inline constexpr uintptr_t Slate = 0x9;
        inline constexpr uintptr_t Snow = 0x1E;
        inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MeshContentProvider {
        inline constexpr uintptr_t AssetID = 0x10;
        inline constexpr uintptr_t Cache = 0xC0;
        inline constexpr uintptr_t LRUCache = 0x20;
        inline constexpr uintptr_t MeshData = 0x28;
        inline constexpr uintptr_t ToMeshData = 0x38;
    }

    namespace MeshData {
        inline constexpr uintptr_t FaceEnd = 0x38;
        inline constexpr uintptr_t FaceStart = 0x30;
        inline constexpr uintptr_t VertexEnd = 0x8;
        inline constexpr uintptr_t VertexStart = 0x0;
    }

    namespace MeshPart {
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t TextureId = 0x340;
    }

    namespace Misc {
        inline constexpr uintptr_t Adornee = 0xD8; // deprecated, use PVAdornment::Adornee or InstanceAdornment::Adornee
        inline constexpr uintptr_t AnimationId = 0xA8; // deprecated, use Animation::AnimationId
    }

    namespace Model {
        inline constexpr uintptr_t PrimaryPart = 0x258;
    }

    namespace ModuleScript {
        inline constexpr uintptr_t Bytecode = 0x120;
        inline constexpr uintptr_t GUID = 0xB8;
        inline constexpr uintptr_t IsCoreScript = 0x95;
    }

    namespace Motor6D {
        inline constexpr uintptr_t Joint = 0xF0;
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace Motor6DJoint {
        inline constexpr uintptr_t C0 = 0x38;
        inline constexpr uintptr_t C1 = 0x68;
    }

    namespace MouseService {
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xD8;
    }

    namespace NumberValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace ObjectValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace PVAdornment {
        inline constexpr uintptr_t Adornee = 0xD8;
    }

    namespace Pants {
        inline constexpr uintptr_t Template = 0xB8;
    }

    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4E8;
        inline constexpr uintptr_t Brightness = 0x544;
        inline constexpr uintptr_t Drag = 0x548;
        inline constexpr uintptr_t Enabled = 0x591;
        inline constexpr uintptr_t Lifetime = 0x50C;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t LockedToPart = 0x594;
        inline constexpr uintptr_t Rate = 0x570;
        inline constexpr uintptr_t RotSpeed = 0x514;
        inline constexpr uintptr_t Rotation = 0x51C;
        inline constexpr uintptr_t Speed = 0x524;
        inline constexpr uintptr_t SpreadAngle = 0x52C;
        inline constexpr uintptr_t Texture = 0x498;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t WindAffectsDrag = 0x596;
        inline constexpr uintptr_t ZOffset = 0x58C;
    }

    namespace Player {
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t CameraMode = 0x3A8;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t HealthDisplayDistance = 0x3D0;
        inline constexpr uintptr_t LocaleId = 0x790;
        inline constexpr uintptr_t MaxZoomDistance = 0x3A0;
        inline constexpr uintptr_t MinZoomDistance = 0x3A4;
        inline constexpr uintptr_t ModelInstance = 0x2D0;
        inline constexpr uintptr_t Mouse = 0x1390;
        inline constexpr uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t TeamColor = 0x3EC;
        inline constexpr uintptr_t UserId = 0xB8;
    }

    namespace PlayerConfigurer {
        inline constexpr uintptr_t Pointer = 0x92D2CA8;
    }

    namespace PlayerMouse {
        inline constexpr uintptr_t Icon = 0xB0;
        inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace Players {
        inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace PointLight {
        inline constexpr uintptr_t Range = 0xC0;
    }

    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t CFrame = 0xB0;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t Orientation = 0xB0;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t PrimitiveFlags = 0x1BE;
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Size = 0x1C4;
    }

    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x1;
        inline constexpr uintptr_t CanCollide = 0x2;
        inline constexpr uintptr_t CanQuery = 0x8;
        inline constexpr uintptr_t CanTouch = 0x4;
    }

    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x98;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t KeyboardKeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
    }

    namespace RenderJob {
        inline constexpr uintptr_t FakeDataModel = 0x198;
        inline constexpr uintptr_t RenderView = 0x1E0;
    }

    namespace RenderView {
        inline constexpr uintptr_t DeviceD3D11 = 0x10;
        inline constexpr uintptr_t LightingValid = 0x278;
        inline constexpr uintptr_t SkyboxValid = 0x279;
        inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace RunService {
        inline constexpr uintptr_t HeartbeatFPS = 0xC8;
        inline constexpr uintptr_t HeartbeatTask = 0xD8;
    }

    namespace ScreenGui {
        inline constexpr uintptr_t DisplayOrder = 0x508;
        inline constexpr uintptr_t Enabled = 0x260;
    }

    namespace Script {
        inline constexpr uintptr_t ByteCode = 0x178;
        inline constexpr uintptr_t GUID = 0xB8;
    }

    namespace ScriptContext {
        inline constexpr uintptr_t RequireBypass = 0xB58;
    }

    namespace ScrollingFrame {
        inline constexpr uintptr_t CanvasSize = 0x6F8;
        inline constexpr uintptr_t ScrollBarImageColor3 = 0x728;
        inline constexpr uintptr_t ScrollBarImageTransparency = 0x764;
        inline constexpr uintptr_t ScrollBarThickness = 0x768;
    }

    namespace Seat {
        inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace Shirt {
        inline constexpr uintptr_t Template = 0xE8;
    }

    namespace Sky {
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyboxBk = 0xE0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRt = 0x1A0;
        inline constexpr uintptr_t SkyboxUp = 0x1D0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x234;
        inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace Smoke {
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Opacity = 0xB4;
        inline constexpr uintptr_t RiseVelocity = 0xB8;
        inline constexpr uintptr_t Size = 0xBC;
        inline constexpr uintptr_t TimeScale = 0xB0;
    }

    namespace Sound {
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t PlaybackSpeed = 0xFC;
        inline constexpr uintptr_t Playing = 0x118;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t SoundGroup = 0xD0;
        inline constexpr uintptr_t SoundId = 0xB0;
        inline constexpr uintptr_t Volume = 0x110;
    }

    namespace Sparkles {
        inline constexpr uintptr_t SparkleColor = 0xA0;
        inline constexpr uintptr_t TimeScale = 0xB0;
    }

    namespace SpawnLocation {
        inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1D8;
        inline constexpr uintptr_t ForcefieldDuration = 0x1D0;
        inline constexpr uintptr_t Neutral = 0x1DA;
        inline constexpr uintptr_t TeamColor = 0x1D4;
    }

    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t TextureId = 0x110;
    }

    namespace SpotLight {
        inline constexpr uintptr_t Angle = 0xC0;
        inline constexpr uintptr_t Face = 0xC4;
        inline constexpr uintptr_t Range = 0xC8;
    }

    namespace StatsItem {
        inline constexpr uintptr_t Value = 0x98;
    }

    namespace StringValue {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace SunRaysEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Spread = 0xA4;
    }

    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1D8;
        inline constexpr uintptr_t Color = 0x1C0;
        inline constexpr uintptr_t ColorMap = 0xB0;
        inline constexpr uintptr_t EmissiveMaskContent = 0xE0;
        inline constexpr uintptr_t EmissiveStrength = 0x1DC;
        inline constexpr uintptr_t EmissiveTint = 0x1CC;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
    }

    namespace SurfaceGui {
        inline constexpr uintptr_t Adornee = 0x508;
        inline constexpr uintptr_t AlwaysOnTop = 0x634;
        inline constexpr uintptr_t Brightness = 0x610;
        inline constexpr uintptr_t ClipsDescendants = 0x635;
        inline constexpr uintptr_t Face = 0x518;
        inline constexpr uintptr_t LightInfluence = 0x618;
        inline constexpr uintptr_t PixelsPerStud = 0x620;
        inline constexpr uintptr_t SizingMode = 0x628;
    }

    namespace SurfaceLight {
        inline constexpr uintptr_t Angle = 0xC0;
        inline constexpr uintptr_t Face = 0xC4;
        inline constexpr uintptr_t Range = 0xC8;
    }

    namespace TaskScheduler {
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t MaxFps = 0xB0;
        inline constexpr uintptr_t Pointer = 0x939FA88;
    }

    namespace Team {
        inline constexpr uintptr_t AutoAssignable = 0xA4;
        inline constexpr uintptr_t TeamColor = 0xA0;
    }

    namespace Terrain {
        inline constexpr uintptr_t GrassLength = 0x218;
        inline constexpr uintptr_t MaterialColors = 0x4E8;
        inline constexpr uintptr_t WaterColor = 0x208;
        inline constexpr uintptr_t WaterReflectance = 0x220;
        inline constexpr uintptr_t WaterTransparency = 0x224;
        inline constexpr uintptr_t WaterWaveSize = 0x228;
        inline constexpr uintptr_t WaterWaveSpeed = 0x22C;
    }

    namespace TextBox {
        inline constexpr uintptr_t ClearTextOnFocus = 0xB58;
        inline constexpr uintptr_t MultiLine = 0xB5C;
        inline constexpr uintptr_t PlaceholderColor3 = 0xB00;
        inline constexpr uintptr_t PlaceholderText = 0xA90;
        inline constexpr uintptr_t Text = 0x7C8;
        inline constexpr uintptr_t TextEditable = 0xB63;
    }

    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t ContentText = 0xA50;
        inline constexpr uintptr_t FontFace = 0xD58;
        inline constexpr uintptr_t LineHeight = 0xB68;
        inline constexpr uintptr_t LocalizedText = 0xA50;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xD84;
        inline constexpr uintptr_t Modal = 0x6AD;
        inline constexpr uintptr_t RichText = 0xC66;
        inline constexpr uintptr_t Selected = 0x6AE;
        inline constexpr uintptr_t Text = 0xA50;
        inline constexpr uintptr_t TextColor3 = 0xD68;
        inline constexpr uintptr_t TextDirection = 0xC08;
        inline constexpr uintptr_t TextScaled = 0xC5E;
        inline constexpr uintptr_t TextSize = 0xD8C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xD74;
        inline constexpr uintptr_t TextStrokeTransparency = 0xD90;
        inline constexpr uintptr_t TextTransparency = 0xD94;
        inline constexpr uintptr_t TextTruncate = 0xD98;
        inline constexpr uintptr_t TextWrapped = 0xC60;
        inline constexpr uintptr_t TextXAlignment = 0xD9C;
        inline constexpr uintptr_t TextYAlignment = 0xBB0;
    }

    namespace TextLabel {
        inline constexpr uintptr_t ContentText = 0x7D0;
        inline constexpr uintptr_t FontFace = 0xAD8;
        inline constexpr uintptr_t LineHeight = 0x8E8;
        inline constexpr uintptr_t LocalizedText = 0x7D0;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xB04;
        inline constexpr uintptr_t RichText = 0x9E6;
        inline constexpr uintptr_t Text = 0x7D0;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t TextDirection = 0x988;
        inline constexpr uintptr_t TextScaled = 0x9DE;
        inline constexpr uintptr_t TextSize = 0xB0C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xAF4;
        inline constexpr uintptr_t TextStrokeTransparency = 0xB10;
        inline constexpr uintptr_t TextTransparency = 0xB14;
        inline constexpr uintptr_t TextTruncate = 0xB18;
        inline constexpr uintptr_t TextWrapped = 0x9E0;
        inline constexpr uintptr_t TextXAlignment = 0xB1C;
        inline constexpr uintptr_t TextYAlignment = 0x930;
    }

    namespace Texture {
        inline constexpr uintptr_t Texture = 0x1C8;
    }

    namespace Textures {
        inline constexpr uintptr_t Decal_Texture = 0x1C8; // deprecated, use Decal::Texture
        inline constexpr uintptr_t Texture_Texture = 0x1C8; // deprecated, use Texture::Texture
    }

    namespace Tool {
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x480;
        inline constexpr uintptr_t GripPos = 0x4A4;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t TextureId = 0x358;
        inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace UICorner {
        inline constexpr uintptr_t BottomLeftRadius = 0xB8;
        inline constexpr uintptr_t BottomRightRadius = 0xC0;
        inline constexpr uintptr_t TopLeftRadius = 0xC8;
        inline constexpr uintptr_t TopRightRadius = 0xD0;
    }

    namespace UIScale {
        inline constexpr uintptr_t Scale = 0xB0;
    }

    namespace UIStroke {
        inline constexpr uintptr_t Color = 0xB8;
        inline constexpr uintptr_t Thickness = 0xDC;
        inline constexpr uintptr_t Transparency = 0xE0;
    }

    namespace UnionOperation {
        inline constexpr uintptr_t AssetId = 0x310;
    }

    namespace UserInputService {
        inline constexpr uintptr_t WindowInputState = 0x290;
    }

    namespace Value {
        inline constexpr uintptr_t Value = 0xA0; // deprecated, use StringValue::Value
    }

    namespace Vector3Value {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace VehicleSeat {
        inline constexpr uintptr_t MaxSpeed = 0x208;
        inline constexpr uintptr_t Occupant = 0x1F0;
        inline constexpr uintptr_t SteerFloat = 0x20C;
        inline constexpr uintptr_t ThrottleFloat = 0x210;
        inline constexpr uintptr_t Torque = 0x214;
        inline constexpr uintptr_t TurnSpeed = 0x218;
    }

    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8E898F8;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }

    namespace Weld {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace WeldConstraint {
        inline constexpr uintptr_t Part0 = 0xA0;
        inline constexpr uintptr_t Part1 = 0xB0;
    }

    namespace WindowInputState {
        inline constexpr uintptr_t CapsLock = 0x40;
        inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Workspace {
        inline constexpr uintptr_t CurrentCamera = 0x4D0;
        inline constexpr uintptr_t DistributedGameTime = 0x4F0;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA28;
        inline constexpr uintptr_t World = 0x430;
    }

    namespace World {
        inline constexpr uintptr_t AirProperties = 0x2B0;
        inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28C;
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t Primitives = 0x320;
        inline constexpr uintptr_t WorldSteps = 0x8F8;
    }

} // namespace offsets
