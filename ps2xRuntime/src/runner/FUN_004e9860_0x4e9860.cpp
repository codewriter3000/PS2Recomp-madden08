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

// Function: FUN_004e9860
// Address: 0x4e9860 - 0x4e98b4
void FUN_004e9860_0x4e9860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9860_0x4e9860");
#endif

    switch (ctx->pc) {
        case 0x4e987cu: goto label_4e987c;
        case 0x4e988cu: goto label_4e988c;
        case 0x4e989cu: goto label_4e989c;
        default: break;
    }

    ctx->pc = 0x4e9860u;

    // 0x4e9860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e9860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e9864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e9868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e9868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e986c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e9870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9874: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E9874u;
    SET_GPR_U32(ctx, 31, 0x4E987Cu);
    ctx->pc = 0x4E9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9874u;
    // 0x4e9878: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E9874u, 0x4E987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E987Cu;
label_4e987c:
    // 0x4e987c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E987Cu;
    {
        const bool branch_taken_0x4e987c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e987c) {
            ctx->pc = 0x4E9880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E987Cu;
            // 0x4e9880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E98A0u;
            goto label_4e98a0;
        }
    }
    ctx->pc = 0x4E9884u;
    // 0x4e9884: 0xc13a55e  jal         func_4E9578
    ctx->pc = 0x4E9884u;
    SET_GPR_U32(ctx, 31, 0x4E988Cu);
    ctx->pc = 0x4E9888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9884u;
    // 0x4e9888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9578u, 0x4E9884u, 0x4E988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E988Cu;
label_4e988c:
    // 0x4e988c: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4e988cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9894: 0xc13a596  jal         func_4E9658
    ctx->pc = 0x4E9894u;
    SET_GPR_U32(ctx, 31, 0x4E989Cu);
    ctx->pc = 0x4E9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9894u;
    // 0x4e9898: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9658u, 0x4E9894u, 0x4E989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E989Cu;
label_4e989c:
    // 0x4e989c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e989cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e98a0:
    // 0x4e98a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e98a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e98a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e98a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e98a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e98a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e98ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4E98ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E98ACu;
        // 0x4e98b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E98ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E98B4u;
}
