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

// Function: sub_00808620
// Address: 0x808620 - 0x808718
void sub_00808620_0x808620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00808620_0x808620");
#endif

    switch (ctx->pc) {
        case 0x8086c8u: goto label_8086c8;
        case 0x8086f0u: goto label_8086f0;
        default: break;
    }

    ctx->pc = 0x808620u;

label_808620:
    // 0x808620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x808620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x808624: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x808624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x808628: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x808628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x80862c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x80862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x808630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x808630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808634: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x808634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x808638: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x808638u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x80863c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x808640: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x808640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x808644: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x808644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x808648: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x808648u;
    {
        const bool branch_taken_0x808648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808648u;
        // 0x80864c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808648) {
            ctx->pc = 0x808694u;
            goto label_808694;
        }
    }
    ctx->pc = 0x808650u;
    // 0x808650: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x808650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808654: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x808654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x808658: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x808658u;
    {
        const bool branch_taken_0x808658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808658u;
        // 0x80865c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808658) {
            ctx->pc = 0x808698u;
            goto label_808698;
        }
    }
    ctx->pc = 0x808660u;
    // 0x808660: 0xde030008  ld          $v1, 0x8($s0)
    ctx->pc = 0x808660u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x808664: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x808664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x808668: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x808668u;
    {
        const bool branch_taken_0x808668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808668u;
        // 0x80866c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808668) {
            ctx->pc = 0x808698u;
            goto label_808698;
        }
    }
    ctx->pc = 0x808670u;
    // 0x808670: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x808670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x808674: 0x3442fffa  ori         $v0, $v0, 0xFFFA
    ctx->pc = 0x808674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65530);
    // 0x808678: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x808678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x80867c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80867cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x808680: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x808680u;
    {
        const bool branch_taken_0x808680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808680u;
        // 0x808684: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808680) {
            ctx->pc = 0x808698u;
            goto label_808698;
        }
    }
    ctx->pc = 0x808688u;
    // 0x808688: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x808688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x80868c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x80868Cu;
    {
        const bool branch_taken_0x80868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80868Cu;
        // 0x808690: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80868c) {
            ctx->pc = 0x8086FCu;
            goto label_8086fc;
        }
    }
    ctx->pc = 0x808694u;
label_808694:
    // 0x808694: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x808694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_808698:
    // 0x808698: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x808698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80869c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x80869cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x8086a0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x8086A0u;
    {
        const bool branch_taken_0x8086a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8086A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8086A0u;
        // 0x8086a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8086a0) {
            ctx->pc = 0x8086FCu;
            goto label_8086fc;
        }
    }
    ctx->pc = 0x8086A8u;
    // 0x8086a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8086a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8086ac: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8086acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x8086b0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8086b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8086b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8086B4u;
    {
        const bool branch_taken_0x8086b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8086B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8086B4u;
        // 0x8086b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8086b4) {
            ctx->pc = 0x8086D0u;
            goto label_8086d0;
        }
    }
    ctx->pc = 0x8086BCu;
    // 0x8086bc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x8086bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8086c0: 0xc202188  jal         func_808620
    ctx->pc = 0x8086C0u;
    SET_GPR_U32(ctx, 31, 0x8086C8u);
    ctx->pc = 0x8086C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8086C0u;
    // 0x8086c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808620u;
    goto label_808620;
    ctx->pc = 0x8086C8u;
label_8086c8:
    // 0x8086c8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8086C8u;
    {
        const bool branch_taken_0x8086c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8086CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8086C8u;
        // 0x8086cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8086c8) {
            ctx->pc = 0x8086FCu;
            goto label_8086fc;
        }
    }
    ctx->pc = 0x8086D0u;
label_8086d0:
    // 0x8086d0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x8086d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8086d4: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8086d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x8086d8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8086d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8086dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8086DCu;
    {
        const bool branch_taken_0x8086dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8086E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8086DCu;
        // 0x8086e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8086dc) {
            ctx->pc = 0x8086F8u;
            goto label_8086f8;
        }
    }
    ctx->pc = 0x8086E4u;
    // 0x8086e4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x8086e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x8086e8: 0xc202188  jal         func_808620
    ctx->pc = 0x8086E8u;
    SET_GPR_U32(ctx, 31, 0x8086F0u);
    ctx->pc = 0x8086ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8086E8u;
    // 0x8086ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808620u;
    goto label_808620;
    ctx->pc = 0x8086F0u;
label_8086f0:
    // 0x8086f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8086F0u;
    {
        const bool branch_taken_0x8086f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8086F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8086F0u;
        // 0x8086f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8086f0) {
            ctx->pc = 0x808700u;
            goto label_808700;
        }
    }
    ctx->pc = 0x8086F8u;
label_8086f8:
    // 0x8086f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8086f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8086fc:
    // 0x8086fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8086fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_808700:
    // 0x808700: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x808700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x808704: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x808704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x808708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x808708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80870c: 0x3e00008  jr          $ra
    ctx->pc = 0x80870Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x808710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80870Cu;
        // 0x808710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80870Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x808714u;
    // 0x808714: 0x0  nop
    ctx->pc = 0x808714u;
    // NOP
}
