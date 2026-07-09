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

// Function: FUN_007a54c8
// Address: 0x7a54c8 - 0x7a54f0
void FUN_007a54c8_0x7a54c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a54c8_0x7a54c8");
#endif

    ctx->pc = 0x7a54c8u;

    // 0x7a54c8: 0x9382588c  lbu         $v0, 0x588C($gp)
    ctx->pc = 0x7a54c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22668)));
    // 0x7a54cc: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7a54ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7a54d0: 0x24a51220  addiu       $a1, $a1, 0x1220
    ctx->pc = 0x7a54d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4640));
    // 0x7a54d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a54d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a54d8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x7a54d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7a54dc: 0xa382588c  sb          $v0, 0x588C($gp)
    ctx->pc = 0x7a54dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22668), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a54e0: 0x31d83  sra         $v1, $v1, 22
    ctx->pc = 0x7a54e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 22));
    // 0x7a54e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7a54e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a54e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A54E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A54ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A54E8u;
        // 0x7a54ec: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A54E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A54F0u;
}
