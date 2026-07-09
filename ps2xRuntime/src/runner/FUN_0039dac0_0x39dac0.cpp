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

// Function: FUN_0039dac0
// Address: 0x39dac0 - 0x39dafc
void FUN_0039dac0_0x39dac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dac0_0x39dac0");
#endif

    switch (ctx->pc) {
        case 0x39dad8u: goto label_39dad8;
        case 0x39dae8u: goto label_39dae8;
        case 0x39daf0u: goto label_39daf0;
        default: break;
    }

    ctx->pc = 0x39dac0u;

    // 0x39dac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39dac4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dac8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39DAC8u;
    {
        const bool branch_taken_0x39dac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAC8u;
        // 0x39dacc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dac8) {
            ctx->pc = 0x39DAE8u;
            goto label_39dae8;
        }
    }
    ctx->pc = 0x39DAD0u;
    // 0x39dad0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39DAD0u;
    SET_GPR_U32(ctx, 31, 0x39DAD8u);
    ctx->pc = 0x39DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DAD0u;
    // 0x39dad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39DAD0u, 0x39DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAD8u;
label_39dad8:
    // 0x39dad8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39dad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dadc: 0x8f823aa0  lw          $v0, 0x3AA0($gp)
    ctx->pc = 0x39dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39dae0: 0xc0e1f1c  jal         func_387C70
    ctx->pc = 0x39DAE0u;
    SET_GPR_U32(ctx, 31, 0x39DAE8u);
    ctx->pc = 0x39DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DAE0u;
    // 0x39dae4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387C70u, 0x39DAE0u, 0x39DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAE8u;
label_39dae8:
    // 0x39dae8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DAE8u;
    SET_GPR_U32(ctx, 31, 0x39DAF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DAE8u, 0x39DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DAF0u;
label_39daf0:
    // 0x39daf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39daf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39daf4: 0x3e00008  jr          $ra
    ctx->pc = 0x39DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DAF4u;
        // 0x39daf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DAFCu;
}
