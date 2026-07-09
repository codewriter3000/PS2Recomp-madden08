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

// Function: sub_001C5E28
// Address: 0x1c5e28 - 0x1c5e78
void sub_001C5E28_0x1c5e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5E28_0x1c5e28");
#endif

    switch (ctx->pc) {
        case 0x1c5e68u: goto label_1c5e68;
        default: break;
    }

    ctx->pc = 0x1c5e28u;

    // 0x1c5e28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c5e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c5e2c: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1c5e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1c5e30: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c5e34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c5e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c5e38: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1c5e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1c5e3c: 0x24a522e8  addiu       $a1, $a1, 0x22E8
    ctx->pc = 0x1c5e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8936));
    // 0x1c5e40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c5e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c5e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e48: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1c5e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1c5e4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c5e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c5e50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c5e54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c5e58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e5c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c5e5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5E60u;
    SET_GPR_U32(ctx, 31, 0x1C5E68u);
    ctx->pc = 0x1C5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5E60u;
    // 0x1c5e64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5E60u, 0x1C5E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E68u;
label_1c5e68:
    // 0x1c5e68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c5e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5E6Cu;
        // 0x1c5e70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5E74u;
    // 0x1c5e74: 0x0  nop
    ctx->pc = 0x1c5e74u;
    // NOP
}
