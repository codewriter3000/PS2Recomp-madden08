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

// Function: sub_007CAED0
// Address: 0x7caed0 - 0x7caf10
void sub_007CAED0_0x7caed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAED0_0x7caed0");
#endif

    switch (ctx->pc) {
        case 0x7caef8u: goto label_7caef8;
        case 0x7caf00u: goto label_7caf00;
        default: break;
    }

    ctx->pc = 0x7caed0u;

    // 0x7caed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7caed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7caed4: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7caed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7caed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7caed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7caedc: 0x24021011  addiu       $v0, $zero, 0x1011
    ctx->pc = 0x7caedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    // 0x7caee0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CAEE0u;
    {
        const bool branch_taken_0x7caee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CAEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAEE0u;
        // 0x7caee4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caee0) {
            ctx->pc = 0x7CAF00u;
            goto label_7caf00;
        }
    }
    ctx->pc = 0x7CAEE8u;
    // 0x7caee8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7caee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7caeec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7caeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caef0: 0xc1f2570  jal         func_7C95C0
    ctx->pc = 0x7CAEF0u;
    SET_GPR_U32(ctx, 31, 0x7CAEF8u);
    ctx->pc = 0x7CAEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAEF0u;
    // 0x7caef4: 0x8c4487a0  lw          $a0, -0x7860($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C95C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C95C0u, 0x7CAEF0u, 0x7CAEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAEF8u;
label_7caef8:
    // 0x7caef8: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CAEF8u;
    SET_GPR_U32(ctx, 31, 0x7CAF00u);
    ctx->pc = 0x7CAEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAEF8u;
    // 0x7caefc: 0x24041012  addiu       $a0, $zero, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CAEF8u, 0x7CAF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAF00u;
label_7caf00:
    // 0x7caf00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7caf00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7caf04: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAF04u;
        // 0x7caf08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAF0Cu;
    // 0x7caf0c: 0x0  nop
    ctx->pc = 0x7caf0cu;
    // NOP
}
