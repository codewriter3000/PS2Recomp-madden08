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

// Function: FUN_007e5598
// Address: 0x7e5598 - 0x7e5870
void FUN_007e5598_0x7e5598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e5598_0x7e5598");
#endif

    switch (ctx->pc) {
        case 0x7e55f8u: goto label_7e55f8;
        case 0x7e5650u: goto label_7e5650;
        case 0x7e56a0u: goto label_7e56a0;
        case 0x7e56d8u: goto label_7e56d8;
        case 0x7e5730u: goto label_7e5730;
        case 0x7e5754u: goto label_7e5754;
        case 0x7e5760u: goto label_7e5760;
        case 0x7e5788u: goto label_7e5788;
        case 0x7e57f0u: goto label_7e57f0;
        case 0x7e5804u: goto label_7e5804;
        case 0x7e5840u: goto label_7e5840;
        default: break;
    }

    ctx->pc = 0x7e5598u;

label_7e5598:
    // 0x7e5598: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7e5598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7e559c: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x7e559cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7e55a0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7e55a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7e55a4: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x7e55a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x7e55a8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7e55a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7e55ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e55acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e55b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7e55b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7e55b4: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x7e55b4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7e55b8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7e55b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7e55bc: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x7e55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x7e55c0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7e55c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e55c4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7e55c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7e55c8: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7e55c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e55cc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7e55ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7e55d0: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x7e55d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e55d4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7e55d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7e55d8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x7e55d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e55dc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7e55dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7e55e0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x7e55e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e55e4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7e55e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7e55e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e55e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7e55ec: 0xafa90034  sw          $t1, 0x34($sp)
    ctx->pc = 0x7e55ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 9));
    // 0x7e55f0: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E55F0u;
    SET_GPR_U32(ctx, 31, 0x7E55F8u);
    ctx->pc = 0x7E55F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E55F0u;
    // 0x7e55f4: 0xafaa0038  sw          $t2, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E55F0u, 0x7E55F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E55F8u;
label_7e55f8:
    // 0x7e55f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e55f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e55fc: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7e55fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7e5600: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e5600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e5604: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x7E5604u;
    {
        const bool branch_taken_0x7e5604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5604u;
        // 0x7e5608: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5604) {
            ctx->pc = 0x7E5840u;
            goto label_7e5840;
        }
    }
    ctx->pc = 0x7E560Cu;
    // 0x7e560c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7e560cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e5610: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x7e5610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x7e5614: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x7e5614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e5618: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7e5618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e561c: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x7e561cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x7e5620: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e5620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e5624: 0x36b5fff9  ori         $s5, $s5, 0xFFF9
    ctx->pc = 0x7e5624u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65529);
    // 0x7e5628: 0x3442fffa  ori         $v0, $v0, 0xFFFA
    ctx->pc = 0x7e5628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65530);
    // 0x7e562c: 0x3ae40001  xori        $a0, $s7, 0x1
    ctx->pc = 0x7e562cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x7e5630: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e5630u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7e5634: 0xa38821  addu        $s1, $a1, $v1
    ctx->pc = 0x7e5634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7e5638: 0x44a80a  movz        $s5, $v0, $a0
    ctx->pc = 0x7e5638u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x7e563c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7e563cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e5640: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7e5640u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7e5644: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x7e5644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e5648: 0x2062818  mult        $a1, $s0, $a2
    ctx->pc = 0x7e5648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e564c: 0x24a5ffec  addiu       $a1, $a1, -0x14
    ctx->pc = 0x7e564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
label_7e5650:
    // 0x7e5650: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7e5650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7e5654: 0x12070007  beq         $s0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E5654u;
    {
        const bool branch_taken_0x7e5654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        ctx->pc = 0x7E5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5654u;
        // 0x7e5658: 0x8e260010  lw          $a2, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5654) {
            ctx->pc = 0x7E5674u;
            goto label_7e5674;
        }
    }
    ctx->pc = 0x7E565Cu;
    // 0x7e565c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e565cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7e5660: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x7e5660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e5664: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7e5664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e5668: 0x5476fff9  bnel        $v1, $s6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E5668u;
    {
        const bool branch_taken_0x7e5668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x7e5668) {
            ctx->pc = 0x7E566Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5668u;
            // 0x7e566c: 0x24a5ffec  addiu       $a1, $a1, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5650;
        }
    }
    ctx->pc = 0x7E5670u;
    // 0x7e5670: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x7e5670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
label_7e5674:
    // 0x7e5674: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7e5674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7e5678: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7e5678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7e567c: 0x10670026  beq         $v1, $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x7E567Cu;
    {
        const bool branch_taken_0x7e567c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x7E5680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E567Cu;
        // 0x7e5680: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e567c) {
            ctx->pc = 0x7E5718u;
            goto label_7e5718;
        }
    }
    ctx->pc = 0x7E5684u;
    // 0x7e5684: 0x101400  sll         $v0, $s0, 16
    ctx->pc = 0x7e5684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7e5688: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7e5688u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x7e568c: 0x8ccb0004  lw          $t3, 0x4($a2)
    ctx->pc = 0x7e568cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7e5690: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x7e5690u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7e5694: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x7e5694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e5698: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7e5698u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x7e569c: 0x6a1018  mult        $v0, $v1, $t2
    ctx->pc = 0x7e569cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e56a0:
    // 0x7e56a0: 0x2469ffff  addiu       $t1, $v1, -0x1
    ctx->pc = 0x7e56a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7e56a4: 0x4b2021  addu        $a0, $v0, $t3
    ctx->pc = 0x7e56a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x7e56a8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7e56a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e56ac: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7E56ACu;
    {
        const bool branch_taken_0x7e56ac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7E56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E56ACu;
        // 0x7e56b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e56ac) {
            ctx->pc = 0x7E570Cu;
            goto label_7e570c;
        }
    }
    ctx->pc = 0x7E56B4u;
    // 0x7e56b4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7e56b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7e56b8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7e56b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e56bc: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x7e56bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e56c0: 0x3062c000  andi        $v0, $v1, 0xC000
    ctx->pc = 0x7e56c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)49152);
    // 0x7e56c4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E56C4u;
    {
        const bool branch_taken_0x7e56c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e56c4) {
            ctx->pc = 0x7E56C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E56C4u;
            // 0x7e56c8: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E56D8u;
            goto label_7e56d8;
        }
    }
    ctx->pc = 0x7E56CCu;
    // 0x7e56cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7E56CCu;
    {
        const bool branch_taken_0x7e56cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E56CCu;
        // 0x7e56d0: 0x30622fff  andi        $v0, $v1, 0x2FFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12287);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e56cc) {
            ctx->pc = 0x7E5700u;
            goto label_7e5700;
        }
    }
    ctx->pc = 0x7E56D4u;
    // 0x7e56d4: 0x0  nop
    ctx->pc = 0x7e56d4u;
    // NOP
label_7e56d8:
    // 0x7e56d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7e56d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7e56dc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7e56dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7e56e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E56E0u;
    {
        const bool branch_taken_0x7e56e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E56E0u;
        // 0x7e56e4: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e56e0) {
            ctx->pc = 0x7E570Cu;
            goto label_7e570c;
        }
    }
    ctx->pc = 0x7E56E8u;
    // 0x7e56e8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7e56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7e56ec: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x7e56ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e56f0: 0x3043c000  andi        $v1, $v0, 0xC000
    ctx->pc = 0x7e56f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)49152);
    // 0x7e56f4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7E56F4u;
    {
        const bool branch_taken_0x7e56f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e56f4) {
            ctx->pc = 0x7E56F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E56F4u;
            // 0x7e56f8: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E56D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e56d8;
        }
    }
    ctx->pc = 0x7E56FCu;
    // 0x7e56fc: 0x30422fff  andi        $v0, $v0, 0x2FFF
    ctx->pc = 0x7e56fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12287);
label_7e5700:
    // 0x7e5700: 0x5447fff5  bnel        $v0, $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E5700u;
    {
        const bool branch_taken_0x7e5700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7e5700) {
            ctx->pc = 0x7E5704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5700u;
            // 0x7e5704: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E56D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e56d8;
        }
    }
    ctx->pc = 0x7E5708u;
    // 0x7e5708: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7e5708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e570c:
    // 0x7e570c: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x7e570cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5710: 0x1468ffe3  bne         $v1, $t0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7E5710u;
    {
        const bool branch_taken_0x7e5710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x7E5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5710u;
        // 0x7e5714: 0x6a1018  mult        $v0, $v1, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5710) {
            ctx->pc = 0x7E56A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e56a0;
        }
    }
    ctx->pc = 0x7E5718u;
label_7e5718:
    // 0x7e5718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e5718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e571c: 0x16e2000e  bne         $s7, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7E571Cu;
    {
        const bool branch_taken_0x7e571c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E5720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E571Cu;
        // 0x7e5720: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e571c) {
            ctx->pc = 0x7E5758u;
            goto label_7e5758;
        }
    }
    ctx->pc = 0x7E5724u;
    // 0x7e5724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e5724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5728: 0xc1fa30c  jal         func_7E8C30
    ctx->pc = 0x7E5728u;
    SET_GPR_U32(ctx, 31, 0x7E5730u);
    ctx->pc = 0x7E572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5728u;
    // 0x7e572c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8C30u, 0x7E5728u, 0x7E5730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5730u;
label_7e5730:
    // 0x7e5730: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E5730u;
    {
        const bool branch_taken_0x7e5730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5730u;
        // 0x7e5734: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5730) {
            ctx->pc = 0x7E5754u;
            goto label_7e5754;
        }
    }
    ctx->pc = 0x7E5738u;
    // 0x7e5738: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7e5738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e573c: 0x8faa0038  lw          $t2, 0x38($sp)
    ctx->pc = 0x7e573cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x7e5740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e5740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e5744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e5748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e574c: 0xc1f9566  jal         func_7E5598
    ctx->pc = 0x7E574Cu;
    SET_GPR_U32(ctx, 31, 0x7E5754u);
    ctx->pc = 0x7E5750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E574Cu;
    // 0x7e5750: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5598u;
    goto label_7e5598;
    ctx->pc = 0x7E5754u;
label_7e5754:
    // 0x7e5754: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x7e5754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_7e5758:
    // 0x7e5758: 0xc1f9ffa  jal         func_7E7FE8
    ctx->pc = 0x7E5758u;
    SET_GPR_U32(ctx, 31, 0x7E5760u);
    ctx->pc = 0x7E575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5758u;
    // 0x7e575c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7FE8u, 0x7E5758u, 0x7E5760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5760u;
label_7e5760:
    // 0x7e5760: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x7e5760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7e5764: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e5764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5768: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7e5768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e576c: 0x13c0000e  beqz        $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x7E576Cu;
    {
        const bool branch_taken_0x7e576c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E576Cu;
        // 0x7e5770: 0xac770004  sw          $s7, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e576c) {
            ctx->pc = 0x7E57A8u;
            goto label_7e57a8;
        }
    }
    ctx->pc = 0x7E5774u;
    // 0x7e5774: 0x8fd30000  lw          $s3, 0x0($fp)
    ctx->pc = 0x7e5774u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7e5778: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7e5778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7e577c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7e577cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7e5780: 0x5e4021  addu        $t0, $v0, $fp
    ctx->pc = 0x7e5780u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x7e5784: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7e5784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e5788:
    // 0x7e5788: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x7e5788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x7e578c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E578Cu;
    {
        const bool branch_taken_0x7e578c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E578Cu;
        // 0x7e5790: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e578c) {
            ctx->pc = 0x7E57A8u;
            goto label_7e57a8;
        }
    }
    ctx->pc = 0x7E5794u;
    // 0x7e5794: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7e5794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7e5798: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7e5798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e579c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e579cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e57a0: 0x1456fff9  bne         $v0, $s6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E57A0u;
    {
        const bool branch_taken_0x7e57a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x7E57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E57A0u;
        // 0x7e57a4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e57a0) {
            ctx->pc = 0x7E5788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5788;
        }
    }
    ctx->pc = 0x7E57A8u;
label_7e57a8:
    // 0x7e57a8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7e57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e57ac: 0xafb30024  sw          $s3, 0x24($sp)
    ctx->pc = 0x7e57acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 19));
    // 0x7e57b0: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x7E57B0u;
    {
        const bool branch_taken_0x7e57b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E57B0u;
        // 0x7e57b4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e57b0) {
            ctx->pc = 0x7E57F0u;
            goto label_7e57f0;
        }
    }
    ctx->pc = 0x7E57B8u;
    // 0x7e57b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e57b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e57bc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7e57bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e57c0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e57c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e57c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e57c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e57c8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7e57c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x7e57cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e57ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e57d0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e57d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e57d4: 0x26470074  addiu       $a3, $s2, 0x74
    ctx->pc = 0x7e57d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x7e57d8: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x7e57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7e57dc: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7e57dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e57e0: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x7e57e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e57e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e57e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e57e8: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E57E8u;
    SET_GPR_U32(ctx, 31, 0x7E57F0u);
    ctx->pc = 0x7E57ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E57E8u;
    // 0x7e57ec: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E57E8u, 0x7E57F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E57F0u;
label_7e57f0:
    // 0x7e57f0: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x7E57F0u;
    {
        const bool branch_taken_0x7e57f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E57F0u;
        // 0x7e57f4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e57f0) {
            ctx->pc = 0x7E5840u;
            goto label_7e5840;
        }
    }
    ctx->pc = 0x7E57F8u;
    // 0x7e57f8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x7e57f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x7e57fc: 0xc1fa00e  jal         func_7E8038
    ctx->pc = 0x7E57FCu;
    SET_GPR_U32(ctx, 31, 0x7E5804u);
    ctx->pc = 0x7E5800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E57FCu;
    // 0x7e5800: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8038u, 0x7E57FCu, 0x7E5804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5804u;
label_7e5804:
    // 0x7e5804: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e5804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5808: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x7E5808u;
    {
        const bool branch_taken_0x7e5808 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5808u;
        // 0x7e580c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5808) {
            ctx->pc = 0x7E5840u;
            goto label_7e5840;
        }
    }
    ctx->pc = 0x7E5810u;
    // 0x7e5810: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e5810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e5814: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e5814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e5818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e5818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e581c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7e581cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x7e5820: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e5820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5824: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e5824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e5828: 0x24870074  addiu       $a3, $a0, 0x74
    ctx->pc = 0x7e5828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x7e582c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7e582cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e5830: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x7e5830u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e5834: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x7e5834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7e5838: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E5838u;
    SET_GPR_U32(ctx, 31, 0x7E5840u);
    ctx->pc = 0x7E583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5838u;
    // 0x7e583c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E5838u, 0x7E5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5840u;
label_7e5840:
    // 0x7e5840: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7e5840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7e5844: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7e5844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7e5848: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7e5848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e584c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7e584cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e5850: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7e5850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e5854: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7e5854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e5858: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7e5858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e585c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7e585cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e5860: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7e5860u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e5864: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e5864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e5868: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5868u;
        // 0x7e586c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5870u;
}
