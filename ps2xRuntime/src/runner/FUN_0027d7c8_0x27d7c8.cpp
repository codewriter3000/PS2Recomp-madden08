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

// Function: FUN_0027d7c8
// Address: 0x27d7c8 - 0x27d9e0
void FUN_0027d7c8_0x27d7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027d7c8_0x27d7c8");
#endif

    switch (ctx->pc) {
        case 0x27d7f0u: goto label_27d7f0;
        case 0x27d880u: goto label_27d880;
        case 0x27d888u: goto label_27d888;
        case 0x27d898u: goto label_27d898;
        case 0x27d8b4u: goto label_27d8b4;
        case 0x27d8dcu: goto label_27d8dc;
        case 0x27d904u: goto label_27d904;
        case 0x27d91cu: goto label_27d91c;
        case 0x27d930u: goto label_27d930;
        case 0x27d950u: goto label_27d950;
        case 0x27d958u: goto label_27d958;
        case 0x27d964u: goto label_27d964;
        case 0x27d978u: goto label_27d978;
        case 0x27d994u: goto label_27d994;
        case 0x27d9bcu: goto label_27d9bc;
        case 0x27d9ccu: goto label_27d9cc;
        default: break;
    }

    ctx->pc = 0x27d7c8u;

    // 0x27d7c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x27d7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x27d7cc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27d7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27d7d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x27d7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x27d7d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27d7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d7d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x27d7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x27d7dc: 0x24a512a8  addiu       $a1, $a1, 0x12A8
    ctx->pc = 0x27d7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4776));
    // 0x27d7e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27d7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x27d7e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27d7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d7e8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x27D7E8u;
    SET_GPR_U32(ctx, 31, 0x27D7F0u);
    ctx->pc = 0x27D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D7E8u;
    // 0x27d7ec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x27D7E8u, 0x27D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D7F0u;
label_27d7f0:
    // 0x27d7f0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27d7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27d7f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27d7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27d7f8: 0x24911388  addiu       $s1, $a0, 0x1388
    ctx->pc = 0x27d7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 5000));
    // 0x27d7fc: 0xac801388  sw          $zero, 0x1388($a0)
    ctx->pc = 0x27d7fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x941388u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x941388u, _value); } while (0);
    // 0x27d800: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x27d800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27d804: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x27d804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27d808: 0x240b003f  addiu       $t3, $zero, 0x3F
    ctx->pc = 0x27d808u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x27d80c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27d80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27d810: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27d810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d814: 0xae2a0008  sw          $t2, 0x8($s1)
    ctx->pc = 0x27d814u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x941390u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x941390u, _value); } while (0);
    // 0x27d818: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x27d818u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9413A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413A8u, _value); } while (0);
    // 0x27d81c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x27d81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27d820: 0xae2b0024  sw          $t3, 0x24($s1)
    ctx->pc = 0x27d820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x9413ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413ACu, _value); } while (0);
    // 0x27d824: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x27d824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d828: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x27d828u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9413C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413C0u, _value); } while (0);
    // 0x27d82c: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x27d82cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27d830: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27d830u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d834: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x27d834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d838: 0xae2a0004  sw          $t2, 0x4($s1)
    ctx->pc = 0x27d838u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x94138Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94138Cu, _value); } while (0);
    // 0x27d83c: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x27d83cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x941398u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x941398u, _value); } while (0);
    // 0x27d840: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x27d840u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x94139Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94139Cu, _value); } while (0);
    // 0x27d844: 0xae2b0018  sw          $t3, 0x18($s1)
    ctx->pc = 0x27d844u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x9413A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413A0u, _value); } while (0);
    // 0x27d848: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x27d848u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x941394u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x941394u, _value); } while (0);
    // 0x27d84c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x27d84cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413A4u, _value); } while (0);
    // 0x27d850: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x27d850u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413B0u, _value); } while (0);
    // 0x27d854: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x27d854u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413B4u, _value); } while (0);
    // 0x27d858: 0xa2200041  sb          $zero, 0x41($s1)
    ctx->pc = 0x27d858u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9413C9u, _value); } while (0);
    // 0x27d85c: 0xa2200042  sb          $zero, 0x42($s1)
    ctx->pc = 0x27d85cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9413CAu, _value); } while (0);
    // 0x27d860: 0xa2200043  sb          $zero, 0x43($s1)
    ctx->pc = 0x27d860u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413CBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9413CBu, _value); } while (0);
    // 0x27d864: 0xa2200040  sb          $zero, 0x40($s1)
    ctx->pc = 0x27d864u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9413C8u, _value); } while (0);
    // 0x27d868: 0xa2200044  sb          $zero, 0x44($s1)
    ctx->pc = 0x27d868u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9413CCu, _value); } while (0);
    // 0x27d86c: 0xa2200045  sb          $zero, 0x45($s1)
    ctx->pc = 0x27d86cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9413CDu, _value); } while (0);
    // 0x27d870: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x27d870u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9413B8u, _value); } while (0);
    // 0x27d874: 0xa6200034  sh          $zero, 0x34($s1)
    ctx->pc = 0x27d874u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9413BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9413BCu, _value); } while (0);
    // 0x27d878: 0xc1a09ce  jal         func_682738
    ctx->pc = 0x27D878u;
    SET_GPR_U32(ctx, 31, 0x27D880u);
    ctx->pc = 0x27D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D878u;
    // 0x27d87c: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682738u, 0x27D878u, 0x27D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D880u;
label_27d880:
    // 0x27d880: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x27D880u;
    SET_GPR_U32(ctx, 31, 0x27D888u);
    ctx->pc = 0x27D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D880u;
    // 0x27d884: 0x26240045  addiu       $a0, $s1, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x27D880u, 0x27D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D888u;
label_27d888:
    // 0x27d888: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x27d888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x27d88c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27d88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d890: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x27D890u;
    SET_GPR_U32(ctx, 31, 0x27D898u);
    ctx->pc = 0x27D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D890u;
    // 0x27d894: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x27D890u, 0x27D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D898u;
label_27d898:
    // 0x27d898: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27D898u;
    {
        const bool branch_taken_0x27d898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D898u;
        // 0x27d89c: 0x3c054446  lui         $a1, 0x4446 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17478 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d898) {
            ctx->pc = 0x27D8A8u;
            goto label_27d8a8;
        }
    }
    ctx->pc = 0x27D8A0u;
    // 0x27d8a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d8a4: 0xa2220044  sb          $v0, 0x44($s1)
    ctx->pc = 0x27d8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 2));
label_27d8a8:
    // 0x27d8a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27d8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d8ac: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x27D8ACu;
    SET_GPR_U32(ctx, 31, 0x27D8B4u);
    ctx->pc = 0x27D8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D8ACu;
    // 0x27d8b0: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x27D8ACu, 0x27D8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D8B4u;
label_27d8b4:
    // 0x27d8b4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x27D8B4u;
    {
        const bool branch_taken_0x27d8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27d8b4) {
            ctx->pc = 0x27D8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D8B4u;
            // 0x27d8b8: 0x92220045  lbu         $v0, 0x45($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 69)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D8C8u;
            goto label_27d8c8;
        }
    }
    ctx->pc = 0x27D8BCu;
    // 0x27d8bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d8c0: 0xa2220041  sb          $v0, 0x41($s1)
    ctx->pc = 0x27d8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x27d8c4: 0x92220045  lbu         $v0, 0x45($s1)
    ctx->pc = 0x27d8c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 69)));
label_27d8c8:
    // 0x27d8c8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x27D8C8u;
    {
        const bool branch_taken_0x27d8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D8C8u;
        // 0x27d8cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d8c8) {
            ctx->pc = 0x27D96Cu;
            goto label_27d96c;
        }
    }
    ctx->pc = 0x27D8D0u;
    // 0x27d8d0: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x27d8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x27d8d4: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x27D8D4u;
    SET_GPR_U32(ctx, 31, 0x27D8DCu);
    ctx->pc = 0x27D8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D8D4u;
    // 0x27d8d8: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x27D8D4u, 0x27D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D8DCu;
label_27d8dc:
    // 0x27d8dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27D8DCu;
    {
        const bool branch_taken_0x27d8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D8DCu;
        // 0x27d8e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d8dc) {
            ctx->pc = 0x27D8F0u;
            goto label_27d8f0;
        }
    }
    ctx->pc = 0x27D8E4u;
    // 0x27d8e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d8e8: 0xa2220040  sb          $v0, 0x40($s1)
    ctx->pc = 0x27d8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x27d8ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27d8f0:
    // 0x27d8f0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x27d8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27d8f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27d8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d8f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27d8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d8fc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x27D8FCu;
    SET_GPR_U32(ctx, 31, 0x27D904u);
    ctx->pc = 0x27D900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D8FCu;
    // 0x27d900: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x27D8FCu, 0x27D904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D904u;
label_27d904:
    // 0x27d904: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x27d904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d908: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x27d908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27d90c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x27d90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x27d910: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x27d910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d914: 0xc104f4c  jal         func_413D30
    ctx->pc = 0x27D914u;
    SET_GPR_U32(ctx, 31, 0x27D91Cu);
    ctx->pc = 0x27D918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D914u;
    // 0x27d918: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413D30u, 0x27D914u, 0x27D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D91Cu;
label_27d91c:
    // 0x27d91c: 0x2c4303e1  sltiu       $v1, $v0, 0x3E1
    ctx->pc = 0x27d91cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27d920: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x27D920u;
    {
        const bool branch_taken_0x27d920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D920u;
        // 0x27d924: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d920) {
            ctx->pc = 0x27D9C4u;
            goto label_27d9c4;
        }
    }
    ctx->pc = 0x27D928u;
    // 0x27d928: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27D928u;
    SET_GPR_U32(ctx, 31, 0x27D930u);
    ctx->pc = 0x27D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D928u;
    // 0x27d92c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27D928u, 0x27D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D930u;
label_27d930:
    // 0x27d930: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x27d930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x27d934: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27d934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d938: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x27d938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27d93c: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27d93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d940: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x27d940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d944: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27d944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27d948: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27D948u;
    SET_GPR_U32(ctx, 31, 0x27D950u);
    ctx->pc = 0x27D94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D948u;
    // 0x27d94c: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27D948u, 0x27D950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D950u;
label_27d950:
    // 0x27d950: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27D950u;
    SET_GPR_U32(ctx, 31, 0x27D958u);
    ctx->pc = 0x27D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D950u;
    // 0x27d954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27D950u, 0x27D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D958u;
label_27d958:
    // 0x27d958: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x27d958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27d95c: 0xc104f0c  jal         func_413C30
    ctx->pc = 0x27D95Cu;
    SET_GPR_U32(ctx, 31, 0x27D964u);
    ctx->pc = 0x27D960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D95Cu;
    // 0x27d960: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413C30u, 0x27D95Cu, 0x27D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D964u;
label_27d964:
    // 0x27d964: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x27D964u;
    {
        const bool branch_taken_0x27d964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d964) {
            ctx->pc = 0x27D9C4u;
            goto label_27d9c4;
        }
    }
    ctx->pc = 0x27D96Cu;
label_27d96c:
    // 0x27d96c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x27d96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x27d970: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x27D970u;
    SET_GPR_U32(ctx, 31, 0x27D978u);
    ctx->pc = 0x27D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D970u;
    // 0x27d974: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x27D970u, 0x27D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D978u;
label_27d978:
    // 0x27d978: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27D978u;
    {
        const bool branch_taken_0x27d978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D978u;
        // 0x27d97c: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d978) {
            ctx->pc = 0x27D988u;
            goto label_27d988;
        }
    }
    ctx->pc = 0x27D980u;
    // 0x27d980: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d984: 0xa2220042  sb          $v0, 0x42($s1)
    ctx->pc = 0x27d984u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 2));
label_27d988:
    // 0x27d988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27d988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d98c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x27D98Cu;
    SET_GPR_U32(ctx, 31, 0x27D994u);
    ctx->pc = 0x27D990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D98Cu;
    // 0x27d990: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x27D98Cu, 0x27D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D994u;
label_27d994:
    // 0x27d994: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27D994u;
    {
        const bool branch_taken_0x27d994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D994u;
        // 0x27d998: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d994) {
            ctx->pc = 0x27D9A4u;
            goto label_27d9a4;
        }
    }
    ctx->pc = 0x27D99Cu;
    // 0x27d99c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d9a0: 0xa2220043  sb          $v0, 0x43($s1)
    ctx->pc = 0x27d9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 67), (uint8_t)GPR_U32(ctx, 2));
label_27d9a4:
    // 0x27d9a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27d9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d9a8: 0x24a5cd00  addiu       $a1, $a1, -0x3300
    ctx->pc = 0x27d9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954240));
    // 0x27d9ac: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x27d9acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x27d9b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27d9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d9b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27D9B4u;
    SET_GPR_U32(ctx, 31, 0x27D9BCu);
    ctx->pc = 0x27D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D9B4u;
    // 0x27d9b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27D9B4u, 0x27D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D9BCu;
label_27d9bc:
    // 0x27d9bc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x27d9bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27d9c0: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x27d9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_27d9c4:
    // 0x27d9c4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x27D9C4u;
    SET_GPR_U32(ctx, 31, 0x27D9CCu);
    ctx->pc = 0x27D9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D9C4u;
    // 0x27d9c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x27D9C4u, 0x27D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D9CCu;
label_27d9cc:
    // 0x27d9cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x27d9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27d9d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x27d9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27d9d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27d9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27d9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x27D9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D9D8u;
        // 0x27d9dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D9E0u;
}
