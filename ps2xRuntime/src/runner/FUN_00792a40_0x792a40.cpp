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

// Function: FUN_00792a40
// Address: 0x792a40 - 0x792a78
void FUN_00792a40_0x792a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792a40_0x792a40");
#endif

    ctx->pc = 0x792a40u;

    // 0x792a40: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x792a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x792a44: 0x246501f8  addiu       $a1, $v1, 0x1F8
    ctx->pc = 0x792a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x792a48: 0x80a20168  lb          $v0, 0x168($a1)
    ctx->pc = 0x792a48u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x792a4c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x792A4Cu;
    {
        const bool branch_taken_0x792a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x792a4c) {
            ctx->pc = 0x792A70u;
            goto label_792a70;
        }
    }
    ctx->pc = 0x792A54u;
    // 0x792a54: 0x80a2016a  lb          $v0, 0x16A($a1)
    ctx->pc = 0x792a54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 362)));
    // 0x792a58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x792a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x792a5c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x792a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x792a60: 0xac440174  sw          $a0, 0x174($v0)
    ctx->pc = 0x792a60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 4));
    // 0x792a64: 0x90a3016a  lbu         $v1, 0x16A($a1)
    ctx->pc = 0x792a64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 362)));
    // 0x792a68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x792a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x792a6c: 0xa0a3016a  sb          $v1, 0x16A($a1)
    ctx->pc = 0x792a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 362), (uint8_t)GPR_U32(ctx, 3));
label_792a70:
    // 0x792a70: 0x3e00008  jr          $ra
    ctx->pc = 0x792A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792A78u;
}
