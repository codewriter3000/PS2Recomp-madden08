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

// Function: FUN_00450778
// Address: 0x450778 - 0x4507a8
void FUN_00450778_0x450778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00450778_0x450778");
#endif

    switch (ctx->pc) {
        case 0x450798u: goto label_450798;
        default: break;
    }

    ctx->pc = 0x450778u;

    // 0x450778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45077c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45077cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x450780: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x450780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x450784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450788: 0x24a518f0  addiu       $a1, $a1, 0x18F0
    ctx->pc = 0x450788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6384));
    // 0x45078c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x45078cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x450790u;
    SET_GPR_U32(ctx, 31, 0x450798u);
    ctx->pc = 0x450794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450790u;
    // 0x450794: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x450790u, 0x450798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450798u;
label_450798:
    // 0x450798: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x450798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45079c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45079cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4507a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4507A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4507A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4507A0u;
        // 0x4507a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4507A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4507A8u;
}
