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

// Function: FUN_00743830
// Address: 0x743830 - 0x743a00
void FUN_00743830_0x743830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743830_0x743830");
#endif

    switch (ctx->pc) {
        case 0x743880u: goto label_743880;
        case 0x7438e8u: goto label_7438e8;
        case 0x743908u: goto label_743908;
        case 0x743978u: goto label_743978;
        case 0x7439d0u: goto label_7439d0;
        default: break;
    }

    ctx->pc = 0x743830u;

    // 0x743830: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x743830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x743834: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x743834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x743838: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x743838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x74383c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74383cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743840: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x743840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x743844: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x743844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743848: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x743848u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74384c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x74384cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x743850: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x743850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x743854: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x743854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743858: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x743858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74385c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74385cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743860: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x743860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x743864: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x743864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x743868: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x743868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x74386c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x74386cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x743870: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x743870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x743874: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x743874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x743878: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x743878u;
    SET_GPR_U32(ctx, 31, 0x743880u);
    ctx->pc = 0x74387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743878u;
    // 0x74387c: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x743878u, 0x743880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743880u;
label_743880:
    // 0x743880: 0x8fc20118  lw          $v0, 0x118($fp)
    ctx->pc = 0x743880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 280)));
    // 0x743884: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x743884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x743888: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x743888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74388c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x74388cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x743890: 0x3043000f  andi        $v1, $v0, 0xF
    ctx->pc = 0x743890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x743894: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x743894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x743898: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x743898u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x74389c: 0x72602  srl         $a0, $a3, 24
    ctx->pc = 0x74389cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 24));
    // 0x7438a0: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x7438a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x7438a4: 0x73202  srl         $a2, $a3, 8
    ctx->pc = 0x7438a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x7438a8: 0x320700f0  andi        $a3, $s0, 0xF0
    ctx->pc = 0x7438a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)240);
    // 0x7438ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7438acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7438b0: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x7438b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x7438b4: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x7438b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x7438b8: 0xa3a50001  sb          $a1, 0x1($sp)
    ctx->pc = 0x7438b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x7438bc: 0x27b00005  addiu       $s0, $sp, 0x5
    ctx->pc = 0x7438bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 5));
    // 0x7438c0: 0xa3a60002  sb          $a2, 0x2($sp)
    ctx->pc = 0x7438c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x7438c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7438c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7438c8: 0xafc20118  sw          $v0, 0x118($fp)
    ctx->pc = 0x7438c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 280), GPR_U32(ctx, 2));
    // 0x7438cc: 0x12c0003c  beqz        $s6, . + 4 + (0x3C << 2)
    ctx->pc = 0x7438CCu;
    {
        const bool branch_taken_0x7438cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7438D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7438CCu;
        // 0x7438d0: 0xa3a70004  sb          $a3, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7438cc) {
            ctx->pc = 0x7439C0u;
            goto label_7439c0;
        }
    }
    ctx->pc = 0x7438D4u;
    // 0x7438d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7438d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7438d8: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x7438d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7438dc: 0x9442b0f0  lhu         $v0, -0x4F10($v0)
    ctx->pc = 0x7438dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x8FB0F0u));
    // 0x7438e0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7438e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7438e4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7438e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_7438e8:
    // 0x7438e8: 0x629818  mult        $s3, $v1, $v0
    ctx->pc = 0x7438e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x7438ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7438ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7438f0: 0x2758821  addu        $s1, $s3, $s5
    ctx->pc = 0x7438f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x7438f4: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x7438f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7438f8: 0x1644002d  bne         $s2, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7438F8u;
    {
        const bool branch_taken_0x7438f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x7438FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7438F8u;
        // 0x7438fc: 0x24740001  addiu       $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7438f8) {
            ctx->pc = 0x7439B0u;
            goto label_7439b0;
        }
    }
    ctx->pc = 0x743900u;
    // 0x743900: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x743900u;
    SET_GPR_U32(ctx, 31, 0x743908u);
    ctx->pc = 0x743904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743900u;
    // 0x743904: 0x82240004  lb          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x743900u, 0x743908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743908u;
label_743908:
    // 0x743908: 0x54520026  bnel        $v0, $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x743908u;
    {
        const bool branch_taken_0x743908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x743908) {
            ctx->pc = 0x74390Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x743908u;
            // 0x74390c: 0xa2170000  sb          $s7, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7439A4u;
            goto label_7439a4;
        }
    }
    ctx->pc = 0x743910u;
    // 0x743910: 0x96270006  lhu         $a3, 0x6($s1)
    ctx->pc = 0x743910u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x743914: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x743914u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x743918: 0x92250009  lbu         $a1, 0x9($s1)
    ctx->pc = 0x743918u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x74391c: 0x71202  srl         $v0, $a3, 8
    ctx->pc = 0x74391cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x743920: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x743920u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x743924: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x743924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x743928: 0x9223000a  lbu         $v1, 0xA($s1)
    ctx->pc = 0x743928u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x74392c: 0xa2070000  sb          $a3, 0x0($s0)
    ctx->pc = 0x74392cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x743930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x743930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x743934: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x743934u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x743938: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x743938u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x74393c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74393cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x743940: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x743940u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x743944: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x743944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x743948: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x743948u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74394c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74394cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x743950: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x743950u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x743954: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x743954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x743958: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x743958u;
    {
        const bool branch_taken_0x743958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743958u;
        // 0x74395c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743958) {
            ctx->pc = 0x7439B0u;
            goto label_7439b0;
        }
    }
    ctx->pc = 0x743960u;
    // 0x743960: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x743960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x743964: 0x26a2000c  addiu       $v0, $s5, 0xC
    ctx->pc = 0x743964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x743968: 0x2483b0f0  addiu       $v1, $a0, -0x4F10
    ctx->pc = 0x743968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947056));
    // 0x74396c: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x74396cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x743970: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x743970u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x8FB0F0u));
    // 0x743974: 0x0  nop
    ctx->pc = 0x743974u;
    // NOP
label_743978:
    // 0x743978: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x743978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x74397c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74397Cu;
    {
        const bool branch_taken_0x74397c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74397Cu;
        // 0x743980: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74397c) {
            ctx->pc = 0x743990u;
            goto label_743990;
        }
    }
    ctx->pc = 0x743984u;
    // 0x743984: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x743984u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x743988: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x743988u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x74398c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74398cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_743990:
    // 0x743990: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x743990u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x743994: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x743994u;
    {
        const bool branch_taken_0x743994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743994u;
        // 0x743998: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743994) {
            ctx->pc = 0x743978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743978;
        }
    }
    ctx->pc = 0x74399Cu;
    // 0x74399c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x74399Cu;
    {
        const bool branch_taken_0x74399c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7439A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74399Cu;
        // 0x7439a0: 0x280182d  daddu       $v1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74399c) {
            ctx->pc = 0x7439B4u;
            goto label_7439b4;
        }
    }
    ctx->pc = 0x7439A4u;
label_7439a4:
    // 0x7439a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7439a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7439a8: 0xa2170000  sb          $s7, 0x0($s0)
    ctx->pc = 0x7439a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x7439ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7439acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7439b0:
    // 0x7439b0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x7439b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7439b4:
    // 0x7439b4: 0x76102b  sltu        $v0, $v1, $s6
    ctx->pc = 0x7439b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x7439b8: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x7439B8u;
    {
        const bool branch_taken_0x7439b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7439BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7439B8u;
        // 0x7439bc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7439b8) {
            ctx->pc = 0x7438E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7438e8;
        }
    }
    ctx->pc = 0x7439C0u;
label_7439c0:
    // 0x7439c0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7439c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7439c4: 0x21d3023  subu        $a2, $s0, $sp
    ctx->pc = 0x7439c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x7439c8: 0xc1d0922  jal         func_742488
    ctx->pc = 0x7439C8u;
    SET_GPR_U32(ctx, 31, 0x7439D0u);
    ctx->pc = 0x7439CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7439C8u;
    // 0x7439cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742488u, 0x7439C8u, 0x7439D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7439D0u;
label_7439d0:
    // 0x7439d0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7439d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7439d4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7439d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7439d8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7439d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7439dc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7439dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7439e0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7439e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7439e4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7439e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7439e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7439e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7439ec: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7439ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7439f0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7439f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7439f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7439f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7439f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7439F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7439FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7439F8u;
        // 0x7439fc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7439F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743A00u;
}
