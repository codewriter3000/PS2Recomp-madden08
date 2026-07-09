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

// Function: FUN_00721028
// Address: 0x721028 - 0x721078
void FUN_00721028_0x721028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00721028_0x721028");
#endif

    switch (ctx->pc) {
        case 0x721044u: goto label_721044;
        case 0x72105cu: goto label_72105c;
        default: break;
    }

    ctx->pc = 0x721028u;

    // 0x721028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x721028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72102c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72102cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x721030: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x721030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x721034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x721034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x721038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72103c: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x72103Cu;
    SET_GPR_U32(ctx, 31, 0x721044u);
    ctx->pc = 0x721040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72103Cu;
    // 0x721040: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x72103Cu, 0x721044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721044u;
label_721044:
    // 0x721044: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x721044u;
    {
        const bool branch_taken_0x721044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721044u;
        // 0x721048: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721044) {
            ctx->pc = 0x721064u;
            goto label_721064;
        }
    }
    ctx->pc = 0x72104Cu;
    // 0x72104c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72104cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x721050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721054: 0xc1f780e  jal         func_7DE038
    ctx->pc = 0x721054u;
    SET_GPR_U32(ctx, 31, 0x72105Cu);
    ctx->pc = 0x721058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721054u;
    // 0x721058: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE038u, 0x721054u, 0x72105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72105Cu;
label_72105c:
    // 0x72105c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72105Cu;
    {
        const bool branch_taken_0x72105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72105Cu;
        // 0x721060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72105c) {
            ctx->pc = 0x721068u;
            goto label_721068;
        }
    }
    ctx->pc = 0x721064u;
label_721064:
    // 0x721064: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x721064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_721068:
    // 0x721068: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x721068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72106c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72106cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x721070: 0x3e00008  jr          $ra
    ctx->pc = 0x721070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721070u;
        // 0x721074: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721078u;
}
