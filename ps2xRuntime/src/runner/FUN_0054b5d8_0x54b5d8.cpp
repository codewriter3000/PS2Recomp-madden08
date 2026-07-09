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

// Function: FUN_0054b5d8
// Address: 0x54b5d8 - 0x54b7f4
void FUN_0054b5d8_0x54b5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b5d8_0x54b5d8");
#endif

    switch (ctx->pc) {
        case 0x54b630u: goto label_54b630;
        case 0x54b644u: goto label_54b644;
        case 0x54b65cu: goto label_54b65c;
        case 0x54b678u: goto label_54b678;
        case 0x54b6a0u: goto label_54b6a0;
        case 0x54b6acu: goto label_54b6ac;
        case 0x54b6b4u: goto label_54b6b4;
        case 0x54b6c8u: goto label_54b6c8;
        case 0x54b6d4u: goto label_54b6d4;
        case 0x54b6dcu: goto label_54b6dc;
        case 0x54b6e8u: goto label_54b6e8;
        case 0x54b6f0u: goto label_54b6f0;
        case 0x54b6f8u: goto label_54b6f8;
        case 0x54b708u: goto label_54b708;
        case 0x54b71cu: goto label_54b71c;
        case 0x54b728u: goto label_54b728;
        case 0x54b734u: goto label_54b734;
        case 0x54b740u: goto label_54b740;
        case 0x54b780u: goto label_54b780;
        case 0x54b7a4u: goto label_54b7a4;
        default: break;
    }

    ctx->pc = 0x54b5d8u;

    // 0x54b5d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54b5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54b5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5e0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x54b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x54b5e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54b5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x54b5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x54b5ec: 0x24100e60  addiu       $s0, $zero, 0xE60
    ctx->pc = 0x54b5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54b5f0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x54b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x54b5f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x54b5f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b5f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x54b5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x54b5fc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x54b5fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b600: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x54b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x54b604: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x54b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x54b608: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x54b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x54b60c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x54b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x54b610: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x54b610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x54b614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54b618: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x54b618u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x54b61c: 0x96e20008  lhu         $v0, 0x8($s7)
    ctx->pc = 0x54b61cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x54b620: 0x508018  mult        $s0, $v0, $s0
    ctx->pc = 0x54b620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x54b624: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x54b624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x54b628: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x54B628u;
    SET_GPR_U32(ctx, 31, 0x54B630u);
    ctx->pc = 0x54B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B628u;
    // 0x54b62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x54B628u, 0x54B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B630u;
label_54b630:
    // 0x54b630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b634: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54b634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54b638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b63c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54B63Cu;
    SET_GPR_U32(ctx, 31, 0x54B644u);
    ctx->pc = 0x54B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B63Cu;
    // 0x54b640: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54B63Cu, 0x54B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B644u;
label_54b644:
    // 0x54b644: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x54b644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b648: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x54b648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54b64c: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x54b64cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54b650: 0x2812  mflo        $a1
    ctx->pc = 0x54b650u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x54b654: 0xc153e20  jal         func_54F880
    ctx->pc = 0x54B654u;
    SET_GPR_U32(ctx, 31, 0x54B65Cu);
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x54B654u, 0x54B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B65Cu;
label_54b65c:
    // 0x54b65c: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x54b65cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
    // 0x54b660: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x54b660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b664: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x54B664u;
    {
        const bool branch_taken_0x54b664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B664u;
        // 0x54b668: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b664) {
            ctx->pc = 0x54B7BCu;
            goto label_54b7bc;
        }
    }
    ctx->pc = 0x54B66Cu;
    // 0x54b66c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54b66cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54b670: 0x245ece98  addiu       $fp, $v0, -0x3168
    ctx->pc = 0x54b670u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954648));
    // 0x54b674: 0x24020e60  addiu       $v0, $zero, 0xE60
    ctx->pc = 0x54b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
label_54b678:
    // 0x54b678: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x54b678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x54b67c: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x54b67cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54b680: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54b680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54b684: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x54b684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54b688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54b688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b68c: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x54b68cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54b690: 0x26700400  addiu       $s0, $s3, 0x400
    ctx->pc = 0x54b690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x54b694: 0x26710ac4  addiu       $s1, $s3, 0xAC4
    ctx->pc = 0x54b694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2756));
    // 0x54b698: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x54B698u;
    SET_GPR_U32(ctx, 31, 0x54B6A0u);
    ctx->pc = 0x54B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B698u;
    // 0x54b69c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x54B698u, 0x54B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6A0u;
label_54b6a0:
    // 0x54b6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b6a4: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x54B6A4u;
    SET_GPR_U32(ctx, 31, 0x54B6ACu);
    ctx->pc = 0x54B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6A4u;
    // 0x54b6a8: 0x2665040c  addiu       $a1, $s3, 0x40C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x54B6A4u, 0x54B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6ACu;
label_54b6ac:
    // 0x54b6ac: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x54B6ACu;
    SET_GPR_U32(ctx, 31, 0x54B6B4u);
    ctx->pc = 0x54B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6ACu;
    // 0x54b6b0: 0x266408e4  addiu       $a0, $s3, 0x8E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x54B6ACu, 0x54B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6B4u;
label_54b6b4:
    // 0x54b6b4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x54b6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54b6b8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x54b6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54b6bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b6c0: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x54B6C0u;
    SET_GPR_U32(ctx, 31, 0x54B6C8u);
    ctx->pc = 0x54B6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6C0u;
    // 0x54b6c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x54B6C0u, 0x54B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6C8u;
label_54b6c8:
    // 0x54b6c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54b6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b6cc: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x54B6CCu;
    SET_GPR_U32(ctx, 31, 0x54B6D4u);
    ctx->pc = 0x54B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6CCu;
    // 0x54b6d0: 0x26650ad0  addiu       $a1, $s3, 0xAD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x54B6CCu, 0x54B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6D4u;
label_54b6d4:
    // 0x54b6d4: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x54B6D4u;
    SET_GPR_U32(ctx, 31, 0x54B6DCu);
    ctx->pc = 0x54B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6D4u;
    // 0x54b6d8: 0x26640cc0  addiu       $a0, $s3, 0xCC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x54B6D4u, 0x54B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6DCu;
label_54b6dc:
    // 0x54b6dc: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x54b6dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x54b6e0: 0xc152ff6  jal         func_54BFD8
    ctx->pc = 0x54B6E0u;
    SET_GPR_U32(ctx, 31, 0x54B6E8u);
    ctx->pc = 0x54B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6E0u;
    // 0x54b6e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54BFD8u, 0x54B6E0u, 0x54B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6E8u;
label_54b6e8:
    // 0x54b6e8: 0xc152d4e  jal         func_54B538
    ctx->pc = 0x54B6E8u;
    SET_GPR_U32(ctx, 31, 0x54B6F0u);
    ctx->pc = 0x54B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6E8u;
    // 0x54b6ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B538u, 0x54B6E8u, 0x54B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6F0u;
label_54b6f0:
    // 0x54b6f0: 0xc153040  jal         func_54C100
    ctx->pc = 0x54B6F0u;
    SET_GPR_U32(ctx, 31, 0x54B6F8u);
    ctx->pc = 0x54B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B6F0u;
    // 0x54b6f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C100u, 0x54B6F0u, 0x54B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B6F8u;
label_54b6f8:
    // 0x54b6f8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x54b6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b6fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x54b6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54b700: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x54B700u;
    SET_GPR_U32(ctx, 31, 0x54B708u);
    ctx->pc = 0x54B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B700u;
    // 0x54b704: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x54B700u, 0x54B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B708u;
label_54b708:
    // 0x54b708: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54b708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b70c: 0x8e750004  lw          $s5, 0x4($s3)
    ctx->pc = 0x54b70cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54b710: 0x8e740000  lw          $s4, 0x0($s3)
    ctx->pc = 0x54b710u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b714: 0xc15e1f2  jal         func_5787C8
    ctx->pc = 0x54B714u;
    SET_GPR_U32(ctx, 31, 0x54B71Cu);
    ctx->pc = 0x54B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B714u;
    // 0x54b718: 0xae620ac0  sw          $v0, 0xAC0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 2752), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5787C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5787C8u, 0x54B714u, 0x54B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B71Cu;
label_54b71c:
    // 0x54b71c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54b71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b720: 0xc15e26a  jal         func_5789A8
    ctx->pc = 0x54B720u;
    SET_GPR_U32(ctx, 31, 0x54B728u);
    ctx->pc = 0x54B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B720u;
    // 0x54b724: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5789A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5789A8u, 0x54B720u, 0x54B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B728u;
label_54b728:
    // 0x54b728: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54b728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b72c: 0xc15e274  jal         func_5789D0
    ctx->pc = 0x54B72Cu;
    SET_GPR_U32(ctx, 31, 0x54B734u);
    ctx->pc = 0x54B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B72Cu;
    // 0x54b730: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5789D0u, 0x54B72Cu, 0x54B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B734u;
label_54b734:
    // 0x54b734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54b734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b738: 0xc11db18  jal         func_476C60
    ctx->pc = 0x54B738u;
    SET_GPR_U32(ctx, 31, 0x54B740u);
    ctx->pc = 0x54B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B738u;
    // 0x54b73c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x54B738u, 0x54B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B740u;
label_54b740:
    // 0x54b740: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x54b740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x54b744: 0x2119025  or          $s2, $s0, $s1
    ctx->pc = 0x54b744u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x54b748: 0x52400017  beql        $s2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x54B748u;
    {
        const bool branch_taken_0x54b748 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x54b748) {
            ctx->pc = 0x54B74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54B748u;
            // 0x54b74c: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54B7A8u;
            goto label_54b7a8;
        }
    }
    ctx->pc = 0x54B750u;
    // 0x54b750: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x54B750u;
    {
        const bool branch_taken_0x54b750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B750u;
        // 0x54b754: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b750) {
            ctx->pc = 0x54B7A8u;
            goto label_54b7a8;
        }
    }
    ctx->pc = 0x54B758u;
    // 0x54b758: 0x8e620ac0  lw          $v0, 0xAC0($s3)
    ctx->pc = 0x54b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2752)));
    // 0x54b75c: 0x26b00024  addiu       $s0, $s5, 0x24
    ctx->pc = 0x54b75cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    // 0x54b760: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54b760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b764: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54b764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b768: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x54b768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x54b76c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x54b76cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b770: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54b770u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54b774: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x54b774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b778: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x54B778u;
    SET_GPR_U32(ctx, 31, 0x54B780u);
    ctx->pc = 0x54B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B778u;
    // 0x54b77c: 0x24c60140  addiu       $a2, $a2, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x54B778u, 0x54B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B780u;
label_54b780:
    // 0x54b780: 0x8e630ac0  lw          $v1, 0xAC0($s3)
    ctx->pc = 0x54b780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2752)));
    // 0x54b784: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54b784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b788: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x54b788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b78c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x54b78cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b790: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x54b790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x54b794: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b798: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54b798u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54b79c: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x54B79Cu;
    SET_GPR_U32(ctx, 31, 0x54B7A4u);
    ctx->pc = 0x54B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B79Cu;
    // 0x54b7a0: 0x24c601a0  addiu       $a2, $a2, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x54B79Cu, 0x54B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B7A4u;
label_54b7a4:
    // 0x54b7a4: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x54b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_54b7a8:
    // 0x54b7a8: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x54b7a8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54b7ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x54b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b7b0: 0x2c2182b  sltu        $v1, $s6, $v0
    ctx->pc = 0x54b7b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54b7b4: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x54B7B4u;
    {
        const bool branch_taken_0x54b7b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B7B4u;
        // 0x54b7b8: 0x24020e60  addiu       $v0, $zero, 0xE60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b7b4) {
            ctx->pc = 0x54B678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b678;
        }
    }
    ctx->pc = 0x54B7BCu;
label_54b7bc:
    // 0x54b7bc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x54b7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54b7c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b7c4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x54b7c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54b7c8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x54b7c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54b7cc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x54b7ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54b7d0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x54b7d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54b7d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x54b7d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54b7d8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x54b7d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b7dc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x54b7dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b7e0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x54b7e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b7e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54b7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b7e8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x54b7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54b7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x54B7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B7ECu;
        // 0x54b7f0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B7F4u;
}
