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

// Function: sub_0069FAF8
// Address: 0x69faf8 - 0x69fb20
void sub_0069FAF8_0x69faf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FAF8_0x69faf8");
#endif

    switch (ctx->pc) {
        case 0x69fb10u: goto label_69fb10;
        default: break;
    }

    ctx->pc = 0x69faf8u;

    // 0x69faf8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x69faf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fafc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fafcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69fb00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69fb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69fb08: 0xc1f2b96  jal         func_7CAE58
    ctx->pc = 0x69FB08u;
    SET_GPR_U32(ctx, 31, 0x69FB10u);
    ctx->pc = 0x69FB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FB08u;
    // 0x69fb0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE58u, 0x69FB08u, 0x69FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FB10u;
label_69fb10:
    // 0x69fb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69fb14: 0x3e00008  jr          $ra
    ctx->pc = 0x69FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FB14u;
        // 0x69fb18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FB1Cu;
    // 0x69fb1c: 0x0  nop
    ctx->pc = 0x69fb1cu;
    // NOP
}
