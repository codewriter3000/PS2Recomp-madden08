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

// Function: FUN_007f6818
// Address: 0x7f6818 - 0x7f69c0
void FUN_007f6818_0x7f6818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6818_0x7f6818");
#endif

    switch (ctx->pc) {
        case 0x7f68b8u: goto label_7f68b8;
        case 0x7f68c0u: goto label_7f68c0;
        case 0x7f68c8u: goto label_7f68c8;
        case 0x7f68d4u: goto label_7f68d4;
        case 0x7f68e8u: goto label_7f68e8;
        case 0x7f690cu: goto label_7f690c;
        case 0x7f6938u: goto label_7f6938;
        case 0x7f6944u: goto label_7f6944;
        case 0x7f6950u: goto label_7f6950;
        case 0x7f6960u: goto label_7f6960;
        case 0x7f6968u: goto label_7f6968;
        case 0x7f6994u: goto label_7f6994;
        default: break;
    }

    ctx->pc = 0x7f6818u;

    // 0x7f6818: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7f6818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7f681c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7f681cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7f6820: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7f6820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7f6824: 0x2463ce28  addiu       $v1, $v1, -0x31D8
    ctx->pc = 0x7f6824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954536));
    // 0x7f6828: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7f6828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7f682c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f682cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6830: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7f6830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7f6834: 0x3c050007  lui         $a1, 0x7
    ctx->pc = 0x7f6834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)7 << 16));
    // 0x7f6838: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7f6838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7f683c: 0x34a5fff0  ori         $a1, $a1, 0xFFF0
    ctx->pc = 0x7f683cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65520);
    // 0x7f6840: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7f6840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7f6844: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7f6844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f6848: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7f6848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7f684c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f684cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6850: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7f6850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7f6854: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7f6854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7f6858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f685c: 0x9227000a  lbu         $a3, 0xA($s1)
    ctx->pc = 0x7f685cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7f6860: 0x96240006  lhu         $a0, 0x6($s1)
    ctx->pc = 0x7f6860u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7f6864: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7f6864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7f6868: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x7f6868u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f686c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7f686cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7f6870: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7f6870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7f6874: 0x1021007  srav        $v0, $v0, $t0
    ctx->pc = 0x7f6874u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x7f6878: 0x2463c9c0  addiu       $v1, $v1, -0x3640
    ctx->pc = 0x7f6878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953408));
    // 0x7f687c: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x7f687cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x7f6880: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x7f6880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7f6884: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F6884u;
    {
        const bool branch_taken_0x7f6884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f6884) {
            ctx->pc = 0x7F6888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6884u;
            // 0x7f6888: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F688Cu;
            goto label_7f688c;
        }
    }
    ctx->pc = 0x7F688Cu;
label_7f688c:
    // 0x7f688c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7f688cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7f6890: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x7f6890u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f6894: 0x2812  mflo        $a1
    ctx->pc = 0x7f6894u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7f6898: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7f6898u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7f689c: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x7f689cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7f68a0: 0xc4302a  slt         $a2, $a2, $a0
    ctx->pc = 0x7f68a0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7f68a4: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x7f68a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x7f68a8: 0x86100b  movn        $v0, $a0, $a2
    ctx->pc = 0x7f68a8u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7f68ac: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7f68acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7f68b0: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7F68B0u;
    SET_GPR_U32(ctx, 31, 0x7F68B8u);
    ctx->pc = 0x7F68B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F68B0u;
    // 0x7f68b4: 0x262b018  mult        $s6, $s3, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7F68B0u, 0x7F68B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F68B8u;
label_7f68b8:
    // 0x7f68b8: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7F68B8u;
    SET_GPR_U32(ctx, 31, 0x7F68C0u);
    ctx->pc = 0x7F68BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F68B8u;
    // 0x7f68bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7F68B8u, 0x7F68C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F68C0u;
label_7f68c0:
    // 0x7f68c0: 0xc1efc6c  jal         func_7BF1B0
    ctx->pc = 0x7F68C0u;
    SET_GPR_U32(ctx, 31, 0x7F68C8u);
    ctx->pc = 0x7BF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1B0u, 0x7F68C0u, 0x7F68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F68C8u;
label_7f68c8:
    // 0x7f68c8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7f68c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f68cc: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7F68CCu;
    SET_GPR_U32(ctx, 31, 0x7F68D4u);
    ctx->pc = 0x7F68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F68CCu;
    // 0x7f68d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7F68CCu, 0x7F68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F68D4u;
label_7f68d4:
    // 0x7f68d4: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x7f68d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f68d8: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x7F68D8u;
    {
        const bool branch_taken_0x7f68d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F68D8u;
        // 0x7f68dc: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f68d8) {
            ctx->pc = 0x7F6978u;
            goto label_7f6978;
        }
    }
    ctx->pc = 0x7F68E0u;
    // 0x7f68e0: 0x2455d520  addiu       $s5, $v0, -0x2AE0
    ctx->pc = 0x7f68e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956320));
    // 0x7f68e4: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x7f68e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_7f68e8:
    // 0x7f68e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7f68e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7f68ec: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x7f68ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7f68f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F68F0u;
    {
        const bool branch_taken_0x7f68f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F68F0u;
        // 0x7f68f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f68f0) {
            ctx->pc = 0x7F6904u;
            goto label_7f6904;
        }
    }
    ctx->pc = 0x7F68F8u;
    // 0x7f68f8: 0x96300004  lhu         $s0, 0x4($s1)
    ctx->pc = 0x7f68f8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f68fc: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x7f68fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x7f6900: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x7f6900u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7f6904:
    // 0x7f6904: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x7F6904u;
    SET_GPR_U32(ctx, 31, 0x7F690Cu);
    ctx->pc = 0x7F6908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6904u;
    // 0x7f6908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x7F6904u, 0x7F690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F690Cu;
label_7f690c:
    // 0x7f690c: 0x92260014  lbu         $a2, 0x14($s1)
    ctx->pc = 0x7f690cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7f6910: 0x124c00  sll         $t1, $s2, 16
    ctx->pc = 0x7f6910u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7f6914: 0x92270015  lbu         $a3, 0x15($s1)
    ctx->pc = 0x7f6914u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x7f6918: 0x135c00  sll         $t3, $s3, 16
    ctx->pc = 0x7f6918u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x7f691c: 0x862a0006  lh          $t2, 0x6($s1)
    ctx->pc = 0x7f691cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7f6920: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f6920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6924: 0x86250010  lh          $a1, 0x10($s1)
    ctx->pc = 0x7f6924u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f6928: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x7f6928u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
    // 0x7f692c: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x7f692cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
    // 0x7f6930: 0xc207836  jal         func_81E0D8
    ctx->pc = 0x7F6930u;
    SET_GPR_U32(ctx, 31, 0x7F6938u);
    ctx->pc = 0x7F6934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6930u;
    // 0x7f6934: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E0D8u, 0x7F6930u, 0x7F6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6938u;
label_7f6938:
    // 0x7f6938: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7f6938u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f693c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7F693Cu;
    SET_GPR_U32(ctx, 31, 0x7F6944u);
    ctx->pc = 0x7F6940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F693Cu;
    // 0x7f6940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7F693Cu, 0x7F6944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6944u;
label_7f6944:
    // 0x7f6944: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f6944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6948: 0xc2078e6  jal         func_81E398
    ctx->pc = 0x7F6948u;
    SET_GPR_U32(ctx, 31, 0x7F6950u);
    ctx->pc = 0x7F694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6948u;
    // 0x7f694c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E398u, 0x7F6948u, 0x7F6950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6950u;
label_7f6950:
    // 0x7f6950: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x7f6950u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x7f6954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f6954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6958: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x7F6958u;
    SET_GPR_U32(ctx, 31, 0x7F6960u);
    ctx->pc = 0x7F695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6958u;
    // 0x7f695c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x7F6958u, 0x7F6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6960u;
label_7f6960:
    // 0x7f6960: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7F6960u;
    SET_GPR_U32(ctx, 31, 0x7F6968u);
    ctx->pc = 0x7F6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6960u;
    // 0x7f6964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7F6960u, 0x7F6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6968u;
label_7f6968:
    // 0x7f6968: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x7f6968u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f696c: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x7f696cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f6970: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7F6970u;
    {
        const bool branch_taken_0x7f6970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6970u;
        // 0x7f6974: 0x2531021  addu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6970) {
            ctx->pc = 0x7F68E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f68e8;
        }
    }
    ctx->pc = 0x7F6978u;
label_7f6978:
    // 0x7f6978: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7f6978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7f697c: 0x240300c5  addiu       $v1, $zero, 0xC5
    ctx->pc = 0x7f697cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x7f6980: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x7f6980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x7f6984: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7f6984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6988: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7f6988u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x7f698c: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7F698Cu;
    SET_GPR_U32(ctx, 31, 0x7F6994u);
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7F698Cu, 0x7F6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6994u;
label_7f6994:
    // 0x7f6994: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7f6994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f6998: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7f6998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7f699c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7f699cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f69a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7f69a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f69a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7f69a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f69a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7f69a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f69ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7f69acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f69b0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7f69b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f69b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f69b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f69b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F69B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F69B8u;
        // 0x7f69bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F69B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F69C0u;
}
