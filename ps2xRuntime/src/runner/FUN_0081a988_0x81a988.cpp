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

// Function: FUN_0081a988
// Address: 0x81a988 - 0x81a9c0
void FUN_0081a988_0x81a988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a988_0x81a988");
#endif

    ctx->pc = 0x81a988u;

    // 0x81a988: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81a988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81a98c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x81a98cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81a990: 0x8c62e4b0  lw          $v0, -0x1B50($v1)
    ctx->pc = 0x81a990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960304)));
    // 0x81a994: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x81a994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x81a998: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x81a998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81a99c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x81a99cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x81a9a0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x81a9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x81a9a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x81a9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x81a9a8: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x81a9a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x81a9ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x81a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x81a9b0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x81a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x81a9b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x81a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x81a9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x81A9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A9B8u;
        // 0x81a9bc: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A9C0u;
}
