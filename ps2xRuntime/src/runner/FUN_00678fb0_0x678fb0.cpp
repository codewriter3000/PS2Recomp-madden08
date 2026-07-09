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

// Function: FUN_00678fb0
// Address: 0x678fb0 - 0x679078
void FUN_00678fb0_0x678fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678fb0_0x678fb0");
#endif

    switch (ctx->pc) {
        case 0x679000u: goto label_679000;
        default: break;
    }

    ctx->pc = 0x678fb0u;

    // 0x678fb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x678fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x678fb4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x678fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x678fb8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x678fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x678fbc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x678fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x678fc0: 0x24502fe8  addiu       $s0, $v0, 0x2FE8
    ctx->pc = 0x678fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12264));
    // 0x678fc4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x678fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x678fc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x678fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678fcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x678fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x678fd0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x678fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678fd4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x678fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x678fd8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x678fd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678fdc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x678fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x678fe0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x678fe0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678fe4: 0x8c432fe8  lw          $v1, 0x2FE8($v0)
    ctx->pc = 0x678fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x932FE8u));
    // 0x678fe8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x678fe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678fec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x678fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x678ff0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x678FF0u;
    {
        const bool branch_taken_0x678ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x678FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678FF0u;
        // 0x678ff4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678ff0) {
            ctx->pc = 0x679000u;
            goto label_679000;
        }
    }
    ctx->pc = 0x678FF8u;
    // 0x678ff8: 0xc19e18a  jal         func_678628
    ctx->pc = 0x678FF8u;
    SET_GPR_U32(ctx, 31, 0x679000u);
    ctx->pc = 0x678628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678628u, 0x678FF8u, 0x679000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679000u;
label_679000:
    // 0x679000: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x679000u;
    {
        const bool branch_taken_0x679000 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x679000) {
            ctx->pc = 0x679010u;
            goto label_679010;
        }
    }
    ctx->pc = 0x679008u;
    // 0x679008: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x679008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x67900c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x67900cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_679010:
    // 0x679010: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x679010u;
    {
        const bool branch_taken_0x679010 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x679010) {
            ctx->pc = 0x679020u;
            goto label_679020;
        }
    }
    ctx->pc = 0x679018u;
    // 0x679018: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x679018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x67901c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x67901cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_679020:
    // 0x679020: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x679020u;
    {
        const bool branch_taken_0x679020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x679020) {
            ctx->pc = 0x679030u;
            goto label_679030;
        }
    }
    ctx->pc = 0x679028u;
    // 0x679028: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x679028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x67902c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x67902cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_679030:
    // 0x679030: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x679030u;
    {
        const bool branch_taken_0x679030 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x679030) {
            ctx->pc = 0x679040u;
            goto label_679040;
        }
    }
    ctx->pc = 0x679038u;
    // 0x679038: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x679038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x67903c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x67903cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_679040:
    // 0x679040: 0x52a00004  beql        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x679040u;
    {
        const bool branch_taken_0x679040 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x679040) {
            ctx->pc = 0x679044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679040u;
            // 0x679044: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679054u;
            goto label_679054;
        }
    }
    ctx->pc = 0x679048u;
    // 0x679048: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x679048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x67904c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x67904cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x679050: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x679050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_679054:
    // 0x679054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x679054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679058: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x679058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67905c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x67905cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x679060: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x679060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x679064: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x679064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x679068: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x679068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67906c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67906cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679070: 0x3e00008  jr          $ra
    ctx->pc = 0x679070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679070u;
        // 0x679074: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679078u;
}
