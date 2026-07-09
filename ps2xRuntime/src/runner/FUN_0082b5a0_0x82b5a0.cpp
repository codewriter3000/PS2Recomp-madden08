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

// Function: FUN_0082b5a0
// Address: 0x82b5a0 - 0x82ba28
void FUN_0082b5a0_0x82b5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082b5a0_0x82b5a0");
#endif

    ctx->pc = 0x82b5a0u;

    // 0x82b5a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x82b5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x82b5a4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x82b5a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b5a8: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x82b5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x82b5ac: 0x25e306cc  addiu       $v1, $t7, 0x6CC
    ctx->pc = 0x82b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1740));
    // 0x82b5b0: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x82b5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x82b5b4: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b5b8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x82b5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x82b5bc: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x82b5bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b5c0: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x82b5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x82b5c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x82b5c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b5c8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x82b5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x82b5cc: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x82b5ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b5d0: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x82b5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x82b5d4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x82b5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b5d8: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x82b5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x82b5dc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x82b5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x82b5e0: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x82b5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x82b5e4: 0x8df30820  lw          $s3, 0x820($t7)
    ctx->pc = 0x82b5e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x82b5e8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x82b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x82b5ec: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x82b5ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x82b5f0: 0x8fbe00b0  lw          $fp, 0xB0($sp)
    ctx->pc = 0x82b5f0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x82b5f4: 0x8de40830  lw          $a0, 0x830($t7)
    ctx->pc = 0x82b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2096)));
    // 0x82b5f8: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x82b5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x82b5fc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x82b5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x82b600: 0x1e5043  sra         $t2, $fp, 1
    ctx->pc = 0x82b600u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 30), 1));
    // 0x82b604: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x82b604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x82b608: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x82b608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82b60c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x82b60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x82b610: 0x244205a0  addiu       $v0, $v0, 0x5A0
    ctx->pc = 0x82b610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1440));
    // 0x82b614: 0x8c790000  lw          $t9, 0x0($v1)
    ctx->pc = 0x82b614u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82b618: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x82b618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x82b61c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x82b61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x82b620: 0x3242018  mult        $a0, $t9, $a0
    ctx->pc = 0x82b620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82b624: 0x8fb800c0  lw          $t8, 0xC0($sp)
    ctx->pc = 0x82b624u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x82b628: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x82b628u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x82b62c: 0x8fb500b8  lw          $s5, 0xB8($sp)
    ctx->pc = 0x82b62cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x82b630: 0x248300b8  addiu       $v1, $a0, 0xB8
    ctx->pc = 0x82b630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 184));
    // 0x82b634: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x82b634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x82b638: 0x436821  addu        $t5, $v0, $v1
    ctx->pc = 0x82b638u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b63c: 0x13000005  beqz        $t8, . + 4 + (0x5 << 2)
    ctx->pc = 0x82B63Cu;
    {
        const bool branch_taken_0x82b63c = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B63Cu;
        // 0x82b640: 0x446021  addu        $t4, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b63c) {
            ctx->pc = 0x82B654u;
            goto label_82b654;
        }
    }
    ctx->pc = 0x82B644u;
    // 0x82b644: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x82b644u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x82b648: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x82b648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x82b64c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x82B64Cu;
    {
        const bool branch_taken_0x82b64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B64Cu;
        // 0x82b650: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b64c) {
            ctx->pc = 0x82B65Cu;
            goto label_82b65c;
        }
    }
    ctx->pc = 0x82B654u;
label_82b654:
    // 0x82b654: 0x151043  sra         $v0, $s5, 1
    ctx->pc = 0x82b654u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), 1));
    // 0x82b658: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x82b658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_82b65c:
    // 0x82b65c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x82b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x82b660: 0x435821  addu        $t3, $v0, $v1
    ctx->pc = 0x82b660u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b664: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x82b664u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x82b668: 0xab103  sra         $s6, $t2, 4
    ctx->pc = 0x82b668u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 10), 4));
    // 0x82b66c: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b670: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x82b670u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82b674: 0x2c71818  mult        $v1, $s6, $a3
    ctx->pc = 0x82b674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82b678: 0x72621018  mult1       $v0, $s3, $v0
    ctx->pc = 0x82b678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x82b67c: 0xbb903  sra         $s7, $t3, 4
    ctx->pc = 0x82b67cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 11), 4));
    // 0x82b680: 0x194080  sll         $t0, $t9, 2
    ctx->pc = 0x82b680u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 25), 2));
    // 0x82b684: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x82b684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x82b688: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x82b688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x82b68c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x82b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82b690: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x82b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x82b694: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x82b694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x82b698: 0x664018  mult        $t0, $v1, $a2
    ctx->pc = 0x82b698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x82b69c: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x82b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x82b6a0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x82b6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x82b6a4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x82b6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x82b6a8: 0x663818  mult        $a3, $v1, $a2
    ctx->pc = 0x82b6a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x82b6ac: 0x162900  sll         $a1, $s6, 4
    ctx->pc = 0x82b6acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x82b6b0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x82b6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x82b6b4: 0x1452823  subu        $a1, $t2, $a1
    ctx->pc = 0x82b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x82b6b8: 0x1289821  addu        $s3, $t1, $t0
    ctx->pc = 0x82b6b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x82b6bc: 0x32aa0001  andi        $t2, $s5, 0x1
    ctx->pc = 0x82b6bcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x82b6c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x82b6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x82b6c4: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x82b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
    // 0x82b6c8: 0xe9a021  addu        $s4, $a3, $t1
    ctx->pc = 0x82b6c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x82b6cc: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x82b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x82b6d0: 0x1e23821  addu        $a3, $t7, $v0
    ctx->pc = 0x82b6d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x82b6d4: 0x1635823  subu        $t3, $t3, $v1
    ctx->pc = 0x82b6d4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x82b6d8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x82b6d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b6dc: 0xacf305a8  sw          $s3, 0x5A8($a3)
    ctx->pc = 0x82b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 1448), GPR_U32(ctx, 19));
    // 0x82b6e0: 0x33c70001  andi        $a3, $fp, 0x1
    ctx->pc = 0x82b6e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x82b6e4: 0xac5405b8  sw          $s4, 0x5B8($v0)
    ctx->pc = 0x82b6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1464), GPR_U32(ctx, 20));
    // 0x82b6e8: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x82B6E8u;
    {
        const bool branch_taken_0x82b6e8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B6E8u;
        // 0x82b6ec: 0xad840000  sw          $a0, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b6e8) {
            ctx->pc = 0x82B728u;
            goto label_82b728;
        }
    }
    ctx->pc = 0x82B6F0u;
    // 0x82b6f0: 0x30e1004  sllv        $v0, $t6, $t8
    ctx->pc = 0x82b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b6f4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x82b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x82b6f8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x82b6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x82b6fc: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x82B6FCu;
    {
        const bool branch_taken_0x82b6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82b6fc) {
            ctx->pc = 0x82B700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B6FCu;
            // 0x82b700: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B75Cu;
            goto label_82b75c;
        }
    }
    ctx->pc = 0x82B704u;
    // 0x82b704: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x82b704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82b708: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x82b708u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b70c: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x82b70cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b710: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x82b710u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b714: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82b714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82b718: 0x1c21823  subu        $v1, $t6, $v0
    ctx->pc = 0x82b718u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x82b71c: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x82b71cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x82b720: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x82B720u;
    {
        const bool branch_taken_0x82b720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B720u;
        // 0x82b724: 0xad83000c  sw          $v1, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b720) {
            ctx->pc = 0x82B760u;
            goto label_82b760;
        }
    }
    ctx->pc = 0x82B728u;
label_82b728:
    // 0x82b728: 0x30e1004  sllv        $v0, $t6, $t8
    ctx->pc = 0x82b728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b72c: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x82b72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x82b730: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x82b730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x82b734: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x82B734u;
    {
        const bool branch_taken_0x82b734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82b734) {
            ctx->pc = 0x82B738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B734u;
            // 0x82b738: 0xad8e0008  sw          $t6, 0x8($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B75Cu;
            goto label_82b75c;
        }
    }
    ctx->pc = 0x82B73Cu;
    // 0x82b73c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x82b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82b740: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x82b740u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b744: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x82b744u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b748: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x82b748u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b74c: 0x1c22023  subu        $a0, $t6, $v0
    ctx->pc = 0x82b74cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x82b750: 0xad820008  sw          $v0, 0x8($t4)
    ctx->pc = 0x82b750u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 2));
    // 0x82b754: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82B754u;
    {
        const bool branch_taken_0x82b754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B754u;
        // 0x82b758: 0xad84000c  sw          $a0, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b754) {
            ctx->pc = 0x82B760u;
            goto label_82b760;
        }
    }
    ctx->pc = 0x82B75Cu;
label_82b75c:
    // 0x82b75c: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x82b75cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
label_82b760:
    // 0x82b760: 0x8de2087c  lw          $v0, 0x87C($t7)
    ctx->pc = 0x82b760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2172)));
    // 0x82b764: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x82B764u;
    {
        const bool branch_taken_0x82b764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B764u;
        // 0x82b768: 0xb1100  sll         $v0, $t3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b764) {
            ctx->pc = 0x82B7A8u;
            goto label_82b7a8;
        }
    }
    ctx->pc = 0x82B76Cu;
    // 0x82b76c: 0x8de60820  lw          $a2, 0x820($t7)
    ctx->pc = 0x82b76cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x82b770: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b774: 0x24030600  addiu       $v1, $zero, 0x600
    ctx->pc = 0x82b774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x82b778: 0xb2900  sll         $a1, $t3, 4
    ctx->pc = 0x82b778u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x82b77c: 0xc22018  mult        $a0, $a2, $v0
    ctx->pc = 0x82b77cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82b780: 0x3231818  mult        $v1, $t9, $v1
    ctx->pc = 0x82b780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82b784: 0x8f3021  addu        $a2, $a0, $t7
    ctx->pc = 0x82b784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x82b788: 0x8cc205a0  lw          $v0, 0x5A0($a2)
    ctx->pc = 0x82b788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1440)));
    // 0x82b78c: 0x24a40300  addiu       $a0, $a1, 0x300
    ctx->pc = 0x82b78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x82b790: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x82b790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b794: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x82b794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x82b798: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x82b798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x82b79c: 0xad850014  sw          $a1, 0x14($t4)
    ctx->pc = 0x82b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 5));
    // 0x82b7a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82B7A0u;
    {
        const bool branch_taken_0x82b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B7A0u;
        // 0x82b7a4: 0xad840018  sw          $a0, 0x18($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b7a0) {
            ctx->pc = 0x82B7BCu;
            goto label_82b7bc;
        }
    }
    ctx->pc = 0x82B7A8u;
label_82b7a8:
    // 0x82b7a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x82b7a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b7ac: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x82b7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x82b7b0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x82b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x82b7b4: 0xad830018  sw          $v1, 0x18($t4)
    ctx->pc = 0x82b7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 3));
    // 0x82b7b8: 0xad820014  sw          $v0, 0x14($t4)
    ctx->pc = 0x82b7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 2));
label_82b7bc:
    // 0x82b7bc: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x82b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x82b7c0: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x82b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x82b7c4: 0x1e27c2  srl         $a0, $fp, 31
    ctx->pc = 0x82b7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 30), 31));
    // 0x82b7c8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x82b7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82b7cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x82b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x82b7d0: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x82b7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x82b7d4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x82b7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x82b7d8: 0x4c843  sra         $t9, $a0, 1
    ctx->pc = 0x82b7d8u;
    SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 4), 1));
    // 0x82b7dc: 0x1517c2  srl         $v0, $s5, 31
    ctx->pc = 0x82b7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x82b7e0: 0x3052804  sllv        $a1, $a1, $t8
    ctx->pc = 0x82b7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b7e4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x82b7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x82b7e8: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x82b7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x82b7ec: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x82b7ecu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x82b7f0: 0x6a843  sra         $s5, $a2, 1
    ctx->pc = 0x82b7f0u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 6), 1));
    // 0x82b7f4: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x82b7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x82b7f8: 0xe4843  sra         $t1, $t6, 1
    ctx->pc = 0x82b7f8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 14), 1));
    // 0x82b7fc: 0x6af025  or          $fp, $v1, $t2
    ctx->pc = 0x82b7fcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x82b800: 0x103843  sra         $a3, $s0, 1
    ctx->pc = 0x82b800u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 16), 1));
    // 0x82b804: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x82b804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x82b808: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x82b808u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x82b80c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x82b80cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x82b810: 0x13000008  beqz        $t8, . + 4 + (0x8 << 2)
    ctx->pc = 0x82B810u;
    {
        const bool branch_taken_0x82b810 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B810u;
        // 0x82b814: 0x825021  addu        $t2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b810) {
            ctx->pc = 0x82B834u;
            goto label_82b834;
        }
    }
    ctx->pc = 0x82B818u;
    // 0x82b818: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x82b818u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x82b81c: 0x112043  sra         $a0, $s1, 1
    ctx->pc = 0x82b81cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 17), 1));
    // 0x82b820: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x82b820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x82b824: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x82b824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x82b828: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x82b828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x82b82c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82B82Cu;
    {
        const bool branch_taken_0x82b82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B82Cu;
        // 0x82b830: 0x435821  addu        $t3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b82c) {
            ctx->pc = 0x82B848u;
            goto label_82b848;
        }
    }
    ctx->pc = 0x82B834u;
label_82b834:
    // 0x82b834: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x82b834u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x82b838: 0x111843  sra         $v1, $s1, 1
    ctx->pc = 0x82b838u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
    // 0x82b83c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b840: 0xf22021  addu        $a0, $a3, $s2
    ctx->pc = 0x82b840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x82b844: 0x445821  addu        $t3, $v0, $a0
    ctx->pc = 0x82b844u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_82b848:
    // 0x82b848: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x82b848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82b84c: 0xa30c3  sra         $a2, $t2, 3
    ctx->pc = 0x82b84cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 10), 3));
    // 0x82b850: 0xb28c3  sra         $a1, $t3, 3
    ctx->pc = 0x82b850u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 11), 3));
    // 0x82b854: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x82b854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x82b858: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x82b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x82b85c: 0x1431823  subu        $v1, $t2, $v1
    ctx->pc = 0x82b85cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x82b860: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x82b860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x82b864: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x82b864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x82b868: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x82b868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x82b86c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x82b86cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x82b870: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x82b870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x82b874: 0x1645823  subu        $t3, $t3, $a0
    ctx->pc = 0x82b874u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x82b878: 0x33270001  andi        $a3, $t9, 0x1
    ctx->pc = 0x82b878u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)1);
    // 0x82b87c: 0x32aa0001  andi        $t2, $s5, 0x1
    ctx->pc = 0x82b87cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x82b880: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x82b880u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x82b884: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x82B884u;
    {
        const bool branch_taken_0x82b884 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B884u;
        // 0x82b888: 0xada20000  sw          $v0, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b884) {
            ctx->pc = 0x82B8C4u;
            goto label_82b8c4;
        }
    }
    ctx->pc = 0x82B88Cu;
    // 0x82b88c: 0x3091004  sllv        $v0, $t1, $t8
    ctx->pc = 0x82b88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b890: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x82b890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x82b894: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x82b894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x82b898: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x82B898u;
    {
        const bool branch_taken_0x82b898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82b898) {
            ctx->pc = 0x82B89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B898u;
            // 0x82b89c: 0xada90008  sw          $t1, 0x8($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B8F8u;
            goto label_82b8f8;
        }
    }
    ctx->pc = 0x82B8A0u;
    // 0x82b8a0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x82b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b8a4: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x82b8a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b8a8: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x82b8a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b8ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x82b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b8b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82b8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82b8b4: 0x1221823  subu        $v1, $t1, $v0
    ctx->pc = 0x82b8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x82b8b8: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x82b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    // 0x82b8bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x82B8BCu;
    {
        const bool branch_taken_0x82b8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B8BCu;
        // 0x82b8c0: 0xada3000c  sw          $v1, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b8bc) {
            ctx->pc = 0x82B8FCu;
            goto label_82b8fc;
        }
    }
    ctx->pc = 0x82B8C4u;
label_82b8c4:
    // 0x82b8c4: 0x3091004  sllv        $v0, $t1, $t8
    ctx->pc = 0x82b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b8c8: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x82b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x82b8cc: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x82b8ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x82b8d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x82B8D0u;
    {
        const bool branch_taken_0x82b8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82b8d0) {
            ctx->pc = 0x82B8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B8D0u;
            // 0x82b8d4: 0xada90008  sw          $t1, 0x8($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B8F8u;
            goto label_82b8f8;
        }
    }
    ctx->pc = 0x82B8D8u;
    // 0x82b8d8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x82b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b8dc: 0x30b1807  srav        $v1, $t3, $t8
    ctx->pc = 0x82b8dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 11), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b8e0: 0x3021007  srav        $v0, $v0, $t8
    ctx->pc = 0x82b8e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b8e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x82b8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b8e8: 0x1222023  subu        $a0, $t1, $v0
    ctx->pc = 0x82b8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x82b8ec: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x82b8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    // 0x82b8f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82B8F0u;
    {
        const bool branch_taken_0x82b8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B8F0u;
        // 0x82b8f4: 0xada4000c  sw          $a0, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b8f0) {
            ctx->pc = 0x82B8FCu;
            goto label_82b8fc;
        }
    }
    ctx->pc = 0x82B8F8u;
label_82b8f8:
    // 0x82b8f8: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x82b8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
label_82b8fc:
    // 0x82b8fc: 0xd61023  subu        $v0, $a2, $s6
    ctx->pc = 0x82b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x82b900: 0xb71823  subu        $v1, $a1, $s7
    ctx->pc = 0x82b900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x82b904: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x82b904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x82b908: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x82b908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x82b90c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b910: 0x8de5087c  lw          $a1, 0x87C($t7)
    ctx->pc = 0x82b910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2172)));
    // 0x82b914: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x82b914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82b918: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x82B918u;
    {
        const bool branch_taken_0x82b918 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x82B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B918u;
        // 0x82b91c: 0x1032021  addu        $a0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b918) {
            ctx->pc = 0x82B940u;
            goto label_82b940;
        }
    }
    ctx->pc = 0x82B920u;
    // 0x82b920: 0xb10c0  sll         $v0, $t3, 3
    ctx->pc = 0x82b920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x82b924: 0x24430400  addiu       $v1, $v0, 0x400
    ctx->pc = 0x82b924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x82b928: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x82b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x82b92c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x82b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x82b930: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x82b930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x82b934: 0xada30018  sw          $v1, 0x18($t5)
    ctx->pc = 0x82b934u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 3));
    // 0x82b938: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x82B938u;
    {
        const bool branch_taken_0x82b938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B938u;
        // 0x82b93c: 0xada20014  sw          $v0, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b938) {
            ctx->pc = 0x82B980u;
            goto label_82b980;
        }
    }
    ctx->pc = 0x82B940u;
label_82b940:
    // 0x82b940: 0xb20c0  sll         $a0, $t3, 3
    ctx->pc = 0x82b940u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x82b944: 0x24850100  addiu       $a1, $a0, 0x100
    ctx->pc = 0x82b944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x82b948: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x82b948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x82b94c: 0x2c420301  sltiu       $v0, $v0, 0x301
    ctx->pc = 0x82b94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)769) ? 1 : 0);
    // 0x82b950: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82B950u;
    {
        const bool branch_taken_0x82b950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B950u;
        // 0x82b954: 0x2631021  addu        $v0, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b950) {
            ctx->pc = 0x82B964u;
            goto label_82b964;
        }
    }
    ctx->pc = 0x82B958u;
    // 0x82b958: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82b958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82b95c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82B95Cu;
    {
        const bool branch_taken_0x82b95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B95Cu;
        // 0x82b960: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b95c) {
            ctx->pc = 0x82B970u;
            goto label_82b970;
        }
    }
    ctx->pc = 0x82B964u;
label_82b964:
    // 0x82b964: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x82b964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x82b968: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x82b968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x82b96c: 0x2442fd00  addiu       $v0, $v0, -0x300
    ctx->pc = 0x82b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966528));
label_82b970:
    // 0x82b970: 0xada20014  sw          $v0, 0x14($t5)
    ctx->pc = 0x82b970u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 2));
    // 0x82b974: 0x24820100  addiu       $v0, $a0, 0x100
    ctx->pc = 0x82b974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x82b978: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x82b978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82b97c: 0xada20018  sw          $v0, 0x18($t5)
    ctx->pc = 0x82b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 2));
label_82b980:
    // 0x82b980: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x82b980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82b984: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x82b984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x82b988: 0x3021004  sllv        $v0, $v0, $t8
    ctx->pc = 0x82b988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 24) & 0x1F));
    // 0x82b98c: 0x24841488  addiu       $a0, $a0, 0x1488
    ctx->pc = 0x82b98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5256));
    // 0x82b990: 0xada20010  sw          $v0, 0x10($t5)
    ctx->pc = 0x82b990u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 2));
    // 0x82b994: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x82b994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x82b998: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x82b998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x82b99c: 0x24060140  addiu       $a2, $zero, 0x140
    ctx->pc = 0x82b99cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b9a0: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x82b9a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x82b9a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x82b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x82b9a8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x82b9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82b9ac: 0x8de50820  lw          $a1, 0x820($t7)
    ctx->pc = 0x82b9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2080)));
    // 0x82b9b0: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x82b9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x82b9b4: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x82b9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x82b9b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x82b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x82b9bc: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x82b9bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x82b9c0: 0x244214a8  addiu       $v0, $v0, 0x14A8
    ctx->pc = 0x82b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5288));
    // 0x82b9c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x82b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x82b9c8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x82b9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x82b9cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x82b9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82b9d0: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x82b9d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82b9d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x82b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82b9d8: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x82b9d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82b9dc: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x82b9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82b9e0: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x82b9e0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82b9e4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x82b9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x82b9e8: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x82b9e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82b9ec: 0x1e43021  addu        $a2, $t7, $a0
    ctx->pc = 0x82b9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x82b9f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x82b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82b9f4: 0xacc705c8  sw          $a3, 0x5C8($a2)
    ctx->pc = 0x82b9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1480), GPR_U32(ctx, 7));
    // 0x82b9f8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x82b9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b9fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x82ba00: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x82ba00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82ba04: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x82ba04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82ba08: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x82ba08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82ba0c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x82ba0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82ba10: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x82ba10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82ba14: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x82ba14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ba18: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x82ba18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x82ba1c: 0xac8605d8  sw          $a2, 0x5D8($a0)
    ctx->pc = 0x82ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1496), GPR_U32(ctx, 6));
    // 0x82ba20: 0x3e00008  jr          $ra
    ctx->pc = 0x82BA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BA20u;
        // 0x82ba24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82BA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82BA28u;
}
