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

// Function: sub_003D10E0
// Address: 0x3d10e0 - 0x3d11f0
void sub_003D10E0_0x3d10e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D10E0_0x3d10e0");
#endif

    switch (ctx->pc) {
        case 0x3d10e0u: goto label_3d10e0;
        case 0x3d10e4u: goto label_3d10e4;
        case 0x3d10e8u: goto label_3d10e8;
        case 0x3d10ecu: goto label_3d10ec;
        case 0x3d10f0u: goto label_3d10f0;
        case 0x3d10f4u: goto label_3d10f4;
        case 0x3d10f8u: goto label_3d10f8;
        case 0x3d10fcu: goto label_3d10fc;
        case 0x3d1100u: goto label_3d1100;
        case 0x3d1104u: goto label_3d1104;
        case 0x3d1108u: goto label_3d1108;
        case 0x3d110cu: goto label_3d110c;
        case 0x3d1110u: goto label_3d1110;
        case 0x3d1114u: goto label_3d1114;
        case 0x3d1118u: goto label_3d1118;
        case 0x3d111cu: goto label_3d111c;
        case 0x3d1120u: goto label_3d1120;
        case 0x3d1124u: goto label_3d1124;
        case 0x3d1128u: goto label_3d1128;
        case 0x3d112cu: goto label_3d112c;
        case 0x3d1130u: goto label_3d1130;
        case 0x3d1134u: goto label_3d1134;
        case 0x3d1138u: goto label_3d1138;
        case 0x3d113cu: goto label_3d113c;
        case 0x3d1140u: goto label_3d1140;
        case 0x3d1144u: goto label_3d1144;
        case 0x3d1148u: goto label_3d1148;
        case 0x3d114cu: goto label_3d114c;
        case 0x3d1150u: goto label_3d1150;
        case 0x3d1154u: goto label_3d1154;
        case 0x3d1158u: goto label_3d1158;
        case 0x3d115cu: goto label_3d115c;
        case 0x3d1160u: goto label_3d1160;
        case 0x3d1164u: goto label_3d1164;
        case 0x3d1168u: goto label_3d1168;
        case 0x3d116cu: goto label_3d116c;
        case 0x3d1170u: goto label_3d1170;
        case 0x3d1174u: goto label_3d1174;
        case 0x3d1178u: goto label_3d1178;
        case 0x3d117cu: goto label_3d117c;
        case 0x3d1180u: goto label_3d1180;
        case 0x3d1184u: goto label_3d1184;
        case 0x3d1188u: goto label_3d1188;
        case 0x3d118cu: goto label_3d118c;
        case 0x3d1190u: goto label_3d1190;
        case 0x3d1194u: goto label_3d1194;
        case 0x3d1198u: goto label_3d1198;
        case 0x3d119cu: goto label_3d119c;
        case 0x3d11a0u: goto label_3d11a0;
        case 0x3d11a4u: goto label_3d11a4;
        case 0x3d11a8u: goto label_3d11a8;
        case 0x3d11acu: goto label_3d11ac;
        case 0x3d11b0u: goto label_3d11b0;
        case 0x3d11b4u: goto label_3d11b4;
        case 0x3d11b8u: goto label_3d11b8;
        case 0x3d11bcu: goto label_3d11bc;
        case 0x3d11c0u: goto label_3d11c0;
        case 0x3d11c4u: goto label_3d11c4;
        case 0x3d11c8u: goto label_3d11c8;
        case 0x3d11ccu: goto label_3d11cc;
        case 0x3d11d0u: goto label_3d11d0;
        case 0x3d11d4u: goto label_3d11d4;
        case 0x3d11d8u: goto label_3d11d8;
        case 0x3d11dcu: goto label_3d11dc;
        case 0x3d11e0u: goto label_3d11e0;
        case 0x3d11e4u: goto label_3d11e4;
        case 0x3d11e8u: goto label_3d11e8;
        case 0x3d11ecu: goto label_3d11ec;
        default: break;
    }

    ctx->pc = 0x3d10e0u;

label_3d10e0:
    // 0x3d10e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d10e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d10e4:
    // 0x3d10e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d10e8:
    // 0x3d10e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d10e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d10ec:
    // 0x3d10ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d10ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d10f0:
    // 0x3d10f0: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
label_3d10f4:
    if (ctx->pc == 0x3D10F4u) {
        ctx->pc = 0x3D10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D10F0u;
        // 0x3d10f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D10F8u;
        goto label_3d10f8;
    }
    ctx->pc = 0x3D10F0u;
    {
        const bool branch_taken_0x3d10f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D10F0u;
        // 0x3d10f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d10f0) {
            ctx->pc = 0x3D1134u;
            goto label_3d1134;
        }
    }
    ctx->pc = 0x3D10F8u;
label_3d10f8:
    // 0x3d10f8: 0xc117170  jal         func_45C5C0
label_3d10fc:
    if (ctx->pc == 0x3D10FCu) {
        ctx->pc = 0x3D1100u;
        goto label_3d1100;
    }
    ctx->pc = 0x3D10F8u;
    SET_GPR_U32(ctx, 31, 0x3D1100u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3D10F8u, 0x3D1100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1100u;
label_3d1100:
    // 0x3d1100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d1100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d1104:
    // 0x3d1104: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d1104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d1108:
    // 0x3d1108: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d1108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d110c:
    // 0x3d110c: 0xc115ce6  jal         func_457398
label_3d1110:
    if (ctx->pc == 0x3D1110u) {
        ctx->pc = 0x3D1110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D110Cu;
        // 0x3d1110: 0x24040424  addiu       $a0, $zero, 0x424 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1060));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1114u;
        goto label_3d1114;
    }
    ctx->pc = 0x3D110Cu;
    SET_GPR_U32(ctx, 31, 0x3D1114u);
    ctx->pc = 0x3D1110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D110Cu;
    // 0x3d1110: 0x24040424  addiu       $a0, $zero, 0x424 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3D110Cu, 0x3D1114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1114u;
label_3d1114:
    // 0x3d1114: 0xc0f2644  jal         func_3C9910
label_3d1118:
    if (ctx->pc == 0x3D1118u) {
        ctx->pc = 0x3D1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1114u;
        // 0x3d1118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D111Cu;
        goto label_3d111c;
    }
    ctx->pc = 0x3D1114u;
    SET_GPR_U32(ctx, 31, 0x3D111Cu);
    ctx->pc = 0x3D1118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1114u;
    // 0x3d1118: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9910u, 0x3D1114u, 0x3D111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D111Cu;
label_3d111c:
    // 0x3d111c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d111cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d1120:
    // 0x3d1120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d1120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d1124:
    // 0x3d1124: 0xc0e3d10  jal         func_38F440
label_3d1128:
    if (ctx->pc == 0x3D1128u) {
        ctx->pc = 0x3D1128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1124u;
        // 0x3d1128: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D112Cu;
        goto label_3d112c;
    }
    ctx->pc = 0x3D1124u;
    SET_GPR_U32(ctx, 31, 0x3D112Cu);
    ctx->pc = 0x3D1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1124u;
    // 0x3d1128: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3D1124u, 0x3D112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D112Cu;
label_3d112c:
    // 0x3d112c: 0x1000000e  b           . + 4 + (0xE << 2)
label_3d1130:
    if (ctx->pc == 0x3D1130u) {
        ctx->pc = 0x3D1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D112Cu;
        // 0x3d1130: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1134u;
        goto label_3d1134;
    }
    ctx->pc = 0x3D112Cu;
    {
        const bool branch_taken_0x3d112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D112Cu;
        // 0x3d1130: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d112c) {
            ctx->pc = 0x3D1168u;
            goto label_3d1168;
        }
    }
    ctx->pc = 0x3D1134u;
label_3d1134:
    // 0x3d1134: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d1134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d1138:
    // 0x3d1138: 0xc0e3d18  jal         func_38F460
label_3d113c:
    if (ctx->pc == 0x3D113Cu) {
        ctx->pc = 0x3D113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1138u;
        // 0x3d113c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1140u;
        goto label_3d1140;
    }
    ctx->pc = 0x3D1138u;
    SET_GPR_U32(ctx, 31, 0x3D1140u);
    ctx->pc = 0x3D113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1138u;
    // 0x3d113c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3D1138u, 0x3D1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1140u;
label_3d1140:
    // 0x3d1140: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3d1140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d1144:
    // 0x3d1144: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3d1148:
    if (ctx->pc == 0x3D1148u) {
        ctx->pc = 0x3D1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1144u;
        // 0x3d1148: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D114Cu;
        goto label_3d114c;
    }
    ctx->pc = 0x3D1144u;
    {
        const bool branch_taken_0x3d1144 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1144u;
        // 0x3d1148: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1144) {
            ctx->pc = 0x3D1160u;
            goto label_3d1160;
        }
    }
    ctx->pc = 0x3D114Cu;
label_3d114c:
    // 0x3d114c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d1150:
    // 0x3d1150: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3d1150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3d1154:
    // 0x3d1154: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3d1154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3d1158:
    // 0x3d1158: 0x60f809  jalr        $v1
label_3d115c:
    if (ctx->pc == 0x3D115Cu) {
        ctx->pc = 0x3D115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1158u;
        // 0x3d115c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1160u;
        goto label_3d1160;
    }
    ctx->pc = 0x3D1158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D1160u);
        ctx->pc = 0x3D115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1158u;
        // 0x3d115c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1158u, 0x3D1160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D1160u;
label_3d1160:
    // 0x3d1160: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d1160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3d1164:
    // 0x3d1164: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d1164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1168:
    // 0x3d1168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d116c:
    // 0x3d116c: 0x3e00008  jr          $ra
label_3d1170:
    if (ctx->pc == 0x3D1170u) {
        ctx->pc = 0x3D1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D116Cu;
        // 0x3d1170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1174u;
        goto label_3d1174;
    }
    ctx->pc = 0x3D116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D116Cu;
        // 0x3d1170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1174u;
label_3d1174:
    // 0x3d1174: 0x0  nop
    ctx->pc = 0x3d1174u;
    // NOP
label_3d1178:
    // 0x3d1178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d117c:
    // 0x3d117c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d117cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1180:
    // 0x3d1180: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1184:
    // 0x3d1184: 0x244237a0  addiu       $v0, $v0, 0x37A0
    ctx->pc = 0x3d1184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
label_3d1188:
    // 0x3d1188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d118c:
    // 0x3d118c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d118cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1190:
    // 0x3d1190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1194:
    // 0x3d1194: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1198:
    // 0x3d1198: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d1198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d119c:
    // 0x3d119c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d119cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3d11a0:
    // 0x3d11a0: 0xc0f4482  jal         func_3D1208
label_3d11a4:
    if (ctx->pc == 0x3D11A4u) {
        ctx->pc = 0x3D11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11A0u;
        // 0x3d11a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D11A8u;
        goto label_3d11a8;
    }
    ctx->pc = 0x3D11A0u;
    SET_GPR_U32(ctx, 31, 0x3D11A8u);
    ctx->pc = 0x3D11A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D11A0u;
    // 0x3d11a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1208u, 0x3D11A0u, 0x3D11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D11A8u;
label_3d11a8:
    // 0x3d11a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d11a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d11ac:
    // 0x3d11ac: 0xc0e94a2  jal         func_3A5288
label_3d11b0:
    if (ctx->pc == 0x3D11B0u) {
        ctx->pc = 0x3D11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11ACu;
        // 0x3d11b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D11B4u;
        goto label_3d11b4;
    }
    ctx->pc = 0x3D11ACu;
    SET_GPR_U32(ctx, 31, 0x3D11B4u);
    ctx->pc = 0x3D11B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D11ACu;
    // 0x3d11b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D11ACu, 0x3D11B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D11B4u;
label_3d11b4:
    // 0x3d11b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d11b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d11b8:
    // 0x3d11b8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3d11bc:
    if (ctx->pc == 0x3D11BCu) {
        ctx->pc = 0x3D11BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11B8u;
        // 0x3d11bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D11C0u;
        goto label_3d11c0;
    }
    ctx->pc = 0x3D11B8u;
    {
        const bool branch_taken_0x3d11b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D11BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11B8u;
        // 0x3d11bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d11b8) {
            ctx->pc = 0x3D11C8u;
            goto label_3d11c8;
        }
    }
    ctx->pc = 0x3D11C0u;
label_3d11c0:
    // 0x3d11c0: 0xc0b615a  jal         func_2D8568
label_3d11c4:
    if (ctx->pc == 0x3D11C4u) {
        ctx->pc = 0x3D11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11C0u;
        // 0x3d11c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D11C8u;
        goto label_3d11c8;
    }
    ctx->pc = 0x3D11C0u;
    SET_GPR_U32(ctx, 31, 0x3D11C8u);
    ctx->pc = 0x3D11C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D11C0u;
    // 0x3d11c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D11C0u, 0x3D11C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D11C8u;
label_3d11c8:
    // 0x3d11c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d11c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d11cc:
    // 0x3d11cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d11ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d11d0:
    // 0x3d11d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d11d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d11d4:
    // 0x3d11d4: 0x3e00008  jr          $ra
label_3d11d8:
    if (ctx->pc == 0x3D11D8u) {
        ctx->pc = 0x3D11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11D4u;
        // 0x3d11d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D11DCu;
        goto label_3d11dc;
    }
    ctx->pc = 0x3D11D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11D4u;
        // 0x3d11d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D11D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D11DCu;
label_3d11dc:
    // 0x3d11dc: 0x0  nop
    ctx->pc = 0x3d11dcu;
    // NOP
label_3d11e0:
    // 0x3d11e0: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3d11e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3d11e4:
    // 0x3d11e4: 0x3e00008  jr          $ra
label_3d11e8:
    if (ctx->pc == 0x3D11E8u) {
        ctx->pc = 0x3D11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11E4u;
        // 0x3d11e8: 0x2442a850  addiu       $v0, $v0, -0x57B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D11ECu;
        goto label_3d11ec;
    }
    ctx->pc = 0x3D11E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11E4u;
        // 0x3d11e8: 0x2442a850  addiu       $v0, $v0, -0x57B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D11E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D11ECu;
label_3d11ec:
    // 0x3d11ec: 0x0  nop
    ctx->pc = 0x3d11ecu;
    // NOP
}
