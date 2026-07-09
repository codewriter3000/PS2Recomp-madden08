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

// Function: FUN_006f4df0
// Address: 0x6f4df0 - 0x6f4e48
void FUN_006f4df0_0x6f4df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4df0_0x6f4df0");
#endif

    switch (ctx->pc) {
        case 0x6f4e18u: goto label_6f4e18;
        default: break;
    }

    ctx->pc = 0x6f4df0u;

    // 0x6f4df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f4df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f4df4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f4df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f4df8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6f4df8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6f4dfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f4dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f4e00: 0x8e02d810  lw          $v0, -0x27F0($s0)
    ctx->pc = 0x6f4e00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86D810u));
    // 0x6f4e04: 0x2611d810  addiu       $s1, $s0, -0x27F0
    ctx->pc = 0x6f4e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957072));
    // 0x6f4e08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F4E08u;
    {
        const bool branch_taken_0x6f4e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4E08u;
        // 0x6f4e0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4e08) {
            ctx->pc = 0x6F4E34u;
            goto label_6f4e34;
        }
    }
    ctx->pc = 0x6F4E10u;
    // 0x6f4e10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F4E10u;
    SET_GPR_U32(ctx, 31, 0x6F4E18u);
    ctx->pc = 0x6F4E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4E10u;
    // 0x6f4e14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F4E10u, 0x6F4E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4E18u;
label_6f4e18:
    // 0x6f4e18: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6f4e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6f4e1c: 0xae00d810  sw          $zero, -0x27F0($s0)
    ctx->pc = 0x6f4e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294957072), GPR_U32(ctx, 0));
    // 0x6f4e20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6f4e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6f4e24: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6f4e24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6f4e28: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6f4e28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6f4e2c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6f4e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6f4e30: 0xa780c73a  sh          $zero, -0x38C6($gp)
    ctx->pc = 0x6f4e30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952762), (uint16_t)GPR_U32(ctx, 0));
label_6f4e34:
    // 0x6f4e34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f4e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4e38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f4e38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4e40: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4E40u;
        // 0x6f4e44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4E48u;
}
