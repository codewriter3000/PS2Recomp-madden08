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

// Function: FUN_007c25e8
// Address: 0x7c25e8 - 0x7c2638
void FUN_007c25e8_0x7c25e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c25e8_0x7c25e8");
#endif

    switch (ctx->pc) {
        case 0x7c260cu: goto label_7c260c;
        case 0x7c2620u: goto label_7c2620;
        default: break;
    }

    ctx->pc = 0x7c25e8u;

    // 0x7c25e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c25ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c25ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c25f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c25f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c25f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c25f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c25f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c25f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c25fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c25fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c2600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c2604: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C2604u;
    SET_GPR_U32(ctx, 31, 0x7C260Cu);
    ctx->pc = 0x7C2608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2604u;
    // 0x7c2608: 0x2404008c  addiu       $a0, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C2604u, 0x7C260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C260Cu;
label_7c260c:
    // 0x7c260c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c260cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2610: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2610u;
    {
        const bool branch_taken_0x7c2610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2610u;
        // 0x7c2614: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2610) {
            ctx->pc = 0x7C2620u;
            goto label_7c2620;
        }
    }
    ctx->pc = 0x7C2618u;
    // 0x7c2618: 0xc1f098e  jal         func_7C2638
    ctx->pc = 0x7C2618u;
    SET_GPR_U32(ctx, 31, 0x7C2620u);
    ctx->pc = 0x7C261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2618u;
    // 0x7c261c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2638u, 0x7C2618u, 0x7C2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2620u;
label_7c2620:
    // 0x7c2620: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c2620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c2624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c2628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c262c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c262cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2630: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2630u;
        // 0x7c2634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2638u;
}
