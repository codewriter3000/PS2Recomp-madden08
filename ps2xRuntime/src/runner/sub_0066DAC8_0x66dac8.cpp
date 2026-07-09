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

// Function: sub_0066DAC8
// Address: 0x66dac8 - 0x66db00
void sub_0066DAC8_0x66dac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DAC8_0x66dac8");
#endif

    switch (ctx->pc) {
        case 0x66dad8u: goto label_66dad8;
        case 0x66dae4u: goto label_66dae4;
        default: break;
    }

    ctx->pc = 0x66dac8u;

    // 0x66dac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66dac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66dacc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66daccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dad0: 0xc1f0b2e  jal         func_7C2CB8
    ctx->pc = 0x66DAD0u;
    SET_GPR_U32(ctx, 31, 0x66DAD8u);
    ctx->pc = 0x7C2CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CB8u, 0x66DAD0u, 0x66DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DAD8u;
label_66dad8:
    // 0x66dad8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x66dad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dadc: 0xc1f0acc  jal         func_7C2B30
    ctx->pc = 0x66DADCu;
    SET_GPR_U32(ctx, 31, 0x66DAE4u);
    ctx->pc = 0x66DAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DADCu;
    // 0x66dae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B30u, 0x66DADCu, 0x66DAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DAE4u;
label_66dae4:
    // 0x66dae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dae8: 0xaf82a46c  sw          $v0, -0x5B94($gp)
    ctx->pc = 0x66dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943852), GPR_U32(ctx, 2));
    // 0x66daec: 0x3e00008  jr          $ra
    ctx->pc = 0x66DAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DAECu;
        // 0x66daf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DAF4u;
    // 0x66daf4: 0x0  nop
    ctx->pc = 0x66daf4u;
    // NOP
    // 0x66daf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66daf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66dafc: 0x0  nop
    ctx->pc = 0x66dafcu;
    // NOP
}
