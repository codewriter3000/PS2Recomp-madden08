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

// Function: FUN_00397290
// Address: 0x397290 - 0x3972d8
void FUN_00397290_0x397290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397290_0x397290");
#endif

    switch (ctx->pc) {
        case 0x3972b0u: goto label_3972b0;
        case 0x3972c4u: goto label_3972c4;
        default: break;
    }

    ctx->pc = 0x397290u;

    // 0x397290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x397290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x397294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x397294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x397298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x397298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39729c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39729cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3972a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3972a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3972a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3972a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3972a8: 0xc1197de  jal         func_465F78
    ctx->pc = 0x3972A8u;
    SET_GPR_U32(ctx, 31, 0x3972B0u);
    ctx->pc = 0x3972ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3972A8u;
    // 0x3972ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3972A8u, 0x3972B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3972B0u;
label_3972b0:
    // 0x3972b0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3972b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3972b4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3972B4u;
    {
        const bool branch_taken_0x3972b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3972B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972B4u;
        // 0x3972b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3972b4) {
            ctx->pc = 0x3972C8u;
            goto label_3972c8;
        }
    }
    ctx->pc = 0x3972BCu;
    // 0x3972bc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3972BCu;
    SET_GPR_U32(ctx, 31, 0x3972C4u);
    ctx->pc = 0x3972C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3972BCu;
    // 0x3972c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3972BCu, 0x3972C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3972C4u;
label_3972c4:
    // 0x3972c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3972c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3972c8:
    // 0x3972c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3972c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3972cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3972ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3972d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3972D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3972D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3972D0u;
        // 0x3972d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3972D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3972D8u;
}
