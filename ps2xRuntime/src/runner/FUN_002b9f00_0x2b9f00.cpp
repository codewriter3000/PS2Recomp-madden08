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

// Function: FUN_002b9f00
// Address: 0x2b9f00 - 0x2b9f58
void FUN_002b9f00_0x2b9f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9f00_0x2b9f00");
#endif

    switch (ctx->pc) {
        case 0x2b9f28u: goto label_2b9f28;
        default: break;
    }

    ctx->pc = 0x2b9f00u;

    // 0x2b9f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b9f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b9f04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b9f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b9f08: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2b9f08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2b9f0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9f10: 0x8e0229e0  lw          $v0, 0x29E0($s0)
    ctx->pc = 0x2b9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9429E0u));
    // 0x2b9f14: 0x261129e0  addiu       $s1, $s0, 0x29E0
    ctx->pc = 0x2b9f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 10720));
    // 0x2b9f18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9F18u;
    {
        const bool branch_taken_0x2b9f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F18u;
        // 0x2b9f1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9f18) {
            ctx->pc = 0x2B9F44u;
            goto label_2b9f44;
        }
    }
    ctx->pc = 0x2B9F20u;
    // 0x2b9f20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B9F20u;
    SET_GPR_U32(ctx, 31, 0x2B9F28u);
    ctx->pc = 0x2B9F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9F20u;
    // 0x2b9f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B9F20u, 0x2B9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9F28u;
label_2b9f28:
    // 0x2b9f28: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2b9f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2b9f2c: 0xae0029e0  sw          $zero, 0x29E0($s0)
    ctx->pc = 0x2b9f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10720), GPR_U32(ctx, 0));
    // 0x2b9f30: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2b9f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2b9f34: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2b9f34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2b9f38: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2b9f38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2b9f3c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2b9f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9f40: 0xa78003a2  sh          $zero, 0x3A2($gp)
    ctx->pc = 0x2b9f40u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 930), (uint16_t)GPR_U32(ctx, 0));
label_2b9f44:
    // 0x2b9f44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b9f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9f50: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F50u;
        // 0x2b9f54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9F58u;
}
