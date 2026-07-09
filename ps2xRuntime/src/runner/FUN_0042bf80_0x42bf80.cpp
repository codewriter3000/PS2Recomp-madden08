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

// Function: FUN_0042bf80
// Address: 0x42bf80 - 0x42bfe0
void FUN_0042bf80_0x42bf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042bf80_0x42bf80");
#endif

    switch (ctx->pc) {
        case 0x42bfb4u: goto label_42bfb4;
        case 0x42bfc4u: goto label_42bfc4;
        case 0x42bfccu: goto label_42bfcc;
        default: break;
    }

    ctx->pc = 0x42bf80u;

    // 0x42bf80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42bf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42bf84: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x42bf84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x42bf88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42bf8c: 0x24c68288  addiu       $a2, $a2, -0x7D78
    ctx->pc = 0x42bf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935176));
    // 0x42bf90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42bf94: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x42bf94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x42bf98: 0x26107c10  addiu       $s0, $s0, 0x7C10
    ctx->pc = 0x42bf98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31760));
    // 0x42bf9c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x42bf9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x42bfa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bfa4: 0x2631e2a0  addiu       $s1, $s1, -0x1D60
    ctx->pc = 0x42bfa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959776));
    // 0x42bfa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42bfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bfac: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42BFACu;
    SET_GPR_U32(ctx, 31, 0x42BFB4u);
    ctx->pc = 0x42BFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BFACu;
    // 0x42bfb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42BFACu, 0x42BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BFB4u;
label_42bfb4:
    // 0x42bfb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42bfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bfb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x42bfb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bfbc: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42BFBCu;
    SET_GPR_U32(ctx, 31, 0x42BFC4u);
    ctx->pc = 0x42BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BFBCu;
    // 0x42bfc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42BFBCu, 0x42BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BFC4u;
label_42bfc4:
    // 0x42bfc4: 0xc176d4e  jal         func_5DB538
    ctx->pc = 0x42BFC4u;
    SET_GPR_U32(ctx, 31, 0x42BFCCu);
    ctx->pc = 0x42BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BFC4u;
    // 0x42bfc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB538u, 0x42BFC4u, 0x42BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BFCCu;
label_42bfcc:
    // 0x42bfcc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42bfccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42bfd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42bfd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42bfd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x42BFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BFD8u;
        // 0x42bfdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BFE0u;
}
