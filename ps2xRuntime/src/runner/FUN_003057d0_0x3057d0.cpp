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

// Function: FUN_003057d0
// Address: 0x3057d0 - 0x305818
void FUN_003057d0_0x3057d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003057d0_0x3057d0");
#endif

    switch (ctx->pc) {
        case 0x3057f0u: goto label_3057f0;
        case 0x3057f8u: goto label_3057f8;
        default: break;
    }

    ctx->pc = 0x3057d0u;

    // 0x3057d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3057d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3057d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3057d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3057d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3057d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3057dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3057dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3057e0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x3057e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3057e4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3057E4u;
    {
        const bool branch_taken_0x3057e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3057E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3057E4u;
        // 0x3057e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3057e4) {
            ctx->pc = 0x305804u;
            goto label_305804;
        }
    }
    ctx->pc = 0x3057ECu;
    // 0x3057ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3057ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3057f0:
    // 0x3057f0: 0xc0bf75e  jal         func_2FDD78
    ctx->pc = 0x3057F0u;
    SET_GPR_U32(ctx, 31, 0x3057F8u);
    ctx->pc = 0x3057F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3057F0u;
    // 0x3057f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDD78u, 0x3057F0u, 0x3057F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3057F8u;
label_3057f8:
    // 0x3057f8: 0x8e100050  lw          $s0, 0x50($s0)
    ctx->pc = 0x3057f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3057fc: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3057FCu;
    {
        const bool branch_taken_0x3057fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x305800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3057FCu;
        // 0x305800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3057fc) {
            ctx->pc = 0x3057F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3057f0;
        }
    }
    ctx->pc = 0x305804u;
label_305804:
    // 0x305804: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x305804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x305808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x305808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30580c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30580cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x305810: 0x3e00008  jr          $ra
    ctx->pc = 0x305810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305810u;
        // 0x305814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305818u;
}
