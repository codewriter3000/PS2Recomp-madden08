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

// Function: FUN_00275010
// Address: 0x275010 - 0x275068
void FUN_00275010_0x275010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275010_0x275010");
#endif

    switch (ctx->pc) {
        case 0x275038u: goto label_275038;
        default: break;
    }

    ctx->pc = 0x275010u;

    // 0x275010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x275010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x275014: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x275014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x275018: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x275018u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x27501c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x275020: 0x8e025620  lw          $v0, 0x5620($s0)
    ctx->pc = 0x275020u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885620u));
    // 0x275024: 0x26115620  addiu       $s1, $s0, 0x5620
    ctx->pc = 0x275024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22048));
    // 0x275028: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x275028u;
    {
        const bool branch_taken_0x275028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275028u;
        // 0x27502c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275028) {
            ctx->pc = 0x275054u;
            goto label_275054;
        }
    }
    ctx->pc = 0x275030u;
    // 0x275030: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x275030u;
    SET_GPR_U32(ctx, 31, 0x275038u);
    ctx->pc = 0x275034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275030u;
    // 0x275034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x275030u, 0x275038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275038u;
label_275038:
    // 0x275038: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x275038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27503c: 0xae005620  sw          $zero, 0x5620($s0)
    ctx->pc = 0x27503cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22048), GPR_U32(ctx, 0));
    // 0x275040: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x275040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x275044: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x275044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x275048: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x275048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x27504c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x27504cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x275050: 0xaf80f0b0  sw          $zero, -0xF50($gp)
    ctx->pc = 0x275050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963376), GPR_U32(ctx, 0));
label_275054:
    // 0x275054: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x275054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x275058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x275058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27505c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27505cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275060: 0x3e00008  jr          $ra
    ctx->pc = 0x275060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275060u;
        // 0x275064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275068u;
}
