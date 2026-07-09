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

// Function: FUN_00241cf0
// Address: 0x241cf0 - 0x241d48
void FUN_00241cf0_0x241cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241cf0_0x241cf0");
#endif

    switch (ctx->pc) {
        case 0x241d18u: goto label_241d18;
        default: break;
    }

    ctx->pc = 0x241cf0u;

    // 0x241cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x241cf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x241cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x241cf8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x241cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x241cfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241d00: 0x8e024b88  lw          $v0, 0x4B88($s0)
    ctx->pc = 0x241d00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884B88u));
    // 0x241d04: 0x26114b88  addiu       $s1, $s0, 0x4B88
    ctx->pc = 0x241d04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19336));
    // 0x241d08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x241D08u;
    {
        const bool branch_taken_0x241d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D08u;
        // 0x241d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d08) {
            ctx->pc = 0x241D34u;
            goto label_241d34;
        }
    }
    ctx->pc = 0x241D10u;
    // 0x241d10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x241D10u;
    SET_GPR_U32(ctx, 31, 0x241D18u);
    ctx->pc = 0x241D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D10u;
    // 0x241d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x241D10u, 0x241D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D18u;
label_241d18:
    // 0x241d18: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x241d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x241d1c: 0xae004b88  sw          $zero, 0x4B88($s0)
    ctx->pc = 0x241d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19336), GPR_U32(ctx, 0));
    // 0x241d20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x241d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x241d24: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x241d24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x241d28: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x241d28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x241d2c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x241d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x241d30: 0xaf80e0dc  sw          $zero, -0x1F24($gp)
    ctx->pc = 0x241d30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959324), GPR_U32(ctx, 0));
label_241d34:
    // 0x241d34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x241d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241d38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241d40: 0x3e00008  jr          $ra
    ctx->pc = 0x241D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D40u;
        // 0x241d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241D48u;
}
