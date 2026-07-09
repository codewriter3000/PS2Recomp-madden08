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

// Function: FUN_003a9da0
// Address: 0x3a9da0 - 0x3a9e04
void FUN_003a9da0_0x3a9da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9da0_0x3a9da0");
#endif

    switch (ctx->pc) {
        case 0x3a9dd0u: goto label_3a9dd0;
        case 0x3a9ddcu: goto label_3a9ddc;
        case 0x3a9df0u: goto label_3a9df0;
        default: break;
    }

    ctx->pc = 0x3a9da0u;

    // 0x3a9da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9da4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9da8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9dac: 0x24420918  addiu       $v0, $v0, 0x918
    ctx->pc = 0x3a9dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2328));
    // 0x3a9db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9db4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9dbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9dc0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a9dc4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a9dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a9dc8: 0xc0ea796  jal         func_3A9E58
    ctx->pc = 0x3A9DC8u;
    SET_GPR_U32(ctx, 31, 0x3A9DD0u);
    ctx->pc = 0x3A9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9DC8u;
    // 0x3a9dcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9E58u, 0x3A9DC8u, 0x3A9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9DD0u;
label_3a9dd0:
    // 0x3a9dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9dd4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A9DD4u;
    SET_GPR_U32(ctx, 31, 0x3A9DDCu);
    ctx->pc = 0x3A9DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9DD4u;
    // 0x3a9dd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A9DD4u, 0x3A9DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9DDCu;
label_3a9ddc:
    // 0x3a9ddc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9ddcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a9de0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9DE0u;
    {
        const bool branch_taken_0x3a9de0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9DE0u;
        // 0x3a9de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9de0) {
            ctx->pc = 0x3A9DF0u;
            goto label_3a9df0;
        }
    }
    ctx->pc = 0x3A9DE8u;
    // 0x3a9de8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A9DE8u;
    SET_GPR_U32(ctx, 31, 0x3A9DF0u);
    ctx->pc = 0x3A9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9DE8u;
    // 0x3a9dec: 0x240500b0  addiu       $a1, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9DE8u, 0x3A9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9DF0u;
label_3a9df0:
    // 0x3a9df0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9df4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9DFCu;
        // 0x3a9e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9E04u;
}
