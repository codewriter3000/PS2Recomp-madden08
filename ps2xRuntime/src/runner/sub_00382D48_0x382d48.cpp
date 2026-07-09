#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00382D48
// Address: 0x382d48 - 0x3832f0
void sub_00382D48_0x382d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382D48_0x382d48");
#endif

    switch (ctx->pc) {
        case 0x382d48u: goto label_382d48;
        case 0x382d4cu: goto label_382d4c;
        case 0x382d50u: goto label_382d50;
        case 0x382d54u: goto label_382d54;
        case 0x382d58u: goto label_382d58;
        case 0x382d5cu: goto label_382d5c;
        case 0x382d60u: goto label_382d60;
        case 0x382d64u: goto label_382d64;
        case 0x382d68u: goto label_382d68;
        case 0x382d6cu: goto label_382d6c;
        case 0x382d70u: goto label_382d70;
        case 0x382d74u: goto label_382d74;
        case 0x382d78u: goto label_382d78;
        case 0x382d7cu: goto label_382d7c;
        case 0x382d80u: goto label_382d80;
        case 0x382d84u: goto label_382d84;
        case 0x382d88u: goto label_382d88;
        case 0x382d8cu: goto label_382d8c;
        case 0x382d90u: goto label_382d90;
        case 0x382d94u: goto label_382d94;
        case 0x382d98u: goto label_382d98;
        case 0x382d9cu: goto label_382d9c;
        case 0x382da0u: goto label_382da0;
        case 0x382da4u: goto label_382da4;
        case 0x382da8u: goto label_382da8;
        case 0x382dacu: goto label_382dac;
        case 0x382db0u: goto label_382db0;
        case 0x382db4u: goto label_382db4;
        case 0x382db8u: goto label_382db8;
        case 0x382dbcu: goto label_382dbc;
        case 0x382dc0u: goto label_382dc0;
        case 0x382dc4u: goto label_382dc4;
        case 0x382dc8u: goto label_382dc8;
        case 0x382dccu: goto label_382dcc;
        case 0x382dd0u: goto label_382dd0;
        case 0x382dd4u: goto label_382dd4;
        case 0x382dd8u: goto label_382dd8;
        case 0x382ddcu: goto label_382ddc;
        case 0x382de0u: goto label_382de0;
        case 0x382de4u: goto label_382de4;
        case 0x382de8u: goto label_382de8;
        case 0x382decu: goto label_382dec;
        case 0x382df0u: goto label_382df0;
        case 0x382df4u: goto label_382df4;
        case 0x382df8u: goto label_382df8;
        case 0x382dfcu: goto label_382dfc;
        case 0x382e00u: goto label_382e00;
        case 0x382e04u: goto label_382e04;
        case 0x382e08u: goto label_382e08;
        case 0x382e0cu: goto label_382e0c;
        case 0x382e10u: goto label_382e10;
        case 0x382e14u: goto label_382e14;
        case 0x382e18u: goto label_382e18;
        case 0x382e1cu: goto label_382e1c;
        case 0x382e20u: goto label_382e20;
        case 0x382e24u: goto label_382e24;
        case 0x382e28u: goto label_382e28;
        case 0x382e2cu: goto label_382e2c;
        case 0x382e30u: goto label_382e30;
        case 0x382e34u: goto label_382e34;
        case 0x382e38u: goto label_382e38;
        case 0x382e3cu: goto label_382e3c;
        case 0x382e40u: goto label_382e40;
        case 0x382e44u: goto label_382e44;
        case 0x382e48u: goto label_382e48;
        case 0x382e4cu: goto label_382e4c;
        case 0x382e50u: goto label_382e50;
        case 0x382e54u: goto label_382e54;
        case 0x382e58u: goto label_382e58;
        case 0x382e5cu: goto label_382e5c;
        case 0x382e60u: goto label_382e60;
        case 0x382e64u: goto label_382e64;
        case 0x382e68u: goto label_382e68;
        case 0x382e6cu: goto label_382e6c;
        case 0x382e70u: goto label_382e70;
        case 0x382e74u: goto label_382e74;
        case 0x382e78u: goto label_382e78;
        case 0x382e7cu: goto label_382e7c;
        case 0x382e80u: goto label_382e80;
        case 0x382e84u: goto label_382e84;
        case 0x382e88u: goto label_382e88;
        case 0x382e8cu: goto label_382e8c;
        case 0x382e90u: goto label_382e90;
        case 0x382e94u: goto label_382e94;
        case 0x382e98u: goto label_382e98;
        case 0x382e9cu: goto label_382e9c;
        case 0x382ea0u: goto label_382ea0;
        case 0x382ea4u: goto label_382ea4;
        case 0x382ea8u: goto label_382ea8;
        case 0x382eacu: goto label_382eac;
        case 0x382eb0u: goto label_382eb0;
        case 0x382eb4u: goto label_382eb4;
        case 0x382eb8u: goto label_382eb8;
        case 0x382ebcu: goto label_382ebc;
        case 0x382ec0u: goto label_382ec0;
        case 0x382ec4u: goto label_382ec4;
        case 0x382ec8u: goto label_382ec8;
        case 0x382eccu: goto label_382ecc;
        case 0x382ed0u: goto label_382ed0;
        case 0x382ed4u: goto label_382ed4;
        case 0x382ed8u: goto label_382ed8;
        case 0x382edcu: goto label_382edc;
        case 0x382ee0u: goto label_382ee0;
        case 0x382ee4u: goto label_382ee4;
        case 0x382ee8u: goto label_382ee8;
        case 0x382eecu: goto label_382eec;
        case 0x382ef0u: goto label_382ef0;
        case 0x382ef4u: goto label_382ef4;
        case 0x382ef8u: goto label_382ef8;
        case 0x382efcu: goto label_382efc;
        case 0x382f00u: goto label_382f00;
        case 0x382f04u: goto label_382f04;
        case 0x382f08u: goto label_382f08;
        case 0x382f0cu: goto label_382f0c;
        case 0x382f10u: goto label_382f10;
        case 0x382f14u: goto label_382f14;
        case 0x382f18u: goto label_382f18;
        case 0x382f1cu: goto label_382f1c;
        case 0x382f20u: goto label_382f20;
        case 0x382f24u: goto label_382f24;
        case 0x382f28u: goto label_382f28;
        case 0x382f2cu: goto label_382f2c;
        case 0x382f30u: goto label_382f30;
        case 0x382f34u: goto label_382f34;
        case 0x382f38u: goto label_382f38;
        case 0x382f3cu: goto label_382f3c;
        case 0x382f40u: goto label_382f40;
        case 0x382f44u: goto label_382f44;
        case 0x382f48u: goto label_382f48;
        case 0x382f4cu: goto label_382f4c;
        case 0x382f50u: goto label_382f50;
        case 0x382f54u: goto label_382f54;
        case 0x382f58u: goto label_382f58;
        case 0x382f5cu: goto label_382f5c;
        case 0x382f60u: goto label_382f60;
        case 0x382f64u: goto label_382f64;
        case 0x382f68u: goto label_382f68;
        case 0x382f6cu: goto label_382f6c;
        case 0x382f70u: goto label_382f70;
        case 0x382f74u: goto label_382f74;
        case 0x382f78u: goto label_382f78;
        case 0x382f7cu: goto label_382f7c;
        case 0x382f80u: goto label_382f80;
        case 0x382f84u: goto label_382f84;
        case 0x382f88u: goto label_382f88;
        case 0x382f8cu: goto label_382f8c;
        case 0x382f90u: goto label_382f90;
        case 0x382f94u: goto label_382f94;
        case 0x382f98u: goto label_382f98;
        case 0x382f9cu: goto label_382f9c;
        case 0x382fa0u: goto label_382fa0;
        case 0x382fa4u: goto label_382fa4;
        case 0x382fa8u: goto label_382fa8;
        case 0x382facu: goto label_382fac;
        case 0x382fb0u: goto label_382fb0;
        case 0x382fb4u: goto label_382fb4;
        case 0x382fb8u: goto label_382fb8;
        case 0x382fbcu: goto label_382fbc;
        case 0x382fc0u: goto label_382fc0;
        case 0x382fc4u: goto label_382fc4;
        case 0x382fc8u: goto label_382fc8;
        case 0x382fccu: goto label_382fcc;
        case 0x382fd0u: goto label_382fd0;
        case 0x382fd4u: goto label_382fd4;
        case 0x382fd8u: goto label_382fd8;
        case 0x382fdcu: goto label_382fdc;
        case 0x382fe0u: goto label_382fe0;
        case 0x382fe4u: goto label_382fe4;
        case 0x382fe8u: goto label_382fe8;
        case 0x382fecu: goto label_382fec;
        case 0x382ff0u: goto label_382ff0;
        case 0x382ff4u: goto label_382ff4;
        case 0x382ff8u: goto label_382ff8;
        case 0x382ffcu: goto label_382ffc;
        case 0x383000u: goto label_383000;
        case 0x383004u: goto label_383004;
        case 0x383008u: goto label_383008;
        case 0x38300cu: goto label_38300c;
        case 0x383010u: goto label_383010;
        case 0x383014u: goto label_383014;
        case 0x383018u: goto label_383018;
        case 0x38301cu: goto label_38301c;
        case 0x383020u: goto label_383020;
        case 0x383024u: goto label_383024;
        case 0x383028u: goto label_383028;
        case 0x38302cu: goto label_38302c;
        case 0x383030u: goto label_383030;
        case 0x383034u: goto label_383034;
        case 0x383038u: goto label_383038;
        case 0x38303cu: goto label_38303c;
        case 0x383040u: goto label_383040;
        case 0x383044u: goto label_383044;
        case 0x383048u: goto label_383048;
        case 0x38304cu: goto label_38304c;
        case 0x383050u: goto label_383050;
        case 0x383054u: goto label_383054;
        case 0x383058u: goto label_383058;
        case 0x38305cu: goto label_38305c;
        case 0x383060u: goto label_383060;
        case 0x383064u: goto label_383064;
        case 0x383068u: goto label_383068;
        case 0x38306cu: goto label_38306c;
        case 0x383070u: goto label_383070;
        case 0x383074u: goto label_383074;
        case 0x383078u: goto label_383078;
        case 0x38307cu: goto label_38307c;
        case 0x383080u: goto label_383080;
        case 0x383084u: goto label_383084;
        case 0x383088u: goto label_383088;
        case 0x38308cu: goto label_38308c;
        case 0x383090u: goto label_383090;
        case 0x383094u: goto label_383094;
        case 0x383098u: goto label_383098;
        case 0x38309cu: goto label_38309c;
        case 0x3830a0u: goto label_3830a0;
        case 0x3830a4u: goto label_3830a4;
        case 0x3830a8u: goto label_3830a8;
        case 0x3830acu: goto label_3830ac;
        case 0x3830b0u: goto label_3830b0;
        case 0x3830b4u: goto label_3830b4;
        case 0x3830b8u: goto label_3830b8;
        case 0x3830bcu: goto label_3830bc;
        case 0x3830c0u: goto label_3830c0;
        case 0x3830c4u: goto label_3830c4;
        case 0x3830c8u: goto label_3830c8;
        case 0x3830ccu: goto label_3830cc;
        case 0x3830d0u: goto label_3830d0;
        case 0x3830d4u: goto label_3830d4;
        case 0x3830d8u: goto label_3830d8;
        case 0x3830dcu: goto label_3830dc;
        case 0x3830e0u: goto label_3830e0;
        case 0x3830e4u: goto label_3830e4;
        case 0x3830e8u: goto label_3830e8;
        case 0x3830ecu: goto label_3830ec;
        case 0x3830f0u: goto label_3830f0;
        case 0x3830f4u: goto label_3830f4;
        case 0x3830f8u: goto label_3830f8;
        case 0x3830fcu: goto label_3830fc;
        case 0x383100u: goto label_383100;
        case 0x383104u: goto label_383104;
        case 0x383108u: goto label_383108;
        case 0x38310cu: goto label_38310c;
        case 0x383110u: goto label_383110;
        case 0x383114u: goto label_383114;
        case 0x383118u: goto label_383118;
        case 0x38311cu: goto label_38311c;
        case 0x383120u: goto label_383120;
        case 0x383124u: goto label_383124;
        case 0x383128u: goto label_383128;
        case 0x38312cu: goto label_38312c;
        case 0x383130u: goto label_383130;
        case 0x383134u: goto label_383134;
        case 0x383138u: goto label_383138;
        case 0x38313cu: goto label_38313c;
        case 0x383140u: goto label_383140;
        case 0x383144u: goto label_383144;
        case 0x383148u: goto label_383148;
        case 0x38314cu: goto label_38314c;
        case 0x383150u: goto label_383150;
        case 0x383154u: goto label_383154;
        case 0x383158u: goto label_383158;
        case 0x38315cu: goto label_38315c;
        case 0x383160u: goto label_383160;
        case 0x383164u: goto label_383164;
        case 0x383168u: goto label_383168;
        case 0x38316cu: goto label_38316c;
        case 0x383170u: goto label_383170;
        case 0x383174u: goto label_383174;
        case 0x383178u: goto label_383178;
        case 0x38317cu: goto label_38317c;
        case 0x383180u: goto label_383180;
        case 0x383184u: goto label_383184;
        case 0x383188u: goto label_383188;
        case 0x38318cu: goto label_38318c;
        case 0x383190u: goto label_383190;
        case 0x383194u: goto label_383194;
        case 0x383198u: goto label_383198;
        case 0x38319cu: goto label_38319c;
        case 0x3831a0u: goto label_3831a0;
        case 0x3831a4u: goto label_3831a4;
        case 0x3831a8u: goto label_3831a8;
        case 0x3831acu: goto label_3831ac;
        case 0x3831b0u: goto label_3831b0;
        case 0x3831b4u: goto label_3831b4;
        case 0x3831b8u: goto label_3831b8;
        case 0x3831bcu: goto label_3831bc;
        case 0x3831c0u: goto label_3831c0;
        case 0x3831c4u: goto label_3831c4;
        case 0x3831c8u: goto label_3831c8;
        case 0x3831ccu: goto label_3831cc;
        case 0x3831d0u: goto label_3831d0;
        case 0x3831d4u: goto label_3831d4;
        case 0x3831d8u: goto label_3831d8;
        case 0x3831dcu: goto label_3831dc;
        case 0x3831e0u: goto label_3831e0;
        case 0x3831e4u: goto label_3831e4;
        case 0x3831e8u: goto label_3831e8;
        case 0x3831ecu: goto label_3831ec;
        case 0x3831f0u: goto label_3831f0;
        case 0x3831f4u: goto label_3831f4;
        case 0x3831f8u: goto label_3831f8;
        case 0x3831fcu: goto label_3831fc;
        case 0x383200u: goto label_383200;
        case 0x383204u: goto label_383204;
        case 0x383208u: goto label_383208;
        case 0x38320cu: goto label_38320c;
        case 0x383210u: goto label_383210;
        case 0x383214u: goto label_383214;
        case 0x383218u: goto label_383218;
        case 0x38321cu: goto label_38321c;
        case 0x383220u: goto label_383220;
        case 0x383224u: goto label_383224;
        case 0x383228u: goto label_383228;
        case 0x38322cu: goto label_38322c;
        case 0x383230u: goto label_383230;
        case 0x383234u: goto label_383234;
        case 0x383238u: goto label_383238;
        case 0x38323cu: goto label_38323c;
        case 0x383240u: goto label_383240;
        case 0x383244u: goto label_383244;
        case 0x383248u: goto label_383248;
        case 0x38324cu: goto label_38324c;
        case 0x383250u: goto label_383250;
        case 0x383254u: goto label_383254;
        case 0x383258u: goto label_383258;
        case 0x38325cu: goto label_38325c;
        case 0x383260u: goto label_383260;
        case 0x383264u: goto label_383264;
        case 0x383268u: goto label_383268;
        case 0x38326cu: goto label_38326c;
        case 0x383270u: goto label_383270;
        case 0x383274u: goto label_383274;
        case 0x383278u: goto label_383278;
        case 0x38327cu: goto label_38327c;
        case 0x383280u: goto label_383280;
        case 0x383284u: goto label_383284;
        case 0x383288u: goto label_383288;
        case 0x38328cu: goto label_38328c;
        case 0x383290u: goto label_383290;
        case 0x383294u: goto label_383294;
        case 0x383298u: goto label_383298;
        case 0x38329cu: goto label_38329c;
        case 0x3832a0u: goto label_3832a0;
        case 0x3832a4u: goto label_3832a4;
        case 0x3832a8u: goto label_3832a8;
        case 0x3832acu: goto label_3832ac;
        case 0x3832b0u: goto label_3832b0;
        case 0x3832b4u: goto label_3832b4;
        case 0x3832b8u: goto label_3832b8;
        case 0x3832bcu: goto label_3832bc;
        case 0x3832c0u: goto label_3832c0;
        case 0x3832c4u: goto label_3832c4;
        case 0x3832c8u: goto label_3832c8;
        case 0x3832ccu: goto label_3832cc;
        case 0x3832d0u: goto label_3832d0;
        case 0x3832d4u: goto label_3832d4;
        case 0x3832d8u: goto label_3832d8;
        case 0x3832dcu: goto label_3832dc;
        case 0x3832e0u: goto label_3832e0;
        case 0x3832e4u: goto label_3832e4;
        case 0x3832e8u: goto label_3832e8;
        case 0x3832ecu: goto label_3832ec;
        default: break;
    }

    ctx->pc = 0x382d48u;

label_382d48:
    // 0x382d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382d4c:
    // 0x382d4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382d50:
    // 0x382d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382d54:
    // 0x382d54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382d58:
    // 0x382d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382d5c:
    // 0x382d5c: 0x26050034  addiu       $a1, $s0, 0x34
    ctx->pc = 0x382d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_382d60:
    // 0x382d60: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x382d60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_382d64:
    // 0x382d64: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x382d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_382d68:
    // 0x382d68: 0x846401a8  lh          $a0, 0x1A8($v1)
    ctx->pc = 0x382d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 424)));
label_382d6c:
    // 0x382d6c: 0x8c6201ac  lw          $v0, 0x1AC($v1)
    ctx->pc = 0x382d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 428)));
label_382d70:
    // 0x382d70: 0x40f809  jalr        $v0
label_382d74:
    if (ctx->pc == 0x382D74u) {
        ctx->pc = 0x382D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D70u;
        // 0x382d74: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382D78u;
        goto label_382d78;
    }
    ctx->pc = 0x382D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382D78u);
        ctx->pc = 0x382D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D70u;
        // 0x382d74: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382D70u, 0x382D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382D78u;
label_382d78:
    // 0x382d78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x382d78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382d7c:
    // 0x382d7c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x382d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_382d80:
    // 0x382d80: 0xc115d5a  jal         func_457568
label_382d84:
    if (ctx->pc == 0x382D84u) {
        ctx->pc = 0x382D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D80u;
        // 0x382d84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382D88u;
        goto label_382d88;
    }
    ctx->pc = 0x382D80u;
    SET_GPR_U32(ctx, 31, 0x382D88u);
    ctx->pc = 0x382D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382D80u;
    // 0x382d84: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382D80u, 0x382D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382D88u;
label_382d88:
    // 0x382d88: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x382d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
label_382d8c:
    // 0x382d8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382d90:
    // 0x382d90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382d94:
    // 0x382d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382d98:
    // 0x382d98: 0x3e00008  jr          $ra
label_382d9c:
    if (ctx->pc == 0x382D9Cu) {
        ctx->pc = 0x382D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D98u;
        // 0x382d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382DA0u;
        goto label_382da0;
    }
    ctx->pc = 0x382D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D98u;
        // 0x382d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382DA0u;
label_382da0:
    // 0x382da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382da4:
    // 0x382da4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382da8:
    // 0x382da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382dac:
    // 0x382dac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382db0:
    // 0x382db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382db4:
    // 0x382db4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382db8:
    // 0x382db8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382dbc:
    // 0x382dbc: 0xc115d5a  jal         func_457568
label_382dc0:
    if (ctx->pc == 0x382DC0u) {
        ctx->pc = 0x382DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DBCu;
        // 0x382dc0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382DC4u;
        goto label_382dc4;
    }
    ctx->pc = 0x382DBCu;
    SET_GPR_U32(ctx, 31, 0x382DC4u);
    ctx->pc = 0x382DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382DBCu;
    // 0x382dc0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382DBCu, 0x382DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382DC4u;
label_382dc4:
    // 0x382dc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_382dc8:
    // 0x382dc8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_382dcc:
    if (ctx->pc == 0x382DCCu) {
        ctx->pc = 0x382DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DC8u;
        // 0x382dcc: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382DD0u;
        goto label_382dd0;
    }
    ctx->pc = 0x382DC8u;
    {
        const bool branch_taken_0x382dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x382DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DC8u;
        // 0x382dcc: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382dc8) {
            ctx->pc = 0x382DF0u;
            goto label_382df0;
        }
    }
    ctx->pc = 0x382DD0u;
label_382dd0:
    // 0x382dd0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382dd4:
    // 0x382dd4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382dd8:
    // 0x382dd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382ddc:
    // 0x382ddc: 0x24a50170  addiu       $a1, $a1, 0x170
    ctx->pc = 0x382ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
label_382de0:
    // 0x382de0: 0xc0e3cea  jal         func_38F3A8
label_382de4:
    if (ctx->pc == 0x382DE4u) {
        ctx->pc = 0x382DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DE0u;
        // 0x382de4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382DE8u;
        goto label_382de8;
    }
    ctx->pc = 0x382DE0u;
    SET_GPR_U32(ctx, 31, 0x382DE8u);
    ctx->pc = 0x382DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382DE0u;
    // 0x382de4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382DE0u, 0x382DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382DE8u;
label_382de8:
    // 0x382de8: 0x10000008  b           . + 4 + (0x8 << 2)
label_382dec:
    if (ctx->pc == 0x382DECu) {
        ctx->pc = 0x382DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DE8u;
        // 0x382dec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382DF0u;
        goto label_382df0;
    }
    ctx->pc = 0x382DE8u;
    {
        const bool branch_taken_0x382de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382DE8u;
        // 0x382dec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382de8) {
            ctx->pc = 0x382E0Cu;
            goto label_382e0c;
        }
    }
    ctx->pc = 0x382DF0u;
label_382df0:
    // 0x382df0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382df4:
    // 0x382df4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382df8:
    // 0x382df8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382dfc:
    // 0x382dfc: 0x24a50180  addiu       $a1, $a1, 0x180
    ctx->pc = 0x382dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 384));
label_382e00:
    // 0x382e00: 0xc0e3cea  jal         func_38F3A8
label_382e04:
    if (ctx->pc == 0x382E04u) {
        ctx->pc = 0x382E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E00u;
        // 0x382e04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E08u;
        goto label_382e08;
    }
    ctx->pc = 0x382E00u;
    SET_GPR_U32(ctx, 31, 0x382E08u);
    ctx->pc = 0x382E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E00u;
    // 0x382e04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382E00u, 0x382E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382E08u;
label_382e08:
    // 0x382e08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382e0c:
    // 0x382e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382e10:
    // 0x382e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382e14:
    // 0x382e14: 0x3e00008  jr          $ra
label_382e18:
    if (ctx->pc == 0x382E18u) {
        ctx->pc = 0x382E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E14u;
        // 0x382e18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E1Cu;
        goto label_382e1c;
    }
    ctx->pc = 0x382E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E14u;
        // 0x382e18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382E1Cu;
label_382e1c:
    // 0x382e1c: 0x0  nop
    ctx->pc = 0x382e1cu;
    // NOP
label_382e20:
    // 0x382e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382e24:
    // 0x382e24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382e28:
    // 0x382e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382e2c:
    // 0x382e2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382e30:
    // 0x382e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382e34:
    // 0x382e34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x382e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382e38:
    // 0x382e38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382e3c:
    // 0x382e3c: 0xc115d5a  jal         func_457568
label_382e40:
    if (ctx->pc == 0x382E40u) {
        ctx->pc = 0x382E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E3Cu;
        // 0x382e40: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E44u;
        goto label_382e44;
    }
    ctx->pc = 0x382E3Cu;
    SET_GPR_U32(ctx, 31, 0x382E44u);
    ctx->pc = 0x382E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E3Cu;
    // 0x382e40: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382E3Cu, 0x382E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382E44u;
label_382e44:
    // 0x382e44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_382e48:
    // 0x382e48: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_382e4c:
    if (ctx->pc == 0x382E4Cu) {
        ctx->pc = 0x382E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E48u;
        // 0x382e4c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E50u;
        goto label_382e50;
    }
    ctx->pc = 0x382E48u;
    {
        const bool branch_taken_0x382e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x382E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E48u;
        // 0x382e4c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382e48) {
            ctx->pc = 0x382E70u;
            goto label_382e70;
        }
    }
    ctx->pc = 0x382E50u;
label_382e50:
    // 0x382e50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x382e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_382e54:
    // 0x382e54: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_382e58:
    if (ctx->pc == 0x382E58u) {
        ctx->pc = 0x382E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E54u;
        // 0x382e58: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E5Cu;
        goto label_382e5c;
    }
    ctx->pc = 0x382E54u;
    {
        const bool branch_taken_0x382e54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x382e54) {
            ctx->pc = 0x382E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382E54u;
            // 0x382e58: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382E90u;
            goto label_382e90;
        }
    }
    ctx->pc = 0x382E5Cu;
label_382e5c:
    // 0x382e5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x382e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_382e60:
    // 0x382e60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382e60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382e64:
    // 0x382e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_382e68:
    // 0x382e68: 0x10000005  b           . + 4 + (0x5 << 2)
label_382e6c:
    if (ctx->pc == 0x382E6Cu) {
        ctx->pc = 0x382E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E68u;
        // 0x382e6c: 0x24a50b50  addiu       $a1, $a1, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E70u;
        goto label_382e70;
    }
    ctx->pc = 0x382E68u;
    {
        const bool branch_taken_0x382e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E68u;
        // 0x382e6c: 0x24a50b50  addiu       $a1, $a1, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382e68) {
            ctx->pc = 0x382E80u;
            goto label_382e80;
        }
    }
    ctx->pc = 0x382E70u;
label_382e70:
    // 0x382e70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382e74:
    // 0x382e74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382e78:
    // 0x382e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_382e7c:
    // 0x382e7c: 0x24a50190  addiu       $a1, $a1, 0x190
    ctx->pc = 0x382e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 400));
label_382e80:
    // 0x382e80: 0xc0e3cea  jal         func_38F3A8
label_382e84:
    if (ctx->pc == 0x382E84u) {
        ctx->pc = 0x382E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E80u;
        // 0x382e84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E88u;
        goto label_382e88;
    }
    ctx->pc = 0x382E80u;
    SET_GPR_U32(ctx, 31, 0x382E88u);
    ctx->pc = 0x382E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E80u;
    // 0x382e84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382E80u, 0x382E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382E88u;
label_382e88:
    // 0x382e88: 0x10000007  b           . + 4 + (0x7 << 2)
label_382e8c:
    if (ctx->pc == 0x382E8Cu) {
        ctx->pc = 0x382E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E88u;
        // 0x382e8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382E90u;
        goto label_382e90;
    }
    ctx->pc = 0x382E88u;
    {
        const bool branch_taken_0x382e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E88u;
        // 0x382e8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382e88) {
            ctx->pc = 0x382EA8u;
            goto label_382ea8;
        }
    }
    ctx->pc = 0x382E90u;
label_382e90:
    // 0x382e90: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382e90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382e94:
    // 0x382e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_382e98:
    // 0x382e98: 0x24a50b58  addiu       $a1, $a1, 0xB58
    ctx->pc = 0x382e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
label_382e9c:
    // 0x382e9c: 0xc0e3cea  jal         func_38F3A8
label_382ea0:
    if (ctx->pc == 0x382EA0u) {
        ctx->pc = 0x382EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382E9Cu;
        // 0x382ea0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382EA4u;
        goto label_382ea4;
    }
    ctx->pc = 0x382E9Cu;
    SET_GPR_U32(ctx, 31, 0x382EA4u);
    ctx->pc = 0x382EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382E9Cu;
    // 0x382ea0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382E9Cu, 0x382EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382EA4u;
label_382ea4:
    // 0x382ea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382ea8:
    // 0x382ea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382eac:
    // 0x382eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382eb0:
    // 0x382eb0: 0x3e00008  jr          $ra
label_382eb4:
    if (ctx->pc == 0x382EB4u) {
        ctx->pc = 0x382EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EB0u;
        // 0x382eb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382EB8u;
        goto label_382eb8;
    }
    ctx->pc = 0x382EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EB0u;
        // 0x382eb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382EB8u;
label_382eb8:
    // 0x382eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382ebc:
    // 0x382ebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382ec0:
    // 0x382ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382ec4:
    // 0x382ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382ec8:
    // 0x382ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382ecc:
    // 0x382ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382ed0:
    // 0x382ed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382ed4:
    // 0x382ed4: 0xc115d5a  jal         func_457568
label_382ed8:
    if (ctx->pc == 0x382ED8u) {
        ctx->pc = 0x382ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382ED4u;
        // 0x382ed8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382EDCu;
        goto label_382edc;
    }
    ctx->pc = 0x382ED4u;
    SET_GPR_U32(ctx, 31, 0x382EDCu);
    ctx->pc = 0x382ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382ED4u;
    // 0x382ed8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382ED4u, 0x382EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382EDCu;
label_382edc:
    // 0x382edc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_382ee0:
    // 0x382ee0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_382ee4:
    if (ctx->pc == 0x382EE4u) {
        ctx->pc = 0x382EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EE0u;
        // 0x382ee4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382EE8u;
        goto label_382ee8;
    }
    ctx->pc = 0x382EE0u;
    {
        const bool branch_taken_0x382ee0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x382EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EE0u;
        // 0x382ee4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ee0) {
            ctx->pc = 0x382F08u;
            goto label_382f08;
        }
    }
    ctx->pc = 0x382EE8u;
label_382ee8:
    // 0x382ee8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382eec:
    // 0x382eec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382eecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382ef0:
    // 0x382ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382ef4:
    // 0x382ef4: 0x24a501a0  addiu       $a1, $a1, 0x1A0
    ctx->pc = 0x382ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 416));
label_382ef8:
    // 0x382ef8: 0xc0e3cea  jal         func_38F3A8
label_382efc:
    if (ctx->pc == 0x382EFCu) {
        ctx->pc = 0x382EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EF8u;
        // 0x382efc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F00u;
        goto label_382f00;
    }
    ctx->pc = 0x382EF8u;
    SET_GPR_U32(ctx, 31, 0x382F00u);
    ctx->pc = 0x382EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382EF8u;
    // 0x382efc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382EF8u, 0x382F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382F00u;
label_382f00:
    // 0x382f00: 0x10000008  b           . + 4 + (0x8 << 2)
label_382f04:
    if (ctx->pc == 0x382F04u) {
        ctx->pc = 0x382F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F00u;
        // 0x382f04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F08u;
        goto label_382f08;
    }
    ctx->pc = 0x382F00u;
    {
        const bool branch_taken_0x382f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F00u;
        // 0x382f04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382f00) {
            ctx->pc = 0x382F24u;
            goto label_382f24;
        }
    }
    ctx->pc = 0x382F08u;
label_382f08:
    // 0x382f08: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382f0c:
    // 0x382f0c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382f10:
    // 0x382f10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382f14:
    // 0x382f14: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x382f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
label_382f18:
    // 0x382f18: 0xc0e3cea  jal         func_38F3A8
label_382f1c:
    if (ctx->pc == 0x382F1Cu) {
        ctx->pc = 0x382F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F18u;
        // 0x382f1c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F20u;
        goto label_382f20;
    }
    ctx->pc = 0x382F18u;
    SET_GPR_U32(ctx, 31, 0x382F20u);
    ctx->pc = 0x382F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382F18u;
    // 0x382f1c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382F18u, 0x382F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382F20u;
label_382f20:
    // 0x382f20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382f24:
    // 0x382f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382f28:
    // 0x382f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382f2c:
    // 0x382f2c: 0x3e00008  jr          $ra
label_382f30:
    if (ctx->pc == 0x382F30u) {
        ctx->pc = 0x382F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F2Cu;
        // 0x382f30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F34u;
        goto label_382f34;
    }
    ctx->pc = 0x382F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F2Cu;
        // 0x382f30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382F34u;
label_382f34:
    // 0x382f34: 0x0  nop
    ctx->pc = 0x382f34u;
    // NOP
label_382f38:
    // 0x382f38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382f3c:
    // 0x382f3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382f40:
    // 0x382f40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382f44:
    // 0x382f44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382f48:
    // 0x382f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382f4c:
    // 0x382f4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382f50:
    // 0x382f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382f54:
    // 0x382f54: 0xc115d5a  jal         func_457568
label_382f58:
    if (ctx->pc == 0x382F58u) {
        ctx->pc = 0x382F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F54u;
        // 0x382f58: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F5Cu;
        goto label_382f5c;
    }
    ctx->pc = 0x382F54u;
    SET_GPR_U32(ctx, 31, 0x382F5Cu);
    ctx->pc = 0x382F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382F54u;
    // 0x382f58: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382F54u, 0x382F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382F5Cu;
label_382f5c:
    // 0x382f5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_382f60:
    // 0x382f60: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_382f64:
    if (ctx->pc == 0x382F64u) {
        ctx->pc = 0x382F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F60u;
        // 0x382f64: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F68u;
        goto label_382f68;
    }
    ctx->pc = 0x382F60u;
    {
        const bool branch_taken_0x382f60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x382F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F60u;
        // 0x382f64: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382f60) {
            ctx->pc = 0x382F88u;
            goto label_382f88;
        }
    }
    ctx->pc = 0x382F68u;
label_382f68:
    // 0x382f68: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382f6c:
    // 0x382f6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382f70:
    // 0x382f70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382f74:
    // 0x382f74: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x382f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
label_382f78:
    // 0x382f78: 0xc0e3cea  jal         func_38F3A8
label_382f7c:
    if (ctx->pc == 0x382F7Cu) {
        ctx->pc = 0x382F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F78u;
        // 0x382f7c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F80u;
        goto label_382f80;
    }
    ctx->pc = 0x382F78u;
    SET_GPR_U32(ctx, 31, 0x382F80u);
    ctx->pc = 0x382F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382F78u;
    // 0x382f7c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382F78u, 0x382F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382F80u;
label_382f80:
    // 0x382f80: 0x10000008  b           . + 4 + (0x8 << 2)
label_382f84:
    if (ctx->pc == 0x382F84u) {
        ctx->pc = 0x382F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F80u;
        // 0x382f84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382F88u;
        goto label_382f88;
    }
    ctx->pc = 0x382F80u;
    {
        const bool branch_taken_0x382f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F80u;
        // 0x382f84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382f80) {
            ctx->pc = 0x382FA4u;
            goto label_382fa4;
        }
    }
    ctx->pc = 0x382F88u;
label_382f88:
    // 0x382f88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382f8c:
    // 0x382f8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382f90:
    // 0x382f90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382f94:
    // 0x382f94: 0x24a501c0  addiu       $a1, $a1, 0x1C0
    ctx->pc = 0x382f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 448));
label_382f98:
    // 0x382f98: 0xc0e3cea  jal         func_38F3A8
label_382f9c:
    if (ctx->pc == 0x382F9Cu) {
        ctx->pc = 0x382F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F98u;
        // 0x382f9c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382FA0u;
        goto label_382fa0;
    }
    ctx->pc = 0x382F98u;
    SET_GPR_U32(ctx, 31, 0x382FA0u);
    ctx->pc = 0x382F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382F98u;
    // 0x382f9c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382F98u, 0x382FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382FA0u;
label_382fa0:
    // 0x382fa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382fa4:
    // 0x382fa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382fa8:
    // 0x382fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382fac:
    // 0x382fac: 0x3e00008  jr          $ra
label_382fb0:
    if (ctx->pc == 0x382FB0u) {
        ctx->pc = 0x382FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FACu;
        // 0x382fb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382FB4u;
        goto label_382fb4;
    }
    ctx->pc = 0x382FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FACu;
        // 0x382fb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382FB4u;
label_382fb4:
    // 0x382fb4: 0x0  nop
    ctx->pc = 0x382fb4u;
    // NOP
label_382fb8:
    // 0x382fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382fbc:
    // 0x382fbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382fc0:
    // 0x382fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382fc4:
    // 0x382fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382fc8:
    // 0x382fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382fcc:
    // 0x382fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382fd0:
    // 0x382fd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382fd4:
    // 0x382fd4: 0xc115d5a  jal         func_457568
label_382fd8:
    if (ctx->pc == 0x382FD8u) {
        ctx->pc = 0x382FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FD4u;
        // 0x382fd8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382FDCu;
        goto label_382fdc;
    }
    ctx->pc = 0x382FD4u;
    SET_GPR_U32(ctx, 31, 0x382FDCu);
    ctx->pc = 0x382FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382FD4u;
    // 0x382fd8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382FD4u, 0x382FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382FDCu;
label_382fdc:
    // 0x382fdc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x382fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_382fe0:
    // 0x382fe0: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
label_382fe4:
    if (ctx->pc == 0x382FE4u) {
        ctx->pc = 0x382FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FE0u;
        // 0x382fe4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382FE8u;
        goto label_382fe8;
    }
    ctx->pc = 0x382FE0u;
    {
        const bool branch_taken_0x382fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x382FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FE0u;
        // 0x382fe4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382fe0) {
            ctx->pc = 0x38303Cu;
            goto label_38303c;
        }
    }
    ctx->pc = 0x382FE8u;
label_382fe8:
    // 0x382fe8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x382fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
label_382fec:
    // 0x382fec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_382ff0:
    if (ctx->pc == 0x382FF0u) {
        ctx->pc = 0x382FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FECu;
        // 0x382ff0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382FF4u;
        goto label_382ff4;
    }
    ctx->pc = 0x382FECu;
    {
        const bool branch_taken_0x382fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x382FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FECu;
        // 0x382ff0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382fec) {
            ctx->pc = 0x383004u;
            goto label_383004;
        }
    }
    ctx->pc = 0x382FF4u;
label_382ff4:
    // 0x382ff4: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
label_382ff8:
    if (ctx->pc == 0x382FF8u) {
        ctx->pc = 0x382FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FF4u;
        // 0x382ff8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382FFCu;
        goto label_382ffc;
    }
    ctx->pc = 0x382FF4u;
    {
        const bool branch_taken_0x382ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x382FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FF4u;
        // 0x382ff8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ff4) {
            ctx->pc = 0x38302Cu;
            goto label_38302c;
        }
    }
    ctx->pc = 0x382FFCu;
label_382ffc:
    // 0x382ffc: 0x1000001c  b           . + 4 + (0x1C << 2)
label_383000:
    if (ctx->pc == 0x383000u) {
        ctx->pc = 0x383000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FFCu;
        // 0x383000: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383004u;
        goto label_383004;
    }
    ctx->pc = 0x382FFCu;
    {
        const bool branch_taken_0x382ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382FFCu;
        // 0x383000: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ffc) {
            ctx->pc = 0x383070u;
            goto label_383070;
        }
    }
    ctx->pc = 0x383004u;
label_383004:
    // 0x383004: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_383008:
    // 0x383008: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
label_38300c:
    if (ctx->pc == 0x38300Cu) {
        ctx->pc = 0x38300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383008u;
        // 0x38300c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383010u;
        goto label_383010;
    }
    ctx->pc = 0x383008u;
    {
        const bool branch_taken_0x383008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383008u;
        // 0x38300c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383008) {
            ctx->pc = 0x383050u;
            goto label_383050;
        }
    }
    ctx->pc = 0x383010u;
label_383010:
    // 0x383010: 0x56020017  bnel        $s0, $v0, . + 4 + (0x17 << 2)
label_383014:
    if (ctx->pc == 0x383014u) {
        ctx->pc = 0x383014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383010u;
        // 0x383014: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383018u;
        goto label_383018;
    }
    ctx->pc = 0x383010u;
    {
        const bool branch_taken_0x383010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x383010) {
            ctx->pc = 0x383014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383010u;
            // 0x383014: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383070u;
            goto label_383070;
        }
    }
    ctx->pc = 0x383018u;
label_383018:
    // 0x383018: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38301c:
    // 0x38301c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38301cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383020:
    // 0x383020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383024:
    // 0x383024: 0x1000000e  b           . + 4 + (0xE << 2)
label_383028:
    if (ctx->pc == 0x383028u) {
        ctx->pc = 0x383028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383024u;
        // 0x383028: 0x24a501d0  addiu       $a1, $a1, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38302Cu;
        goto label_38302c;
    }
    ctx->pc = 0x383024u;
    {
        const bool branch_taken_0x383024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383024u;
        // 0x383028: 0x24a501d0  addiu       $a1, $a1, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383024) {
            ctx->pc = 0x383060u;
            goto label_383060;
        }
    }
    ctx->pc = 0x38302Cu;
label_38302c:
    // 0x38302c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38302cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383030:
    // 0x383030: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383034:
    // 0x383034: 0x1000000a  b           . + 4 + (0xA << 2)
label_383038:
    if (ctx->pc == 0x383038u) {
        ctx->pc = 0x383038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383034u;
        // 0x383038: 0x24a501e0  addiu       $a1, $a1, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38303Cu;
        goto label_38303c;
    }
    ctx->pc = 0x383034u;
    {
        const bool branch_taken_0x383034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383034u;
        // 0x383038: 0x24a501e0  addiu       $a1, $a1, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383034) {
            ctx->pc = 0x383060u;
            goto label_383060;
        }
    }
    ctx->pc = 0x38303Cu;
label_38303c:
    // 0x38303c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38303cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383040:
    // 0x383040: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383040u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383044:
    // 0x383044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383048:
    // 0x383048: 0x10000005  b           . + 4 + (0x5 << 2)
label_38304c:
    if (ctx->pc == 0x38304Cu) {
        ctx->pc = 0x38304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383048u;
        // 0x38304c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383050u;
        goto label_383050;
    }
    ctx->pc = 0x383048u;
    {
        const bool branch_taken_0x383048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383048u;
        // 0x38304c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383048) {
            ctx->pc = 0x383060u;
            goto label_383060;
        }
    }
    ctx->pc = 0x383050u;
label_383050:
    // 0x383050: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383054:
    // 0x383054: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383058:
    // 0x383058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38305c:
    // 0x38305c: 0x24a50200  addiu       $a1, $a1, 0x200
    ctx->pc = 0x38305cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
label_383060:
    // 0x383060: 0xc0e3cea  jal         func_38F3A8
label_383064:
    if (ctx->pc == 0x383064u) {
        ctx->pc = 0x383064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383060u;
        // 0x383064: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383068u;
        goto label_383068;
    }
    ctx->pc = 0x383060u;
    SET_GPR_U32(ctx, 31, 0x383068u);
    ctx->pc = 0x383064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383060u;
    // 0x383064: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383060u, 0x383068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383068u;
label_383068:
    // 0x383068: 0x10000007  b           . + 4 + (0x7 << 2)
label_38306c:
    if (ctx->pc == 0x38306Cu) {
        ctx->pc = 0x38306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383068u;
        // 0x38306c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383070u;
        goto label_383070;
    }
    ctx->pc = 0x383068u;
    {
        const bool branch_taken_0x383068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383068u;
        // 0x38306c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383068) {
            ctx->pc = 0x383088u;
            goto label_383088;
        }
    }
    ctx->pc = 0x383070u;
label_383070:
    // 0x383070: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383074:
    // 0x383074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383078:
    // 0x383078: 0x24a50210  addiu       $a1, $a1, 0x210
    ctx->pc = 0x383078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
label_38307c:
    // 0x38307c: 0xc0e3cea  jal         func_38F3A8
label_383080:
    if (ctx->pc == 0x383080u) {
        ctx->pc = 0x383080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38307Cu;
        // 0x383080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383084u;
        goto label_383084;
    }
    ctx->pc = 0x38307Cu;
    SET_GPR_U32(ctx, 31, 0x383084u);
    ctx->pc = 0x383080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38307Cu;
    // 0x383080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38307Cu, 0x383084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383084u;
label_383084:
    // 0x383084: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383088:
    // 0x383088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38308c:
    // 0x38308c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38308cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383090:
    // 0x383090: 0x3e00008  jr          $ra
label_383094:
    if (ctx->pc == 0x383094u) {
        ctx->pc = 0x383094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383090u;
        // 0x383094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383098u;
        goto label_383098;
    }
    ctx->pc = 0x383090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383090u;
        // 0x383094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383098u;
label_383098:
    // 0x383098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38309c:
    // 0x38309c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3830a0:
    // 0x3830a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3830a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3830a4:
    // 0x3830a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3830a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3830a8:
    // 0x3830a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3830a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3830ac:
    // 0x3830ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3830acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3830b0:
    // 0x3830b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3830b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3830b4:
    // 0x3830b4: 0xc115d5a  jal         func_457568
label_3830b8:
    if (ctx->pc == 0x3830B8u) {
        ctx->pc = 0x3830B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830B4u;
        // 0x3830b8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3830BCu;
        goto label_3830bc;
    }
    ctx->pc = 0x3830B4u;
    SET_GPR_U32(ctx, 31, 0x3830BCu);
    ctx->pc = 0x3830B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3830B4u;
    // 0x3830b8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3830B4u, 0x3830BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3830BCu;
label_3830bc:
    // 0x3830bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3830bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3830c0:
    // 0x3830c0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_3830c4:
    if (ctx->pc == 0x3830C4u) {
        ctx->pc = 0x3830C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830C0u;
        // 0x3830c4: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3830C8u;
        goto label_3830c8;
    }
    ctx->pc = 0x3830C0u;
    {
        const bool branch_taken_0x3830c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3830C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830C0u;
        // 0x3830c4: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3830c0) {
            ctx->pc = 0x3830E8u;
            goto label_3830e8;
        }
    }
    ctx->pc = 0x3830C8u;
label_3830c8:
    // 0x3830c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3830c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3830cc:
    // 0x3830cc: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_3830d0:
    if (ctx->pc == 0x3830D0u) {
        ctx->pc = 0x3830D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830CCu;
        // 0x3830d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3830D4u;
        goto label_3830d4;
    }
    ctx->pc = 0x3830CCu;
    {
        const bool branch_taken_0x3830cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3830cc) {
            ctx->pc = 0x3830D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3830CCu;
            // 0x3830d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383108u;
            goto label_383108;
        }
    }
    ctx->pc = 0x3830D4u;
label_3830d4:
    // 0x3830d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3830d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3830d8:
    // 0x3830d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3830d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3830dc:
    // 0x3830dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3830dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3830e0:
    // 0x3830e0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3830e4:
    if (ctx->pc == 0x3830E4u) {
        ctx->pc = 0x3830E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830E0u;
        // 0x3830e4: 0x24a50b50  addiu       $a1, $a1, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3830E8u;
        goto label_3830e8;
    }
    ctx->pc = 0x3830E0u;
    {
        const bool branch_taken_0x3830e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3830E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830E0u;
        // 0x3830e4: 0x24a50b50  addiu       $a1, $a1, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3830e0) {
            ctx->pc = 0x3830F8u;
            goto label_3830f8;
        }
    }
    ctx->pc = 0x3830E8u;
label_3830e8:
    // 0x3830e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3830e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3830ec:
    // 0x3830ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3830ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3830f0:
    // 0x3830f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3830f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3830f4:
    // 0x3830f4: 0x24a50190  addiu       $a1, $a1, 0x190
    ctx->pc = 0x3830f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 400));
label_3830f8:
    // 0x3830f8: 0xc0e3cea  jal         func_38F3A8
label_3830fc:
    if (ctx->pc == 0x3830FCu) {
        ctx->pc = 0x3830FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3830F8u;
        // 0x3830fc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383100u;
        goto label_383100;
    }
    ctx->pc = 0x3830F8u;
    SET_GPR_U32(ctx, 31, 0x383100u);
    ctx->pc = 0x3830FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3830F8u;
    // 0x3830fc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3830F8u, 0x383100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383100u;
label_383100:
    // 0x383100: 0x10000007  b           . + 4 + (0x7 << 2)
label_383104:
    if (ctx->pc == 0x383104u) {
        ctx->pc = 0x383104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383100u;
        // 0x383104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383108u;
        goto label_383108;
    }
    ctx->pc = 0x383100u;
    {
        const bool branch_taken_0x383100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383100u;
        // 0x383104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383100) {
            ctx->pc = 0x383120u;
            goto label_383120;
        }
    }
    ctx->pc = 0x383108u;
label_383108:
    // 0x383108: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383108u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38310c:
    // 0x38310c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383110:
    // 0x383110: 0x24a50b58  addiu       $a1, $a1, 0xB58
    ctx->pc = 0x383110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
label_383114:
    // 0x383114: 0xc0e3cea  jal         func_38F3A8
label_383118:
    if (ctx->pc == 0x383118u) {
        ctx->pc = 0x383118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383114u;
        // 0x383118: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38311Cu;
        goto label_38311c;
    }
    ctx->pc = 0x383114u;
    SET_GPR_U32(ctx, 31, 0x38311Cu);
    ctx->pc = 0x383118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383114u;
    // 0x383118: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383114u, 0x38311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38311Cu;
label_38311c:
    // 0x38311c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38311cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383120:
    // 0x383120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383124:
    // 0x383124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383128:
    // 0x383128: 0x3e00008  jr          $ra
label_38312c:
    if (ctx->pc == 0x38312Cu) {
        ctx->pc = 0x38312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383128u;
        // 0x38312c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383130u;
        goto label_383130;
    }
    ctx->pc = 0x383128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383128u;
        // 0x38312c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383130u;
label_383130:
    // 0x383130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383134:
    // 0x383134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383138:
    // 0x383138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38313c:
    // 0x38313c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38313cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383140:
    // 0x383140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383144:
    // 0x383144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383148:
    // 0x383148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38314c:
    // 0x38314c: 0xc115d5a  jal         func_457568
label_383150:
    if (ctx->pc == 0x383150u) {
        ctx->pc = 0x383150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38314Cu;
        // 0x383150: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383154u;
        goto label_383154;
    }
    ctx->pc = 0x38314Cu;
    SET_GPR_U32(ctx, 31, 0x383154u);
    ctx->pc = 0x383150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38314Cu;
    // 0x383150: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38314Cu, 0x383154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383154u;
label_383154:
    // 0x383154: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_383158:
    // 0x383158: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38315c:
    if (ctx->pc == 0x38315Cu) {
        ctx->pc = 0x38315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383158u;
        // 0x38315c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383160u;
        goto label_383160;
    }
    ctx->pc = 0x383158u;
    {
        const bool branch_taken_0x383158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383158u;
        // 0x38315c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383158) {
            ctx->pc = 0x383180u;
            goto label_383180;
        }
    }
    ctx->pc = 0x383160u;
label_383160:
    // 0x383160: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383164:
    // 0x383164: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383168:
    // 0x383168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38316c:
    // 0x38316c: 0x24a50220  addiu       $a1, $a1, 0x220
    ctx->pc = 0x38316cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 544));
label_383170:
    // 0x383170: 0xc0e3cea  jal         func_38F3A8
label_383174:
    if (ctx->pc == 0x383174u) {
        ctx->pc = 0x383174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383170u;
        // 0x383174: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383178u;
        goto label_383178;
    }
    ctx->pc = 0x383170u;
    SET_GPR_U32(ctx, 31, 0x383178u);
    ctx->pc = 0x383174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383170u;
    // 0x383174: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383170u, 0x383178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383178u;
label_383178:
    // 0x383178: 0x10000008  b           . + 4 + (0x8 << 2)
label_38317c:
    if (ctx->pc == 0x38317Cu) {
        ctx->pc = 0x38317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383178u;
        // 0x38317c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383180u;
        goto label_383180;
    }
    ctx->pc = 0x383178u;
    {
        const bool branch_taken_0x383178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383178u;
        // 0x38317c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383178) {
            ctx->pc = 0x38319Cu;
            goto label_38319c;
        }
    }
    ctx->pc = 0x383180u;
label_383180:
    // 0x383180: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383184:
    // 0x383184: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383184u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383188:
    // 0x383188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38318c:
    // 0x38318c: 0x24a50230  addiu       $a1, $a1, 0x230
    ctx->pc = 0x38318cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 560));
label_383190:
    // 0x383190: 0xc0e3cea  jal         func_38F3A8
label_383194:
    if (ctx->pc == 0x383194u) {
        ctx->pc = 0x383194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383190u;
        // 0x383194: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383198u;
        goto label_383198;
    }
    ctx->pc = 0x383190u;
    SET_GPR_U32(ctx, 31, 0x383198u);
    ctx->pc = 0x383194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383190u;
    // 0x383194: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383190u, 0x383198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383198u;
label_383198:
    // 0x383198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38319c:
    // 0x38319c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38319cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3831a0:
    // 0x3831a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3831a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3831a4:
    // 0x3831a4: 0x3e00008  jr          $ra
label_3831a8:
    if (ctx->pc == 0x3831A8u) {
        ctx->pc = 0x3831A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831A4u;
        // 0x3831a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3831ACu;
        goto label_3831ac;
    }
    ctx->pc = 0x3831A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3831A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831A4u;
        // 0x3831a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3831A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3831ACu;
label_3831ac:
    // 0x3831ac: 0x0  nop
    ctx->pc = 0x3831acu;
    // NOP
label_3831b0:
    // 0x3831b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3831b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3831b4:
    // 0x3831b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3831b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3831b8:
    // 0x3831b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3831b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3831bc:
    // 0x3831bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3831bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3831c0:
    // 0x3831c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3831c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3831c4:
    // 0x3831c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3831c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3831c8:
    // 0x3831c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3831c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3831cc:
    // 0x3831cc: 0xc115d5a  jal         func_457568
label_3831d0:
    if (ctx->pc == 0x3831D0u) {
        ctx->pc = 0x3831D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831CCu;
        // 0x3831d0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3831D4u;
        goto label_3831d4;
    }
    ctx->pc = 0x3831CCu;
    SET_GPR_U32(ctx, 31, 0x3831D4u);
    ctx->pc = 0x3831D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3831CCu;
    // 0x3831d0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3831CCu, 0x3831D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3831D4u;
label_3831d4:
    // 0x3831d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3831d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3831d8:
    // 0x3831d8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_3831dc:
    if (ctx->pc == 0x3831DCu) {
        ctx->pc = 0x3831DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831D8u;
        // 0x3831dc: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3831E0u;
        goto label_3831e0;
    }
    ctx->pc = 0x3831D8u;
    {
        const bool branch_taken_0x3831d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3831DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831D8u;
        // 0x3831dc: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3831d8) {
            ctx->pc = 0x383200u;
            goto label_383200;
        }
    }
    ctx->pc = 0x3831E0u;
label_3831e0:
    // 0x3831e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3831e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3831e4:
    // 0x3831e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3831e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3831e8:
    // 0x3831e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3831e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3831ec:
    // 0x3831ec: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3831ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
label_3831f0:
    // 0x3831f0: 0xc0e3cea  jal         func_38F3A8
label_3831f4:
    if (ctx->pc == 0x3831F4u) {
        ctx->pc = 0x3831F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831F0u;
        // 0x3831f4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3831F8u;
        goto label_3831f8;
    }
    ctx->pc = 0x3831F0u;
    SET_GPR_U32(ctx, 31, 0x3831F8u);
    ctx->pc = 0x3831F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3831F0u;
    // 0x3831f4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3831F0u, 0x3831F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3831F8u;
label_3831f8:
    // 0x3831f8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3831fc:
    if (ctx->pc == 0x3831FCu) {
        ctx->pc = 0x3831FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831F8u;
        // 0x3831fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383200u;
        goto label_383200;
    }
    ctx->pc = 0x3831F8u;
    {
        const bool branch_taken_0x3831f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3831FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831F8u;
        // 0x3831fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3831f8) {
            ctx->pc = 0x38321Cu;
            goto label_38321c;
        }
    }
    ctx->pc = 0x383200u;
label_383200:
    // 0x383200: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383204:
    // 0x383204: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383208:
    // 0x383208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38320c:
    // 0x38320c: 0x24a50250  addiu       $a1, $a1, 0x250
    ctx->pc = 0x38320cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 592));
label_383210:
    // 0x383210: 0xc0e3cea  jal         func_38F3A8
label_383214:
    if (ctx->pc == 0x383214u) {
        ctx->pc = 0x383214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383210u;
        // 0x383214: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383218u;
        goto label_383218;
    }
    ctx->pc = 0x383210u;
    SET_GPR_U32(ctx, 31, 0x383218u);
    ctx->pc = 0x383214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383210u;
    // 0x383214: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383210u, 0x383218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383218u;
label_383218:
    // 0x383218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38321c:
    // 0x38321c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38321cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383220:
    // 0x383220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383224:
    // 0x383224: 0x3e00008  jr          $ra
label_383228:
    if (ctx->pc == 0x383228u) {
        ctx->pc = 0x383228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383224u;
        // 0x383228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38322Cu;
        goto label_38322c;
    }
    ctx->pc = 0x383224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383224u;
        // 0x383228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38322Cu;
label_38322c:
    // 0x38322c: 0x0  nop
    ctx->pc = 0x38322cu;
    // NOP
label_383230:
    // 0x383230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x383230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_383234:
    // 0x383234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x383234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_383238:
    // 0x383238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x383238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38323c:
    // 0x38323c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38323cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383240:
    // 0x383240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x383240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_383244:
    // 0x383244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383248:
    // 0x383248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38324c:
    // 0x38324c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38324cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_383250:
    // 0x383250: 0xc115d5a  jal         func_457568
label_383254:
    if (ctx->pc == 0x383254u) {
        ctx->pc = 0x383254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383250u;
        // 0x383254: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383258u;
        goto label_383258;
    }
    ctx->pc = 0x383250u;
    SET_GPR_U32(ctx, 31, 0x383258u);
    ctx->pc = 0x383254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383250u;
    // 0x383254: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383250u, 0x383258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383258u;
label_383258:
    // 0x383258: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x383258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38325c:
    // 0x38325c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38325cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_383260:
    // 0x383260: 0xc115d5a  jal         func_457568
label_383264:
    if (ctx->pc == 0x383264u) {
        ctx->pc = 0x383264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383260u;
        // 0x383264: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383268u;
        goto label_383268;
    }
    ctx->pc = 0x383260u;
    SET_GPR_U32(ctx, 31, 0x383268u);
    ctx->pc = 0x383264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383260u;
    // 0x383264: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383260u, 0x383268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383268u;
label_383268:
    // 0x383268: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x383268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_38326c:
    // 0x38326c: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x38326cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_383270:
    // 0x383270: 0x24500708  addiu       $s0, $v0, 0x708
    ctx->pc = 0x383270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_383274:
    // 0x383274: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x383274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_383278:
    // 0x383278: 0x24a50b60  addiu       $a1, $a1, 0xB60
    ctx->pc = 0x383278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2912));
label_38327c:
    // 0x38327c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_383280:
    // 0x383280: 0xc0e3cea  jal         func_38F3A8
label_383284:
    if (ctx->pc == 0x383284u) {
        ctx->pc = 0x383284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383280u;
        // 0x383284: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383288u;
        goto label_383288;
    }
    ctx->pc = 0x383280u;
    SET_GPR_U32(ctx, 31, 0x383288u);
    ctx->pc = 0x383284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383280u;
    // 0x383284: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383280u, 0x383288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383288u;
label_383288:
    // 0x383288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x383288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38328c:
    // 0x38328c: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
label_383290:
    if (ctx->pc == 0x383290u) {
        ctx->pc = 0x383290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38328Cu;
        // 0x383290: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383294u;
        goto label_383294;
    }
    ctx->pc = 0x38328Cu;
    {
        const bool branch_taken_0x38328c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x383290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38328Cu;
        // 0x383290: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38328c) {
            ctx->pc = 0x3832ACu;
            goto label_3832ac;
        }
    }
    ctx->pc = 0x383294u;
label_383294:
    // 0x383294: 0x5642000c  bnel        $s2, $v0, . + 4 + (0xC << 2)
label_383298:
    if (ctx->pc == 0x383298u) {
        ctx->pc = 0x383298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383294u;
        // 0x383298: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38329Cu;
        goto label_38329c;
    }
    ctx->pc = 0x383294u;
    {
        const bool branch_taken_0x383294 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x383294) {
            ctx->pc = 0x383298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383294u;
            // 0x383298: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3832C8u;
            goto label_3832c8;
        }
    }
    ctx->pc = 0x38329Cu;
label_38329c:
    // 0x38329c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38329cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3832a0:
    // 0x3832a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3832a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3832a4:
    // 0x3832a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3832a8:
    if (ctx->pc == 0x3832A8u) {
        ctx->pc = 0x3832A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832A4u;
        // 0x3832a8: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3832ACu;
        goto label_3832ac;
    }
    ctx->pc = 0x3832A4u;
    {
        const bool branch_taken_0x3832a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3832A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832A4u;
        // 0x3832a8: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3832a4) {
            ctx->pc = 0x3832B8u;
            goto label_3832b8;
        }
    }
    ctx->pc = 0x3832ACu;
label_3832ac:
    // 0x3832ac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3832acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3832b0:
    // 0x3832b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3832b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3832b4:
    // 0x3832b4: 0x24a50270  addiu       $a1, $a1, 0x270
    ctx->pc = 0x3832b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
label_3832b8:
    // 0x3832b8: 0xc0e3cea  jal         func_38F3A8
label_3832bc:
    if (ctx->pc == 0x3832BCu) {
        ctx->pc = 0x3832BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832B8u;
        // 0x3832bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3832C0u;
        goto label_3832c0;
    }
    ctx->pc = 0x3832B8u;
    SET_GPR_U32(ctx, 31, 0x3832C0u);
    ctx->pc = 0x3832BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3832B8u;
    // 0x3832bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3832B8u, 0x3832C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3832C0u;
label_3832c0:
    // 0x3832c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3832c4:
    if (ctx->pc == 0x3832C4u) {
        ctx->pc = 0x3832C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832C0u;
        // 0x3832c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3832C8u;
        goto label_3832c8;
    }
    ctx->pc = 0x3832C0u;
    {
        const bool branch_taken_0x3832c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3832C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832C0u;
        // 0x3832c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3832c0) {
            ctx->pc = 0x3832DCu;
            goto label_3832dc;
        }
    }
    ctx->pc = 0x3832C8u;
label_3832c8:
    // 0x3832c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3832c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3832cc:
    // 0x3832cc: 0x24a50280  addiu       $a1, $a1, 0x280
    ctx->pc = 0x3832ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 640));
label_3832d0:
    // 0x3832d0: 0xc0e3cea  jal         func_38F3A8
label_3832d4:
    if (ctx->pc == 0x3832D4u) {
        ctx->pc = 0x3832D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832D0u;
        // 0x3832d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3832D8u;
        goto label_3832d8;
    }
    ctx->pc = 0x3832D0u;
    SET_GPR_U32(ctx, 31, 0x3832D8u);
    ctx->pc = 0x3832D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3832D0u;
    // 0x3832d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3832D0u, 0x3832D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3832D8u;
label_3832d8:
    // 0x3832d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3832d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3832dc:
    // 0x3832dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3832dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3832e0:
    // 0x3832e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3832e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3832e4:
    // 0x3832e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3832e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3832e8:
    // 0x3832e8: 0x3e00008  jr          $ra
label_3832ec:
    if (ctx->pc == 0x3832ECu) {
        ctx->pc = 0x3832ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832E8u;
        // 0x3832ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3832F0u;
        goto label_fallthrough_0x3832e8;
    }
    ctx->pc = 0x3832E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3832ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3832E8u;
        // 0x3832ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3832E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3832e8:
    ctx->pc = 0x3832F0u;
}
