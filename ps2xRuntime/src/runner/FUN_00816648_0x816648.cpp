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

// Function: FUN_00816648
// Address: 0x816648 - 0x816670
void FUN_00816648_0x816648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816648_0x816648");
#endif

    ctx->pc = 0x816648u;

    // 0x816648: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x816648u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x81664c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x81664cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x816650: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x816650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x816654: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x816654u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x816658: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x816658u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x81665c: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x81665cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x816660: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x816660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x816664: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x816664u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x816668: 0x3e00008  jr          $ra
    ctx->pc = 0x816668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816668u;
        // 0x81666c: 0xaca0000c  sw          $zero, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816670u;
}
