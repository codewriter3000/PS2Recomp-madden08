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

// Function: sub_0083C7B0
// Address: 0x83c7b0 - 0x83c7e0
void sub_0083C7B0_0x83c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083C7B0_0x83c7b0");
#endif

    switch (ctx->pc) {
        case 0x83c7c8u: goto label_83c7c8;
        default: break;
    }

    ctx->pc = 0x83c7b0u;

    // 0x83c7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83c7b4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x83c7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x83c7b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83c7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83c7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83c7c0: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x83C7C0u;
    SET_GPR_U32(ctx, 31, 0x83C7C8u);
    ctx->pc = 0x83C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C7C0u;
    // 0x83c7c4: 0xa68018  mult        $s0, $a1, $a2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x83C7C0u, 0x83C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C7C8u;
label_83c7c8:
    // 0x83c7c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83c7cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x83c7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x83c7d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83c7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83c7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x83C7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C7D4u;
        // 0x83c7d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C7DCu;
    // 0x83c7dc: 0x0  nop
    ctx->pc = 0x83c7dcu;
    // NOP
}
