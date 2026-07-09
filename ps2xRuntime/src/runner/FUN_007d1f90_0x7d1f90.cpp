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

// Function: FUN_007d1f90
// Address: 0x7d1f90 - 0x7d1fc0
void FUN_007d1f90_0x7d1f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d1f90_0x7d1f90");
#endif

    switch (ctx->pc) {
        case 0x7d1fa4u: goto label_7d1fa4;
        default: break;
    }

    ctx->pc = 0x7d1f90u;

    // 0x7d1f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d1f94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d1f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1f9c: 0xc1f47f0  jal         func_7D1FC0
    ctx->pc = 0x7D1F9Cu;
    SET_GPR_U32(ctx, 31, 0x7D1FA4u);
    ctx->pc = 0x7D1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1F9Cu;
    // 0x7d1fa0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1FC0u, 0x7D1F9Cu, 0x7D1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1FA4u;
label_7d1fa4:
    // 0x7d1fa4: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x7d1fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7d1fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1fac: 0x8f8259a8  lw          $v0, 0x59A8($gp)
    ctx->pc = 0x7d1facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22952)));
    // 0x7d1fb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1fb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d1fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1FB8u;
        // 0x7d1fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1FC0u;
}
