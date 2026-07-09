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

// Function: FUN_00829530
// Address: 0x829530 - 0x8297c0
void FUN_00829530_0x829530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00829530_0x829530");
#endif

    switch (ctx->pc) {
        case 0x829618u: goto label_829618;
        case 0x829628u: goto label_829628;
        case 0x829630u: goto label_829630;
        case 0x829674u: goto label_829674;
        case 0x829688u: goto label_829688;
        case 0x8296acu: goto label_8296ac;
        case 0x8296f0u: goto label_8296f0;
        case 0x829700u: goto label_829700;
        case 0x829728u: goto label_829728;
        default: break;
    }

    ctx->pc = 0x829530u;

    // 0x829530: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x829530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x829534: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x829534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x829538: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x829538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x82953c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82953cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x829540: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x829540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x829544: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x829544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829548: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x829548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x82954c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x82954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x829550: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x829550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x829554: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x829554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x829558: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x829558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x82955c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x82955cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x829560: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x829560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x829564: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x829564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x829568: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x829568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82956c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x82956cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x829570: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x829570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x829574: 0x8c8400ec  lw          $a0, 0xEC($a0)
    ctx->pc = 0x829574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x829578: 0x8cc50184  lw          $a1, 0x184($a2)
    ctx->pc = 0x829578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 388)));
    // 0x82957c: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x82957cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x829580: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x829580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x829584: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x829584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x829588: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x829588u;
    {
        const bool branch_taken_0x829588 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x82958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829588u;
        // 0x82958c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829588) {
            ctx->pc = 0x8295A4u;
            goto label_8295a4;
        }
    }
    ctx->pc = 0x829590u;
    // 0x829590: 0x8cc400f4  lw          $a0, 0xF4($a2)
    ctx->pc = 0x829590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 244)));
    // 0x829594: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x829594u;
    {
        const bool branch_taken_0x829594 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x829598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829594u;
        // 0x829598: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829594) {
            ctx->pc = 0x8295DCu;
            goto label_8295dc;
        }
    }
    ctx->pc = 0x82959Cu;
    // 0x82959c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82959Cu;
    {
        const bool branch_taken_0x82959c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8295A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82959Cu;
        // 0x8295a0: 0x8ec20010  lw          $v0, 0x10($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82959c) {
            ctx->pc = 0x8295B0u;
            goto label_8295b0;
        }
    }
    ctx->pc = 0x8295A4u;
label_8295a4:
    // 0x8295a4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x8295a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8295a8: 0x8ce300f4  lw          $v1, 0xF4($a3)
    ctx->pc = 0x8295a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 244)));
    // 0x8295ac: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x8295acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_8295b0:
    // 0x8295b0: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x8295b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8295b4: 0x44a818  mult        $s5, $v0, $a0
    ctx->pc = 0x8295b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x8295b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8295B8u;
    {
        const bool branch_taken_0x8295b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8295BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8295B8u;
        // 0x8295bc: 0x15a103  sra         $s4, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8295b8) {
            ctx->pc = 0x8295CCu;
            goto label_8295cc;
        }
    }
    ctx->pc = 0x8295C0u;
    // 0x8295c0: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x8295c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x8295c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8295C4u;
    {
        const bool branch_taken_0x8295c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8295C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8295C4u;
        // 0x8295c8: 0x44f018  mult        $fp, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8295c4) {
            ctx->pc = 0x8295D0u;
            goto label_8295d0;
        }
    }
    ctx->pc = 0x8295CCu;
label_8295cc:
    // 0x8295cc: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x8295ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_8295d0:
    // 0x8295d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8295d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8295d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8295D4u;
    {
        const bool branch_taken_0x8295d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8295D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8295D4u;
        // 0x8295d8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8295d4) {
            ctx->pc = 0x829604u;
            goto label_829604;
        }
    }
    ctx->pc = 0x8295DCu;
label_8295dc:
    // 0x8295dc: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x8295dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x8295e0: 0x24050180  addiu       $a1, $zero, 0x180
    ctx->pc = 0x8295e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x8295e4: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x8295e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x8295e8: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x8295e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x8295ec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x8295ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x8295f0: 0x83f018  mult        $fp, $a0, $v1
    ctx->pc = 0x8295f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x8295f4: 0x7045a818  mult1       $s5, $v0, $a1
    ctx->pc = 0x8295f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x8295f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8295f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8295fc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x8295fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x829600: 0x15a103  sra         $s4, $s5, 4
    ctx->pc = 0x829600u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 21), 4));
label_829604:
    // 0x829604: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x829604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x829608: 0x10c00061  beqz        $a2, . + 4 + (0x61 << 2)
    ctx->pc = 0x829608u;
    {
        const bool branch_taken_0x829608 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x82960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829608u;
        // 0x82960c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829608) {
            ctx->pc = 0x829790u;
            goto label_829790;
        }
    }
    ctx->pc = 0x829610u;
    // 0x829610: 0x8ec6000c  lw          $a2, 0xC($s6)
    ctx->pc = 0x829610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x829614: 0x0  nop
    ctx->pc = 0x829614u;
    // NOP
label_829618:
    // 0x829618: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x829618u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x82961c: 0x18c0004f  blez        $a2, . + 4 + (0x4F << 2)
    ctx->pc = 0x82961Cu;
    {
        const bool branch_taken_0x82961c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x829620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82961Cu;
        // 0x829620: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82961c) {
            ctx->pc = 0x82975Cu;
            goto label_82975c;
        }
    }
    ctx->pc = 0x829624u;
    // 0x829624: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x829624u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_829628:
    // 0x829628: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x829628u;
    SET_GPR_U32(ctx, 31, 0x829630u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x829628u, 0x829630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829630u;
label_829630:
    // 0x829630: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x829630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x829634: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x829634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x829638: 0x3463d480  ori         $v1, $v1, 0xD480
    ctx->pc = 0x829638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54400);
    // 0x82963c: 0x34a5d410  ori         $a1, $a1, 0xD410
    ctx->pc = 0x82963cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54288);
    // 0x829640: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x829640u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x829644: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x829644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x829648: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x829648u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 18)); // MMIO: 0x10000000
    // 0x82964c: 0x3484d420  ori         $a0, $a0, 0xD420
    ctx->pc = 0x82964cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54304);
    // 0x829650: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x829650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x829654: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x829654u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 20)); // MMIO: 0x10000000
    // 0x829658: 0x34a5d400  ori         $a1, $a1, 0xD400
    ctx->pc = 0x829658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54272);
    // 0x82965c: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x82965cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x829660: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x829660u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x829664: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x829664u;
    {
        const bool branch_taken_0x829664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x829668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829664u;
        // 0x829668: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829664) {
            ctx->pc = 0x829678u;
            goto label_829678;
        }
    }
    ctx->pc = 0x82966Cu;
    // 0x82966c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82966Cu;
    SET_GPR_U32(ctx, 31, 0x829674u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82966Cu, 0x829674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829674u;
label_829674:
    // 0x829674: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x829674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_829678:
    // 0x829678: 0x2559821  addu        $s3, $s2, $s5
    ctx->pc = 0x829678u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x82967c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x82967cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x829680: 0x23e9021  addu        $s2, $s1, $fp
    ctx->pc = 0x829680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x829684: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x829684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
label_829688:
    // 0x829688: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x829688u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82968c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x82968cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x829690: 0x0  nop
    ctx->pc = 0x829690u;
    // NOP
    // 0x829694: 0x0  nop
    ctx->pc = 0x829694u;
    // NOP
    // 0x829698: 0x0  nop
    ctx->pc = 0x829698u;
    // NOP
    // 0x82969c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82969Cu;
    {
        const bool branch_taken_0x82969c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82969c) {
            ctx->pc = 0x829688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_829688;
        }
    }
    ctx->pc = 0x8296A4u;
    // 0x8296a4: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8296A4u;
    SET_GPR_U32(ctx, 31, 0x8296ACu);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8296A4u, 0x8296ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8296ACu;
label_8296ac:
    // 0x8296ac: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8296acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8296b0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8296b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8296b4: 0x3463d080  ori         $v1, $v1, 0xD080
    ctx->pc = 0x8296b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53376);
    // 0x8296b8: 0x34a5d010  ori         $a1, $a1, 0xD010
    ctx->pc = 0x8296b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53264);
    // 0x8296bc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8296bcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x8296c0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8296c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8296c4: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x8296c4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 17)); // MMIO: 0x10000000
    // 0x8296c8: 0x3484d020  ori         $a0, $a0, 0xD020
    ctx->pc = 0x8296c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53280);
    // 0x8296cc: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8296ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8296d0: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x8296d0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 20)); // MMIO: 0x10000000
    // 0x8296d4: 0x34a5d000  ori         $a1, $a1, 0xD000
    ctx->pc = 0x8296d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53248);
    // 0x8296d8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8296d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8296dc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8296dcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x8296e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8296E0u;
    {
        const bool branch_taken_0x8296e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8296E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8296E0u;
        // 0x8296e4: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8296e0) {
            ctx->pc = 0x8296F4u;
            goto label_8296f4;
        }
    }
    ctx->pc = 0x8296E8u;
    // 0x8296e8: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8296E8u;
    SET_GPR_U32(ctx, 31, 0x8296F0u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8296E8u, 0x8296F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8296F0u;
label_8296f0:
    // 0x8296f0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8296f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8296f4:
    // 0x8296f4: 0x8ec6000c  lw          $a2, 0xC($s6)
    ctx->pc = 0x8296f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x8296f8: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x8296f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x8296fc: 0x0  nop
    ctx->pc = 0x8296fcu;
    // NOP
label_829700:
    // 0x829700: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x829700u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x829704: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x829704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x829708: 0x0  nop
    ctx->pc = 0x829708u;
    // NOP
    // 0x82970c: 0x0  nop
    ctx->pc = 0x82970cu;
    // NOP
    // 0x829710: 0x0  nop
    ctx->pc = 0x829710u;
    // NOP
    // 0x829714: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x829714u;
    {
        const bool branch_taken_0x829714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x829714) {
            ctx->pc = 0x829700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_829700;
        }
    }
    ctx->pc = 0x82971Cu;
    // 0x82971c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82971cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x829720: 0x3463d020  ori         $v1, $v1, 0xD020
    ctx->pc = 0x829720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53280);
    // 0x829724: 0x0  nop
    ctx->pc = 0x829724u;
    // NOP
label_829728:
    // 0x829728: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x829728u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82972c: 0x0  nop
    ctx->pc = 0x82972cu;
    // NOP
    // 0x829730: 0x0  nop
    ctx->pc = 0x829730u;
    // NOP
    // 0x829734: 0x0  nop
    ctx->pc = 0x829734u;
    // NOP
    // 0x829738: 0x0  nop
    ctx->pc = 0x829738u;
    // NOP
    // 0x82973c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82973Cu;
    {
        const bool branch_taken_0x82973c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82973c) {
            ctx->pc = 0x829728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_829728;
        }
    }
    ctx->pc = 0x829744u;
    // 0x829744: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x829744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829748: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x829748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x82974c: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x82974Cu;
    {
        const bool branch_taken_0x82974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x829750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82974Cu;
        // 0x829750: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82974c) {
            ctx->pc = 0x829628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_829628;
        }
    }
    ctx->pc = 0x829754u;
    // 0x829754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x829754u;
    {
        const bool branch_taken_0x829754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829754u;
        // 0x829758: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829754) {
            ctx->pc = 0x829764u;
            goto label_829764;
        }
    }
    ctx->pc = 0x82975Cu;
label_82975c:
    // 0x82975c: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x82975cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x829760: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x829760u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_829764:
    // 0x829764: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x829764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829768: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x829768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x82976c: 0x8ce200f8  lw          $v0, 0xF8($a3)
    ctx->pc = 0x82976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 248)));
    // 0x829770: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x829770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x829774: 0xa7202a  slt         $a0, $a1, $a3
    ctx->pc = 0x829774u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x829778: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x829778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x82977c: 0xe00013  mtlo        $a3
    ctx->pc = 0x82977cu;
    ctx->lo = GPR_U64(ctx, 7);
    // 0x829780: 0x70430000  madd        $zero, $v0, $v1
    ctx->pc = 0x829780u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x829784: 0x3812  mflo        $a3
    ctx->pc = 0x829784u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x829788: 0x1480ffa3  bnez        $a0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x829788u;
    {
        const bool branch_taken_0x829788 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x82978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829788u;
        // 0x82978c: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829788) {
            ctx->pc = 0x829618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_829618;
        }
    }
    ctx->pc = 0x829790u;
label_829790:
    // 0x829790: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x829790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x829794: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x829794u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x829798: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x829798u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82979c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82979cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8297a0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8297a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8297a4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8297a4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8297a8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8297a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8297ac: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8297acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8297b0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8297b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8297b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8297b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8297b8: 0x3e00008  jr          $ra
    ctx->pc = 0x8297B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8297BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8297B8u;
        // 0x8297bc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8297B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8297C0u;
}
