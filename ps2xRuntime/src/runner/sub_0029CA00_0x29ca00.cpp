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

// Function: sub_0029CA00
// Address: 0x29ca00 - 0x29ca58
void sub_0029CA00_0x29ca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CA00_0x29ca00");
#endif

    switch (ctx->pc) {
        case 0x29ca28u: goto label_29ca28;
        default: break;
    }

    ctx->pc = 0x29ca00u;

    // 0x29ca00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29ca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29ca04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29ca04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29ca08: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x29ca08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x29ca0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29ca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29ca10: 0x8e026070  lw          $v0, 0x6070($s0)
    ctx->pc = 0x29ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886070u));
    // 0x29ca14: 0x26116070  addiu       $s1, $s0, 0x6070
    ctx->pc = 0x29ca14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24688));
    // 0x29ca18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29CA18u;
    {
        const bool branch_taken_0x29ca18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CA18u;
        // 0x29ca1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ca18) {
            ctx->pc = 0x29CA28u;
            goto label_29ca28;
        }
    }
    ctx->pc = 0x29CA20u;
    // 0x29ca20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29CA20u;
    SET_GPR_U32(ctx, 31, 0x29CA28u);
    ctx->pc = 0x29CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CA20u;
    // 0x29ca24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29CA20u, 0x29CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CA28u;
label_29ca28:
    // 0x29ca28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29ca2c: 0xae006070  sw          $zero, 0x6070($s0)
    ctx->pc = 0x29ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24688), GPR_U32(ctx, 0));
    // 0x29ca30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29ca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29ca34: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x29ca34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x29ca38: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x29ca38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x29ca3c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x29ca3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29ca40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29ca40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29ca44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29ca44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ca48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ca48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ca4c: 0x3e00008  jr          $ra
    ctx->pc = 0x29CA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CA4Cu;
        // 0x29ca50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CA54u;
    // 0x29ca54: 0x0  nop
    ctx->pc = 0x29ca54u;
    // NOP
}
