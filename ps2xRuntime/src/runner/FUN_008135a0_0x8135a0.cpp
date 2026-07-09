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

// Function: FUN_008135a0
// Address: 0x8135a0 - 0x8136a0
void FUN_008135a0_0x8135a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008135a0_0x8135a0");
#endif

    switch (ctx->pc) {
        case 0x813600u: goto label_813600;
        default: break;
    }

    ctx->pc = 0x8135a0u;

    // 0x8135a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8135a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8135a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x8135a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x8135a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x8135a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x8135ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8135acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8135b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8135b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8135b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x8135b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8135b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x8135b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x8135bc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x8135bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8135c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x8135c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x8135c4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x8135c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8135c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x8135c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x8135cc: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x8135ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8135d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8135d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8135d4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8135d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8135d8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x8135d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8135dc: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x8135DCu;
    {
        const bool branch_taken_0x8135dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8135E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8135DCu;
        // 0x8135e0: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8135dc) {
            ctx->pc = 0x81367Cu;
            goto label_81367c;
        }
    }
    ctx->pc = 0x8135E4u;
    // 0x8135e4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x8135e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8135e8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x8135e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8135ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8135ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8135f0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8135F0u;
    {
        const bool branch_taken_0x8135f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8135F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8135F0u;
        // 0x8135f4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8135f0) {
            ctx->pc = 0x813608u;
            goto label_813608;
        }
    }
    ctx->pc = 0x8135F8u;
    // 0x8135f8: 0xc204aa2  jal         func_812A88
    ctx->pc = 0x8135F8u;
    SET_GPR_U32(ctx, 31, 0x813600u);
    ctx->pc = 0x8135FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8135F8u;
    // 0x8135fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812A88u, 0x8135F8u, 0x813600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813600u;
label_813600:
    // 0x813600: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x813600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x813604: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x813604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_813608:
    // 0x813608: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x813608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81360c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x81360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813610: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x813610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x813614: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x813614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x813618: 0x1473000c  bne         $v1, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x813618u;
    {
        const bool branch_taken_0x813618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x81361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813618u;
        // 0x81361c: 0x123040  sll         $a2, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813618) {
            ctx->pc = 0x81364Cu;
            goto label_81364c;
        }
    }
    ctx->pc = 0x813620u;
    // 0x813620: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x813620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x813624: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x813624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x813628: 0x1474000a  bne         $v1, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x813628u;
    {
        const bool branch_taken_0x813628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x81362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813628u;
        // 0x81362c: 0xa61821  addu        $v1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813628) {
            ctx->pc = 0x813654u;
            goto label_813654;
        }
    }
    ctx->pc = 0x813630u;
    // 0x813630: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x813630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x813634: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x813634u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x813638: 0x14750005  bne         $v1, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x813638u;
    {
        const bool branch_taken_0x813638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x81363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813638u;
        // 0x81363c: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813638) {
            ctx->pc = 0x813650u;
            goto label_813650;
        }
    }
    ctx->pc = 0x813640u;
    // 0x813640: 0x938220a4  lbu         $v0, 0x20A4($gp)
    ctx->pc = 0x813640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8356)));
    // 0x813644: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x813644u;
    {
        const bool branch_taken_0x813644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813644u;
        // 0x813648: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813644) {
            ctx->pc = 0x813680u;
            goto label_813680;
        }
    }
    ctx->pc = 0x81364Cu;
label_81364c:
    // 0x81364c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x81364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_813650:
    // 0x813650: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x813650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_813654:
    // 0x813654: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x813654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x813658: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x813658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81365c: 0xac94000c  sw          $s4, 0xC($a0)
    ctx->pc = 0x81365cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 20));
    // 0x813660: 0xa4750014  sh          $s5, 0x14($v1)
    ctx->pc = 0x813660u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 21));
    // 0x813664: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x813664u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x813668: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x813668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x81366c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x81366cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x813670: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x813670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x813674: 0x34630018  ori         $v1, $v1, 0x18
    ctx->pc = 0x813674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24);
    // 0x813678: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x813678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_81367c:
    // 0x81367c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x81367cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_813680:
    // 0x813680: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x813680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813684: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x813684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813688: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x813688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81368c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81368cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813690: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x813690u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x813694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813698: 0x3e00008  jr          $ra
    ctx->pc = 0x813698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813698u;
        // 0x81369c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8136A0u;
}
