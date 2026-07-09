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

// Function: FUN_005958a0
// Address: 0x5958a0 - 0x5958c8
void FUN_005958a0_0x5958a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005958a0_0x5958a0");
#endif

    ctx->pc = 0x5958a0u;

    // 0x5958a0: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x5958a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5958a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5958A4u;
    {
        const bool branch_taken_0x5958a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5958A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5958A4u;
        // 0x5958a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5958a4) {
            ctx->pc = 0x5958C0u;
            goto label_5958c0;
        }
    }
    ctx->pc = 0x5958ACu;
    // 0x5958ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5958acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5958b0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x5958b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x5958b4: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x5958b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x5958b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5958b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5958bc: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x5958bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
label_5958c0:
    // 0x5958c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5958C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5958C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5958C0u;
        // 0x5958c4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5958C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5958C8u;
}
