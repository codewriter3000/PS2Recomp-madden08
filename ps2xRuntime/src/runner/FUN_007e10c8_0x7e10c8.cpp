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

// Function: FUN_007e10c8
// Address: 0x7e10c8 - 0x7e11c0
void FUN_007e10c8_0x7e10c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e10c8_0x7e10c8");
#endif

    switch (ctx->pc) {
        case 0x7e1108u: goto label_7e1108;
        case 0x7e1188u: goto label_7e1188;
        case 0x7e1198u: goto label_7e1198;
        default: break;
    }

    ctx->pc = 0x7e10c8u;

    // 0x7e10c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e10c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e10cc: 0x8f821ebc  lw          $v0, 0x1EBC($gp)
    ctx->pc = 0x7e10ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7868)));
    // 0x7e10d0: 0x4410036  bgez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x7E10D0u;
    {
        const bool branch_taken_0x7e10d0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7E10D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E10D0u;
        // 0x7e10d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e10d0) {
            ctx->pc = 0x7E11ACu;
            goto label_7e11ac;
        }
    }
    ctx->pc = 0x7E10D8u;
    // 0x7e10d8: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x7e10d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x7e10dc: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x7e10dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x7e10e0: 0x240c0050  addiu       $t4, $zero, 0x50
    ctx->pc = 0x7e10e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7e10e4: 0x240b0072  addiu       $t3, $zero, 0x72
    ctx->pc = 0x7e10e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x7e10e8: 0x240a006f  addiu       $t2, $zero, 0x6F
    ctx->pc = 0x7e10e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x7e10ec: 0x24090056  addiu       $t1, $zero, 0x56
    ctx->pc = 0x7e10ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x7e10f0: 0x24080069  addiu       $t0, $zero, 0x69
    ctx->pc = 0x7e10f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x7e10f4: 0x24070065  addiu       $a3, $zero, 0x65
    ctx->pc = 0x7e10f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x7e10f8: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x7e10f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x7e10fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7e10fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1100: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7e1100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7e1104: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7e1104u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x80000u));
label_7e1108:
    // 0x7e1108: 0x544c0015  bnel        $v0, $t4, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E1108u;
    {
        const bool branch_taken_0x7e1108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        if (branch_taken_0x7e1108) {
            ctx->pc = 0x7E110Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1108u;
            // 0x7e110c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E1110u;
    // 0x7e1110: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x7e1110u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x7e1114: 0x544b0012  bnel        $v0, $t3, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E1114u;
    {
        const bool branch_taken_0x7e1114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7e1114) {
            ctx->pc = 0x7E1118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1114u;
            // 0x7e1118: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E111Cu;
    // 0x7e111c: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x7e111cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7e1120: 0x544a000f  bnel        $v0, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x7E1120u;
    {
        const bool branch_taken_0x7e1120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x7e1120) {
            ctx->pc = 0x7E1124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1120u;
            // 0x7e1124: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E1128u;
    // 0x7e1128: 0x80620003  lb          $v0, 0x3($v1)
    ctx->pc = 0x7e1128u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x7e112c: 0x5449000c  bnel        $v0, $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x7E112Cu;
    {
        const bool branch_taken_0x7e112c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7e112c) {
            ctx->pc = 0x7E1130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E112Cu;
            // 0x7e1130: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E1134u;
    // 0x7e1134: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x7e1134u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e1138: 0x54480009  bnel        $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E1138u;
    {
        const bool branch_taken_0x7e1138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x7e1138) {
            ctx->pc = 0x7E113Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1138u;
            // 0x7e113c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E1140u;
    // 0x7e1140: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x7e1140u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x7e1144: 0x54470006  bnel        $v0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E1144u;
    {
        const bool branch_taken_0x7e1144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7e1144) {
            ctx->pc = 0x7E1148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1144u;
            // 0x7e1148: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E114Cu;
    // 0x7e114c: 0x80620006  lb          $v0, 0x6($v1)
    ctx->pc = 0x7e114cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7e1150: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1150u;
    {
        const bool branch_taken_0x7e1150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7e1150) {
            ctx->pc = 0x7E1154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1150u;
            // 0x7e1154: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1160u;
            goto label_7e1160;
        }
    }
    ctx->pc = 0x7E1158u;
    // 0x7e1158: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E1158u;
    {
        const bool branch_taken_0x7e1158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1158u;
        // 0x7e115c: 0xaf861ebc  sw          $a2, 0x1EBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7868), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1158) {
            ctx->pc = 0x7E116Cu;
            goto label_7e116c;
        }
    }
    ctx->pc = 0x7E1160u;
label_7e1160:
    // 0x7e1160: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7e1160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7e1164: 0x5040ffe8  beql        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7E1164u;
    {
        const bool branch_taken_0x7e1164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1164) {
            ctx->pc = 0x7E1168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1164u;
            // 0x7e1168: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1108;
        }
    }
    ctx->pc = 0x7E116Cu;
label_7e116c:
    // 0x7e116c: 0x8f821ebc  lw          $v0, 0x1EBC($gp)
    ctx->pc = 0x7e116cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7868)));
    // 0x7e1170: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E1170u;
    {
        const bool branch_taken_0x7e1170 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7E1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1170u;
        // 0x7e1174: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1170) {
            ctx->pc = 0x7E11B4u;
            goto label_7e11b4;
        }
    }
    ctx->pc = 0x7E1178u;
    // 0x7e1178: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7e1178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7e117c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7e117cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1180: 0xc208bd2  jal         func_822F48
    ctx->pc = 0x7E1180u;
    SET_GPR_U32(ctx, 31, 0x7E1188u);
    ctx->pc = 0x7E1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1180u;
    // 0x7e1184: 0x24841240  addiu       $a0, $a0, 0x1240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822F48u, 0x7E1180u, 0x7E1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1188u;
label_7e1188:
    // 0x7e1188: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E1188u;
    {
        const bool branch_taken_0x7e1188 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7e1188) {
            ctx->pc = 0x7E118Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1188u;
            // 0x7e118c: 0x8f821ebc  lw          $v0, 0x1EBC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7868)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E11A4u;
            goto label_7e11a4;
        }
    }
    ctx->pc = 0x7E1190u;
    // 0x7e1190: 0xc208c76  jal         func_8231D8
    ctx->pc = 0x7E1190u;
    SET_GPR_U32(ctx, 31, 0x7E1198u);
    ctx->pc = 0x7E1194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1190u;
    // 0x7e1194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8231D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8231D8u, 0x7E1190u, 0x7E1198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1198u;
label_7e1198:
    // 0x7e1198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e1198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e119c: 0xaf831ebc  sw          $v1, 0x1EBC($gp)
    ctx->pc = 0x7e119cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7868), GPR_U32(ctx, 3));
    // 0x7e11a0: 0x8f821ebc  lw          $v0, 0x1EBC($gp)
    ctx->pc = 0x7e11a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7868)));
label_7e11a4:
    // 0x7e11a4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E11A4u;
    {
        const bool branch_taken_0x7e11a4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7e11a4) {
            ctx->pc = 0x7E11A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E11A4u;
            // 0x7e11a8: 0xaf801ebc  sw          $zero, 0x1EBC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7868), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E11ACu;
            goto label_7e11ac;
        }
    }
    ctx->pc = 0x7E11ACu;
label_7e11ac:
    // 0x7e11ac: 0x8f821ebc  lw          $v0, 0x1EBC($gp)
    ctx->pc = 0x7e11acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7868)));
    // 0x7e11b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e11b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e11b4:
    // 0x7e11b4: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x7e11b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7e11b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E11B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E11BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E11B8u;
        // 0x7e11bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E11B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E11C0u;
}
