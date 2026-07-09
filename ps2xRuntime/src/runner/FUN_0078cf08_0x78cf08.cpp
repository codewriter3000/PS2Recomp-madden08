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

// Function: FUN_0078cf08
// Address: 0x78cf08 - 0x78cf40
void FUN_0078cf08_0x78cf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078cf08_0x78cf08");
#endif

    switch (ctx->pc) {
        case 0x78cf34u: goto label_78cf34;
        default: break;
    }

    ctx->pc = 0x78cf08u;

    // 0x78cf08: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x78cf08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78cf0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78cf10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x78cf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78cf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78cf18: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x78cf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf1c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x78cf1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78cf20: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x78cf20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf24: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x78cf24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf28: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x78cf28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf2c: 0xc1e3144  jal         func_78C510
    ctx->pc = 0x78CF2Cu;
    SET_GPR_U32(ctx, 31, 0x78CF34u);
    ctx->pc = 0x78CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CF2Cu;
    // 0x78cf30: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C510u, 0x78CF2Cu, 0x78CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CF34u;
label_78cf34:
    // 0x78cf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78cf38: 0x3e00008  jr          $ra
    ctx->pc = 0x78CF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CF38u;
        // 0x78cf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CF40u;
}
