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

// Function: sub_003348A0
// Address: 0x3348a0 - 0x334968
void sub_003348A0_0x3348a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003348A0_0x3348a0");
#endif

    switch (ctx->pc) {
        case 0x3348a0u: goto label_3348a0;
        case 0x3348a4u: goto label_3348a4;
        case 0x3348a8u: goto label_3348a8;
        case 0x3348acu: goto label_3348ac;
        case 0x3348b0u: goto label_3348b0;
        case 0x3348b4u: goto label_3348b4;
        case 0x3348b8u: goto label_3348b8;
        case 0x3348bcu: goto label_3348bc;
        case 0x3348c0u: goto label_3348c0;
        case 0x3348c4u: goto label_3348c4;
        case 0x3348c8u: goto label_3348c8;
        case 0x3348ccu: goto label_3348cc;
        case 0x3348d0u: goto label_3348d0;
        case 0x3348d4u: goto label_3348d4;
        case 0x3348d8u: goto label_3348d8;
        case 0x3348dcu: goto label_3348dc;
        case 0x3348e0u: goto label_3348e0;
        case 0x3348e4u: goto label_3348e4;
        case 0x3348e8u: goto label_3348e8;
        case 0x3348ecu: goto label_3348ec;
        case 0x3348f0u: goto label_3348f0;
        case 0x3348f4u: goto label_3348f4;
        case 0x3348f8u: goto label_3348f8;
        case 0x3348fcu: goto label_3348fc;
        case 0x334900u: goto label_334900;
        case 0x334904u: goto label_334904;
        case 0x334908u: goto label_334908;
        case 0x33490cu: goto label_33490c;
        case 0x334910u: goto label_334910;
        case 0x334914u: goto label_334914;
        case 0x334918u: goto label_334918;
        case 0x33491cu: goto label_33491c;
        case 0x334920u: goto label_334920;
        case 0x334924u: goto label_334924;
        case 0x334928u: goto label_334928;
        case 0x33492cu: goto label_33492c;
        case 0x334930u: goto label_334930;
        case 0x334934u: goto label_334934;
        case 0x334938u: goto label_334938;
        case 0x33493cu: goto label_33493c;
        case 0x334940u: goto label_334940;
        case 0x334944u: goto label_334944;
        case 0x334948u: goto label_334948;
        case 0x33494cu: goto label_33494c;
        case 0x334950u: goto label_334950;
        case 0x334954u: goto label_334954;
        case 0x334958u: goto label_334958;
        case 0x33495cu: goto label_33495c;
        case 0x334960u: goto label_334960;
        case 0x334964u: goto label_334964;
        default: break;
    }

    ctx->pc = 0x3348a0u;

label_3348a0:
    // 0x3348a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3348a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3348a4:
    // 0x3348a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3348a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3348a8:
    // 0x3348a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3348a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3348ac:
    // 0x3348ac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3348acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3348b0:
    // 0x3348b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3348b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3348b4:
    // 0x3348b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3348b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3348b8:
    // 0x3348b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3348b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3348bc:
    // 0x3348bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3348bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3348c0:
    // 0x3348c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3348c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3348c4:
    // 0x3348c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3348c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3348c8:
    // 0x3348c8: 0x8e23012c  lw          $v1, 0x12C($s1)
    ctx->pc = 0x3348c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 300)));
label_3348cc:
    // 0x3348cc: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_3348d0:
    if (ctx->pc == 0x3348D0u) {
        ctx->pc = 0x3348D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3348CCu;
        // 0x3348d0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3348D4u;
        goto label_3348d4;
    }
    ctx->pc = 0x3348CCu;
    {
        const bool branch_taken_0x3348cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3348D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3348CCu;
        // 0x3348d0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3348cc) {
            ctx->pc = 0x334924u;
            goto label_334924;
        }
    }
    ctx->pc = 0x3348D4u;
label_3348d4:
    // 0x3348d4: 0x8e2200cc  lw          $v0, 0xCC($s1)
    ctx->pc = 0x3348d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_3348d8:
    // 0x3348d8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3348dc:
    if (ctx->pc == 0x3348DCu) {
        ctx->pc = 0x3348DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3348D8u;
        // 0x3348dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3348E0u;
        goto label_3348e0;
    }
    ctx->pc = 0x3348D8u;
    {
        const bool branch_taken_0x3348d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3348DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3348D8u;
        // 0x3348dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3348d8) {
            ctx->pc = 0x334940u;
            goto label_334940;
        }
    }
    ctx->pc = 0x3348E0u;
label_3348e0:
    // 0x3348e0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3348e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3348e4:
    // 0x3348e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3348e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3348e8:
    // 0x3348e8: 0x8e2200d8  lw          $v0, 0xD8($s1)
    ctx->pc = 0x3348e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_3348ec:
    // 0x3348ec: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x3348ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3348f0:
    // 0x3348f0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x3348f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3348f4:
    // 0x3348f4: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x3348f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_3348f8:
    // 0x3348f8: 0xc1d2250  jal         func_748940
label_3348fc:
    if (ctx->pc == 0x3348FCu) {
        ctx->pc = 0x3348FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3348F8u;
        // 0x3348fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334900u;
        goto label_334900;
    }
    ctx->pc = 0x3348F8u;
    SET_GPR_U32(ctx, 31, 0x334900u);
    ctx->pc = 0x3348FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3348F8u;
    // 0x3348fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748940u, 0x3348F8u, 0x334900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334900u;
label_334900:
    // 0x334900: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_334904:
    if (ctx->pc == 0x334904u) {
        ctx->pc = 0x334904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334900u;
        // 0x334904: 0xae150068  sw          $s5, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334908u;
        goto label_334908;
    }
    ctx->pc = 0x334900u;
    {
        const bool branch_taken_0x334900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334900) {
            ctx->pc = 0x334904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334900u;
            // 0x334904: 0xae150068  sw          $s5, 0x68($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334908u;
            goto label_334908;
        }
    }
    ctx->pc = 0x334908u;
label_334908:
    // 0x334908: 0x8e2200cc  lw          $v0, 0xCC($s1)
    ctx->pc = 0x334908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_33490c:
    // 0x33490c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x33490cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_334910:
    // 0x334910: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x334910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_334914:
    // 0x334914: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_334918:
    if (ctx->pc == 0x334918u) {
        ctx->pc = 0x334918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334914u;
        // 0x334918: 0x2673006c  addiu       $s3, $s3, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33491Cu;
        goto label_33491c;
    }
    ctx->pc = 0x334914u;
    {
        const bool branch_taken_0x334914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334914u;
        // 0x334918: 0x2673006c  addiu       $s3, $s3, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334914) {
            ctx->pc = 0x3348E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3348e8;
        }
    }
    ctx->pc = 0x33491Cu;
label_33491c:
    // 0x33491c: 0x10000009  b           . + 4 + (0x9 << 2)
label_334920:
    if (ctx->pc == 0x334920u) {
        ctx->pc = 0x334920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33491Cu;
        // 0x334920: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334924u;
        goto label_334924;
    }
    ctx->pc = 0x33491Cu;
    {
        const bool branch_taken_0x33491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33491Cu;
        // 0x334920: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33491c) {
            ctx->pc = 0x334944u;
            goto label_334944;
        }
    }
    ctx->pc = 0x334924u;
label_334924:
    // 0x334924: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x334924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_334928:
    // 0x334928: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x334928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33492c:
    // 0x33492c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_334930:
    // 0x334930: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x334930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_334934:
    // 0x334934: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x334934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_334938:
    // 0x334938: 0x60f809  jalr        $v1
label_33493c:
    if (ctx->pc == 0x33493Cu) {
        ctx->pc = 0x33493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334938u;
        // 0x33493c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334940u;
        goto label_334940;
    }
    ctx->pc = 0x334938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334940u);
        ctx->pc = 0x33493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334938u;
        // 0x33493c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334938u, 0x334940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334940u;
label_334940:
    // 0x334940: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x334940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_334944:
    // 0x334944: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x334944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_334948:
    // 0x334948: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x334948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33494c:
    // 0x33494c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33494cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_334950:
    // 0x334950: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x334950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_334954:
    // 0x334954: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x334954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_334958:
    // 0x334958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33495c:
    // 0x33495c: 0x3e00008  jr          $ra
label_334960:
    if (ctx->pc == 0x334960u) {
        ctx->pc = 0x334960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33495Cu;
        // 0x334960: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334964u;
        goto label_334964;
    }
    ctx->pc = 0x33495Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33495Cu;
        // 0x334960: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33495Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334964u;
label_334964:
    // 0x334964: 0x0  nop
    ctx->pc = 0x334964u;
    // NOP
}
