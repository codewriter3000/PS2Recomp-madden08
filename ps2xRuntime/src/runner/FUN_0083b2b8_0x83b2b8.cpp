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

// Function: FUN_0083b2b8
// Address: 0x83b2b8 - 0x83b2f0
void FUN_0083b2b8_0x83b2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083b2b8_0x83b2b8");
#endif

    ctx->pc = 0x83b2b8u;

    // 0x83b2b8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x83b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x83b2bc: 0x246501f8  addiu       $a1, $v1, 0x1F8
    ctx->pc = 0x83b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x83b2c0: 0x80a20168  lb          $v0, 0x168($a1)
    ctx->pc = 0x83b2c0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x83b2c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83B2C4u;
    {
        const bool branch_taken_0x83b2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83b2c4) {
            ctx->pc = 0x83B2E8u;
            goto label_83b2e8;
        }
    }
    ctx->pc = 0x83B2CCu;
    // 0x83b2cc: 0x80a2016e  lb          $v0, 0x16E($a1)
    ctx->pc = 0x83b2ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 366)));
    // 0x83b2d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83b2d4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x83b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x83b2d8: 0xac4401a4  sw          $a0, 0x1A4($v0)
    ctx->pc = 0x83b2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 4));
    // 0x83b2dc: 0x90a3016e  lbu         $v1, 0x16E($a1)
    ctx->pc = 0x83b2dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 366)));
    // 0x83b2e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x83b2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x83b2e4: 0xa0a3016e  sb          $v1, 0x16E($a1)
    ctx->pc = 0x83b2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 366), (uint8_t)GPR_U32(ctx, 3));
label_83b2e8:
    // 0x83b2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x83B2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B2F0u;
}
