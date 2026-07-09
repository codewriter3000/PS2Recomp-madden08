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

// Function: FUN_007a54a0
// Address: 0x7a54a0 - 0x7a54c8
void FUN_007a54a0_0x7a54a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a54a0_0x7a54a0");
#endif

    ctx->pc = 0x7a54a0u;

    // 0x7a54a0: 0x9382588d  lbu         $v0, 0x588D($gp)
    ctx->pc = 0x7a54a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22669)));
    // 0x7a54a4: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7a54a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7a54a8: 0x24a51230  addiu       $a1, $a1, 0x1230
    ctx->pc = 0x7a54a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4656));
    // 0x7a54ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a54acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a54b0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x7a54b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7a54b4: 0xa382588d  sb          $v0, 0x588D($gp)
    ctx->pc = 0x7a54b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22669), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a54b8: 0x31d83  sra         $v1, $v1, 22
    ctx->pc = 0x7a54b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 22));
    // 0x7a54bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7a54bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a54c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A54C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A54C0u;
        // 0x7a54c4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A54C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A54C8u;
}
