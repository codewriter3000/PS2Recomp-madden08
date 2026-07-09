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

// Function: FUN_00552650
// Address: 0x552650 - 0x552678
void FUN_00552650_0x552650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552650_0x552650");
#endif

    switch (ctx->pc) {
        case 0x552660u: goto label_552660;
        default: break;
    }

    ctx->pc = 0x552650u;

    // 0x552650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x552650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x552654: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x552654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x552658: 0xc154722  jal         func_551C88
    ctx->pc = 0x552658u;
    SET_GPR_U32(ctx, 31, 0x552660u);
    ctx->pc = 0x55265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552658u;
    // 0x55265c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C88u, 0x552658u, 0x552660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552660u;
label_552660:
    // 0x552660: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x552660u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x552664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552668: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x552668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x55266c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x55266cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x552670: 0x3e00008  jr          $ra
    ctx->pc = 0x552670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552670u;
        // 0x552674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552678u;
}
