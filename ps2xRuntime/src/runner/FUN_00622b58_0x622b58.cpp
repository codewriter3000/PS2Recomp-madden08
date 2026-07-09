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

// Function: FUN_00622b58
// Address: 0x622b58 - 0x622b98
void FUN_00622b58_0x622b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00622b58_0x622b58");
#endif

    switch (ctx->pc) {
        case 0x622b74u: goto label_622b74;
        default: break;
    }

    ctx->pc = 0x622b58u;

    // 0x622b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x622b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x622b5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x622b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x622b60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x622b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x622b64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x622b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x622b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x622b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x622b6c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x622B6Cu;
    SET_GPR_U32(ctx, 31, 0x622B74u);
    ctx->pc = 0x622B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x622B6Cu;
    // 0x622b70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x622B6Cu, 0x622B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x622B74u;
label_622b74:
    // 0x622b74: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x622b74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x622b78: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x622b78u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x622b7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x622b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x622b80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x622b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x622b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x622b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x622b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x622b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x622b8c: 0xa044014c  sb          $a0, 0x14C($v0)
    ctx->pc = 0x622b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 332), (uint8_t)GPR_U32(ctx, 4));
    // 0x622b90: 0x3e00008  jr          $ra
    ctx->pc = 0x622B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x622B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x622B90u;
        // 0x622b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x622B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x622B98u;
}
