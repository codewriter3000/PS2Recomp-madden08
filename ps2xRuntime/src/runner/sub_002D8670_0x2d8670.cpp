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

// Function: sub_002D8670
// Address: 0x2d8670 - 0x2d8740
void sub_002D8670_0x2d8670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8670_0x2d8670");
#endif

    switch (ctx->pc) {
        case 0x2d8670u: goto label_2d8670;
        case 0x2d8674u: goto label_2d8674;
        case 0x2d8678u: goto label_2d8678;
        case 0x2d867cu: goto label_2d867c;
        case 0x2d8680u: goto label_2d8680;
        case 0x2d8684u: goto label_2d8684;
        case 0x2d8688u: goto label_2d8688;
        case 0x2d868cu: goto label_2d868c;
        case 0x2d8690u: goto label_2d8690;
        case 0x2d8694u: goto label_2d8694;
        case 0x2d8698u: goto label_2d8698;
        case 0x2d869cu: goto label_2d869c;
        case 0x2d86a0u: goto label_2d86a0;
        case 0x2d86a4u: goto label_2d86a4;
        case 0x2d86a8u: goto label_2d86a8;
        case 0x2d86acu: goto label_2d86ac;
        case 0x2d86b0u: goto label_2d86b0;
        case 0x2d86b4u: goto label_2d86b4;
        case 0x2d86b8u: goto label_2d86b8;
        case 0x2d86bcu: goto label_2d86bc;
        case 0x2d86c0u: goto label_2d86c0;
        case 0x2d86c4u: goto label_2d86c4;
        case 0x2d86c8u: goto label_2d86c8;
        case 0x2d86ccu: goto label_2d86cc;
        case 0x2d86d0u: goto label_2d86d0;
        case 0x2d86d4u: goto label_2d86d4;
        case 0x2d86d8u: goto label_2d86d8;
        case 0x2d86dcu: goto label_2d86dc;
        case 0x2d86e0u: goto label_2d86e0;
        case 0x2d86e4u: goto label_2d86e4;
        case 0x2d86e8u: goto label_2d86e8;
        case 0x2d86ecu: goto label_2d86ec;
        case 0x2d86f0u: goto label_2d86f0;
        case 0x2d86f4u: goto label_2d86f4;
        case 0x2d86f8u: goto label_2d86f8;
        case 0x2d86fcu: goto label_2d86fc;
        case 0x2d8700u: goto label_2d8700;
        case 0x2d8704u: goto label_2d8704;
        case 0x2d8708u: goto label_2d8708;
        case 0x2d870cu: goto label_2d870c;
        case 0x2d8710u: goto label_2d8710;
        case 0x2d8714u: goto label_2d8714;
        case 0x2d8718u: goto label_2d8718;
        case 0x2d871cu: goto label_2d871c;
        case 0x2d8720u: goto label_2d8720;
        case 0x2d8724u: goto label_2d8724;
        case 0x2d8728u: goto label_2d8728;
        case 0x2d872cu: goto label_2d872c;
        case 0x2d8730u: goto label_2d8730;
        case 0x2d8734u: goto label_2d8734;
        case 0x2d8738u: goto label_2d8738;
        case 0x2d873cu: goto label_2d873c;
        default: break;
    }

    ctx->pc = 0x2d8670u;

label_2d8670:
    // 0x2d8670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d8670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2d8674:
    // 0x2d8674: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d8674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2d8678:
    // 0x2d8678: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2d867c:
    // 0x2d867c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d867cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d8680:
    // 0x2d8680: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d8680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2d8684:
    // 0x2d8684: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2d8684u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2d8688:
    // 0x2d8688: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d8688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2d868c:
    // 0x2d868c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d868cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d8690:
    // 0x2d8690: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2d8690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2d8694:
    // 0x2d8694: 0x2613000c  addiu       $s3, $s0, 0xC
    ctx->pc = 0x2d8694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2d8698:
    // 0x2d8698: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2d8698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2d869c:
    // 0x2d869c: 0x26140018  addiu       $s4, $s0, 0x18
    ctx->pc = 0x2d869cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_2d86a0:
    // 0x2d86a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d86a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d86a4:
    // 0x2d86a4: 0x26150024  addiu       $s5, $s0, 0x24
    ctx->pc = 0x2d86a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2d86a8:
    // 0x2d86a8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x2d86a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_2d86ac:
    // 0x2d86ac: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x2d86acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_2d86b0:
    // 0x2d86b0: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2d86b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2d86b4:
    // 0x2d86b4: 0x40f809  jalr        $v0
label_2d86b8:
    if (ctx->pc == 0x2D86B8u) {
        ctx->pc = 0x2D86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86B4u;
        // 0x2d86b8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D86BCu;
        goto label_2d86bc;
    }
    ctx->pc = 0x2D86B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D86BCu);
        ctx->pc = 0x2D86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86B4u;
        // 0x2d86b8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D86B4u, 0x2D86BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D86BCu;
label_2d86bc:
    // 0x2d86bc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2d86bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2d86c0:
    // 0x2d86c0: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d86c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2d86c4:
    // 0x2d86c4: 0xae640004  sw          $a0, 0x4($s3)
    ctx->pc = 0x2d86c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
label_2d86c8:
    // 0x2d86c8: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2d86c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2d86cc:
    // 0x2d86cc: 0x40f809  jalr        $v0
label_2d86d0:
    if (ctx->pc == 0x2D86D0u) {
        ctx->pc = 0x2D86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86CCu;
        // 0x2d86d0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D86D4u;
        goto label_2d86d4;
    }
    ctx->pc = 0x2D86CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D86D4u);
        ctx->pc = 0x2D86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86CCu;
        // 0x2d86d0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D86CCu, 0x2D86D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D86D4u;
label_2d86d4:
    // 0x2d86d4: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x2d86d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_2d86d8:
    // 0x2d86d8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d86d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2d86dc:
    // 0x2d86dc: 0xae840004  sw          $a0, 0x4($s4)
    ctx->pc = 0x2d86dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 4));
label_2d86e0:
    // 0x2d86e0: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2d86e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2d86e4:
    // 0x2d86e4: 0x40f809  jalr        $v0
label_2d86e8:
    if (ctx->pc == 0x2D86E8u) {
        ctx->pc = 0x2D86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86E4u;
        // 0x2d86e8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D86ECu;
        goto label_2d86ec;
    }
    ctx->pc = 0x2D86E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D86ECu);
        ctx->pc = 0x2D86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86E4u;
        // 0x2d86e8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D86E4u, 0x2D86ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D86ECu;
label_2d86ec:
    // 0x2d86ec: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x2d86ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_2d86f0:
    // 0x2d86f0: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2d86f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2d86f4:
    // 0x2d86f4: 0xaea40004  sw          $a0, 0x4($s5)
    ctx->pc = 0x2d86f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 4));
label_2d86f8:
    // 0x2d86f8: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2d86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2d86fc:
    // 0x2d86fc: 0x40f809  jalr        $v0
label_2d8700:
    if (ctx->pc == 0x2D8700u) {
        ctx->pc = 0x2D8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86FCu;
        // 0x2d8700: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8704u;
        goto label_2d8704;
    }
    ctx->pc = 0x2D86FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8704u);
        ctx->pc = 0x2D8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D86FCu;
        // 0x2d8700: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D86FCu, 0x2D8704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8704u;
label_2d8704:
    // 0x2d8704: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x2d8704u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
label_2d8708:
    // 0x2d8708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d8708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d870c:
    // 0x2d870c: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x2d870cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_2d8710:
    // 0x2d8710: 0xc0c6eb8  jal         func_31BAE0
label_2d8714:
    if (ctx->pc == 0x2D8714u) {
        ctx->pc = 0x2D8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8710u;
        // 0x2d8714: 0xae00005c  sw          $zero, 0x5C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8718u;
        goto label_2d8718;
    }
    ctx->pc = 0x2D8710u;
    SET_GPR_U32(ctx, 31, 0x2D8718u);
    ctx->pc = 0x2D8714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8710u;
    // 0x2d8714: 0xae00005c  sw          $zero, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BAE0u, 0x2D8710u, 0x2D8718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8718u;
label_2d8718:
    // 0x2d8718: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d8718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d871c:
    // 0x2d871c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d871cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d8720:
    // 0x2d8720: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d8720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d8724:
    // 0x2d8724: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d8724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d8728:
    // 0x2d8728: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d8728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d872c:
    // 0x2d872c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2d872cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d8730:
    // 0x2d8730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8734:
    // 0x2d8734: 0x3e00008  jr          $ra
label_2d8738:
    if (ctx->pc == 0x2D8738u) {
        ctx->pc = 0x2D8738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8734u;
        // 0x2d8738: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D873Cu;
        goto label_2d873c;
    }
    ctx->pc = 0x2D8734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8734u;
        // 0x2d8738: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D873Cu;
label_2d873c:
    // 0x2d873c: 0x0  nop
    ctx->pc = 0x2d873cu;
    // NOP
}
