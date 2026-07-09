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

// Function: sub_006BEA50
// Address: 0x6bea50 - 0x6beb68
void sub_006BEA50_0x6bea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BEA50_0x6bea50");
#endif

    switch (ctx->pc) {
        case 0x6bea98u: goto label_6bea98;
        case 0x6beaa8u: goto label_6beaa8;
        case 0x6beac4u: goto label_6beac4;
        case 0x6bead4u: goto label_6bead4;
        case 0x6beae4u: goto label_6beae4;
        case 0x6beaf4u: goto label_6beaf4;
        case 0x6beb04u: goto label_6beb04;
        case 0x6beb14u: goto label_6beb14;
        case 0x6beb24u: goto label_6beb24;
        case 0x6beb40u: goto label_6beb40;
        default: break;
    }

    ctx->pc = 0x6bea50u;

    // 0x6bea50: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6bea50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6bea54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6bea54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6bea58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6bea58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6bea5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6bea5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6bea60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6bea60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6bea64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bea64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bea68: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x6bea68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6bea6c: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x6BEA6Cu;
    {
        const bool branch_taken_0x6bea6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEA6Cu;
        // 0x6bea70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bea6c) {
            ctx->pc = 0x6BEB48u;
            goto label_6beb48;
        }
    }
    ctx->pc = 0x6BEA74u;
    // 0x6bea74: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bea74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bea78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6bea78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6bea7c: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x6bea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x6bea80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bea80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bea84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6bea84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bea88: 0x800008  jr          $a0
    ctx->pc = 0x6BEA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BEA90u: goto label_6bea90;
            case 0x6BEAA0u: goto label_6beaa0;
            case 0x6BEAB0u: goto label_6beab0;
            case 0x6BEACCu: goto label_6beacc;
            case 0x6BEADCu: goto label_6beadc;
            case 0x6BEAECu: goto label_6beaec;
            case 0x6BEAFCu: goto label_6beafc;
            case 0x6BEB0Cu: goto label_6beb0c;
            case 0x6BEB1Cu: goto label_6beb1c;
            case 0x6BEB2Cu: goto label_6beb2c;
            case 0x6BEB50u: goto label_6beb50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEA88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BEA90u;
label_6bea90:
    // 0x6bea90: 0xc1af9e6  jal         func_6BE798
    ctx->pc = 0x6BEA90u;
    SET_GPR_U32(ctx, 31, 0x6BEA98u);
    ctx->pc = 0x6BE798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE798u, 0x6BEA90u, 0x6BEA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEA98u;
label_6bea98:
    // 0x6bea98: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6BEA98u;
    {
        const bool branch_taken_0x6bea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEA98u;
        // 0x6bea9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bea98) {
            ctx->pc = 0x6BEB50u;
            goto label_6beb50;
        }
    }
    ctx->pc = 0x6BEAA0u;
label_6beaa0:
    // 0x6beaa0: 0xc1af9e8  jal         func_6BE7A0
    ctx->pc = 0x6BEAA0u;
    SET_GPR_U32(ctx, 31, 0x6BEAA8u);
    ctx->pc = 0x6BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE7A0u, 0x6BEAA0u, 0x6BEAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEAA8u;
label_6beaa8:
    // 0x6beaa8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6BEAA8u;
    {
        const bool branch_taken_0x6beaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEAA8u;
        // 0x6beaac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beaa8) {
            ctx->pc = 0x6BEB50u;
            goto label_6beb50;
        }
    }
    ctx->pc = 0x6BEAB0u;
label_6beab0:
    // 0x6beab0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6beab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6beab4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6beab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6beab8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6beab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6beabc: 0xc1afa10  jal         func_6BE840
    ctx->pc = 0x6BEABCu;
    SET_GPR_U32(ctx, 31, 0x6BEAC4u);
    ctx->pc = 0x6BEAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEABCu;
    // 0x6beac0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE840u, 0x6BEABCu, 0x6BEAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEAC4u;
label_6beac4:
    // 0x6beac4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6BEAC4u;
    {
        const bool branch_taken_0x6beac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEAC4u;
        // 0x6beac8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beac4) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEACCu;
label_6beacc:
    // 0x6beacc: 0xc1afa2a  jal         func_6BE8A8
    ctx->pc = 0x6BEACCu;
    SET_GPR_U32(ctx, 31, 0x6BEAD4u);
    ctx->pc = 0x6BEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEACCu;
    // 0x6bead0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE8A8u, 0x6BEACCu, 0x6BEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEAD4u;
label_6bead4:
    // 0x6bead4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6BEAD4u;
    {
        const bool branch_taken_0x6bead4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEAD4u;
        // 0x6bead8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bead4) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEADCu;
label_6beadc:
    // 0x6beadc: 0xc1afa5a  jal         func_6BE968
    ctx->pc = 0x6BEADCu;
    SET_GPR_U32(ctx, 31, 0x6BEAE4u);
    ctx->pc = 0x6BE968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE968u, 0x6BEADCu, 0x6BEAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEAE4u;
label_6beae4:
    // 0x6beae4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6BEAE4u;
    {
        const bool branch_taken_0x6beae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEAE4u;
        // 0x6beae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beae4) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEAECu;
label_6beaec:
    // 0x6beaec: 0xc1afa5c  jal         func_6BE970
    ctx->pc = 0x6BEAECu;
    SET_GPR_U32(ctx, 31, 0x6BEAF4u);
    ctx->pc = 0x6BE970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE970u, 0x6BEAECu, 0x6BEAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEAF4u;
label_6beaf4:
    // 0x6beaf4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6BEAF4u;
    {
        const bool branch_taken_0x6beaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEAF4u;
        // 0x6beaf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beaf4) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEAFCu;
label_6beafc:
    // 0x6beafc: 0xc1afa74  jal         func_6BE9D0
    ctx->pc = 0x6BEAFCu;
    SET_GPR_U32(ctx, 31, 0x6BEB04u);
    ctx->pc = 0x6BE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE9D0u, 0x6BEAFCu, 0x6BEB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEB04u;
label_6beb04:
    // 0x6beb04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6BEB04u;
    {
        const bool branch_taken_0x6beb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB04u;
        // 0x6beb08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beb04) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEB0Cu;
label_6beb0c:
    // 0x6beb0c: 0xc1afa8c  jal         func_6BEA30
    ctx->pc = 0x6BEB0Cu;
    SET_GPR_U32(ctx, 31, 0x6BEB14u);
    ctx->pc = 0x6BEA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEA30u, 0x6BEB0Cu, 0x6BEB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEB14u;
label_6beb14:
    // 0x6beb14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6BEB14u;
    {
        const bool branch_taken_0x6beb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB14u;
        // 0x6beb18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beb14) {
            ctx->pc = 0x6BEB50u;
            goto label_6beb50;
        }
    }
    ctx->pc = 0x6BEB1Cu;
label_6beb1c:
    // 0x6beb1c: 0xc1afa3a  jal         func_6BE8E8
    ctx->pc = 0x6BEB1Cu;
    SET_GPR_U32(ctx, 31, 0x6BEB24u);
    ctx->pc = 0x6BEB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEB1Cu;
    // 0x6beb20: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE8E8u, 0x6BEB1Cu, 0x6BEB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEB24u;
label_6beb24:
    // 0x6beb24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6BEB24u;
    {
        const bool branch_taken_0x6beb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB24u;
        // 0x6beb28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beb24) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEB2Cu;
label_6beb2c:
    // 0x6beb2c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6beb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6beb30: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6beb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6beb34: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6beb34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6beb38: 0xc1afa48  jal         func_6BE920
    ctx->pc = 0x6BEB38u;
    SET_GPR_U32(ctx, 31, 0x6BEB40u);
    ctx->pc = 0x6BEB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEB38u;
    // 0x6beb3c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BE920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE920u, 0x6BEB38u, 0x6BEB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEB40u;
label_6beb40:
    // 0x6beb40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BEB40u;
    {
        const bool branch_taken_0x6beb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB40u;
        // 0x6beb44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beb40) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEB48u;
label_6beb48:
    // 0x6beb48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BEB48u;
    {
        const bool branch_taken_0x6beb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB48u;
        // 0x6beb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beb48) {
            ctx->pc = 0x6BEB54u;
            goto label_6beb54;
        }
    }
    ctx->pc = 0x6BEB50u;
label_6beb50:
    // 0x6beb50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6beb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6beb54:
    // 0x6beb54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6beb54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6beb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6beb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6beb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB5Cu;
        // 0x6beb60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEB64u;
    // 0x6beb64: 0x0  nop
    ctx->pc = 0x6beb64u;
    // NOP
}
