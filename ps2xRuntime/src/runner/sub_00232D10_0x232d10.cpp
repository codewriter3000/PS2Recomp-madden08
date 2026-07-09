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

// Function: sub_00232D10
// Address: 0x232d10 - 0x232d70
void sub_00232D10_0x232d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232D10_0x232d10");
#endif

    switch (ctx->pc) {
        case 0x232d38u: goto label_232d38;
        default: break;
    }

    ctx->pc = 0x232d10u;

    // 0x232d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232d14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x232d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x232d18: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x232d18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x232d1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232d20: 0x8e0247e8  lw          $v0, 0x47E8($s0)
    ctx->pc = 0x232d20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8847E8u));
    // 0x232d24: 0x261147e8  addiu       $s1, $s0, 0x47E8
    ctx->pc = 0x232d24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18408));
    // 0x232d28: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x232D28u;
    {
        const bool branch_taken_0x232d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D28u;
        // 0x232d2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d28) {
            ctx->pc = 0x232D58u;
            goto label_232d58;
        }
    }
    ctx->pc = 0x232D30u;
    // 0x232d30: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x232D30u;
    SET_GPR_U32(ctx, 31, 0x232D38u);
    ctx->pc = 0x232D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D30u;
    // 0x232d34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x232D30u, 0x232D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D38u;
label_232d38:
    // 0x232d38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x232d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x232d3c: 0xae0047e8  sw          $zero, 0x47E8($s0)
    ctx->pc = 0x232d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18408), GPR_U32(ctx, 0));
    // 0x232d40: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x232d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x232d44: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x232d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x232d48: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x232d48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x232d4c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x232d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x232d50: 0xaf80dcdc  sw          $zero, -0x2324($gp)
    ctx->pc = 0x232d50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958300), GPR_U32(ctx, 0));
    // 0x232d54: 0xaf80dce0  sw          $zero, -0x2320($gp)
    ctx->pc = 0x232d54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958304), GPR_U32(ctx, 0));
label_232d58:
    // 0x232d58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232d5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232d64: 0x3e00008  jr          $ra
    ctx->pc = 0x232D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D64u;
        // 0x232d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232D6Cu;
    // 0x232d6c: 0x0  nop
    ctx->pc = 0x232d6cu;
    // NOP
}
