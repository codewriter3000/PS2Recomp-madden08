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

// Function: FUN_0080f4b0
// Address: 0x80f4b0 - 0x80f4e0
void FUN_0080f4b0_0x80f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080f4b0_0x80f4b0");
#endif

    switch (ctx->pc) {
        case 0x80f4c8u: goto label_80f4c8;
        case 0x80f4d0u: goto label_80f4d0;
        default: break;
    }

    ctx->pc = 0x80f4b0u;

    // 0x80f4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x80f4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x80f4b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x80f4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x80f4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80f4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80f4bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80f4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f4c0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x80F4C0u;
    SET_GPR_U32(ctx, 31, 0x80F4C8u);
    ctx->pc = 0x80F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F4C0u;
    // 0x80f4c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x80F4C0u, 0x80F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F4C8u;
label_80f4c8:
    // 0x80f4c8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x80F4C8u;
    SET_GPR_U32(ctx, 31, 0x80F4D0u);
    ctx->pc = 0x80F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F4C8u;
    // 0x80f4cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x80F4C8u, 0x80F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F4D0u;
label_80f4d0:
    // 0x80f4d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x80f4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80f4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80f4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x80F4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F4D8u;
        // 0x80f4dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F4E0u;
}
