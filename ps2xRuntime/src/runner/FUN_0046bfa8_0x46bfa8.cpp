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

// Function: FUN_0046bfa8
// Address: 0x46bfa8 - 0x46c008
void FUN_0046bfa8_0x46bfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046bfa8_0x46bfa8");
#endif

    switch (ctx->pc) {
        case 0x46bfc4u: goto label_46bfc4;
        case 0x46bfd0u: goto label_46bfd0;
        case 0x46bfd8u: goto label_46bfd8;
        case 0x46bfe4u: goto label_46bfe4;
        case 0x46bfecu: goto label_46bfec;
        case 0x46bff8u: goto label_46bff8;
        default: break;
    }

    ctx->pc = 0x46bfa8u;

    // 0x46bfa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46bfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46bfac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46bfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46bfb0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x46bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x46bfb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46bfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bfb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46bfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46bfbc: 0xc11af3c  jal         func_46BCF0
    ctx->pc = 0x46BFBCu;
    SET_GPR_U32(ctx, 31, 0x46BFC4u);
    ctx->pc = 0x46BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BFBCu;
    // 0x46bfc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCF0u, 0x46BFBCu, 0x46BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BFC4u;
label_46bfc4:
    // 0x46bfc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46bfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bfc8: 0xc11af82  jal         func_46BE08
    ctx->pc = 0x46BFC8u;
    SET_GPR_U32(ctx, 31, 0x46BFD0u);
    ctx->pc = 0x46BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BFC8u;
    // 0x46bfcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BE08u, 0x46BFC8u, 0x46BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BFD0u;
label_46bfd0:
    // 0x46bfd0: 0xc11af3c  jal         func_46BCF0
    ctx->pc = 0x46BFD0u;
    SET_GPR_U32(ctx, 31, 0x46BFD8u);
    ctx->pc = 0x46BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BFD0u;
    // 0x46bfd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCF0u, 0x46BFD0u, 0x46BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BFD8u;
label_46bfd8:
    // 0x46bfd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46bfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bfdc: 0xc11afae  jal         func_46BEB8
    ctx->pc = 0x46BFDCu;
    SET_GPR_U32(ctx, 31, 0x46BFE4u);
    ctx->pc = 0x46BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BFDCu;
    // 0x46bfe0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BEB8u, 0x46BFDCu, 0x46BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BFE4u;
label_46bfe4:
    // 0x46bfe4: 0xc11af3c  jal         func_46BCF0
    ctx->pc = 0x46BFE4u;
    SET_GPR_U32(ctx, 31, 0x46BFECu);
    ctx->pc = 0x46BFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BFE4u;
    // 0x46bfe8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCF0u, 0x46BFE4u, 0x46BFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BFECu;
label_46bfec:
    // 0x46bfec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46bfecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bff0: 0xc11afda  jal         func_46BF68
    ctx->pc = 0x46BFF0u;
    SET_GPR_U32(ctx, 31, 0x46BFF8u);
    ctx->pc = 0x46BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BFF0u;
    // 0x46bff4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BF68u, 0x46BFF0u, 0x46BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BFF8u;
label_46bff8:
    // 0x46bff8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46bff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46bffc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46bffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c000: 0x3e00008  jr          $ra
    ctx->pc = 0x46C000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C000u;
        // 0x46c004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C008u;
}
