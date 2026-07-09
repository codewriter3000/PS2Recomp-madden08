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

// Function: sub_00230008
// Address: 0x230008 - 0x230068
void sub_00230008_0x230008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230008_0x230008");
#endif

    switch (ctx->pc) {
        case 0x230030u: goto label_230030;
        default: break;
    }

    ctx->pc = 0x230008u;

    // 0x230008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23000c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23000cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x230010: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x230010u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x230014: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230018: 0x8e0247a8  lw          $v0, 0x47A8($s0)
    ctx->pc = 0x230018u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8847A8u));
    // 0x23001c: 0x261147a8  addiu       $s1, $s0, 0x47A8
    ctx->pc = 0x23001cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18344));
    // 0x230020: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x230020u;
    {
        const bool branch_taken_0x230020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230020u;
        // 0x230024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230020) {
            ctx->pc = 0x230050u;
            goto label_230050;
        }
    }
    ctx->pc = 0x230028u;
    // 0x230028: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x230028u;
    SET_GPR_U32(ctx, 31, 0x230030u);
    ctx->pc = 0x23002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230028u;
    // 0x23002c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x230028u, 0x230030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230030u;
label_230030:
    // 0x230030: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x230030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x230034: 0xae0047a8  sw          $zero, 0x47A8($s0)
    ctx->pc = 0x230034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18344), GPR_U32(ctx, 0));
    // 0x230038: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x230038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23003c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x23003cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x230040: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x230040u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x230044: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x230044u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x230048: 0xaf80dbd8  sw          $zero, -0x2428($gp)
    ctx->pc = 0x230048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958040), GPR_U32(ctx, 0));
    // 0x23004c: 0xaf80dbdc  sw          $zero, -0x2424($gp)
    ctx->pc = 0x23004cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958044), GPR_U32(ctx, 0));
label_230050:
    // 0x230050: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230054: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23005c: 0x3e00008  jr          $ra
    ctx->pc = 0x23005Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23005Cu;
        // 0x230060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23005Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230064u;
    // 0x230064: 0x0  nop
    ctx->pc = 0x230064u;
    // NOP
}
