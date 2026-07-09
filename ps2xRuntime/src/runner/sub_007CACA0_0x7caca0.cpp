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

// Function: sub_007CACA0
// Address: 0x7caca0 - 0x7cacf0
void sub_007CACA0_0x7caca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CACA0_0x7caca0");
#endif

    switch (ctx->pc) {
        case 0x7cace0u: goto label_7cace0;
        default: break;
    }

    ctx->pc = 0x7caca0u;

    // 0x7caca0: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x7caca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7caca4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7caca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7caca8: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7caca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cacac: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7cacacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7cacb0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x7cacb0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7cacb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cacb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cacb8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7cacb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cacbc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7cacbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7cacc0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7cacc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7cacc4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7cacc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7cacc8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7cacc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caccc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7cacccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cacd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cacd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7cacd4: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x7cacd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7cacd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7CACD8u;
    SET_GPR_U32(ctx, 31, 0x7CACE0u);
    ctx->pc = 0x7CACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CACD8u;
    // 0x7cacdc: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7CACD8u, 0x7CACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CACE0u;
label_7cace0:
    // 0x7cace0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cace0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cace4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CACE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CACE4u;
        // 0x7cace8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CACE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CACECu;
    // 0x7cacec: 0x0  nop
    ctx->pc = 0x7cacecu;
    // NOP
}
