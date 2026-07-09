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

// Function: sub_00649598
// Address: 0x649598 - 0x6496d0
void sub_00649598_0x649598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00649598_0x649598");
#endif

    switch (ctx->pc) {
        case 0x64960cu: goto label_64960c;
        case 0x649658u: goto label_649658;
        default: break;
    }

    ctx->pc = 0x649598u;

    // 0x649598: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x649598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x64959c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x64959cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x6495a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6495a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6495a4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x6495a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6495a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6495a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6495ac: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6495acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6495b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6495b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6495b4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x6495b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x6495b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6495b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6495bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6495bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6495c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6495c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6495c4: 0x59c03  sra         $s3, $a1, 16
    ctx->pc = 0x6495c4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 5), 16));
    // 0x6495c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6495c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6495cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6495ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6495d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6495d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6495d4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6495d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6495d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6495d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6495dc: 0x6b403  sra         $s6, $a2, 16
    ctx->pc = 0x6495dcu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 6), 16));
    // 0x6495e0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x6495e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x6495e4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6495e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6495e8: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6495E8u;
    {
        const bool branch_taken_0x6495e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6495ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6495E8u;
        // 0x6495ec: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6495e8) {
            ctx->pc = 0x649604u;
            goto label_649604;
        }
    }
    ctx->pc = 0x6495F0u;
    // 0x6495f0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6495f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6495f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6495f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6495f8: 0x73182b  sltu        $v1, $v1, $s3
    ctx->pc = 0x6495f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6495fc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6495FCu;
    {
        const bool branch_taken_0x6495fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x649600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6495FCu;
        // 0x649600: 0x263100a  movz        $v0, $s3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6495fc) {
            ctx->pc = 0x6496A4u;
            goto label_6496a4;
        }
    }
    ctx->pc = 0x649604u;
label_649604:
    // 0x649604: 0xc192dba  jal         func_64B6E8
    ctx->pc = 0x649604u;
    SET_GPR_U32(ctx, 31, 0x64960Cu);
    ctx->pc = 0x649608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649604u;
    // 0x649608: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64B6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B6E8u, 0x649604u, 0x64960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64960Cu;
label_64960c:
    // 0x64960c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64960cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x649610: 0x2761821  addu        $v1, $s3, $s6
    ctx->pc = 0x649610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x649614: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x649614u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649618: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x649618u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x64961c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x64961Cu;
    {
        const bool branch_taken_0x64961c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x64961c) {
            ctx->pc = 0x649620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64961Cu;
            // 0x649620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x649624u;
            goto label_649624;
        }
    }
    ctx->pc = 0x649624u;
label_649624:
    // 0x649624: 0x1010  mfhi        $v0
    ctx->pc = 0x649624u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x649628: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x649628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64962c: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x64962cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649630: 0x460001a  bltz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x649630u;
    {
        const bool branch_taken_0x649630 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x649634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649630u;
        // 0x649634: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x649630) {
            ctx->pc = 0x64969Cu;
            goto label_64969c;
        }
    }
    ctx->pc = 0x649638u;
    // 0x649638: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x649638u;
    {
        const bool branch_taken_0x649638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x649638) {
            ctx->pc = 0x64963Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x649638u;
            // 0x64963c: 0x2412001f  addiu       $s2, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6496A0u;
            goto label_6496a0;
        }
    }
    ctx->pc = 0x649640u;
    // 0x649640: 0x8f86a060  lw          $a2, -0x5FA0($gp)
    ctx->pc = 0x649640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x649644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x649644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649648: 0x8f84a05c  lw          $a0, -0x5FA4($gp)
    ctx->pc = 0x649648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
    // 0x64964c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x64964Cu;
    {
        const bool branch_taken_0x64964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x649650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64964Cu;
        // 0x649650: 0x3c070001  lui         $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64964c) {
            ctx->pc = 0x649674u;
            goto label_649674;
        }
    }
    ctx->pc = 0x649654u;
    // 0x649654: 0x0  nop
    ctx->pc = 0x649654u;
    // NOP
label_649658:
    // 0x649658: 0x16110004  bne         $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x649658u;
    {
        const bool branch_taken_0x649658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x64965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649658u;
        // 0x64965c: 0x90920000  lbu         $s2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649658) {
            ctx->pc = 0x64966Cu;
            goto label_64966c;
        }
    }
    ctx->pc = 0x649660u;
    // 0x649660: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x649660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649664: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x649664u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649668: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x649668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_64966c:
    // 0x64966c: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x64966cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x649670: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x649670u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_649674:
    // 0x649674: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x649674u;
    {
        const bool branch_taken_0x649674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x649678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649674u;
        // 0x649678: 0x286102b  sltu        $v0, $s4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x649674) {
            ctx->pc = 0x649684u;
            goto label_649684;
        }
    }
    ctx->pc = 0x64967Cu;
    // 0x64967c: 0x12a30003  beq         $s5, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64967Cu;
    {
        const bool branch_taken_0x64967c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x64967c) {
            ctx->pc = 0x64968Cu;
            goto label_64968c;
        }
    }
    ctx->pc = 0x649684u;
label_649684:
    // 0x649684: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x649684u;
    {
        const bool branch_taken_0x649684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x649684) {
            ctx->pc = 0x649688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x649684u;
            // 0x649688: 0x90900001  lbu         $s0, 0x1($a0) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x649658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649658;
        }
    }
    ctx->pc = 0x64968Cu;
label_64968c:
    // 0x64968c: 0x56110004  bnel        $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64968Cu;
    {
        const bool branch_taken_0x64968c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x64968c) {
            ctx->pc = 0x649690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64968Cu;
            // 0x649690: 0x2412001f  addiu       $s2, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6496A0u;
            goto label_6496a0;
        }
    }
    ctx->pc = 0x649694u;
    // 0x649694: 0x12a30003  beq         $s5, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x649694u;
    {
        const bool branch_taken_0x649694 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x649698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649694u;
        // 0x649698: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649694) {
            ctx->pc = 0x6496A4u;
            goto label_6496a4;
        }
    }
    ctx->pc = 0x64969Cu;
label_64969c:
    // 0x64969c: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x64969cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_6496a0:
    // 0x6496a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6496a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6496a4:
    // 0x6496a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6496a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6496a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6496a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6496ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6496acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6496b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6496b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6496b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6496b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6496b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6496b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6496bc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6496bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6496c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6496c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6496c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6496C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6496C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6496C4u;
        // 0x6496c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6496C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6496CCu;
    // 0x6496cc: 0x0  nop
    ctx->pc = 0x6496ccu;
    // NOP
}
