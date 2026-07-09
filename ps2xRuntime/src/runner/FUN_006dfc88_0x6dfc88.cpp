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

// Function: FUN_006dfc88
// Address: 0x6dfc88 - 0x6dfcf8
void FUN_006dfc88_0x6dfc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dfc88_0x6dfc88");
#endif

    switch (ctx->pc) {
        case 0x6dfca4u: goto label_6dfca4;
        case 0x6dfcbcu: goto label_6dfcbc;
        case 0x6dfcccu: goto label_6dfccc;
        case 0x6dfce4u: goto label_6dfce4;
        default: break;
    }

    ctx->pc = 0x6dfc88u;

    // 0x6dfc88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dfc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dfc8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dfc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dfc90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dfc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dfc94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dfc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dfc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dfc9c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6DFC9Cu;
    SET_GPR_U32(ctx, 31, 0x6DFCA4u);
    ctx->pc = 0x6DFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFC9Cu;
    // 0x6dfca0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6DFC9Cu, 0x6DFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFCA4u;
label_6dfca4:
    // 0x6dfca4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DFCA4u;
    {
        const bool branch_taken_0x6dfca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DFCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFCA4u;
        // 0x6dfca8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfca4) {
            ctx->pc = 0x6DFCC4u;
            goto label_6dfcc4;
        }
    }
    ctx->pc = 0x6DFCACu;
    // 0x6dfcac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dfcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfcb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dfcb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfcb4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFCB4u;
    SET_GPR_U32(ctx, 31, 0x6DFCBCu);
    ctx->pc = 0x6DFCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFCB4u;
    // 0x6dfcb8: 0x24c699d0  addiu       $a2, $a2, -0x6630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFCB4u, 0x6DFCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFCBCu;
label_6dfcbc:
    // 0x6dfcbc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DFCBCu;
    {
        const bool branch_taken_0x6dfcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFCBCu;
        // 0x6dfcc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfcbc) {
            ctx->pc = 0x6DFCE8u;
            goto label_6dfce8;
        }
    }
    ctx->pc = 0x6DFCC4u;
label_6dfcc4:
    // 0x6dfcc4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6DFCC4u;
    SET_GPR_U32(ctx, 31, 0x6DFCCCu);
    ctx->pc = 0x6DFCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFCC4u;
    // 0x6dfcc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6DFCC4u, 0x6DFCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFCCCu;
label_6dfccc:
    // 0x6dfccc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dfcccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dfcd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dfcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfcd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dfcd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfcd8: 0x24c69b30  addiu       $a2, $a2, -0x64D0
    ctx->pc = 0x6dfcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941488));
    // 0x6dfcdc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFCDCu;
    SET_GPR_U32(ctx, 31, 0x6DFCE4u);
    ctx->pc = 0x6DFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFCDCu;
    // 0x6dfce0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFCDCu, 0x6DFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFCE4u;
label_6dfce4:
    // 0x6dfce4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dfce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6dfce8:
    // 0x6dfce8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dfce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dfcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dfcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFCF0u;
        // 0x6dfcf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFCF8u;
}
