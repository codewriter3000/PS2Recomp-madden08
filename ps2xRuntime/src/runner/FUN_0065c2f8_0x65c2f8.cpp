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

// Function: FUN_0065c2f8
// Address: 0x65c2f8 - 0x65c44c
void FUN_0065c2f8_0x65c2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c2f8_0x65c2f8");
#endif

    switch (ctx->pc) {
        case 0x65c344u: goto label_65c344;
        case 0x65c358u: goto label_65c358;
        case 0x65c370u: goto label_65c370;
        case 0x65c388u: goto label_65c388;
        case 0x65c3a8u: goto label_65c3a8;
        case 0x65c3bcu: goto label_65c3bc;
        case 0x65c3d0u: goto label_65c3d0;
        case 0x65c3e0u: goto label_65c3e0;
        case 0x65c3f4u: goto label_65c3f4;
        case 0x65c404u: goto label_65c404;
        case 0x65c418u: goto label_65c418;
        case 0x65c42cu: goto label_65c42c;
        default: break;
    }

    ctx->pc = 0x65c2f8u;

    // 0x65c2f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65c2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65c2fc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c300: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x65c304: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65c304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65c308: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65c308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x65c30c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c310: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x65c314: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65c314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c318: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x65c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x65c31c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c320: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65c324: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65c324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65c328: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c32c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c32cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c330: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c330u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c334: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65c334u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c338: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65c338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c33c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C33Cu;
    SET_GPR_U32(ctx, 31, 0x65C344u);
    ctx->pc = 0x65C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C33Cu;
    // 0x65c340: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C33Cu, 0x65C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C344u;
label_65c344:
    // 0x65c344: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x65c344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c348: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x65c348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x65c34c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c350: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x65C350u;
    SET_GPR_U32(ctx, 31, 0x65C358u);
    ctx->pc = 0x65C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C350u;
    // 0x65c354: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x65C350u, 0x65C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C358u;
label_65c358:
    // 0x65c358: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65C358u;
    {
        const bool branch_taken_0x65c358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C358u;
        // 0x65c35c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c358) {
            ctx->pc = 0x65C370u;
            goto label_65c370;
        }
    }
    ctx->pc = 0x65C360u;
    // 0x65c360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c364: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x65c364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x65c368: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x65C368u;
    SET_GPR_U32(ctx, 31, 0x65C370u);
    ctx->pc = 0x65C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C368u;
    // 0x65c36c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x65C368u, 0x65C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C370u;
label_65c370:
    // 0x65c370: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c374: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65c374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c378: 0x24a5bbf8  addiu       $a1, $a1, -0x4408
    ctx->pc = 0x65c378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949880));
    // 0x65c37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C380u;
    SET_GPR_U32(ctx, 31, 0x65C388u);
    ctx->pc = 0x65C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C380u;
    // 0x65c384: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C380u, 0x65C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C388u;
label_65c388:
    // 0x65c388: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65c388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c38c: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x65C38Cu;
    {
        const bool branch_taken_0x65c38c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C38Cu;
        // 0x65c390: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c38c) {
            ctx->pc = 0x65C3FCu;
            goto label_65c3fc;
        }
    }
    ctx->pc = 0x65C394u;
    // 0x65c394: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x65c394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65c398: 0x24a5bc30  addiu       $a1, $a1, -0x43D0
    ctx->pc = 0x65c398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949936));
    // 0x65c39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C3A0u;
    SET_GPR_U32(ctx, 31, 0x65C3A8u);
    ctx->pc = 0x65C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3A0u;
    // 0x65c3a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C3A0u, 0x65C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3A8u;
label_65c3a8:
    // 0x65c3a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65c3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c3ac: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x65C3ACu;
    {
        const bool branch_taken_0x65c3ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c3ac) {
            ctx->pc = 0x65C3D8u;
            goto label_65c3d8;
        }
    }
    ctx->pc = 0x65C3B4u;
    // 0x65c3b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C3B4u;
    SET_GPR_U32(ctx, 31, 0x65C3BCu);
    ctx->pc = 0x65C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3B4u;
    // 0x65c3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C3B4u, 0x65C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3BCu;
label_65c3bc:
    // 0x65c3bc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c3c4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c3c8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C3C8u;
    SET_GPR_U32(ctx, 31, 0x65C3D0u);
    ctx->pc = 0x65C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3C8u;
    // 0x65c3cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C3C8u, 0x65C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3D0u;
label_65c3d0:
    // 0x65c3d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x65C3D0u;
    {
        const bool branch_taken_0x65c3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c3d0) {
            ctx->pc = 0x65C418u;
            goto label_65c418;
        }
    }
    ctx->pc = 0x65C3D8u;
label_65c3d8:
    // 0x65c3d8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C3D8u;
    SET_GPR_U32(ctx, 31, 0x65C3E0u);
    ctx->pc = 0x65C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3D8u;
    // 0x65c3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C3D8u, 0x65C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3E0u;
label_65c3e0:
    // 0x65c3e0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c3e8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c3ec: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C3ECu;
    SET_GPR_U32(ctx, 31, 0x65C3F4u);
    ctx->pc = 0x65C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3ECu;
    // 0x65c3f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C3ECu, 0x65C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C3F4u;
label_65c3f4:
    // 0x65c3f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65C3F4u;
    {
        const bool branch_taken_0x65c3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65c3f4) {
            ctx->pc = 0x65C418u;
            goto label_65c418;
        }
    }
    ctx->pc = 0x65C3FCu;
label_65c3fc:
    // 0x65c3fc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C3FCu;
    SET_GPR_U32(ctx, 31, 0x65C404u);
    ctx->pc = 0x65C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C3FCu;
    // 0x65c400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C3FCu, 0x65C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C404u;
label_65c404:
    // 0x65c404: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c40c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c40cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c410: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C410u;
    SET_GPR_U32(ctx, 31, 0x65C418u);
    ctx->pc = 0x65C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C410u;
    // 0x65c414: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C410u, 0x65C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C418u;
label_65c418:
    // 0x65c418: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x65C418u;
    {
        const bool branch_taken_0x65c418 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C418u;
        // 0x65c41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c418) {
            ctx->pc = 0x65C42Cu;
            goto label_65c42c;
        }
    }
    ctx->pc = 0x65C420u;
    // 0x65c420: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x65c420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x65c424: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x65C424u;
    SET_GPR_U32(ctx, 31, 0x65C42Cu);
    ctx->pc = 0x65C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C424u;
    // 0x65c428: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x65C424u, 0x65C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C42Cu;
label_65c42c:
    // 0x65c42c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65c42cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c430: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65c430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65c434: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65c434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65c438: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65c438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65c43c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x65c43cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c440: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65c440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c444: 0x3e00008  jr          $ra
    ctx->pc = 0x65C444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C444u;
        // 0x65c448: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C44Cu;
}
