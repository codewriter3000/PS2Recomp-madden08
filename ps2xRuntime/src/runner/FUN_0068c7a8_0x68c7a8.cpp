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

// Function: FUN_0068c7a8
// Address: 0x68c7a8 - 0x68ca78
void FUN_0068c7a8_0x68c7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068c7a8_0x68c7a8");
#endif

    switch (ctx->pc) {
        case 0x68c83cu: goto label_68c83c;
        case 0x68c884u: goto label_68c884;
        case 0x68c894u: goto label_68c894;
        case 0x68c8acu: goto label_68c8ac;
        case 0x68c8b4u: goto label_68c8b4;
        case 0x68c8c0u: goto label_68c8c0;
        case 0x68c934u: goto label_68c934;
        case 0x68c940u: goto label_68c940;
        case 0x68c958u: goto label_68c958;
        case 0x68c960u: goto label_68c960;
        case 0x68c96cu: goto label_68c96c;
        case 0x68c984u: goto label_68c984;
        case 0x68c998u: goto label_68c998;
        case 0x68c9bcu: goto label_68c9bc;
        case 0x68c9c8u: goto label_68c9c8;
        case 0x68c9d0u: goto label_68c9d0;
        case 0x68c9dcu: goto label_68c9dc;
        case 0x68ca08u: goto label_68ca08;
        case 0x68ca28u: goto label_68ca28;
        case 0x68ca40u: goto label_68ca40;
        case 0x68ca48u: goto label_68ca48;
        default: break;
    }

    ctx->pc = 0x68c7a8u;

    // 0x68c7a8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x68c7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x68c7ac: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x68c7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x68c7b0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x68c7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x68c7b4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x68c7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x68c7b8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x68c7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x68c7bc: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x68c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x68c7c0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x68c7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x68c7c4: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x68c7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x68c7c8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x68c7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x68c7cc: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x68c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x68c7d0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x68c7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x68c7d4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x68c7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x68c7d8: 0x8c89000c  lw          $t1, 0xC($a0)
    ctx->pc = 0x68c7d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x68c7dc: 0x8c880018  lw          $t0, 0x18($a0)
    ctx->pc = 0x68c7dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x68c7e0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x68c7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x68c7e4: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x68c7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x68c7e8: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x68c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x68c7ec: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x68c7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x68c7f0: 0x8c940008  lw          $s4, 0x8($a0)
    ctx->pc = 0x68c7f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x68c7f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x68c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x68c7f8: 0x8c930004  lw          $s3, 0x4($a0)
    ctx->pc = 0x68c7f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x68c7fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x68c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x68c800: 0x90950000  lbu         $s5, 0x0($a0)
    ctx->pc = 0x68c800u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68c804: 0x1229021  addu        $s2, $t1, $v0
    ctx->pc = 0x68c804u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x68c808: 0x8c770008  lw          $s7, 0x8($v1)
    ctx->pc = 0x68c808u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68c80c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x68c80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c810: 0x8cfe0008  lw          $fp, 0x8($a3)
    ctx->pc = 0x68c810u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x68c814: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x68c814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x68c818: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x68c818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x68c81c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x68c81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x68c820: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x68c820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x68c824: 0x24d00001  addiu       $s0, $a2, 0x1
    ctx->pc = 0x68c824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x68c828: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x68c828u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68c82c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x68c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x68c830: 0x24760001  addiu       $s6, $v1, 0x1
    ctx->pc = 0x68c830u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x68c834: 0xc1a3300  jal         func_68CC00
    ctx->pc = 0x68C834u;
    SET_GPR_U32(ctx, 31, 0x68C83Cu);
    ctx->pc = 0x68C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C834u;
    // 0x68c838: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CC00u, 0x68C834u, 0x68C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C83Cu;
label_68c83c:
    // 0x68c83c: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x68C83Cu;
    {
        const bool branch_taken_0x68c83c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C83Cu;
        // 0x68c840: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c83c) {
            ctx->pc = 0x68C85Cu;
            goto label_68c85c;
        }
    }
    ctx->pc = 0x68C844u;
    // 0x68c844: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c848: 0x2442b620  addiu       $v0, $v0, -0x49E0
    ctx->pc = 0x68c848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68c84c: 0xac51001c  sw          $s1, 0x1C($v0)
    ctx->pc = 0x68c84cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x86B63Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B63Cu, _value); } while (0);
    // 0x68c850: 0xac530014  sw          $s3, 0x14($v0)
    ctx->pc = 0x68c850u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x86B634u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B634u, _value); } while (0);
    // 0x68c854: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68C854u;
    {
        const bool branch_taken_0x68c854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C854u;
        // 0x68c858: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c854) {
            ctx->pc = 0x68C870u;
            goto label_68c870;
        }
    }
    ctx->pc = 0x68C85Cu;
label_68c85c:
    // 0x68c85c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c860: 0x2442b620  addiu       $v0, $v0, -0x49E0
    ctx->pc = 0x68c860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68c864: 0xac510020  sw          $s1, 0x20($v0)
    ctx->pc = 0x68c864u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x86B640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B640u, _value); } while (0);
    // 0x68c868: 0xac530018  sw          $s3, 0x18($v0)
    ctx->pc = 0x68c868u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x86B638u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B638u, _value); } while (0);
    // 0x68c86c: 0xac540010  sw          $s4, 0x10($v0)
    ctx->pc = 0x68c86cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x86B630u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B630u, _value); } while (0);
label_68c870:
    // 0x68c870: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x68c870u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x68c874: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68c874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c878: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x68c878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c87c: 0xc1a31c8  jal         func_68C720
    ctx->pc = 0x68C87Cu;
    SET_GPR_U32(ctx, 31, 0x68C884u);
    ctx->pc = 0x68C880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C87Cu;
    // 0x68c880: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C720u, 0x68C87Cu, 0x68C884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C884u;
label_68c884:
    // 0x68c884: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x68c884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c888: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x68c888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c88c: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x68C88Cu;
    SET_GPR_U32(ctx, 31, 0x68C894u);
    ctx->pc = 0x68C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C88Cu;
    // 0x68c890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x68C88Cu, 0x68C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C894u;
label_68c894:
    // 0x68c894: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c89c: 0x24a5ccc8  addiu       $a1, $a1, -0x3338
    ctx->pc = 0x68c89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    // 0x68c8a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68c8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c8a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C8A4u;
    SET_GPR_U32(ctx, 31, 0x68C8ACu);
    ctx->pc = 0x68C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C8A4u;
    // 0x68c8a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C8A4u, 0x68C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C8ACu;
label_68c8ac:
    // 0x68c8ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C8ACu;
    SET_GPR_U32(ctx, 31, 0x68C8B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C8ACu, 0x68C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C8B4u;
label_68c8b4:
    // 0x68c8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68c8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c8b8: 0xc1a3336  jal         func_68CCD8
    ctx->pc = 0x68C8B8u;
    SET_GPR_U32(ctx, 31, 0x68C8C0u);
    ctx->pc = 0x68C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C8B8u;
    // 0x68c8bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CCD8u, 0x68C8B8u, 0x68C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C8C0u;
label_68c8c0:
    // 0x68c8c0: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x68C8C0u;
    {
        const bool branch_taken_0x68c8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C8C0u;
        // 0x68c8c4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c8c0) {
            ctx->pc = 0x68C9E4u;
            goto label_68c9e4;
        }
    }
    ctx->pc = 0x68C8C8u;
    // 0x68c8c8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x68c8c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68c8cc: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x68C8CCu;
    {
        const bool branch_taken_0x68c8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C8CCu;
        // 0x68c8d0: 0x264a0010  addiu       $t2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c8cc) {
            ctx->pc = 0x68C9E8u;
            goto label_68c9e8;
        }
    }
    ctx->pc = 0x68C8D4u;
    // 0x68c8d4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x68c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x68c8d8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x68c8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x68c8dc: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x68C8DCu;
    {
        const bool branch_taken_0x68c8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68c8dc) {
            ctx->pc = 0x68C8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68C8DCu;
            // 0x68c8e0: 0x24a5cd80  addiu       $a1, $a1, -0x3280 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954368));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C9ECu;
            goto label_68c9ec;
        }
    }
    ctx->pc = 0x68C8E4u;
    // 0x68c8e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x68c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68c8e8: 0x1202003f  beq         $s0, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x68C8E8u;
    {
        const bool branch_taken_0x68c8e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C8E8u;
        // 0x68c8ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c8e8) {
            ctx->pc = 0x68C9E8u;
            goto label_68c9e8;
        }
    }
    ctx->pc = 0x68C8F0u;
    // 0x68c8f0: 0x1202003d  beq         $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x68C8F0u;
    {
        const bool branch_taken_0x68c8f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C8F0u;
        // 0x68c8f4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c8f0) {
            ctx->pc = 0x68C9E8u;
            goto label_68c9e8;
        }
    }
    ctx->pc = 0x68C8F8u;
    // 0x68c8f8: 0x1202003b  beq         $s0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x68C8F8u;
    {
        const bool branch_taken_0x68c8f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C8F8u;
        // 0x68c8fc: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c8f8) {
            ctx->pc = 0x68C9E8u;
            goto label_68c9e8;
        }
    }
    ctx->pc = 0x68C900u;
    // 0x68c900: 0x12020039  beq         $s0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x68C900u;
    {
        const bool branch_taken_0x68c900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C900u;
        // 0x68c904: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c900) {
            ctx->pc = 0x68C9E8u;
            goto label_68c9e8;
        }
    }
    ctx->pc = 0x68C908u;
    // 0x68c908: 0x12020037  beq         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x68C908u;
    {
        const bool branch_taken_0x68c908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C908u;
        // 0x68c90c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c908) {
            ctx->pc = 0x68C9E8u;
            goto label_68c9e8;
        }
    }
    ctx->pc = 0x68C910u;
    // 0x68c910: 0x52020036  beql        $s0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x68C910u;
    {
        const bool branch_taken_0x68c910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x68c910) {
            ctx->pc = 0x68C914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68C910u;
            // 0x68c914: 0x24a5cd80  addiu       $a1, $a1, -0x3280 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954368));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C9ECu;
            goto label_68c9ec;
        }
    }
    ctx->pc = 0x68C918u;
    // 0x68c918: 0x56800034  bnel        $s4, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x68C918u;
    {
        const bool branch_taken_0x68c918 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x68c918) {
            ctx->pc = 0x68C91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68C918u;
            // 0x68c91c: 0x24a5cd80  addiu       $a1, $a1, -0x3280 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954368));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C9ECu;
            goto label_68c9ec;
        }
    }
    ctx->pc = 0x68C920u;
    // 0x68c920: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68c920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68c924: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68c924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68c928: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x68c928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x68c92c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x68C92Cu;
    SET_GPR_U32(ctx, 31, 0x68C934u);
    ctx->pc = 0x68C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C92Cu;
    // 0x68c930: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x68C92Cu, 0x68C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C934u;
label_68c934:
    // 0x68c934: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x68c934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x68c938: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x68C938u;
    SET_GPR_U32(ctx, 31, 0x68C940u);
    ctx->pc = 0x68C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C938u;
    // 0x68c93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x68C938u, 0x68C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C940u;
label_68c940:
    // 0x68c940: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x68c940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c944: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c948: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x68c948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c94c: 0x24a5cd00  addiu       $a1, $a1, -0x3300
    ctx->pc = 0x68c94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954240));
    // 0x68c950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C950u;
    SET_GPR_U32(ctx, 31, 0x68C958u);
    ctx->pc = 0x68C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C950u;
    // 0x68c954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C950u, 0x68C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C958u;
label_68c958:
    // 0x68c958: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x68C958u;
    SET_GPR_U32(ctx, 31, 0x68C960u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x68C958u, 0x68C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C960u;
label_68c960:
    // 0x68c960: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x68c960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x68c964: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x68C964u;
    SET_GPR_U32(ctx, 31, 0x68C96Cu);
    ctx->pc = 0x68C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C964u;
    // 0x68c968: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x68C964u, 0x68C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C96Cu;
label_68c96c:
    // 0x68c96c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x68c96cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x68c970: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c974: 0x24a5cd40  addiu       $a1, $a1, -0x32C0
    ctx->pc = 0x68c974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    // 0x68c978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c97c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C97Cu;
    SET_GPR_U32(ctx, 31, 0x68C984u);
    ctx->pc = 0x68C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C97Cu;
    // 0x68c980: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C97Cu, 0x68C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C984u;
label_68c984:
    // 0x68c984: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x68c984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x68c988: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x68c988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68c98c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x68c98cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c990: 0xc18f290  jal         func_63CA40
    ctx->pc = 0x68C990u;
    SET_GPR_U32(ctx, 31, 0x68C998u);
    ctx->pc = 0x68C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C990u;
    // 0x68c994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CA40u, 0x68C990u, 0x68C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C998u;
label_68c998:
    // 0x68c998: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x68c998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x68c99c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x68c99cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x68c9a0: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x68c9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x68c9a4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x68c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x68c9a8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x68c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c9ac: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x68c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x68c9b0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x68c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x68c9b4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x68C9B4u;
    SET_GPR_U32(ctx, 31, 0x68C9BCu);
    ctx->pc = 0x68C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C9B4u;
    // 0x68c9b8: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x68C9B4u, 0x68C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C9BCu;
label_68c9bc:
    // 0x68c9bc: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x68c9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c9c0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x68C9C0u;
    SET_GPR_U32(ctx, 31, 0x68C9C8u);
    ctx->pc = 0x68C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C9C0u;
    // 0x68c9c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x68C9C0u, 0x68C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C9C8u;
label_68c9c8:
    // 0x68c9c8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x68C9C8u;
    SET_GPR_U32(ctx, 31, 0x68C9D0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x68C9C8u, 0x68C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C9D0u;
label_68c9d0:
    // 0x68c9d0: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x68c9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x68c9d4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x68C9D4u;
    SET_GPR_U32(ctx, 31, 0x68C9DCu);
    ctx->pc = 0x68C9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C9D4u;
    // 0x68c9d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x68C9D4u, 0x68C9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C9DCu;
label_68c9dc:
    // 0x68c9dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x68C9DCu;
    {
        const bool branch_taken_0x68c9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C9DCu;
        // 0x68c9e0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c9dc) {
            ctx->pc = 0x68CA0Cu;
            goto label_68ca0c;
        }
    }
    ctx->pc = 0x68C9E4u;
label_68c9e4:
    // 0x68c9e4: 0x264a0010  addiu       $t2, $s2, 0x10
    ctx->pc = 0x68c9e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_68c9e8:
    // 0x68c9e8: 0x24a5cd80  addiu       $a1, $a1, -0x3280
    ctx->pc = 0x68c9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954368));
label_68c9ec:
    // 0x68c9ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c9f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68c9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c9f4: 0x26470004  addiu       $a3, $s2, 0x4
    ctx->pc = 0x68c9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x68c9f8: 0x26480008  addiu       $t0, $s2, 0x8
    ctx->pc = 0x68c9f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x68c9fc: 0x2649000c  addiu       $t1, $s2, 0xC
    ctx->pc = 0x68c9fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x68ca00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CA00u;
    SET_GPR_U32(ctx, 31, 0x68CA08u);
    ctx->pc = 0x68CA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CA00u;
    // 0x68ca04: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CA00u, 0x68CA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CA08u;
label_68ca08:
    // 0x68ca08: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68ca08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_68ca0c:
    // 0x68ca0c: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x68ca0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x68ca10: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x68ca10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ca14: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x68ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x68ca18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68ca18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ca1c: 0x24a5cdf0  addiu       $a1, $a1, -0x3210
    ctx->pc = 0x68ca1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954480));
    // 0x68ca20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CA20u;
    SET_GPR_U32(ctx, 31, 0x68CA28u);
    ctx->pc = 0x68CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CA20u;
    // 0x68ca24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CA20u, 0x68CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CA28u;
label_68ca28:
    // 0x68ca28: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x68ca28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x68ca2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68ca2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68ca30: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x68ca30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x68ca34: 0x24c68648  addiu       $a2, $a2, -0x79B8
    ctx->pc = 0x68ca34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936136));
    // 0x68ca38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68CA38u;
    SET_GPR_U32(ctx, 31, 0x68CA40u);
    ctx->pc = 0x68CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CA38u;
    // 0x68ca3c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68CA38u, 0x68CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CA40u;
label_68ca40:
    // 0x68ca40: 0xc1a329e  jal         func_68CA78
    ctx->pc = 0x68CA40u;
    SET_GPR_U32(ctx, 31, 0x68CA48u);
    ctx->pc = 0x68CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CA40u;
    // 0x68ca44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CA78u, 0x68CA40u, 0x68CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CA48u;
label_68ca48:
    // 0x68ca48: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x68ca48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x68ca4c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x68ca4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x68ca50: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x68ca50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x68ca54: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x68ca54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x68ca58: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x68ca58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x68ca5c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x68ca5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x68ca60: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x68ca60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x68ca64: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x68ca64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x68ca68: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x68ca68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68ca6c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x68ca6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68ca70: 0x3e00008  jr          $ra
    ctx->pc = 0x68CA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CA70u;
        // 0x68ca74: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CA78u;
}
