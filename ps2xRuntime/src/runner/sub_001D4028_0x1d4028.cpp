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

// Function: sub_001D4028
// Address: 0x1d4028 - 0x1d4098
void sub_001D4028_0x1d4028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4028_0x1d4028");
#endif

    switch (ctx->pc) {
        case 0x1d4054u: goto label_1d4054;
        default: break;
    }

    ctx->pc = 0x1d4028u;

    // 0x1d4028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d402c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d402cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d4034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d403c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d403cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4040: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d4040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d4044: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D4044u;
    {
        const bool branch_taken_0x1d4044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4044u;
        // 0x1d4048: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4044) {
            ctx->pc = 0x1D4078u;
            goto label_1d4078;
        }
    }
    ctx->pc = 0x1D404Cu;
    // 0x1d404c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D404Cu;
    SET_GPR_U32(ctx, 31, 0x1D4054u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D404Cu, 0x1D4054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4054u;
label_1d4054:
    // 0x1d4054: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d4054u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4058: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4058u;
    {
        const bool branch_taken_0x1d4058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4058u;
        // 0x1d405c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4058) {
            ctx->pc = 0x1D407Cu;
            goto label_1d407c;
        }
    }
    ctx->pc = 0x1D4060u;
    // 0x1d4060: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d4060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4064: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1d4064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1d4068: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d4068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d406c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1d406cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1d4070: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1d4070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1d4074: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1d4074u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_1d4078:
    // 0x1d4078: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1d4078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1d407c:
    // 0x1d407c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d407cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4080: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1d4080u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1d4084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d408c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D408Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D408Cu;
        // 0x1d4090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D408Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4094u;
    // 0x1d4094: 0x0  nop
    ctx->pc = 0x1d4094u;
    // NOP
}
