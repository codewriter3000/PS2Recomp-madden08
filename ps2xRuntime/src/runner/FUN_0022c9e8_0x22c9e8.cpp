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

// Function: FUN_0022c9e8
// Address: 0x22c9e8 - 0x22ca50
void FUN_0022c9e8_0x22c9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c9e8_0x22c9e8");
#endif

    switch (ctx->pc) {
        case 0x22ca10u: goto label_22ca10;
        default: break;
    }

    ctx->pc = 0x22c9e8u;

    // 0x22c9e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c9ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22c9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22c9f0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22c9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22c9f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c9f8: 0x8e024728  lw          $v0, 0x4728($s0)
    ctx->pc = 0x22c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884728u));
    // 0x22c9fc: 0x26114728  addiu       $s1, $s0, 0x4728
    ctx->pc = 0x22c9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18216));
    // 0x22ca00: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22CA00u;
    {
        const bool branch_taken_0x22ca00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA00u;
        // 0x22ca04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ca00) {
            ctx->pc = 0x22CA3Cu;
            goto label_22ca3c;
        }
    }
    ctx->pc = 0x22CA08u;
    // 0x22ca08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22CA08u;
    SET_GPR_U32(ctx, 31, 0x22CA10u);
    ctx->pc = 0x22CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CA08u;
    // 0x22ca0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22CA08u, 0x22CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CA10u;
label_22ca10:
    // 0x22ca10: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22ca14: 0xae004728  sw          $zero, 0x4728($s0)
    ctx->pc = 0x22ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18216), GPR_U32(ctx, 0));
    // 0x22ca18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22ca18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22ca1c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x22ca1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x22ca20: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x22ca20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x22ca24: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x22ca24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22ca28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22ca2c: 0xaf84db30  sw          $a0, -0x24D0($gp)
    ctx->pc = 0x22ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957872), GPR_U32(ctx, 4));
    // 0x22ca30: 0xaf82db34  sw          $v0, -0x24CC($gp)
    ctx->pc = 0x22ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957876), GPR_U32(ctx, 2));
    // 0x22ca34: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x22ca34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ca38: 0xa780db2c  sh          $zero, -0x24D4($gp)
    ctx->pc = 0x22ca38u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957868), (uint16_t)GPR_U32(ctx, 0));
label_22ca3c:
    // 0x22ca3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22ca3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ca40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ca40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ca44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ca44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ca48: 0x3e00008  jr          $ra
    ctx->pc = 0x22CA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA48u;
        // 0x22ca4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CA50u;
}
