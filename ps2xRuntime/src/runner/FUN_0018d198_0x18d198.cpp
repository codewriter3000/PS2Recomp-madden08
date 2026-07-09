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

// Function: FUN_0018d198
// Address: 0x18d198 - 0x18d1c8
void FUN_0018d198_0x18d198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d198_0x18d198");
#endif

    switch (ctx->pc) {
        case 0x18d1b0u: goto label_18d1b0;
        default: break;
    }

    ctx->pc = 0x18d198u;

    // 0x18d198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d19c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18d19cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18d1a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d1a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18d1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d1a8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x18D1A8u;
    SET_GPR_U32(ctx, 31, 0x18D1B0u);
    ctx->pc = 0x18D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D1A8u;
    // 0x18d1ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x18D1A8u, 0x18D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D1B0u;
label_18d1b0:
    // 0x18d1b0: 0x2c430011  sltiu       $v1, $v0, 0x11
    ctx->pc = 0x18d1b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x18d1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d1b8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x18d1b8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x18d1bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18d1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18d1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x18D1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1C0u;
        // 0x18d1c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D1C8u;
}
