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

// Function: sub_0043B0B8
// Address: 0x43b0b8 - 0x43b0e8
void sub_0043B0B8_0x43b0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B0B8_0x43b0b8");
#endif

    switch (ctx->pc) {
        case 0x43b0d8u: goto label_43b0d8;
        default: break;
    }

    ctx->pc = 0x43b0b8u;

    // 0x43b0b8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x43b0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x43b0bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43b0c0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x43b0c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x43b0c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43b0c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43b0c8: 0x2442441c  addiu       $v0, $v0, 0x441C
    ctx->pc = 0x43b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17436));
    // 0x43b0cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b0d0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43B0D0u;
    SET_GPR_U32(ctx, 31, 0x43B0D8u);
    ctx->pc = 0x43B0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B0D0u;
    // 0x43b0d4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43B0D0u, 0x43B0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B0D8u;
label_43b0d8:
    // 0x43b0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x43B0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B0DCu;
        // 0x43b0e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B0E4u;
    // 0x43b0e4: 0x0  nop
    ctx->pc = 0x43b0e4u;
    // NOP
}
