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

// Function: sub_0057F1B0
// Address: 0x57f1b0 - 0x57f1f8
void sub_0057F1B0_0x57f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F1B0_0x57f1b0");
#endif

    ctx->pc = 0x57f1b0u;

    // 0x57f1b0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x57f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x57f1b4: 0x246327a8  addiu       $v1, $v1, 0x27A8
    ctx->pc = 0x57f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10152));
    // 0x57f1b8: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x57f1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x57f1bc: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x57f1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x57f1c0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x57f1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57f1c4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x57f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x57f1c8: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x57f1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x57f1cc: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x57f1ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x57f1d0: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x57f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x57f1d4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x57f1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57f1d8: 0x24a5d650  addiu       $a1, $a1, -0x29B0
    ctx->pc = 0x57f1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956624));
    // 0x57f1dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x57f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x57f1e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x57f1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x57f1e4: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x57f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x57f1e8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x57f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x57f1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x57F1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F1ECu;
        // 0x57f1f0: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F1F4u;
    // 0x57f1f4: 0x0  nop
    ctx->pc = 0x57f1f4u;
    // NOP
}
