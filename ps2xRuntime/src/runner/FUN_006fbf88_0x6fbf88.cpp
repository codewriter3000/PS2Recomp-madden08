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

// Function: FUN_006fbf88
// Address: 0x6fbf88 - 0x6fc038
void FUN_006fbf88_0x6fbf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbf88_0x6fbf88");
#endif

    switch (ctx->pc) {
        case 0x6fbfe8u: goto label_6fbfe8;
        case 0x6fc014u: goto label_6fc014;
        case 0x6fc024u: goto label_6fc024;
        default: break;
    }

    ctx->pc = 0x6fbf88u;

    // 0x6fbf88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fbf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fbf8c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fbf8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fbf90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fbf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fbf94: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fbf94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fbf98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fbf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fbf9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6fbf9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbfa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fbfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fbfa4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6FBFA4u;
    {
        const bool branch_taken_0x6fbfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBFA4u;
        // 0x6fbfa8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbfa4) {
            ctx->pc = 0x6FC014u;
            goto label_6fc014;
        }
    }
    ctx->pc = 0x6FBFACu;
    // 0x6fbfac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fbfacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fbfb0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fbfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fbfb4: 0x244230e0  addiu       $v0, $v0, 0x30E0
    ctx->pc = 0x6fbfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12512));
    // 0x6fbfb8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6fbfb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbfbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fbfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fbfc0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fbfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fbfc4: 0x800008  jr          $a0
    ctx->pc = 0x6FBFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FBFCCu: goto label_6fbfcc;
            case 0x6FBFF0u: goto label_6fbff0;
            case 0x6FC014u: goto label_6fc014;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBFC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FBFCCu;
label_6fbfcc:
    // 0x6fbfcc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbfd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fbfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbfd4: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x6fbfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fbfd8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fbfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fbfdc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fbfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fbfe0: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FBFE0u;
    SET_GPR_U32(ctx, 31, 0x6FBFE8u);
    ctx->pc = 0x6FBFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBFE0u;
    // 0x6fbfe4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FBFE0u, 0x6FBFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBFE8u;
label_6fbfe8:
    // 0x6fbfe8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FBFE8u;
    {
        const bool branch_taken_0x6fbfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBFE8u;
        // 0x6fbfec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbfe8) {
            ctx->pc = 0x6FC018u;
            goto label_6fc018;
        }
    }
    ctx->pc = 0x6FBFF0u;
label_6fbff0:
    // 0x6fbff0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbff4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fbff4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fbff8: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x6fbff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fbffc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fbffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fc000: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fc000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fc004: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fc004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc008: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fc008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fc00c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FC00Cu;
    SET_GPR_U32(ctx, 31, 0x6FC014u);
    ctx->pc = 0x6FC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC00Cu;
    // 0x6fc010: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FC00Cu, 0x6FC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC014u;
label_6fc014:
    // 0x6fc014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6fc014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6fc018:
    // 0x6fc018: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fc018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc01c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FC01Cu;
    SET_GPR_U32(ctx, 31, 0x6FC024u);
    ctx->pc = 0x6FC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC01Cu;
    // 0x6fc020: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FC01Cu, 0x6FC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC024u;
label_6fc024:
    // 0x6fc024: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fc024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc028: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fc028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc02c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fc02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc030: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC030u;
        // 0x6fc034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC038u;
}
