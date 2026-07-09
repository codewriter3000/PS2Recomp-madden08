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

// Function: sub_002F0F00
// Address: 0x2f0f00 - 0x2f1228
void sub_002F0F00_0x2f0f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F0F00_0x2f0f00");
#endif

    switch (ctx->pc) {
        case 0x2f0f00u: goto label_2f0f00;
        case 0x2f0f04u: goto label_2f0f04;
        case 0x2f0f08u: goto label_2f0f08;
        case 0x2f0f0cu: goto label_2f0f0c;
        case 0x2f0f10u: goto label_2f0f10;
        case 0x2f0f14u: goto label_2f0f14;
        case 0x2f0f18u: goto label_2f0f18;
        case 0x2f0f1cu: goto label_2f0f1c;
        case 0x2f0f20u: goto label_2f0f20;
        case 0x2f0f24u: goto label_2f0f24;
        case 0x2f0f28u: goto label_2f0f28;
        case 0x2f0f2cu: goto label_2f0f2c;
        case 0x2f0f30u: goto label_2f0f30;
        case 0x2f0f34u: goto label_2f0f34;
        case 0x2f0f38u: goto label_2f0f38;
        case 0x2f0f3cu: goto label_2f0f3c;
        case 0x2f0f40u: goto label_2f0f40;
        case 0x2f0f44u: goto label_2f0f44;
        case 0x2f0f48u: goto label_2f0f48;
        case 0x2f0f4cu: goto label_2f0f4c;
        case 0x2f0f50u: goto label_2f0f50;
        case 0x2f0f54u: goto label_2f0f54;
        case 0x2f0f58u: goto label_2f0f58;
        case 0x2f0f5cu: goto label_2f0f5c;
        case 0x2f0f60u: goto label_2f0f60;
        case 0x2f0f64u: goto label_2f0f64;
        case 0x2f0f68u: goto label_2f0f68;
        case 0x2f0f6cu: goto label_2f0f6c;
        case 0x2f0f70u: goto label_2f0f70;
        case 0x2f0f74u: goto label_2f0f74;
        case 0x2f0f78u: goto label_2f0f78;
        case 0x2f0f7cu: goto label_2f0f7c;
        case 0x2f0f80u: goto label_2f0f80;
        case 0x2f0f84u: goto label_2f0f84;
        case 0x2f0f88u: goto label_2f0f88;
        case 0x2f0f8cu: goto label_2f0f8c;
        case 0x2f0f90u: goto label_2f0f90;
        case 0x2f0f94u: goto label_2f0f94;
        case 0x2f0f98u: goto label_2f0f98;
        case 0x2f0f9cu: goto label_2f0f9c;
        case 0x2f0fa0u: goto label_2f0fa0;
        case 0x2f0fa4u: goto label_2f0fa4;
        case 0x2f0fa8u: goto label_2f0fa8;
        case 0x2f0facu: goto label_2f0fac;
        case 0x2f0fb0u: goto label_2f0fb0;
        case 0x2f0fb4u: goto label_2f0fb4;
        case 0x2f0fb8u: goto label_2f0fb8;
        case 0x2f0fbcu: goto label_2f0fbc;
        case 0x2f0fc0u: goto label_2f0fc0;
        case 0x2f0fc4u: goto label_2f0fc4;
        case 0x2f0fc8u: goto label_2f0fc8;
        case 0x2f0fccu: goto label_2f0fcc;
        case 0x2f0fd0u: goto label_2f0fd0;
        case 0x2f0fd4u: goto label_2f0fd4;
        case 0x2f0fd8u: goto label_2f0fd8;
        case 0x2f0fdcu: goto label_2f0fdc;
        case 0x2f0fe0u: goto label_2f0fe0;
        case 0x2f0fe4u: goto label_2f0fe4;
        case 0x2f0fe8u: goto label_2f0fe8;
        case 0x2f0fecu: goto label_2f0fec;
        case 0x2f0ff0u: goto label_2f0ff0;
        case 0x2f0ff4u: goto label_2f0ff4;
        case 0x2f0ff8u: goto label_2f0ff8;
        case 0x2f0ffcu: goto label_2f0ffc;
        case 0x2f1000u: goto label_2f1000;
        case 0x2f1004u: goto label_2f1004;
        case 0x2f1008u: goto label_2f1008;
        case 0x2f100cu: goto label_2f100c;
        case 0x2f1010u: goto label_2f1010;
        case 0x2f1014u: goto label_2f1014;
        case 0x2f1018u: goto label_2f1018;
        case 0x2f101cu: goto label_2f101c;
        case 0x2f1020u: goto label_2f1020;
        case 0x2f1024u: goto label_2f1024;
        case 0x2f1028u: goto label_2f1028;
        case 0x2f102cu: goto label_2f102c;
        case 0x2f1030u: goto label_2f1030;
        case 0x2f1034u: goto label_2f1034;
        case 0x2f1038u: goto label_2f1038;
        case 0x2f103cu: goto label_2f103c;
        case 0x2f1040u: goto label_2f1040;
        case 0x2f1044u: goto label_2f1044;
        case 0x2f1048u: goto label_2f1048;
        case 0x2f104cu: goto label_2f104c;
        case 0x2f1050u: goto label_2f1050;
        case 0x2f1054u: goto label_2f1054;
        case 0x2f1058u: goto label_2f1058;
        case 0x2f105cu: goto label_2f105c;
        case 0x2f1060u: goto label_2f1060;
        case 0x2f1064u: goto label_2f1064;
        case 0x2f1068u: goto label_2f1068;
        case 0x2f106cu: goto label_2f106c;
        case 0x2f1070u: goto label_2f1070;
        case 0x2f1074u: goto label_2f1074;
        case 0x2f1078u: goto label_2f1078;
        case 0x2f107cu: goto label_2f107c;
        case 0x2f1080u: goto label_2f1080;
        case 0x2f1084u: goto label_2f1084;
        case 0x2f1088u: goto label_2f1088;
        case 0x2f108cu: goto label_2f108c;
        case 0x2f1090u: goto label_2f1090;
        case 0x2f1094u: goto label_2f1094;
        case 0x2f1098u: goto label_2f1098;
        case 0x2f109cu: goto label_2f109c;
        case 0x2f10a0u: goto label_2f10a0;
        case 0x2f10a4u: goto label_2f10a4;
        case 0x2f10a8u: goto label_2f10a8;
        case 0x2f10acu: goto label_2f10ac;
        case 0x2f10b0u: goto label_2f10b0;
        case 0x2f10b4u: goto label_2f10b4;
        case 0x2f10b8u: goto label_2f10b8;
        case 0x2f10bcu: goto label_2f10bc;
        case 0x2f10c0u: goto label_2f10c0;
        case 0x2f10c4u: goto label_2f10c4;
        case 0x2f10c8u: goto label_2f10c8;
        case 0x2f10ccu: goto label_2f10cc;
        case 0x2f10d0u: goto label_2f10d0;
        case 0x2f10d4u: goto label_2f10d4;
        case 0x2f10d8u: goto label_2f10d8;
        case 0x2f10dcu: goto label_2f10dc;
        case 0x2f10e0u: goto label_2f10e0;
        case 0x2f10e4u: goto label_2f10e4;
        case 0x2f10e8u: goto label_2f10e8;
        case 0x2f10ecu: goto label_2f10ec;
        case 0x2f10f0u: goto label_2f10f0;
        case 0x2f10f4u: goto label_2f10f4;
        case 0x2f10f8u: goto label_2f10f8;
        case 0x2f10fcu: goto label_2f10fc;
        case 0x2f1100u: goto label_2f1100;
        case 0x2f1104u: goto label_2f1104;
        case 0x2f1108u: goto label_2f1108;
        case 0x2f110cu: goto label_2f110c;
        case 0x2f1110u: goto label_2f1110;
        case 0x2f1114u: goto label_2f1114;
        case 0x2f1118u: goto label_2f1118;
        case 0x2f111cu: goto label_2f111c;
        case 0x2f1120u: goto label_2f1120;
        case 0x2f1124u: goto label_2f1124;
        case 0x2f1128u: goto label_2f1128;
        case 0x2f112cu: goto label_2f112c;
        case 0x2f1130u: goto label_2f1130;
        case 0x2f1134u: goto label_2f1134;
        case 0x2f1138u: goto label_2f1138;
        case 0x2f113cu: goto label_2f113c;
        case 0x2f1140u: goto label_2f1140;
        case 0x2f1144u: goto label_2f1144;
        case 0x2f1148u: goto label_2f1148;
        case 0x2f114cu: goto label_2f114c;
        case 0x2f1150u: goto label_2f1150;
        case 0x2f1154u: goto label_2f1154;
        case 0x2f1158u: goto label_2f1158;
        case 0x2f115cu: goto label_2f115c;
        case 0x2f1160u: goto label_2f1160;
        case 0x2f1164u: goto label_2f1164;
        case 0x2f1168u: goto label_2f1168;
        case 0x2f116cu: goto label_2f116c;
        case 0x2f1170u: goto label_2f1170;
        case 0x2f1174u: goto label_2f1174;
        case 0x2f1178u: goto label_2f1178;
        case 0x2f117cu: goto label_2f117c;
        case 0x2f1180u: goto label_2f1180;
        case 0x2f1184u: goto label_2f1184;
        case 0x2f1188u: goto label_2f1188;
        case 0x2f118cu: goto label_2f118c;
        case 0x2f1190u: goto label_2f1190;
        case 0x2f1194u: goto label_2f1194;
        case 0x2f1198u: goto label_2f1198;
        case 0x2f119cu: goto label_2f119c;
        case 0x2f11a0u: goto label_2f11a0;
        case 0x2f11a4u: goto label_2f11a4;
        case 0x2f11a8u: goto label_2f11a8;
        case 0x2f11acu: goto label_2f11ac;
        case 0x2f11b0u: goto label_2f11b0;
        case 0x2f11b4u: goto label_2f11b4;
        case 0x2f11b8u: goto label_2f11b8;
        case 0x2f11bcu: goto label_2f11bc;
        case 0x2f11c0u: goto label_2f11c0;
        case 0x2f11c4u: goto label_2f11c4;
        case 0x2f11c8u: goto label_2f11c8;
        case 0x2f11ccu: goto label_2f11cc;
        case 0x2f11d0u: goto label_2f11d0;
        case 0x2f11d4u: goto label_2f11d4;
        case 0x2f11d8u: goto label_2f11d8;
        case 0x2f11dcu: goto label_2f11dc;
        case 0x2f11e0u: goto label_2f11e0;
        case 0x2f11e4u: goto label_2f11e4;
        case 0x2f11e8u: goto label_2f11e8;
        case 0x2f11ecu: goto label_2f11ec;
        case 0x2f11f0u: goto label_2f11f0;
        case 0x2f11f4u: goto label_2f11f4;
        case 0x2f11f8u: goto label_2f11f8;
        case 0x2f11fcu: goto label_2f11fc;
        case 0x2f1200u: goto label_2f1200;
        case 0x2f1204u: goto label_2f1204;
        case 0x2f1208u: goto label_2f1208;
        case 0x2f120cu: goto label_2f120c;
        case 0x2f1210u: goto label_2f1210;
        case 0x2f1214u: goto label_2f1214;
        case 0x2f1218u: goto label_2f1218;
        case 0x2f121cu: goto label_2f121c;
        case 0x2f1220u: goto label_2f1220;
        case 0x2f1224u: goto label_2f1224;
        default: break;
    }

    ctx->pc = 0x2f0f00u;

label_2f0f00:
    // 0x2f0f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f0f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f0f04:
    // 0x2f0f04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f0f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f0f08:
    // 0x2f0f08: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0f08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f0f0c:
    // 0x2f0f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f0f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f0f10:
    // 0x2f0f10: 0x8e051a80  lw          $a1, 0x1A80($s0)
    ctx->pc = 0x2f0f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6784)));
label_2f0f14:
    // 0x2f0f14: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f0f18:
    if (ctx->pc == 0x2F0F18u) {
        ctx->pc = 0x2F0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F14u;
        // 0x2f0f18: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F1Cu;
        goto label_2f0f1c;
    }
    ctx->pc = 0x2F0F14u;
    {
        const bool branch_taken_0x2f0f14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0f14) {
            ctx->pc = 0x2F0F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0F14u;
            // 0x2f0f18: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0F38u;
            goto label_2f0f38;
        }
    }
    ctx->pc = 0x2F0F1Cu;
label_2f0f1c:
    // 0x2f0f1c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0f20:
    // 0x2f0f20: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0f20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0f24:
    // 0x2f0f24: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0f28:
    // 0x2f0f28: 0x60f809  jalr        $v1
label_2f0f2c:
    if (ctx->pc == 0x2F0F2Cu) {
        ctx->pc = 0x2F0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F28u;
        // 0x2f0f2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F30u;
        goto label_2f0f30;
    }
    ctx->pc = 0x2F0F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0F30u);
        ctx->pc = 0x2F0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F28u;
        // 0x2f0f2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0F28u, 0x2F0F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0F30u;
label_2f0f30:
    // 0x2f0f30: 0xae001a80  sw          $zero, 0x1A80($s0)
    ctx->pc = 0x2f0f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6784), GPR_U32(ctx, 0));
label_2f0f34:
    // 0x2f0f34: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0f34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f0f38:
    // 0x2f0f38: 0x8e051a84  lw          $a1, 0x1A84($s0)
    ctx->pc = 0x2f0f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6788)));
label_2f0f3c:
    // 0x2f0f3c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f0f40:
    if (ctx->pc == 0x2F0F40u) {
        ctx->pc = 0x2F0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F3Cu;
        // 0x2f0f40: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F44u;
        goto label_2f0f44;
    }
    ctx->pc = 0x2F0F3Cu;
    {
        const bool branch_taken_0x2f0f3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0f3c) {
            ctx->pc = 0x2F0F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0F3Cu;
            // 0x2f0f40: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0F60u;
            goto label_2f0f60;
        }
    }
    ctx->pc = 0x2F0F44u;
label_2f0f44:
    // 0x2f0f44: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0f48:
    // 0x2f0f48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0f4c:
    // 0x2f0f4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0f50:
    // 0x2f0f50: 0x60f809  jalr        $v1
label_2f0f54:
    if (ctx->pc == 0x2F0F54u) {
        ctx->pc = 0x2F0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F50u;
        // 0x2f0f54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F58u;
        goto label_2f0f58;
    }
    ctx->pc = 0x2F0F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0F58u);
        ctx->pc = 0x2F0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F50u;
        // 0x2f0f54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0F50u, 0x2F0F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0F58u;
label_2f0f58:
    // 0x2f0f58: 0xae001a84  sw          $zero, 0x1A84($s0)
    ctx->pc = 0x2f0f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6788), GPR_U32(ctx, 0));
label_2f0f5c:
    // 0x2f0f5c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f0f60:
    // 0x2f0f60: 0x8e051a88  lw          $a1, 0x1A88($s0)
    ctx->pc = 0x2f0f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6792)));
label_2f0f64:
    // 0x2f0f64: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f0f68:
    if (ctx->pc == 0x2F0F68u) {
        ctx->pc = 0x2F0F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F64u;
        // 0x2f0f68: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F6Cu;
        goto label_2f0f6c;
    }
    ctx->pc = 0x2F0F64u;
    {
        const bool branch_taken_0x2f0f64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0f64) {
            ctx->pc = 0x2F0F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0F64u;
            // 0x2f0f68: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0F88u;
            goto label_2f0f88;
        }
    }
    ctx->pc = 0x2F0F6Cu;
label_2f0f6c:
    // 0x2f0f6c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0f70:
    // 0x2f0f70: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0f70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0f74:
    // 0x2f0f74: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0f78:
    // 0x2f0f78: 0x60f809  jalr        $v1
label_2f0f7c:
    if (ctx->pc == 0x2F0F7Cu) {
        ctx->pc = 0x2F0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F78u;
        // 0x2f0f7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F80u;
        goto label_2f0f80;
    }
    ctx->pc = 0x2F0F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0F80u);
        ctx->pc = 0x2F0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F78u;
        // 0x2f0f7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0F78u, 0x2F0F80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0F80u;
label_2f0f80:
    // 0x2f0f80: 0xae001a88  sw          $zero, 0x1A88($s0)
    ctx->pc = 0x2f0f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6792), GPR_U32(ctx, 0));
label_2f0f84:
    // 0x2f0f84: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0f84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f0f88:
    // 0x2f0f88: 0x8e051a8c  lw          $a1, 0x1A8C($s0)
    ctx->pc = 0x2f0f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6796)));
label_2f0f8c:
    // 0x2f0f8c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f0f90:
    if (ctx->pc == 0x2F0F90u) {
        ctx->pc = 0x2F0F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0F8Cu;
        // 0x2f0f90: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0F94u;
        goto label_2f0f94;
    }
    ctx->pc = 0x2F0F8Cu;
    {
        const bool branch_taken_0x2f0f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0f8c) {
            ctx->pc = 0x2F0F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0F8Cu;
            // 0x2f0f90: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0FB0u;
            goto label_2f0fb0;
        }
    }
    ctx->pc = 0x2F0F94u;
label_2f0f94:
    // 0x2f0f94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0f98:
    // 0x2f0f98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0f9c:
    // 0x2f0f9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0fa0:
    // 0x2f0fa0: 0x60f809  jalr        $v1
label_2f0fa4:
    if (ctx->pc == 0x2F0FA4u) {
        ctx->pc = 0x2F0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FA0u;
        // 0x2f0fa4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0FA8u;
        goto label_2f0fa8;
    }
    ctx->pc = 0x2F0FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0FA8u);
        ctx->pc = 0x2F0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FA0u;
        // 0x2f0fa4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0FA0u, 0x2F0FA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0FA8u;
label_2f0fa8:
    // 0x2f0fa8: 0xae001a8c  sw          $zero, 0x1A8C($s0)
    ctx->pc = 0x2f0fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6796), GPR_U32(ctx, 0));
label_2f0fac:
    // 0x2f0fac: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0facu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f0fb0:
    // 0x2f0fb0: 0x8e051a90  lw          $a1, 0x1A90($s0)
    ctx->pc = 0x2f0fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6800)));
label_2f0fb4:
    // 0x2f0fb4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f0fb8:
    if (ctx->pc == 0x2F0FB8u) {
        ctx->pc = 0x2F0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FB4u;
        // 0x2f0fb8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0FBCu;
        goto label_2f0fbc;
    }
    ctx->pc = 0x2F0FB4u;
    {
        const bool branch_taken_0x2f0fb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0fb4) {
            ctx->pc = 0x2F0FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0FB4u;
            // 0x2f0fb8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0FD8u;
            goto label_2f0fd8;
        }
    }
    ctx->pc = 0x2F0FBCu;
label_2f0fbc:
    // 0x2f0fbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0fc0:
    // 0x2f0fc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0fc4:
    // 0x2f0fc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0fc8:
    // 0x2f0fc8: 0x60f809  jalr        $v1
label_2f0fcc:
    if (ctx->pc == 0x2F0FCCu) {
        ctx->pc = 0x2F0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FC8u;
        // 0x2f0fcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0FD0u;
        goto label_2f0fd0;
    }
    ctx->pc = 0x2F0FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0FD0u);
        ctx->pc = 0x2F0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FC8u;
        // 0x2f0fcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0FC8u, 0x2F0FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0FD0u;
label_2f0fd0:
    // 0x2f0fd0: 0xae001a90  sw          $zero, 0x1A90($s0)
    ctx->pc = 0x2f0fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6800), GPR_U32(ctx, 0));
label_2f0fd4:
    // 0x2f0fd4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f0fd8:
    // 0x2f0fd8: 0x8e051a94  lw          $a1, 0x1A94($s0)
    ctx->pc = 0x2f0fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6804)));
label_2f0fdc:
    // 0x2f0fdc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f0fe0:
    if (ctx->pc == 0x2F0FE0u) {
        ctx->pc = 0x2F0FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FDCu;
        // 0x2f0fe0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0FE4u;
        goto label_2f0fe4;
    }
    ctx->pc = 0x2F0FDCu;
    {
        const bool branch_taken_0x2f0fdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0fdc) {
            ctx->pc = 0x2F0FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0FDCu;
            // 0x2f0fe0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1000u;
            goto label_2f1000;
        }
    }
    ctx->pc = 0x2F0FE4u;
label_2f0fe4:
    // 0x2f0fe4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0fe8:
    // 0x2f0fe8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f0fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f0fec:
    // 0x2f0fec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f0fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0ff0:
    // 0x2f0ff0: 0x60f809  jalr        $v1
label_2f0ff4:
    if (ctx->pc == 0x2F0FF4u) {
        ctx->pc = 0x2F0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FF0u;
        // 0x2f0ff4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0FF8u;
        goto label_2f0ff8;
    }
    ctx->pc = 0x2F0FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0FF8u);
        ctx->pc = 0x2F0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0FF0u;
        // 0x2f0ff4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0FF0u, 0x2F0FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0FF8u;
label_2f0ff8:
    // 0x2f0ff8: 0xae001a94  sw          $zero, 0x1A94($s0)
    ctx->pc = 0x2f0ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6804), GPR_U32(ctx, 0));
label_2f0ffc:
    // 0x2f0ffc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f0ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f1000:
    // 0x2f1000: 0x8e051aa8  lw          $a1, 0x1AA8($s0)
    ctx->pc = 0x2f1000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6824)));
label_2f1004:
    // 0x2f1004: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f1008:
    if (ctx->pc == 0x2F1008u) {
        ctx->pc = 0x2F1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1004u;
        // 0x2f1008: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F100Cu;
        goto label_2f100c;
    }
    ctx->pc = 0x2F1004u;
    {
        const bool branch_taken_0x2f1004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1004) {
            ctx->pc = 0x2F1008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1004u;
            // 0x2f1008: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1028u;
            goto label_2f1028;
        }
    }
    ctx->pc = 0x2F100Cu;
label_2f100c:
    // 0x2f100c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f100cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f1010:
    // 0x2f1010: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f1010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f1014:
    // 0x2f1014: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f1014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f1018:
    // 0x2f1018: 0x60f809  jalr        $v1
label_2f101c:
    if (ctx->pc == 0x2F101Cu) {
        ctx->pc = 0x2F101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1018u;
        // 0x2f101c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1020u;
        goto label_2f1020;
    }
    ctx->pc = 0x2F1018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F1020u);
        ctx->pc = 0x2F101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1018u;
        // 0x2f101c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1018u, 0x2F1020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1020u;
label_2f1020:
    // 0x2f1020: 0xae001aa8  sw          $zero, 0x1AA8($s0)
    ctx->pc = 0x2f1020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6824), GPR_U32(ctx, 0));
label_2f1024:
    // 0x2f1024: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f1024u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f1028:
    // 0x2f1028: 0x8e051aa0  lw          $a1, 0x1AA0($s0)
    ctx->pc = 0x2f1028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6816)));
label_2f102c:
    // 0x2f102c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f1030:
    if (ctx->pc == 0x2F1030u) {
        ctx->pc = 0x2F1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F102Cu;
        // 0x2f1030: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1034u;
        goto label_2f1034;
    }
    ctx->pc = 0x2F102Cu;
    {
        const bool branch_taken_0x2f102c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f102c) {
            ctx->pc = 0x2F1030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F102Cu;
            // 0x2f1030: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1050u;
            goto label_2f1050;
        }
    }
    ctx->pc = 0x2F1034u;
label_2f1034:
    // 0x2f1034: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f1034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f1038:
    // 0x2f1038: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f1038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f103c:
    // 0x2f103c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f103cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f1040:
    // 0x2f1040: 0x60f809  jalr        $v1
label_2f1044:
    if (ctx->pc == 0x2F1044u) {
        ctx->pc = 0x2F1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1040u;
        // 0x2f1044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1048u;
        goto label_2f1048;
    }
    ctx->pc = 0x2F1040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F1048u);
        ctx->pc = 0x2F1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1040u;
        // 0x2f1044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1040u, 0x2F1048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1048u;
label_2f1048:
    // 0x2f1048: 0xae001aa0  sw          $zero, 0x1AA0($s0)
    ctx->pc = 0x2f1048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6816), GPR_U32(ctx, 0));
label_2f104c:
    // 0x2f104c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f104cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f1050:
    // 0x2f1050: 0x8e051aac  lw          $a1, 0x1AAC($s0)
    ctx->pc = 0x2f1050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6828)));
label_2f1054:
    // 0x2f1054: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f1058:
    if (ctx->pc == 0x2F1058u) {
        ctx->pc = 0x2F1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1054u;
        // 0x2f1058: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F105Cu;
        goto label_2f105c;
    }
    ctx->pc = 0x2F1054u;
    {
        const bool branch_taken_0x2f1054 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1054) {
            ctx->pc = 0x2F1058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1054u;
            // 0x2f1058: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1078u;
            goto label_2f1078;
        }
    }
    ctx->pc = 0x2F105Cu;
label_2f105c:
    // 0x2f105c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f1060:
    // 0x2f1060: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f1060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f1064:
    // 0x2f1064: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f1064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f1068:
    // 0x2f1068: 0x60f809  jalr        $v1
label_2f106c:
    if (ctx->pc == 0x2F106Cu) {
        ctx->pc = 0x2F106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1068u;
        // 0x2f106c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1070u;
        goto label_2f1070;
    }
    ctx->pc = 0x2F1068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F1070u);
        ctx->pc = 0x2F106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1068u;
        // 0x2f106c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1068u, 0x2F1070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1070u;
label_2f1070:
    // 0x2f1070: 0xae001aac  sw          $zero, 0x1AAC($s0)
    ctx->pc = 0x2f1070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6828), GPR_U32(ctx, 0));
label_2f1074:
    // 0x2f1074: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f1074u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f1078:
    // 0x2f1078: 0x8e051ab0  lw          $a1, 0x1AB0($s0)
    ctx->pc = 0x2f1078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6832)));
label_2f107c:
    // 0x2f107c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f1080:
    if (ctx->pc == 0x2F1080u) {
        ctx->pc = 0x2F1080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F107Cu;
        // 0x2f1080: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1084u;
        goto label_2f1084;
    }
    ctx->pc = 0x2F107Cu;
    {
        const bool branch_taken_0x2f107c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f107c) {
            ctx->pc = 0x2F1080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F107Cu;
            // 0x2f1080: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F10A0u;
            goto label_2f10a0;
        }
    }
    ctx->pc = 0x2F1084u;
label_2f1084:
    // 0x2f1084: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f1084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f1088:
    // 0x2f1088: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f1088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f108c:
    // 0x2f108c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f108cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f1090:
    // 0x2f1090: 0x60f809  jalr        $v1
label_2f1094:
    if (ctx->pc == 0x2F1094u) {
        ctx->pc = 0x2F1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1090u;
        // 0x2f1094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1098u;
        goto label_2f1098;
    }
    ctx->pc = 0x2F1090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F1098u);
        ctx->pc = 0x2F1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1090u;
        // 0x2f1094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1090u, 0x2F1098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1098u;
label_2f1098:
    // 0x2f1098: 0xae001ab0  sw          $zero, 0x1AB0($s0)
    ctx->pc = 0x2f1098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6832), GPR_U32(ctx, 0));
label_2f109c:
    // 0x2f109c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f109cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f10a0:
    // 0x2f10a0: 0x8e051aa4  lw          $a1, 0x1AA4($s0)
    ctx->pc = 0x2f10a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6820)));
label_2f10a4:
    // 0x2f10a4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f10a8:
    if (ctx->pc == 0x2F10A8u) {
        ctx->pc = 0x2F10A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10A4u;
        // 0x2f10a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F10ACu;
        goto label_2f10ac;
    }
    ctx->pc = 0x2F10A4u;
    {
        const bool branch_taken_0x2f10a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f10a4) {
            ctx->pc = 0x2F10A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F10A4u;
            // 0x2f10a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F10C8u;
            goto label_2f10c8;
        }
    }
    ctx->pc = 0x2F10ACu;
label_2f10ac:
    // 0x2f10ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f10acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f10b0:
    // 0x2f10b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f10b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f10b4:
    // 0x2f10b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f10b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f10b8:
    // 0x2f10b8: 0x60f809  jalr        $v1
label_2f10bc:
    if (ctx->pc == 0x2F10BCu) {
        ctx->pc = 0x2F10BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10B8u;
        // 0x2f10bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F10C0u;
        goto label_2f10c0;
    }
    ctx->pc = 0x2F10B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F10C0u);
        ctx->pc = 0x2F10BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10B8u;
        // 0x2f10bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F10B8u, 0x2F10C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F10C0u;
label_2f10c0:
    // 0x2f10c0: 0xae001aa4  sw          $zero, 0x1AA4($s0)
    ctx->pc = 0x2f10c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6820), GPR_U32(ctx, 0));
label_2f10c4:
    // 0x2f10c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f10c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f10c8:
    // 0x2f10c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f10c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f10cc:
    // 0x2f10cc: 0x3e00008  jr          $ra
label_2f10d0:
    if (ctx->pc == 0x2F10D0u) {
        ctx->pc = 0x2F10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10CCu;
        // 0x2f10d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F10D4u;
        goto label_2f10d4;
    }
    ctx->pc = 0x2F10CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10CCu;
        // 0x2f10d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F10CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F10D4u;
label_2f10d4:
    // 0x2f10d4: 0x0  nop
    ctx->pc = 0x2f10d4u;
    // NOP
label_2f10d8:
    // 0x2f10d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f10d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f10dc:
    // 0x2f10dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f10dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f10e0:
    // 0x2f10e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f10e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f10e4:
    // 0x2f10e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f10e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f10e8:
    // 0x2f10e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f10e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f10ec:
    // 0x2f10ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f10ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f10f0:
    // 0x2f10f0: 0xc0c6980  jal         func_31A600
label_2f10f4:
    if (ctx->pc == 0x2F10F4u) {
        ctx->pc = 0x2F10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10F0u;
        // 0x2f10f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F10F8u;
        goto label_2f10f8;
    }
    ctx->pc = 0x2F10F0u;
    SET_GPR_U32(ctx, 31, 0x2F10F8u);
    ctx->pc = 0x2F10F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F10F0u;
    // 0x2f10f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A600u, 0x2F10F0u, 0x2F10F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F10F8u;
label_2f10f8:
    // 0x2f10f8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2f10f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f10fc:
    // 0x2f10fc: 0x58400015  blezl       $v0, . + 4 + (0x15 << 2)
label_2f1100:
    if (ctx->pc == 0x2F1100u) {
        ctx->pc = 0x2F1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F10FCu;
        // 0x2f1100: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1104u;
        goto label_2f1104;
    }
    ctx->pc = 0x2F10FCu;
    {
        const bool branch_taken_0x2f10fc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2f10fc) {
            ctx->pc = 0x2F1100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F10FCu;
            // 0x2f1100: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1154u;
            goto label_2f1154;
        }
    }
    ctx->pc = 0x2F1104u;
label_2f1104:
    // 0x2f1104: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2f1104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f1108:
    // 0x2f1108: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x2f1108u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2f110c:
    // 0x2f110c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f1110:
    // 0x2f1110: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f1110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f1114:
    // 0x2f1114: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_2f1118:
    if (ctx->pc == 0x2F1118u) {
        ctx->pc = 0x2F1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1114u;
        // 0x2f1118: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F111Cu;
        goto label_2f111c;
    }
    ctx->pc = 0x2F1114u;
    {
        const bool branch_taken_0x2f1114 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1114) {
            ctx->pc = 0x2F1118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1114u;
            // 0x2f1118: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1140u;
            goto label_2f1140;
        }
    }
    ctx->pc = 0x2F111Cu;
label_2f111c:
    // 0x2f111c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f111cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f1120:
    // 0x2f1120: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f1120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f1124:
    // 0x2f1124: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f1124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f1128:
    // 0x2f1128: 0x60f809  jalr        $v1
label_2f112c:
    if (ctx->pc == 0x2F112Cu) {
        ctx->pc = 0x2F112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1128u;
        // 0x2f112c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1130u;
        goto label_2f1130;
    }
    ctx->pc = 0x2F1128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F1130u);
        ctx->pc = 0x2F112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1128u;
        // 0x2f112c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1128u, 0x2F1130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1130u;
label_2f1130:
    // 0x2f1130: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2f1130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f1134:
    // 0x2f1134: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f1134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f1138:
    // 0x2f1138: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f1138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f113c:
    // 0x2f113c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2f113cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f1140:
    // 0x2f1140: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2f1140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2f1144:
    // 0x2f1144: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2f1144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f1148:
    // 0x2f1148: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_2f114c:
    if (ctx->pc == 0x2F114Cu) {
        ctx->pc = 0x2F114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1148u;
        // 0x2f114c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1150u;
        goto label_2f1150;
    }
    ctx->pc = 0x2F1148u;
    {
        const bool branch_taken_0x2f1148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1148) {
            ctx->pc = 0x2F114Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1148u;
            // 0x2f114c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f1108;
        }
    }
    ctx->pc = 0x2F1150u;
label_2f1150:
    // 0x2f1150: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2f1150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2f1154:
    // 0x2f1154: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f1154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f1158:
    // 0x2f1158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f1158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f115c:
    // 0x2f115c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f115cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f1160:
    // 0x2f1160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f1160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1164:
    // 0x2f1164: 0x3e00008  jr          $ra
label_2f1168:
    if (ctx->pc == 0x2F1168u) {
        ctx->pc = 0x2F1168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1164u;
        // 0x2f1168: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F116Cu;
        goto label_2f116c;
    }
    ctx->pc = 0x2F1164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1164u;
        // 0x2f1168: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F116Cu;
label_2f116c:
    // 0x2f116c: 0x0  nop
    ctx->pc = 0x2f116cu;
    // NOP
label_2f1170:
    // 0x2f1170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f1170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f1174:
    // 0x2f1174: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f1174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f1178:
    // 0x2f1178: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f117c:
    // 0x2f117c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f117cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f1180:
    // 0x2f1180: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f1180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f1184:
    // 0x2f1184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f1188:
    // 0x2f1188: 0xc0c6978  jal         func_31A5E0
label_2f118c:
    if (ctx->pc == 0x2F118Cu) {
        ctx->pc = 0x2F118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1188u;
        // 0x2f118c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1190u;
        goto label_2f1190;
    }
    ctx->pc = 0x2F1188u;
    SET_GPR_U32(ctx, 31, 0x2F1190u);
    ctx->pc = 0x2F118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1188u;
    // 0x2f118c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5E0u, 0x2F1188u, 0x2F1190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1190u;
label_2f1190:
    // 0x2f1190: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1194:
    // 0x2f1194: 0x5840001f  blezl       $v0, . + 4 + (0x1F << 2)
label_2f1198:
    if (ctx->pc == 0x2F1198u) {
        ctx->pc = 0x2F1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1194u;
        // 0x2f1198: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F119Cu;
        goto label_2f119c;
    }
    ctx->pc = 0x2F1194u;
    {
        const bool branch_taken_0x2f1194 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2f1194) {
            ctx->pc = 0x2F1198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1194u;
            // 0x2f1198: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1214u;
            goto label_2f1214;
        }
    }
    ctx->pc = 0x2F119Cu;
label_2f119c:
    // 0x2f119c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x2f119cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_2f11a0:
    // 0x2f11a0: 0x3652bfff  ori         $s2, $s2, 0xBFFF
    ctx->pc = 0x2f11a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)49151);
label_2f11a4:
    // 0x2f11a4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2f11a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f11a8:
    // 0x2f11a8: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x2f11a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f11ac:
    // 0x2f11ac: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2f11acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2f11b0:
    // 0x2f11b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f11b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f11b4:
    // 0x2f11b4: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
label_2f11b8:
    if (ctx->pc == 0x2F11B8u) {
        ctx->pc = 0x2F11B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11B4u;
        // 0x2f11b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F11BCu;
        goto label_2f11bc;
    }
    ctx->pc = 0x2F11B4u;
    {
        const bool branch_taken_0x2f11b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f11b4) {
            ctx->pc = 0x2F11B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F11B4u;
            // 0x2f11b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1200u;
            goto label_2f1200;
        }
    }
    ctx->pc = 0x2F11BCu;
label_2f11bc:
    // 0x2f11bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f11bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f11c0:
    // 0x2f11c0: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f11c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f11c4:
    // 0x2f11c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f11c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f11c8:
    // 0x2f11c8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2f11cc:
    if (ctx->pc == 0x2F11CCu) {
        ctx->pc = 0x2F11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11C8u;
        // 0x2f11cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F11D0u;
        goto label_2f11d0;
    }
    ctx->pc = 0x2F11C8u;
    {
        const bool branch_taken_0x2f11c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f11c8) {
            ctx->pc = 0x2F11CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F11C8u;
            // 0x2f11cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1200u;
            goto label_2f1200;
        }
    }
    ctx->pc = 0x2F11D0u;
label_2f11d0:
    // 0x2f11d0: 0x921024  and         $v0, $a0, $s2
    ctx->pc = 0x2f11d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
label_2f11d4:
    // 0x2f11d4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f11d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f11d8:
    // 0x2f11d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f11dc:
    // 0x2f11dc: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f11dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f11e0:
    // 0x2f11e0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2f11e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2f11e4:
    // 0x2f11e4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2f11e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f11e8:
    // 0x2f11e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f11ec:
    // 0x2f11ec: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f11ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f11f0:
    // 0x2f11f0: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f11f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f11f4:
    // 0x2f11f4: 0x60f809  jalr        $v1
label_2f11f8:
    if (ctx->pc == 0x2F11F8u) {
        ctx->pc = 0x2F11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11F4u;
        // 0x2f11f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F11FCu;
        goto label_2f11fc;
    }
    ctx->pc = 0x2F11F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F11FCu);
        ctx->pc = 0x2F11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11F4u;
        // 0x2f11f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F11F4u, 0x2F11FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F11FCu;
label_2f11fc:
    // 0x2f11fc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f11fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1200:
    // 0x2f1200: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f1200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f1204:
    // 0x2f1204: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f1204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f1208:
    // 0x2f1208: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_2f120c:
    if (ctx->pc == 0x2F120Cu) {
        ctx->pc = 0x2F120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1208u;
        // 0x2f120c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1210u;
        goto label_2f1210;
    }
    ctx->pc = 0x2F1208u;
    {
        const bool branch_taken_0x2f1208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1208) {
            ctx->pc = 0x2F120Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1208u;
            // 0x2f120c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F11A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f11a8;
        }
    }
    ctx->pc = 0x2F1210u;
label_2f1210:
    // 0x2f1210: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f1210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f1214:
    // 0x2f1214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f1214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f1218:
    // 0x2f1218: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f1218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f121c:
    // 0x2f121c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f121cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1220:
    // 0x2f1220: 0x3e00008  jr          $ra
label_2f1224:
    if (ctx->pc == 0x2F1224u) {
        ctx->pc = 0x2F1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1220u;
        // 0x2f1224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1228u;
        goto label_fallthrough_0x2f1220;
    }
    ctx->pc = 0x2F1220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1220u;
        // 0x2f1224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f1220:
    ctx->pc = 0x2F1228u;
}
