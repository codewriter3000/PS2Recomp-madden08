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

// Function: sub_0022A8F0
// Address: 0x22a8f0 - 0x22a920
void sub_0022A8F0_0x22a8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A8F0_0x22a8f0");
#endif

    switch (ctx->pc) {
        case 0x22a90cu: goto label_22a90c;
        default: break;
    }

    ctx->pc = 0x22a8f0u;

    // 0x22a8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22a8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22a8f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22a8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22a8f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a900: 0x24a565b8  addiu       $a1, $a1, 0x65B8
    ctx->pc = 0x22a900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26040));
    // 0x22a904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A904u;
    SET_GPR_U32(ctx, 31, 0x22A90Cu);
    ctx->pc = 0x22A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A904u;
    // 0x22a908: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A904u, 0x22A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A90Cu;
label_22a90c:
    // 0x22a90c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a910: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a914: 0x3e00008  jr          $ra
    ctx->pc = 0x22A914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A914u;
        // 0x22a918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A91Cu;
    // 0x22a91c: 0x0  nop
    ctx->pc = 0x22a91cu;
    // NOP
}
