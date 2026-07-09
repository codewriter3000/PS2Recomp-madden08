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

// Function: FUN_00552678
// Address: 0x552678 - 0x5526a0
void FUN_00552678_0x552678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552678_0x552678");
#endif

    switch (ctx->pc) {
        case 0x552688u: goto label_552688;
        default: break;
    }

    ctx->pc = 0x552678u;

    // 0x552678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x552678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55267c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55267cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x552680: 0xc154722  jal         func_551C88
    ctx->pc = 0x552680u;
    SET_GPR_U32(ctx, 31, 0x552688u);
    ctx->pc = 0x552684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552680u;
    // 0x552684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C88u, 0x552680u, 0x552688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552688u;
label_552688:
    // 0x552688: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x552688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55268c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55268cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552690: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x552690u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x552694: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x552694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x552698: 0x3e00008  jr          $ra
    ctx->pc = 0x552698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552698u;
        // 0x55269c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5526A0u;
}
