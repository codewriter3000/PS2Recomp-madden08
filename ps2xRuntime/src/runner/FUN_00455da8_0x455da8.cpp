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

// Function: FUN_00455da8
// Address: 0x455da8 - 0x455e00
void FUN_00455da8_0x455da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00455da8_0x455da8");
#endif

    switch (ctx->pc) {
        case 0x455dd4u: goto label_455dd4;
        default: break;
    }

    ctx->pc = 0x455da8u;

    // 0x455da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x455da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x455dac: 0xaf8019fc  sw          $zero, 0x19FC($gp)
    ctx->pc = 0x455dacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6652), GPR_U32(ctx, 0));
    // 0x455db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x455db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x455db4: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x455db4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x455db8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x455db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x455dbc: 0x8e22a468  lw          $v0, -0x5B98($s1)
    ctx->pc = 0x455dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88A468u));
    // 0x455dc0: 0x2630a468  addiu       $s0, $s1, -0x5B98
    ctx->pc = 0x455dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943848));
    // 0x455dc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x455DC4u;
    {
        const bool branch_taken_0x455dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455DC4u;
        // 0x455dc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455dc4) {
            ctx->pc = 0x455DD4u;
            goto label_455dd4;
        }
    }
    ctx->pc = 0x455DCCu;
    // 0x455dcc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x455DCCu;
    SET_GPR_U32(ctx, 31, 0x455DD4u);
    ctx->pc = 0x455DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455DCCu;
    // 0x455dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x455DCCu, 0x455DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455DD4u;
label_455dd4:
    // 0x455dd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x455dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x455dd8: 0xae20a468  sw          $zero, -0x5B98($s1)
    ctx->pc = 0x455dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294943848), GPR_U32(ctx, 0));
    // 0x455ddc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x455ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x455de0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x455de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x455de4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x455de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x455de8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x455de8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x455dec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x455decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x455df0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x455df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x455df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455df8: 0x3e00008  jr          $ra
    ctx->pc = 0x455DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455DF8u;
        // 0x455dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455E00u;
}
