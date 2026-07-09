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

// Function: sub_0018E688
// Address: 0x18e688 - 0x18e8a0
void sub_0018E688_0x18e688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E688_0x18e688");
#endif

    switch (ctx->pc) {
        case 0x18e6b0u: goto label_18e6b0;
        case 0x18e6c0u: goto label_18e6c0;
        default: break;
    }

    ctx->pc = 0x18e688u;

    // 0x18e688: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18e688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18e68c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x18e68cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x18e690: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x18e694: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18e694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18e698: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e69c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18e69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e6a4: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x18e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x18e6a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x18E6A8u;
    SET_GPR_U32(ctx, 31, 0x18E6B0u);
    ctx->pc = 0x18E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6A8u;
    // 0x18e6ac: 0x26050006  addiu       $a1, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x18E6A8u, 0x18E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6B0u;
label_18e6b0:
    // 0x18e6b0: 0x26240011  addiu       $a0, $s1, 0x11
    ctx->pc = 0x18e6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 17));
    // 0x18e6b4: 0x26050011  addiu       $a1, $s0, 0x11
    ctx->pc = 0x18e6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x18e6b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x18E6B8u;
    SET_GPR_U32(ctx, 31, 0x18E6C0u);
    ctx->pc = 0x18E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6B8u;
    // 0x18e6bc: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x18E6B8u, 0x18E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6C0u;
label_18e6c0:
    // 0x18e6c0: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x18e6c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x18e6c4: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x18e6c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e6c8: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x18e6c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18e6cc: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x18e6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e6d0: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x18e6d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x18e6d4: 0xa223001f  sb          $v1, 0x1F($s1)
    ctx->pc = 0x18e6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 31), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e6d8: 0x92020021  lbu         $v0, 0x21($s0)
    ctx->pc = 0x18e6d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x18e6dc: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x18e6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e6e0: 0x92030022  lbu         $v1, 0x22($s0)
    ctx->pc = 0x18e6e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x18e6e4: 0xa2230021  sb          $v1, 0x21($s1)
    ctx->pc = 0x18e6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e6e8: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x18e6e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x18e6ec: 0xa2220022  sb          $v0, 0x22($s1)
    ctx->pc = 0x18e6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e6f0: 0x92030024  lbu         $v1, 0x24($s0)
    ctx->pc = 0x18e6f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e6f4: 0xa2230023  sb          $v1, 0x23($s1)
    ctx->pc = 0x18e6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e6f8: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e6f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e6fc: 0xa2220024  sb          $v0, 0x24($s1)
    ctx->pc = 0x18e6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e700: 0x92030026  lbu         $v1, 0x26($s0)
    ctx->pc = 0x18e700u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x18e704: 0xa2230025  sb          $v1, 0x25($s1)
    ctx->pc = 0x18e704u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e708: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x18e708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x18e70c: 0xa2220026  sb          $v0, 0x26($s1)
    ctx->pc = 0x18e70cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e710: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x18e710u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18e714: 0xa2230027  sb          $v1, 0x27($s1)
    ctx->pc = 0x18e714u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e718: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x18e718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x18e71c: 0xa2220028  sb          $v0, 0x28($s1)
    ctx->pc = 0x18e71cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e720: 0x9203002a  lbu         $v1, 0x2A($s0)
    ctx->pc = 0x18e720u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x18e724: 0xa2230029  sb          $v1, 0x29($s1)
    ctx->pc = 0x18e724u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e728: 0x9202002b  lbu         $v0, 0x2B($s0)
    ctx->pc = 0x18e728u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 43)));
    // 0x18e72c: 0xa222002a  sb          $v0, 0x2A($s1)
    ctx->pc = 0x18e72cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e730: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x18e730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x18e734: 0xa223002b  sb          $v1, 0x2B($s1)
    ctx->pc = 0x18e734u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e738: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x18e738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x18e73c: 0xa222002c  sb          $v0, 0x2C($s1)
    ctx->pc = 0x18e73cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e740: 0x9203002e  lbu         $v1, 0x2E($s0)
    ctx->pc = 0x18e740u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x18e744: 0xa223002d  sb          $v1, 0x2D($s1)
    ctx->pc = 0x18e744u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e748: 0x9202002f  lbu         $v0, 0x2F($s0)
    ctx->pc = 0x18e748u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 47)));
    // 0x18e74c: 0xa222002e  sb          $v0, 0x2E($s1)
    ctx->pc = 0x18e74cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e750: 0x92030030  lbu         $v1, 0x30($s0)
    ctx->pc = 0x18e750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x18e754: 0xa223002f  sb          $v1, 0x2F($s1)
    ctx->pc = 0x18e754u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 47), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e758: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x18e758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x18e75c: 0xa2220030  sb          $v0, 0x30($s1)
    ctx->pc = 0x18e75cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e760: 0x92030032  lbu         $v1, 0x32($s0)
    ctx->pc = 0x18e760u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x18e764: 0xa2230031  sb          $v1, 0x31($s1)
    ctx->pc = 0x18e764u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 49), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e768: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x18e768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x18e76c: 0xa2220032  sb          $v0, 0x32($s1)
    ctx->pc = 0x18e76cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e770: 0x92030034  lbu         $v1, 0x34($s0)
    ctx->pc = 0x18e770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x18e774: 0xa2230033  sb          $v1, 0x33($s1)
    ctx->pc = 0x18e774u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e778: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x18e778u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x18e77c: 0xa2220034  sb          $v0, 0x34($s1)
    ctx->pc = 0x18e77cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e780: 0x92030036  lbu         $v1, 0x36($s0)
    ctx->pc = 0x18e780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x18e784: 0xa2230035  sb          $v1, 0x35($s1)
    ctx->pc = 0x18e784u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 53), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e788: 0x92020037  lbu         $v0, 0x37($s0)
    ctx->pc = 0x18e788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    // 0x18e78c: 0xa2220036  sb          $v0, 0x36($s1)
    ctx->pc = 0x18e78cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 54), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e790: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x18e790u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18e794: 0xa2230037  sb          $v1, 0x37($s1)
    ctx->pc = 0x18e794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 55), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e798: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x18e798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
    // 0x18e79c: 0xa2220038  sb          $v0, 0x38($s1)
    ctx->pc = 0x18e79cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e7a0: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x18e7a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x18e7a4: 0xa2230039  sb          $v1, 0x39($s1)
    ctx->pc = 0x18e7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e7a8: 0x9202003b  lbu         $v0, 0x3B($s0)
    ctx->pc = 0x18e7a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 59)));
    // 0x18e7ac: 0xa222003a  sb          $v0, 0x3A($s1)
    ctx->pc = 0x18e7acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e7b0: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x18e7b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x18e7b4: 0xa223003b  sb          $v1, 0x3B($s1)
    ctx->pc = 0x18e7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 59), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e7b8: 0x9202003d  lbu         $v0, 0x3D($s0)
    ctx->pc = 0x18e7b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x18e7bc: 0xa222003c  sb          $v0, 0x3C($s1)
    ctx->pc = 0x18e7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e7c0: 0x9203003e  lbu         $v1, 0x3E($s0)
    ctx->pc = 0x18e7c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x18e7c4: 0xa223003d  sb          $v1, 0x3D($s1)
    ctx->pc = 0x18e7c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e7c8: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x18e7c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x18e7cc: 0xa222003e  sb          $v0, 0x3E($s1)
    ctx->pc = 0x18e7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e7d0: 0x92030040  lbu         $v1, 0x40($s0)
    ctx->pc = 0x18e7d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18e7d4: 0xa223003f  sb          $v1, 0x3F($s1)
    ctx->pc = 0x18e7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e7d8: 0x92020041  lbu         $v0, 0x41($s0)
    ctx->pc = 0x18e7d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
    // 0x18e7dc: 0xa2220040  sb          $v0, 0x40($s1)
    ctx->pc = 0x18e7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e7e0: 0x92030042  lbu         $v1, 0x42($s0)
    ctx->pc = 0x18e7e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18e7e4: 0xa2230046  sb          $v1, 0x46($s1)
    ctx->pc = 0x18e7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e7e8: 0x92020043  lbu         $v0, 0x43($s0)
    ctx->pc = 0x18e7e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 67)));
    // 0x18e7ec: 0xa2220041  sb          $v0, 0x41($s1)
    ctx->pc = 0x18e7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e7f0: 0x92030044  lbu         $v1, 0x44($s0)
    ctx->pc = 0x18e7f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x18e7f4: 0xa2230042  sb          $v1, 0x42($s1)
    ctx->pc = 0x18e7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e7f8: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x18e7f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x18e7fc: 0xa2220043  sb          $v0, 0x43($s1)
    ctx->pc = 0x18e7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 67), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e800: 0x92030046  lbu         $v1, 0x46($s0)
    ctx->pc = 0x18e800u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x18e804: 0xa2230044  sb          $v1, 0x44($s1)
    ctx->pc = 0x18e804u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e808: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x18e808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x18e80c: 0xa2220045  sb          $v0, 0x45($s1)
    ctx->pc = 0x18e80cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 69), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e810: 0x92030048  lbu         $v1, 0x48($s0)
    ctx->pc = 0x18e810u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x18e814: 0xa2230047  sb          $v1, 0x47($s1)
    ctx->pc = 0x18e814u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 71), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e818: 0x92020049  lbu         $v0, 0x49($s0)
    ctx->pc = 0x18e818u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x18e81c: 0xa2220048  sb          $v0, 0x48($s1)
    ctx->pc = 0x18e81cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e820: 0x9203004a  lbu         $v1, 0x4A($s0)
    ctx->pc = 0x18e820u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x18e824: 0xa2230049  sb          $v1, 0x49($s1)
    ctx->pc = 0x18e824u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e828: 0x9202004b  lbu         $v0, 0x4B($s0)
    ctx->pc = 0x18e828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 75)));
    // 0x18e82c: 0xa222004a  sb          $v0, 0x4A($s1)
    ctx->pc = 0x18e82cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e830: 0x9203004c  lbu         $v1, 0x4C($s0)
    ctx->pc = 0x18e830u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x18e834: 0xa223004b  sb          $v1, 0x4B($s1)
    ctx->pc = 0x18e834u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e838: 0x9202004d  lbu         $v0, 0x4D($s0)
    ctx->pc = 0x18e838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    // 0x18e83c: 0xa222004c  sb          $v0, 0x4C($s1)
    ctx->pc = 0x18e83cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 76), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e840: 0x9203004e  lbu         $v1, 0x4E($s0)
    ctx->pc = 0x18e840u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x18e844: 0xa223004d  sb          $v1, 0x4D($s1)
    ctx->pc = 0x18e844u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 77), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e848: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x18e848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x18e84c: 0xa222004e  sb          $v0, 0x4E($s1)
    ctx->pc = 0x18e84cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e850: 0x92030050  lbu         $v1, 0x50($s0)
    ctx->pc = 0x18e850u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x18e854: 0xa223004f  sb          $v1, 0x4F($s1)
    ctx->pc = 0x18e854u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 79), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e858: 0x92020051  lbu         $v0, 0x51($s0)
    ctx->pc = 0x18e858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 81)));
    // 0x18e85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e860: 0xa2220050  sb          $v0, 0x50($s1)
    ctx->pc = 0x18e860u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e864: 0x92030052  lbu         $v1, 0x52($s0)
    ctx->pc = 0x18e864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x18e868: 0xa2230051  sb          $v1, 0x51($s1)
    ctx->pc = 0x18e868u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e86c: 0x92020053  lbu         $v0, 0x53($s0)
    ctx->pc = 0x18e86cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 83)));
    // 0x18e870: 0xa2220052  sb          $v0, 0x52($s1)
    ctx->pc = 0x18e870u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 82), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e874: 0x92030054  lbu         $v1, 0x54($s0)
    ctx->pc = 0x18e874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x18e878: 0xa2230053  sb          $v1, 0x53($s1)
    ctx->pc = 0x18e878u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e87c: 0x92020055  lbu         $v0, 0x55($s0)
    ctx->pc = 0x18e87cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 85)));
    // 0x18e880: 0xa2220054  sb          $v0, 0x54($s1)
    ctx->pc = 0x18e880u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 84), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e884: 0x92030056  lbu         $v1, 0x56($s0)
    ctx->pc = 0x18e884u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x18e888: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18e888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e88c: 0xa2230055  sb          $v1, 0x55($s1)
    ctx->pc = 0x18e88cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x18e890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18e890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e894: 0x3e00008  jr          $ra
    ctx->pc = 0x18E894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E894u;
        // 0x18e898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E89Cu;
    // 0x18e89c: 0x0  nop
    ctx->pc = 0x18e89cu;
    // NOP
}
