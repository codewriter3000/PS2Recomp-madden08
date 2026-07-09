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

// Function: sub_00419010
// Address: 0x419010 - 0x419130
void sub_00419010_0x419010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00419010_0x419010");
#endif

    switch (ctx->pc) {
        case 0x419038u: goto label_419038;
        case 0x419040u: goto label_419040;
        case 0x419060u: goto label_419060;
        case 0x41906cu: goto label_41906c;
        case 0x419078u: goto label_419078;
        case 0x419088u: goto label_419088;
        case 0x4190b4u: goto label_4190b4;
        case 0x4190d4u: goto label_4190d4;
        case 0x4190e8u: goto label_4190e8;
        case 0x4190f8u: goto label_4190f8;
        case 0x419108u: goto label_419108;
        default: break;
    }

    ctx->pc = 0x419010u;

    // 0x419010: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x419010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x419014: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x419014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x419018: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x419018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x41901c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x41901cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x419020: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x419020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x419024: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x419024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x419028: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x419028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x41902c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41902cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419030: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x419030u;
    SET_GPR_U32(ctx, 31, 0x419038u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x419030u, 0x419038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419038u;
label_419038:
    // 0x419038: 0xc151454  jal         func_545150
    ctx->pc = 0x419038u;
    SET_GPR_U32(ctx, 31, 0x419040u);
    ctx->pc = 0x41903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419038u;
    // 0x41903c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x419038u, 0x419040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419040u;
label_419040:
    // 0x419040: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x419040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x419044: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x419044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419048: 0x24733818  addiu       $s3, $v1, 0x3818
    ctx->pc = 0x419048u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x41904c: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x41904cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943825u));
    // 0x419050: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x419050u;
    {
        const bool branch_taken_0x419050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x419054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419050u;
        // 0x419054: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419050) {
            ctx->pc = 0x4190F8u;
            goto label_4190f8;
        }
    }
    ctx->pc = 0x419058u;
    // 0x419058: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x419058u;
    SET_GPR_U32(ctx, 31, 0x419060u);
    ctx->pc = 0x41905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419058u;
    // 0x41905c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x419058u, 0x419060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419060u;
label_419060:
    // 0x419060: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x419060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419064: 0xc14769a  jal         func_51DA68
    ctx->pc = 0x419064u;
    SET_GPR_U32(ctx, 31, 0x41906Cu);
    ctx->pc = 0x419068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419064u;
    // 0x419068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x419064u, 0x41906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41906Cu;
label_41906c:
    // 0x41906c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41906cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419070: 0xc147460  jal         func_51D180
    ctx->pc = 0x419070u;
    SET_GPR_U32(ctx, 31, 0x419078u);
    ctx->pc = 0x419074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419070u;
    // 0x419074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x419070u, 0x419078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419078u;
label_419078:
    // 0x419078: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x419078u;
    {
        const bool branch_taken_0x419078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x419078) {
            ctx->pc = 0x419090u;
            goto label_419090;
        }
    }
    ctx->pc = 0x419080u;
    // 0x419080: 0xc1063d2  jal         func_418F48
    ctx->pc = 0x419080u;
    SET_GPR_U32(ctx, 31, 0x419088u);
    ctx->pc = 0x419084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419080u;
    // 0x419084: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418F48u, 0x419080u, 0x419088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419088u;
label_419088:
    // 0x419088: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x419088u;
    {
        const bool branch_taken_0x419088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x419088) {
            ctx->pc = 0x4190F8u;
            goto label_4190f8;
        }
    }
    ctx->pc = 0x419090u;
label_419090:
    // 0x419090: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x419090u;
    {
        const bool branch_taken_0x419090 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x419090) {
            ctx->pc = 0x4190ACu;
            goto label_4190ac;
        }
    }
    ctx->pc = 0x419098u;
    // 0x419098: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x419098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x41909c: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x41909Cu;
    {
        const bool branch_taken_0x41909c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x41909c) {
            ctx->pc = 0x4190A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41909Cu;
            // 0x4190a0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4190ACu;
            goto label_4190ac;
        }
    }
    ctx->pc = 0x4190A4u;
    // 0x4190a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4190a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4190a8: 0xa262000e  sb          $v0, 0xE($s3)
    ctx->pc = 0x4190a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 2));
label_4190ac:
    // 0x4190ac: 0xc1480da  jal         func_520368
    ctx->pc = 0x4190ACu;
    SET_GPR_U32(ctx, 31, 0x4190B4u);
    ctx->pc = 0x4190B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4190ACu;
    // 0x4190b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x4190ACu, 0x4190B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4190B4u;
label_4190b4:
    // 0x4190b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4190B4u;
    {
        const bool branch_taken_0x4190b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4190B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4190B4u;
        // 0x4190b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4190b4) {
            ctx->pc = 0x4190C4u;
            goto label_4190c4;
        }
    }
    ctx->pc = 0x4190BCu;
    // 0x4190bc: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4190BCu;
    {
        const bool branch_taken_0x4190bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4190bc) {
            ctx->pc = 0x4190F8u;
            goto label_4190f8;
        }
    }
    ctx->pc = 0x4190C4u;
label_4190c4:
    // 0x4190c4: 0x26b03818  addiu       $s0, $s5, 0x3818
    ctx->pc = 0x4190c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14360));
    // 0x4190c8: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x4190c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x4190cc: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x4190CCu;
    SET_GPR_U32(ctx, 31, 0x4190D4u);
    ctx->pc = 0x4190D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4190CCu;
    // 0x4190d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x4190CCu, 0x4190D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4190D4u;
label_4190d4:
    // 0x4190d4: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x4190d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x4190d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4190D8u;
    {
        const bool branch_taken_0x4190d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4190d8) {
            ctx->pc = 0x4190F0u;
            goto label_4190f0;
        }
    }
    ctx->pc = 0x4190E0u;
    // 0x4190e0: 0xc1063d2  jal         func_418F48
    ctx->pc = 0x4190E0u;
    SET_GPR_U32(ctx, 31, 0x4190E8u);
    ctx->pc = 0x4190E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4190E0u;
    // 0x4190e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418F48u, 0x4190E0u, 0x4190E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4190E8u;
label_4190e8:
    // 0x4190e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4190E8u;
    {
        const bool branch_taken_0x4190e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4190e8) {
            ctx->pc = 0x4190F8u;
            goto label_4190f8;
        }
    }
    ctx->pc = 0x4190F0u;
label_4190f0:
    // 0x4190f0: 0xc164bdc  jal         func_592F70
    ctx->pc = 0x4190F0u;
    SET_GPR_U32(ctx, 31, 0x4190F8u);
    ctx->pc = 0x4190F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4190F0u;
    // 0x4190f4: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x4190F0u, 0x4190F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4190F8u;
label_4190f8:
    // 0x4190f8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x4190F8u;
    {
        const bool branch_taken_0x4190f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4190FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4190F8u;
        // 0x4190fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4190f8) {
            ctx->pc = 0x41910Cu;
            goto label_41910c;
        }
    }
    ctx->pc = 0x419100u;
    // 0x419100: 0xc10631e  jal         func_418C78
    ctx->pc = 0x419100u;
    SET_GPR_U32(ctx, 31, 0x419108u);
    ctx->pc = 0x419104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419100u;
    // 0x419104: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418C78u, 0x419100u, 0x419108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419108u;
label_419108:
    // 0x419108: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x419108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_41910c:
    // 0x41910c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41910cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x419110: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x419110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x419114: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x419114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x419118: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x419118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41911c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x41911cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419124: 0x3e00008  jr          $ra
    ctx->pc = 0x419124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419124u;
        // 0x419128: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41912Cu;
    // 0x41912c: 0x0  nop
    ctx->pc = 0x41912cu;
    // NOP
}
