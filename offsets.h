namespace Offsets {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    namespace AirProperties {
         inline constexpr uintptr_t AirDensity = 0x18;
         inline constexpr uintptr_t GlobalWind = 0x3c;
    }

    namespace Animation {
         inline constexpr uintptr_t AnimationId = 0xa8;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t IsPlaying = 0xcc;
         inline constexpr uintptr_t Looped = 0xcd;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
    }

    namespace Animator {
         inline constexpr uintptr_t ActiveAnimations = 0x940;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
    }

    namespace Attachment {
         inline constexpr uintptr_t Position = 0xac;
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
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Shape = 0x1c0;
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
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t Active = 0x58c;
         inline constexpr uintptr_t Adornee = 0x508;
         inline constexpr uintptr_t AlwaysOnTop = 0x58d;
         inline constexpr uintptr_t Brightness = 0x570;
         inline constexpr uintptr_t ClipsDescendants = 0x58e;
         inline constexpr uintptr_t LightInfluence = 0x584;
         inline constexpr uintptr_t MaxDistance = 0x588;
         inline constexpr uintptr_t Size = 0x528;
         inline constexpr uintptr_t StudsOffset = 0x550;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
    }

    namespace BodyColors {
         inline constexpr uintptr_t HeadColor3 = 0xac;
         inline constexpr uintptr_t LeftArmColor3 = 0xbc;
         inline constexpr uintptr_t LeftLegColor3 = 0xcc;
         inline constexpr uintptr_t RightArmColor3 = 0xdc;
         inline constexpr uintptr_t RightLegColor3 = 0xec;
         inline constexpr uintptr_t TorsoColor3 = 0xfc;
    }

    namespace BoolValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ByteCode {
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace Camera {
         inline constexpr uintptr_t CFrame = 0xc0;
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t ImagePlaneDepth = 0x2d4;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t ViewportInt16 = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t CursorIcon = 0xb0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
    }

    namespace Clothing {
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Template = 0xe8; // deprecated, use Shirt::Template
    }

    namespace Color3Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TintColor = 0xd0;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
    }

    namespace DataModel {
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t GameLoaded = 0x480;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t PrimitiveCount = 0x460;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace Decal {
         inline constexpr uintptr_t Texture = 0x1c8;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t CursorIcon = 0xb0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxDragTranslation = 0x234;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t MinDragTranslation = 0x240;
         inline constexpr uintptr_t ReferenceInstance = 0x1b8;
         inline constexpr uintptr_t Responsiveness = 0x288;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x940f410;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace Fire {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Heat = 0xc0;
         inline constexpr uintptr_t SecondaryColor = 0xac;
         inline constexpr uintptr_t Size = 0xc4;
         inline constexpr uintptr_t TimeScale = 0xbc;
    }

    namespace FontFace {
         inline constexpr uintptr_t Family = 0x8;
         inline constexpr uintptr_t Weight = 0x48;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t GuiState = 0x310;
         inline constexpr uintptr_t Image = 0x740; // deprecated, use ImageLabel::Image
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t Rotation = 0xd0;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x260; // deprecated, use ScreenGui::Enabled
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace Highlight {
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t IsWalking = 0xa3e;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t WalkSpeed = 0x1c8;
         inline constexpr uintptr_t WalkSpeedCheck = 0x39c;
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
    }

    namespace ImageButton {
         inline constexpr uintptr_t HoverImage = 0x9c0;
         inline constexpr uintptr_t Image = 0x9f0;
         inline constexpr uintptr_t ImageColor3 = 0xa90;
         inline constexpr uintptr_t ImageTransparency = 0xab4;
         inline constexpr uintptr_t PressedImage = 0xa50;
         inline constexpr uintptr_t TileSize = 0xa80;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t Image = 0x740;
         inline constexpr uintptr_t ImageColor3 = 0x7b0;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t ImageRectSize = 0x7cc;
         inline constexpr uintptr_t ImageTransparency = 0x7d4;
         inline constexpr uintptr_t SliceCenter = 0x790;
         inline constexpr uintptr_t SliceScale = 0x7e0;
    }

    namespace InputObject {
         inline constexpr uintptr_t MousePosition = 0xbc;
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
         inline constexpr uintptr_t Adornee = 0xd8;
    }

    namespace IntValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Light {
         inline constexpr uintptr_t Brightness = 0xb4;
         inline constexpr uintptr_t Color = 0xa8;
         inline constexpr uintptr_t Enabled = 0xb8;
         inline constexpr uintptr_t Shadows = 0xb9;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t Atmosphere = 0x1c8;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t Sky = 0x1b8;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t SkyAmbient2 = 0x124;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LocalScript {
         inline constexpr uintptr_t Bytecode = 0x178;
         inline constexpr uintptr_t GUID = 0xb8;
    }

    namespace MaterialColors {
         inline constexpr uintptr_t Asphalt = 0x30;
         inline constexpr uintptr_t Basalt = 0x27;
         inline constexpr uintptr_t Brick = 0xf;
         inline constexpr uintptr_t Cobblestone = 0x33;
         inline constexpr uintptr_t Concrete = 0xc;
         inline constexpr uintptr_t CrackedLava = 0x2d;
         inline constexpr uintptr_t Glacier = 0x1b;
         inline constexpr uintptr_t Grass = 0x6;
         inline constexpr uintptr_t Ground = 0x2a;
         inline constexpr uintptr_t Ice = 0x36;
         inline constexpr uintptr_t LeafyGrass = 0x39;
         inline constexpr uintptr_t Limestone = 0x3f;
         inline constexpr uintptr_t Mud = 0x24;
         inline constexpr uintptr_t Pavement = 0x42;
         inline constexpr uintptr_t Rock = 0x18;
         inline constexpr uintptr_t Salt = 0x3c;
         inline constexpr uintptr_t Sand = 0x12;
         inline constexpr uintptr_t Sandstone = 0x21;
         inline constexpr uintptr_t Slate = 0x9;
         inline constexpr uintptr_t Snow = 0x1e;
         inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t Cache = 0xc0;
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
         inline constexpr uintptr_t Adornee = 0xd8; // deprecated, use PVAdornment::Adornee or InstanceAdornment::Adornee
         inline constexpr uintptr_t AnimationId = 0xa8; // deprecated, use Animation::AnimationId
    }

    namespace Model {
         inline constexpr uintptr_t PrimaryPart = 0x258;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t Bytecode = 0x120;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t IsCoreScript = 0x95;
    }

    namespace Motor6D {
         inline constexpr uintptr_t Joint = 0xf0;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace Motor6DJoint {
         inline constexpr uintptr_t C0 = 0x38;
         inline constexpr uintptr_t C1 = 0x68;
    }

    namespace MouseService {
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xd8;
    }

    namespace NumberValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ObjectValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace PVAdornment {
         inline constexpr uintptr_t Adornee = 0xd8;
    }

    namespace Pants {
         inline constexpr uintptr_t Template = 0xb8;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Drag = 0x548;
         inline constexpr uintptr_t Enabled = 0x591;
         inline constexpr uintptr_t Lifetime = 0x50c;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t LockedToPart = 0x594;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t RotSpeed = 0x514;
         inline constexpr uintptr_t Rotation = 0x51c;
         inline constexpr uintptr_t Speed = 0x524;
         inline constexpr uintptr_t SpreadAngle = 0x52c;
         inline constexpr uintptr_t Texture = 0x498;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t WindAffectsDrag = 0x596;
         inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace Player {
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Mouse = 0x1390;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t UserId = 0xb8;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x92d2ca8;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Icon = 0xb0;
         inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace Players {
         inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace PointLight {
         inline constexpr uintptr_t Range = 0xc0;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t CFrame = 0xb0;
         inline constexpr uintptr_t Material = 0x256;
         inline constexpr uintptr_t Orientation = 0xb0;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t PrimitiveFlags = 0x1be;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Size = 0x1c4;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x1;
         inline constexpr uintptr_t CanCollide = 0x2;
         inline constexpr uintptr_t CanQuery = 0x8;
         inline constexpr uintptr_t CanTouch = 0x4;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x98;
         inline constexpr uintptr_t Enabled = 0x13e;
         inline constexpr uintptr_t HoldDuration = 0x128;
         inline constexpr uintptr_t KeyboardKeyCode = 0x12c;
         inline constexpr uintptr_t MaxActivationDistance = 0x130;
         inline constexpr uintptr_t ObjectText = 0xd8;
         inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
    }

    namespace RenderJob {
         inline constexpr uintptr_t FakeDataModel = 0x198;
         inline constexpr uintptr_t RenderView = 0x1e0;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         inline constexpr uintptr_t LightingValid = 0x278;
         inline constexpr uintptr_t SkyboxValid = 0x279;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace RunService {
         inline constexpr uintptr_t HeartbeatFPS = 0xc8;
         inline constexpr uintptr_t HeartbeatTask = 0xd8;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t DisplayOrder = 0x508;
         inline constexpr uintptr_t Enabled = 0x260;
    }

    namespace Script {
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t GUID = 0xb8;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t RequireBypass = 0xb58;
    }

    namespace ScrollingFrame {
         inline constexpr uintptr_t CanvasSize = 0x6f8;
         inline constexpr uintptr_t ScrollBarImageColor3 = 0x728;
         inline constexpr uintptr_t ScrollBarImageTransparency = 0x764;
         inline constexpr uintptr_t ScrollBarThickness = 0x768;
    }

    namespace Seat {
         inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace Shirt {
         inline constexpr uintptr_t Template = 0xe8;
    }

    namespace Sky {
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace Smoke {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Opacity = 0xb4;
         inline constexpr uintptr_t RiseVelocity = 0xb8;
         inline constexpr uintptr_t Size = 0xbc;
         inline constexpr uintptr_t TimeScale = 0xb0;
    }

    namespace Sound {
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t Playing = 0x118;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace Sparkles {
         inline constexpr uintptr_t SparkleColor = 0xa0;
         inline constexpr uintptr_t TimeScale = 0xb0;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t TeamColor = 0x1d4;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TextureId = 0x110;
    }

    namespace SpotLight {
         inline constexpr uintptr_t Angle = 0xc0;
         inline constexpr uintptr_t Face = 0xc4;
         inline constexpr uintptr_t Range = 0xc8;
    }

    namespace StatsItem {
         inline constexpr uintptr_t Value = 0x98;
    }

    namespace StringValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xe0;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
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
         inline constexpr uintptr_t Angle = 0xc0;
         inline constexpr uintptr_t Face = 0xc4;
         inline constexpr uintptr_t Range = 0xc8;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t MaxFps = 0xb0;
         inline constexpr uintptr_t Pointer = 0x939fa88;
    }

    namespace Team {
         inline constexpr uintptr_t AutoAssignable = 0xa4;
         inline constexpr uintptr_t TeamColor = 0xa0;
    }

    namespace Terrain {
         inline constexpr uintptr_t GrassLength = 0x218;
         inline constexpr uintptr_t MaterialColors = 0x4e8;
         inline constexpr uintptr_t WaterColor = 0x208;
         inline constexpr uintptr_t WaterReflectance = 0x220;
         inline constexpr uintptr_t WaterTransparency = 0x224;
         inline constexpr uintptr_t WaterWaveSize = 0x228;
         inline constexpr uintptr_t WaterWaveSpeed = 0x22c;
    }

    namespace TextBox {
         inline constexpr uintptr_t ClearTextOnFocus = 0xb58;
         inline constexpr uintptr_t MultiLine = 0xb5c;
         inline constexpr uintptr_t PlaceholderColor3 = 0xb00;
         inline constexpr uintptr_t PlaceholderText = 0xa90;
         inline constexpr uintptr_t Text = 0x7c8;
         inline constexpr uintptr_t TextEditable = 0xb63;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t ContentText = 0xa50;
         inline constexpr uintptr_t FontFace = 0xd58;
         inline constexpr uintptr_t LineHeight = 0xb68;
         inline constexpr uintptr_t LocalizedText = 0xa50;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t RichText = 0xc66;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xa50;
         inline constexpr uintptr_t TextColor3 = 0xd68;
         inline constexpr uintptr_t TextDirection = 0xc08;
         inline constexpr uintptr_t TextScaled = 0xc5e;
         inline constexpr uintptr_t TextSize = 0xd8c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
         inline constexpr uintptr_t TextTransparency = 0xd94;
         inline constexpr uintptr_t TextTruncate = 0xd98;
         inline constexpr uintptr_t TextWrapped = 0xc60;
         inline constexpr uintptr_t TextXAlignment = 0xd9c;
         inline constexpr uintptr_t TextYAlignment = 0xbb0;
    }

    namespace TextLabel {
         inline constexpr uintptr_t ContentText = 0x7d0;
         inline constexpr uintptr_t FontFace = 0xad8;
         inline constexpr uintptr_t LineHeight = 0x8e8;
         inline constexpr uintptr_t LocalizedText = 0x7d0;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t RichText = 0x9e6;
         inline constexpr uintptr_t Text = 0x7d0;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TextDirection = 0x988;
         inline constexpr uintptr_t TextScaled = 0x9de;
         inline constexpr uintptr_t TextSize = 0xb0c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
         inline constexpr uintptr_t TextTransparency = 0xb14;
         inline constexpr uintptr_t TextTruncate = 0xb18;
         inline constexpr uintptr_t TextWrapped = 0x9e0;
         inline constexpr uintptr_t TextXAlignment = 0xb1c;
         inline constexpr uintptr_t TextYAlignment = 0x930;
    }

    namespace Texture {
         inline constexpr uintptr_t Texture = 0x1c8;
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x1c8; // deprecated, use Decal::Texture
         inline constexpr uintptr_t Texture_Texture = 0x1c8; // deprecated, use Texture::Texture
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x480;
         inline constexpr uintptr_t GripPos = 0x4a4;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t TextureId = 0x358;
         inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace UICorner {
         inline constexpr uintptr_t BottomLeftRadius = 0xb8;
         inline constexpr uintptr_t BottomRightRadius = 0xc0;
         inline constexpr uintptr_t TopLeftRadius = 0xc8;
         inline constexpr uintptr_t TopRightRadius = 0xd0;
    }

    namespace UIScale {
         inline constexpr uintptr_t Scale = 0xb0;
    }

    namespace UIStroke {
         inline constexpr uintptr_t Color = 0xb8;
         inline constexpr uintptr_t Thickness = 0xdc;
         inline constexpr uintptr_t Transparency = 0xe0;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x310;
    }

    namespace UserInputService {
         inline constexpr uintptr_t WindowInputState = 0x290;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0; // deprecated, use StringValue::Value
    }

    namespace Vector3Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t MaxSpeed = 0x208;
         inline constexpr uintptr_t Occupant = 0x1f0;
         inline constexpr uintptr_t SteerFloat = 0x20c;
         inline constexpr uintptr_t ThrottleFloat = 0x210;
         inline constexpr uintptr_t Torque = 0x214;
         inline constexpr uintptr_t TurnSpeed = 0x218;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Pointer = 0x8e898f8;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace Weld {
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x40;
         inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t DistributedGameTime = 0x4f0;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa28;
         inline constexpr uintptr_t World = 0x430;
    }

    namespace World {
         inline constexpr uintptr_t AirProperties = 0x2b0;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t Primitives = 0x320;
         inline constexpr uintptr_t WorldSteps = 0x8f8;
    }

}
