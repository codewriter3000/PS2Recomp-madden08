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

// Function: sub_0022DA80
// Address: 0x22da80 - 0x22dae0
void sub_0022DA80_0x22da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DA80_0x22da80");
#endif

    switch (ctx->pc) {
        case 0x22daa8u: goto label_22daa8;
        default: break;
    }

    ctx->pc = 0x22da80u;

    // 0x22da80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22da84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22da84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22da88: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22da88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22da8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22da8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22da90: 0x8e024758  lw          $v0, 0x4758($s0)
    ctx->pc = 0x22da90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884758u));
    // 0x22da94: 0x26114758  addiu       $s1, $s0, 0x4758
    ctx->pc = 0x22da94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18264));
    // 0x22da98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22DA98u;
    {
        const bool branch_taken_0x22da98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA98u;
        // 0x22da9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22da98) {
            ctx->pc = 0x22DAC8u;
            goto label_22dac8;
        }
    }
    ctx->pc = 0x22DAA0u;
    // 0x22daa0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22DAA0u;
    SET_GPR_U32(ctx, 31, 0x22DAA8u);
    ctx->pc = 0x22DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DAA0u;
    // 0x22daa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22DAA0u, 0x22DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DAA8u;
label_22daa8:
    // 0x22daa8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22daa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22daac: 0xae004758  sw          $zero, 0x4758($s0)
    ctx->pc = 0x22daacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18264), GPR_U32(ctx, 0));
    // 0x22dab0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22dab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22dab4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x22dab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x22dab8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x22dab8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x22dabc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x22dabcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22dac0: 0xaf80db68  sw          $zero, -0x2498($gp)
    ctx->pc = 0x22dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957928), GPR_U32(ctx, 0));
    // 0x22dac4: 0xaf80db6c  sw          $zero, -0x2494($gp)
    ctx->pc = 0x22dac4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957932), GPR_U32(ctx, 0));
label_22dac8:
    // 0x22dac8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22dac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22dacc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22daccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22dad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22dad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dad4: 0x3e00008  jr          $ra
    ctx->pc = 0x22DAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DAD4u;
        // 0x22dad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DADCu;
    // 0x22dadc: 0x0  nop
    ctx->pc = 0x22dadcu;
    // NOP
}
