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

// Function: FUN_001acb10
// Address: 0x1acb10 - 0x1ad08c
void FUN_001acb10_0x1acb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001acb10_0x1acb10");
#endif

    switch (ctx->pc) {
        case 0x1acc88u: goto label_1acc88;
        case 0x1acca8u: goto label_1acca8;
        case 0x1acd6cu: goto label_1acd6c;
        case 0x1acdf0u: goto label_1acdf0;
        default: break;
    }

    ctx->pc = 0x1acb10u;

    // 0x1acb10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1acb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1acb14: 0x30abffff  andi        $t3, $a1, 0xFFFF
    ctx->pc = 0x1acb14u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1acb18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1acb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1acb1c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1acb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1acb20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1acb20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1acb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1acb28: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1acb28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1acb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1acb30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1acb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1acb34: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ACB34u;
    {
        const bool branch_taken_0x1acb34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB34u;
        // 0x1acb38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb34) {
            ctx->pc = 0x1ACB4Cu;
            goto label_1acb4c;
        }
    }
    ctx->pc = 0x1ACB3Cu;
    // 0x1acb3c: 0x5680014b  bnel        $s4, $zero, . + 4 + (0x14B << 2)
    ctx->pc = 0x1ACB3Cu;
    {
        const bool branch_taken_0x1acb3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acb3c) {
            ctx->pc = 0x1ACB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACB3Cu;
            // 0x1acb40: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACB44u;
    // 0x1acb44: 0x1000014a  b           . + 4 + (0x14A << 2)
    ctx->pc = 0x1ACB44u;
    {
        const bool branch_taken_0x1acb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB44u;
        // 0x1acb48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb44) {
            ctx->pc = 0x1AD070u;
            goto label_1ad070;
        }
    }
    ctx->pc = 0x1ACB4Cu;
label_1acb4c:
    // 0x1acb4c: 0x2d62000e  sltiu       $v0, $t3, 0xE
    ctx->pc = 0x1acb4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1acb50: 0x10400146  beqz        $v0, . + 4 + (0x146 << 2)
    ctx->pc = 0x1ACB50u;
    {
        const bool branch_taken_0x1acb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB50u;
        // 0x1acb54: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb50) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACB58u;
    // 0x1acb58: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x1acb58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1acb5c: 0x2442cbe0  addiu       $v0, $v0, -0x3420
    ctx->pc = 0x1acb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953952));
    // 0x1acb60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acb64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1acb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1acb68: 0x800008  jr          $a0
    ctx->pc = 0x1ACB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1ACB70u: goto label_1acb70;
            case 0x1ACC70u: goto label_1acc70;
            case 0x1ACCC8u: goto label_1accc8;
            case 0x1ACD7Cu: goto label_1acd7c;
            case 0x1ACE04u: goto label_1ace04;
            case 0x1ACE34u: goto label_1ace34;
            case 0x1ACEA8u: goto label_1acea8;
            case 0x1ACF18u: goto label_1acf18;
            case 0x1ACF48u: goto label_1acf48;
            case 0x1ACFB0u: goto label_1acfb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACB68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1ACB70u;
label_1acb70:
    // 0x1acb70: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1acb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1acb74: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1acb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1acb78: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACB78u;
    {
        const bool branch_taken_0x1acb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acb78) {
            ctx->pc = 0x1ACB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACB78u;
            // 0x1acb7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACB80u;
            goto label_1acb80;
        }
    }
    ctx->pc = 0x1ACB80u;
label_1acb80:
    // 0x1acb80: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x1acb80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1acb84: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1acb84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1acb88: 0x8e6e0030  lw          $t6, 0x30($s3)
    ctx->pc = 0x1acb88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acb8c: 0x8e6b00d0  lw          $t3, 0xD0($s3)
    ctx->pc = 0x1acb8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
    // 0x1acb90: 0x1c2001a  div         $zero, $t6, $v0
    ctx->pc = 0x1acb90u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acb94: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x1acb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acb98: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x1acb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x1acb9c: 0x8e6d0050  lw          $t5, 0x50($s3)
    ctx->pc = 0x1acb9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1acba0: 0x8e650080  lw          $a1, 0x80($s3)
    ctx->pc = 0x1acba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x1acba4: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x1acba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1acba8: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x1acba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acbac: 0x8e660090  lw          $a2, 0x90($s3)
    ctx->pc = 0x1acbacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x1acbb0: 0x8e6700a0  lw          $a3, 0xA0($s3)
    ctx->pc = 0x1acbb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x1acbb4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acbb8: 0x8e6c00b0  lw          $t4, 0xB0($s3)
    ctx->pc = 0x1acbb8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x1acbbc: 0x65080  sll         $t2, $a2, 2
    ctx->pc = 0x1acbbcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1acbc0: 0x74880  sll         $t1, $a3, 2
    ctx->pc = 0x1acbc0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1acbc4: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1acbc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1acbc8: 0x1274821  addu        $t1, $t1, $a3
    ctx->pc = 0x1acbc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1acbcc: 0x8e6800c0  lw          $t0, 0xC0($s3)
    ctx->pc = 0x1acbccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x1acbd0: 0xc3840  sll         $a3, $t4, 1
    ctx->pc = 0x1acbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1acbd4: 0xec3821  addu        $a3, $a3, $t4
    ctx->pc = 0x1acbd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x1acbd8: 0x84042  srl         $t0, $t0, 1
    ctx->pc = 0x1acbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x1acbdc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1acbdcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acbe0: 0x7012  mflo        $t6
    ctx->pc = 0x1acbe0u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1acbe4: 0x1625818  mult        $t3, $t3, $v0
    ctx->pc = 0x1acbe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1acbe8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1acbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acbec: 0x1e3001a  div         $zero, $t7, $v1
    ctx->pc = 0x1acbecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acbf0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1acbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acbf4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1acbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acbf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1acbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1acbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acc00: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acc04: 0x8e630070  lw          $v1, 0x70($s3)
    ctx->pc = 0x1acc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1acc08: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x1acc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1acc0c: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1acc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1acc10: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1acc10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1acc14: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1acc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1acc18: 0x8e6300e0  lw          $v1, 0xE0($s3)
    ctx->pc = 0x1acc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 224)));
    // 0x1acc1c: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1acc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acc20: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1acc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1acc24: 0x7812  mflo        $t7
    ctx->pc = 0x1acc24u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1acc28: 0x1b1001a  div         $zero, $t5, $s1
    ctx->pc = 0x1acc28u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acc2c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1acc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1acc30: 0x6812  mflo        $t5
    ctx->pc = 0x1acc30u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1acc34: 0x170001b  divu        $zero, $t3, $s0
    ctx->pc = 0x1acc34u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x1acc38: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1acc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1acc3c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1acc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acc40: 0x5812  mflo        $t3
    ctx->pc = 0x1acc40u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1acc44: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x1acc44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1acc48: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x1acc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x1acc4c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1acc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1acc50: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1acc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1acc54: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1acc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1acc58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1acc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acc5c: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1acc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1acc60: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1acc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1acc64: 0xae6200f0  sw          $v0, 0xF0($s3)
    ctx->pc = 0x1acc64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 240), GPR_U32(ctx, 2));
    // 0x1acc68: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1ACC68u;
    {
        const bool branch_taken_0x1acc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACC68u;
        // 0x1acc6c: 0xa28c0000  sb          $t4, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acc68) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACC70u;
label_1acc70:
    // 0x1acc70: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1acc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acc74: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acc78: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1acc78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acc7c: 0x8e670030  lw          $a3, 0x30($s3)
    ctx->pc = 0x1acc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acc80: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x1ACC80u;
    SET_GPR_U32(ctx, 31, 0x1ACC88u);
    ctx->pc = 0x1ACC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC80u;
    // 0x1acc84: 0x8e680040  lw          $t0, 0x40($s3) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x1ACC80u, 0x1ACC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC88u;
label_1acc88:
    // 0x1acc88: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x1acc88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acc8c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1acc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1acc90: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACC90u;
    {
        const bool branch_taken_0x1acc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acc90) {
            ctx->pc = 0x1ACC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACC90u;
            // 0x1acc94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACC98u;
            goto label_1acc98;
        }
    }
    ctx->pc = 0x1ACC98u;
label_1acc98:
    // 0x1acc98: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1acc98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acc9c: 0x8012  mflo        $s0
    ctx->pc = 0x1acc9cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1acca0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1ACCA0u;
    SET_GPR_U32(ctx, 31, 0x1ACCA8u);
    ctx->pc = 0x1ACCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCA0u;
    // 0x1acca4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1ACCA0u, 0x1ACCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCA8u;
label_1acca8:
    // 0x1acca8: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x1acca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1accac: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1accacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1accb0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1accb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1accb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1accb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1accb8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1accb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1accbc: 0xae700060  sw          $s0, 0x60($s3)
    ctx->pc = 0x1accbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 16));
    // 0x1accc0: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x1ACCC0u;
    {
        const bool branch_taken_0x1accc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACCC0u;
        // 0x1accc4: 0xa2840000  sb          $a0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1accc0) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACCC8u;
label_1accc8:
    // 0x1accc8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1accc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1acccc: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1accccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1accd0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACCD0u;
    {
        const bool branch_taken_0x1accd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1accd0) {
            ctx->pc = 0x1ACCD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACCD0u;
            // 0x1accd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACCD8u;
            goto label_1accd8;
        }
    }
    ctx->pc = 0x1ACCD8u;
label_1accd8:
    // 0x1accd8: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1accd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1accdc: 0x8e690030  lw          $t1, 0x30($s3)
    ctx->pc = 0x1accdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acce0: 0x8e680040  lw          $t0, 0x40($s3)
    ctx->pc = 0x1acce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acce4: 0x122001a  div         $zero, $t1, $v0
    ctx->pc = 0x1acce4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acce8: 0x8e660050  lw          $a2, 0x50($s3)
    ctx->pc = 0x1acce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1accec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1accecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1accf0: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1accf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1accf4: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x1accf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1accf8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1accf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1accfc: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x1accfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1acd00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acd00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acd04: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1acd04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1acd08: 0x4812  mflo        $t1
    ctx->pc = 0x1acd08u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1acd0c: 0x103001a  div         $zero, $t0, $v1
    ctx->pc = 0x1acd0cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acd10: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1acd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acd14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1acd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1acd18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acd1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acd20: 0x8e630070  lw          $v1, 0x70($s3)
    ctx->pc = 0x1acd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1acd24: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1acd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1acd28: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1acd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1acd2c: 0x4012  mflo        $t0
    ctx->pc = 0x1acd2cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x1acd30: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x1acd30u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acd34: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1acd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acd38: 0x3012  mflo        $a2
    ctx->pc = 0x1acd38u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1acd3c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1acd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1acd40: 0x452023  subu        $a0, $v0, $a1
    ctx->pc = 0x1acd40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acd44: 0x116a0006  beq         $t3, $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACD44u;
    {
        const bool branch_taken_0x1acd44 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 10));
        ctx->pc = 0x1ACD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACD44u;
        // 0x1acd48: 0xae6400a0  sw          $a0, 0xA0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acd44) {
            ctx->pc = 0x1ACD60u;
            goto label_1acd60;
        }
    }
    ctx->pc = 0x1ACD4Cu;
    // 0x1acd4c: 0x8e630080  lw          $v1, 0x80($s3)
    ctx->pc = 0x1acd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x1acd50: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1acd50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acd54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acd58: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1acd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1acd5c: 0xae6200a0  sw          $v0, 0xA0($s3)
    ctx->pc = 0x1acd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 2));
label_1acd60:
    // 0x1acd60: 0x8e650090  lw          $a1, 0x90($s3)
    ctx->pc = 0x1acd60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x1acd64: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x1ACD64u;
    SET_GPR_U32(ctx, 31, 0x1ACD6Cu);
    ctx->pc = 0x1ACD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD64u;
    // 0x1acd68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x1ACD64u, 0x1ACD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD6Cu;
label_1acd6c:
    // 0x1acd6c: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1ACD6Cu;
    {
        const bool branch_taken_0x1acd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acd6c) {
            ctx->pc = 0x1ACD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACD6Cu;
            // 0x1acd70: 0xae6000a0  sw          $zero, 0xA0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE28u;
            goto label_1ace28;
        }
    }
    ctx->pc = 0x1ACD74u;
    // 0x1acd74: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1ACD74u;
    {
        const bool branch_taken_0x1acd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACD74u;
        // 0x1acd78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acd74) {
            ctx->pc = 0x1ACE2Cu;
            goto label_1ace2c;
        }
    }
    ctx->pc = 0x1ACD7Cu;
label_1acd7c:
    // 0x1acd7c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1acd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acd80: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1acd80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1acd84: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acd84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acd88: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1acd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acd8c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1acd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1acd90: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1acd90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1acd94: 0x8e670030  lw          $a3, 0x30($s3)
    ctx->pc = 0x1acd94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acd98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1acd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1acd9c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1acd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acda0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acda4: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1acda4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1acda8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1acda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1acdac: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1acdacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1acdb0: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1acdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acdb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acdb8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1acdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1acdbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acdc0: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1acdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1acdc4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1acdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acdc8: 0x15680006  bne         $t3, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACDC8u;
    {
        const bool branch_taken_0x1acdc8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 8));
        ctx->pc = 0x1ACDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDC8u;
        // 0x1acdcc: 0xae640070  sw          $a0, 0x70($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acdc8) {
            ctx->pc = 0x1ACDE4u;
            goto label_1acde4;
        }
    }
    ctx->pc = 0x1ACDD0u;
    // 0x1acdd0: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x1acdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1acdd4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1acdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acdd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acddc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1acddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1acde0: 0xae620070  sw          $v0, 0x70($s3)
    ctx->pc = 0x1acde0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 2));
label_1acde4:
    // 0x1acde4: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x1acde4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1acde8: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x1ACDE8u;
    SET_GPR_U32(ctx, 31, 0x1ACDF0u);
    ctx->pc = 0x1ACDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACDE8u;
    // 0x1acdec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x1ACDE8u, 0x1ACDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACDF0u;
label_1acdf0:
    // 0x1acdf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1acdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acdf4: 0x5443002a  bnel        $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1ACDF4u;
    {
        const bool branch_taken_0x1acdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acdf4) {
            ctx->pc = 0x1ACDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACDF4u;
            // 0x1acdf8: 0xae600070  sw          $zero, 0x70($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACEA0u;
            goto label_1acea0;
        }
    }
    ctx->pc = 0x1ACDFCu;
    // 0x1acdfc: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x1ACDFCu;
    {
        const bool branch_taken_0x1acdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDFCu;
        // 0x1ace00: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acdfc) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACE04u;
label_1ace04:
    // 0x1ace04: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1ace04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ace08: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ACE08u;
    {
        const bool branch_taken_0x1ace08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ace08) {
            ctx->pc = 0x1ACE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACE08u;
            // 0x1ace0c: 0xae600020  sw          $zero, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE28u;
            goto label_1ace28;
        }
    }
    ctx->pc = 0x1ACE10u;
    // 0x1ace10: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ace10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ace14: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACE14u;
    {
        const bool branch_taken_0x1ace14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ace14) {
            ctx->pc = 0x1ACE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACE14u;
            // 0x1ace18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE1Cu;
            goto label_1ace1c;
        }
    }
    ctx->pc = 0x1ACE1Cu;
label_1ace1c:
    // 0x1ace1c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ace1cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ace20: 0x1012  mflo        $v0
    ctx->pc = 0x1ace20u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ace24: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x1ace24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_1ace28:
    // 0x1ace28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ace28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ace2c:
    // 0x1ace2c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x1ACE2Cu;
    {
        const bool branch_taken_0x1ace2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACE2Cu;
        // 0x1ace30: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ace2c) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACE34u;
label_1ace34:
    // 0x1ace34: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1ace34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1ace38: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1ace38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ace3c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACE3Cu;
    {
        const bool branch_taken_0x1ace3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ace3c) {
            ctx->pc = 0x1ACE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACE3Cu;
            // 0x1ace40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE44u;
            goto label_1ace44;
        }
    }
    ctx->pc = 0x1ACE44u;
label_1ace44:
    // 0x1ace44: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1ace44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ace48: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x1ace48u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ace4c: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x1ace4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1ace50: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1ace50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ace54: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1ace54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ace58: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1ace58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1ace5c: 0x8e680050  lw          $t0, 0x50($s3)
    ctx->pc = 0x1ace5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1ace60: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ace60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ace64: 0x8e670040  lw          $a3, 0x40($s3)
    ctx->pc = 0x1ace64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1ace68: 0x3012  mflo        $a2
    ctx->pc = 0x1ace68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1ace6c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1ace6cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ace70: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ace70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ace74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ace74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ace78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ace78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ace7c: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x1ace7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ace80: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ace80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ace84: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x1ace84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1ace88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ace88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ace8c: 0x2812  mflo        $a1
    ctx->pc = 0x1ace8cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ace90: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ace90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ace94: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1ace94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ace98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ace98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ace9c: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x1ace9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
label_1acea0:
    // 0x1acea0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1ACEA0u;
    {
        const bool branch_taken_0x1acea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEA0u;
        // 0x1acea4: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acea0) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACEA8u;
label_1acea8:
    // 0x1acea8: 0x8e670020  lw          $a3, 0x20($s3)
    ctx->pc = 0x1acea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1aceac: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1aceacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1aceb0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACEB0u;
    {
        const bool branch_taken_0x1aceb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aceb0) {
            ctx->pc = 0x1ACEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACEB0u;
            // 0x1aceb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACEB8u;
            goto label_1aceb8;
        }
    }
    ctx->pc = 0x1ACEB8u;
label_1aceb8:
    // 0x1aceb8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1aceb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1acebc: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x1acebcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acec0: 0x8e660030  lw          $a2, 0x30($s3)
    ctx->pc = 0x1acec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acec4: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acec8: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1acec8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1acecc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1aceccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1aced0: 0x8e640050  lw          $a0, 0x50($s3)
    ctx->pc = 0x1aced0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1aced4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1aced4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aced8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1aced8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acedc: 0x8e680040  lw          $t0, 0x40($s3)
    ctx->pc = 0x1acedcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acee0: 0x3812  mflo        $a3
    ctx->pc = 0x1acee0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1acee4: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x1acee4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acee8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1acee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1aceec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1aceecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acef0: 0x3012  mflo        $a2
    ctx->pc = 0x1acef0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1acef4: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x1acef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1acef8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1acef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acefc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1acefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1acf00: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1acf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1acf04: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x1acf04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acf08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acf0c: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x1acf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
    // 0x1acf10: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1ACF10u;
    {
        const bool branch_taken_0x1acf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF10u;
        // 0x1acf14: 0xa28a0000  sb          $t2, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf10) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACF18u;
label_1acf18:
    // 0x1acf18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1acf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acf1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1acf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acf20: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acf20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acf24: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1acf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acf28: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x1acf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acf2c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1acf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acf30: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1acf30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acf34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acf38: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acf38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acf3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acf40: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1ACF40u;
    {
        const bool branch_taken_0x1acf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF40u;
        // 0x1acf44: 0xae620040  sw          $v0, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf40) {
            ctx->pc = 0x1AD068u;
            goto label_1ad068;
        }
    }
    ctx->pc = 0x1ACF48u;
label_1acf48:
    // 0x1acf48: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1acf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acf4c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1acf4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acf50: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acf50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acf54: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1acf54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acf58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1acf58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1acf5c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1acf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1acf60: 0x8e680030  lw          $t0, 0x30($s3)
    ctx->pc = 0x1acf60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acf64: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1acf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acf68: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1acf68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acf6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acf70: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1acf70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1acf74: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1acf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1acf78: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x1acf78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1acf7c: 0x8e670050  lw          $a3, 0x50($s3)
    ctx->pc = 0x1acf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1acf80: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1acf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acf84: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1acf84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acf88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1acf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acf8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acf90: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1acf90u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1acf94: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1acf94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1acf98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1acf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1acf9c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1acf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1acfa0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acfa4: 0xae630060  sw          $v1, 0x60($s3)
    ctx->pc = 0x1acfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 3));
    // 0x1acfa8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1ACFA8u;
    {
        const bool branch_taken_0x1acfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFA8u;
        // 0x1acfac: 0xa2890000  sb          $t1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acfa8) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACFB0u;
label_1acfb0:
    // 0x1acfb0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1acfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acfb4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1acfb4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1acfb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1acfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfc0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACFC0u;
    {
        const bool branch_taken_0x1acfc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFC0u;
        // 0x1acfc4: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acfc0) {
            ctx->pc = 0x1ACFE4u;
            goto label_1acfe4;
        }
    }
    ctx->pc = 0x1ACFC8u;
    // 0x1acfc8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1acfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1acfcc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACFCCu;
    {
        const bool branch_taken_0x1acfcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acfcc) {
            ctx->pc = 0x1ACFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACFCCu;
            // 0x1acfd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACFD4u;
            goto label_1acfd4;
        }
    }
    ctx->pc = 0x1ACFD4u;
label_1acfd4:
    // 0x1acfd4: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x1acfd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1acfd8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1acfd8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1acfdc: 0x1012  mflo        $v0
    ctx->pc = 0x1acfdcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1acfe0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1acfe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1acfe4:
    // 0x1acfe4: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x1acfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acfe8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACFE8u;
    {
        const bool branch_taken_0x1acfe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFE8u;
        // 0x1acfec: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acfe8) {
            ctx->pc = 0x1AD00Cu;
            goto label_1ad00c;
        }
    }
    ctx->pc = 0x1ACFF0u;
    // 0x1acff0: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x1acff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acff4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACFF4u;
    {
        const bool branch_taken_0x1acff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acff4) {
            ctx->pc = 0x1ACFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACFF4u;
            // 0x1acff8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACFFCu;
            goto label_1acffc;
        }
    }
    ctx->pc = 0x1ACFFCu;
label_1acffc:
    // 0x1acffc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1acffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ad000: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1ad000u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad004: 0x1012  mflo        $v0
    ctx->pc = 0x1ad004u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad008: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1ad008u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad00c:
    // 0x1ad00c: 0x8e640050  lw          $a0, 0x50($s3)
    ctx->pc = 0x1ad00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1ad010: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD010u;
    {
        const bool branch_taken_0x1ad010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD010u;
        // 0x1ad014: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad010) {
            ctx->pc = 0x1AD034u;
            goto label_1ad034;
        }
    }
    ctx->pc = 0x1AD018u;
    // 0x1ad018: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x1ad018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1ad01c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD01Cu;
    {
        const bool branch_taken_0x1ad01c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad01c) {
            ctx->pc = 0x1AD020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD01Cu;
            // 0x1ad020: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD024u;
            goto label_1ad024;
        }
    }
    ctx->pc = 0x1AD024u;
label_1ad024:
    // 0x1ad024: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1ad024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ad028: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1ad028u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad02c: 0x1012  mflo        $v0
    ctx->pc = 0x1ad02cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad030: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1ad030u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad034:
    // 0x1ad034: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1ad034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ad038: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1ad038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ad03c: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x1ad03cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ad040: 0x1252818  mult        $a1, $t1, $a1
    ctx->pc = 0x1ad040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ad044: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1ad044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad048: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1ad048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad04c: 0x1631818  mult        $v1, $t3, $v1
    ctx->pc = 0x1ad04cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1ad050: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ad050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ad054: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad058: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad05c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad064: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x1ad064u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
label_1ad068:
    // 0x1ad068: 0xa2860000  sb          $a2, 0x0($s4)
    ctx->pc = 0x1ad068u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 6));
label_1ad06c:
    // 0x1ad06c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ad06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ad070:
    // 0x1ad070: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ad070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ad074: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ad074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ad078: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ad078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad07c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ad07cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad084: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD084u;
        // 0x1ad088: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD08Cu;
}
