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

// Function: FUN_002f10d8
// Address: 0x2f10d8 - 0x2f116c
void FUN_002f10d8_0x2f10d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f10d8_0x2f10d8");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x2f10d8u;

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
        goto label_fallthrough_0x2f1164;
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
label_fallthrough_0x2f1164:
    ctx->pc = 0x2F116Cu;
}
