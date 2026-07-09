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

// Function: FUN_00364000
// Address: 0x364000 - 0x364060
void FUN_00364000_0x364000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364000_0x364000");
#endif

    switch (ctx->pc) {
        case 0x364018u: goto label_364018;
        case 0x364020u: goto label_364020;
        case 0x364034u: goto label_364034;
        case 0x364040u: goto label_364040;
        case 0x36404cu: goto label_36404c;
        default: break;
    }

    ctx->pc = 0x364000u;

    // 0x364000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x364000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x364004: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x364004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x364008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x364008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36400c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36400cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x364010: 0xc117a02  jal         func_45E808
    ctx->pc = 0x364010u;
    SET_GPR_U32(ctx, 31, 0x364018u);
    ctx->pc = 0x364014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364010u;
    // 0x364014: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x364010u, 0x364018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364018u;
label_364018:
    // 0x364018: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x364018u;
    SET_GPR_U32(ctx, 31, 0x364020u);
    ctx->pc = 0x36401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364018u;
    // 0x36401c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x364018u, 0x364020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364020u;
label_364020:
    // 0x364020: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x364020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364024: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x364024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364028: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x364028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x36402c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36402Cu;
    SET_GPR_U32(ctx, 31, 0x364034u);
    ctx->pc = 0x364030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36402Cu;
    // 0x364030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36402Cu, 0x364034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364034u;
label_364034:
    // 0x364034: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x364034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364038: 0xc0db67e  jal         func_36D9F8
    ctx->pc = 0x364038u;
    SET_GPR_U32(ctx, 31, 0x364040u);
    ctx->pc = 0x36403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364038u;
    // 0x36403c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D9F8u, 0x364038u, 0x364040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364040u;
label_364040:
    // 0x364040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x364040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364044: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x364044u;
    SET_GPR_U32(ctx, 31, 0x36404Cu);
    ctx->pc = 0x364048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364044u;
    // 0x364048: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x364044u, 0x36404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36404Cu;
label_36404c:
    // 0x36404c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36404cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x364050: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x364050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x364054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x364058: 0x3e00008  jr          $ra
    ctx->pc = 0x364058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364058u;
        // 0x36405c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364060u;
}
