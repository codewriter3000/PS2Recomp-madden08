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

// Function: sub_003CCFF0
// Address: 0x3ccff0 - 0x3cd030
void sub_003CCFF0_0x3ccff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CCFF0_0x3ccff0");
#endif

    switch (ctx->pc) {
        case 0x3cd018u: goto label_3cd018;
        default: break;
    }

    ctx->pc = 0x3ccff0u;

    // 0x3ccff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ccff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ccff4: 0x24060104  addiu       $a2, $zero, 0x104
    ctx->pc = 0x3ccff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x3ccff8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ccff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ccffc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3ccffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd000: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3cd000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3cd004: 0x2490001c  addiu       $s0, $a0, 0x1C
    ctx->pc = 0x3cd004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x3cd008: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3cd008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd00c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x3cd00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3cd010: 0xc0f9744  jal         func_3E5D10
    ctx->pc = 0x3CD010u;
    SET_GPR_U32(ctx, 31, 0x3CD018u);
    ctx->pc = 0x3CD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD010u;
    // 0x3cd014: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5D10u, 0x3CD010u, 0x3CD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD018u;
label_3cd018:
    // 0x3cd018: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cd018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3cd01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cd020: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cd020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cd024: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD024u;
        // 0x3cd028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD02Cu;
    // 0x3cd02c: 0x0  nop
    ctx->pc = 0x3cd02cu;
    // NOP
}
