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

// Function: FUN_006d2448
// Address: 0x6d2448 - 0x6d2498
void FUN_006d2448_0x6d2448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2448_0x6d2448");
#endif

    switch (ctx->pc) {
        case 0x6d2464u: goto label_6d2464;
        default: break;
    }

    ctx->pc = 0x6d2448u;

    // 0x6d2448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d2448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d244c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d2450: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d2450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d2454: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d2454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d2458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d245c: 0xc1c2c24  jal         func_70B090
    ctx->pc = 0x6D245Cu;
    SET_GPR_U32(ctx, 31, 0x6D2464u);
    ctx->pc = 0x6D2460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D245Cu;
    // 0x6d2460: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B090u, 0x6D245Cu, 0x6D2464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2464u;
label_6d2464:
    // 0x6d2464: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2464u;
    {
        const bool branch_taken_0x6d2464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2464u;
        // 0x6d2468: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2464) {
            ctx->pc = 0x6D2474u;
            goto label_6d2474;
        }
    }
    ctx->pc = 0x6D246Cu;
    // 0x6d246c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D246Cu;
    {
        const bool branch_taken_0x6d246c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D246Cu;
        // 0x6d2470: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d246c) {
            ctx->pc = 0x6D247Cu;
            goto label_6d247c;
        }
    }
    ctx->pc = 0x6D2474u;
label_6d2474:
    // 0x6d2474: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6d2474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2478: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6d2478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6d247c:
    // 0x6d247c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6d247cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6d2480: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6d2480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d2484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d2488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d248c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d248cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2490: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2490u;
        // 0x6d2494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2498u;
}
