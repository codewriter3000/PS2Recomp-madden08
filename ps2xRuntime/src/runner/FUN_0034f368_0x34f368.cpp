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

// Function: FUN_0034f368
// Address: 0x34f368 - 0x34f39c
void FUN_0034f368_0x34f368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034f368_0x34f368");
#endif

    switch (ctx->pc) {
        case 0x34f37cu: goto label_34f37c;
        default: break;
    }

    ctx->pc = 0x34f368u;

    // 0x34f368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34f368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x34f36c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x34f370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34f374: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x34F374u;
    SET_GPR_U32(ctx, 31, 0x34F37Cu);
    ctx->pc = 0x34F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F374u;
    // 0x34f378: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F374u, 0x34F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F37Cu;
label_34f37c:
    // 0x34f37c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34f380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f384: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x34f384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x34f388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f38c: 0xae030090  sw          $v1, 0x90($s0)
    ctx->pc = 0x34f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
    // 0x34f390: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34f390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f394: 0x3e00008  jr          $ra
    ctx->pc = 0x34F394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F394u;
        // 0x34f398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F39Cu;
}
