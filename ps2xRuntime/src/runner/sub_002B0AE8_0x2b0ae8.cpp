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

// Function: sub_002B0AE8
// Address: 0x2b0ae8 - 0x2b0b48
void sub_002B0AE8_0x2b0ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0AE8_0x2b0ae8");
#endif

    switch (ctx->pc) {
        case 0x2b0b10u: goto label_2b0b10;
        case 0x2b0b30u: goto label_2b0b30;
        default: break;
    }

    ctx->pc = 0x2b0ae8u;

    // 0x2b0ae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b0ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b0aec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b0aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b0af0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2b0af0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2b0af4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b0af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0af8: 0x8e026268  lw          $v0, 0x6268($s0)
    ctx->pc = 0x2b0af8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886268u));
    // 0x2b0afc: 0x26116268  addiu       $s1, $s0, 0x6268
    ctx->pc = 0x2b0afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 25192));
    // 0x2b0b00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0B00u;
    {
        const bool branch_taken_0x2b0b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B00u;
        // 0x2b0b04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0b00) {
            ctx->pc = 0x2B0B10u;
            goto label_2b0b10;
        }
    }
    ctx->pc = 0x2B0B08u;
    // 0x2b0b08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B0B08u;
    SET_GPR_U32(ctx, 31, 0x2B0B10u);
    ctx->pc = 0x2B0B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0B08u;
    // 0x2b0b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B0B08u, 0x2B0B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0B10u;
label_2b0b10:
    // 0x2b0b10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b0b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b0b14: 0xae006268  sw          $zero, 0x6268($s0)
    ctx->pc = 0x2b0b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 25192), GPR_U32(ctx, 0));
    // 0x2b0b18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b0b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b0b1c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2b0b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2b0b20: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2b0b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2b0b24: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2b0b24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b0b28: 0xc07bbf8  jal         func_1EEFE0
    ctx->pc = 0x2B0B28u;
    SET_GPR_U32(ctx, 31, 0x2B0B30u);
    ctx->pc = 0x2B0B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0B28u;
    // 0x2b0b2c: 0xaf8001fc  sw          $zero, 0x1FC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 508), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEFE0u, 0x2B0B28u, 0x2B0B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0B30u;
label_2b0b30:
    // 0x2b0b30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b0b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0b34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b0b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B3Cu;
        // 0x2b0b40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0B44u;
    // 0x2b0b44: 0x0  nop
    ctx->pc = 0x2b0b44u;
    // NOP
}
