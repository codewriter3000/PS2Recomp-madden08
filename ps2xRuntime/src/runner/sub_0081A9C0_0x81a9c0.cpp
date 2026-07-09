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

// Function: sub_0081A9C0
// Address: 0x81a9c0 - 0x81a9f8
void sub_0081A9C0_0x81a9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A9C0_0x81a9c0");
#endif

    ctx->pc = 0x81a9c0u;

    // 0x81a9c0: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81a9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81a9c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x81a9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81a9c8: 0x8c62e4b0  lw          $v0, -0x1B50($v1)
    ctx->pc = 0x81a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960304)));
    // 0x81a9cc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x81a9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x81a9d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x81a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81a9d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x81a9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x81a9d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x81a9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x81a9dc: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x81a9dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x81a9e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x81a9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x81a9e4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x81a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x81a9e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x81a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x81a9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x81A9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A9ECu;
        // 0x81a9f0: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A9F4u;
    // 0x81a9f4: 0x0  nop
    ctx->pc = 0x81a9f4u;
    // NOP
}
