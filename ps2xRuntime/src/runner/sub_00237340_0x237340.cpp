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

// Function: sub_00237340
// Address: 0x237340 - 0x237460
void sub_00237340_0x237340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237340_0x237340");
#endif

    switch (ctx->pc) {
        case 0x237384u: goto label_237384;
        case 0x237394u: goto label_237394;
        case 0x2373b0u: goto label_2373b0;
        case 0x2373c8u: goto label_2373c8;
        case 0x2373d8u: goto label_2373d8;
        case 0x2373e8u: goto label_2373e8;
        case 0x2373f8u: goto label_2373f8;
        case 0x237408u: goto label_237408;
        case 0x237418u: goto label_237418;
        case 0x237428u: goto label_237428;
        case 0x237438u: goto label_237438;
        default: break;
    }

    ctx->pc = 0x237340u;

    // 0x237340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x237340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x237344: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x237344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x237348: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x237348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23734c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x23734cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x237350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237354: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x237354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x237358: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x237358u;
    {
        const bool branch_taken_0x237358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237358u;
        // 0x23735c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237358) {
            ctx->pc = 0x237440u;
            goto label_237440;
        }
    }
    ctx->pc = 0x237360u;
    // 0x237360: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x237360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x237364: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x237364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x237368: 0x24429a50  addiu       $v0, $v0, -0x65B0
    ctx->pc = 0x237368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941264));
    // 0x23736c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23736cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237370: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x237370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x237374: 0x800008  jr          $a0
    ctx->pc = 0x237374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23737Cu: goto label_23737c;
            case 0x23738Cu: goto label_23738c;
            case 0x23739Cu: goto label_23739c;
            case 0x2373B8u: goto label_2373b8;
            case 0x2373D0u: goto label_2373d0;
            case 0x2373E0u: goto label_2373e0;
            case 0x2373F0u: goto label_2373f0;
            case 0x237400u: goto label_237400;
            case 0x237410u: goto label_237410;
            case 0x237420u: goto label_237420;
            case 0x237430u: goto label_237430;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237374u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23737Cu;
label_23737c:
    // 0x23737c: 0xc08dba8  jal         func_236EA0
    ctx->pc = 0x23737Cu;
    SET_GPR_U32(ctx, 31, 0x237384u);
    ctx->pc = 0x236EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236EA0u, 0x23737Cu, 0x237384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237384u;
label_237384:
    // 0x237384: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x237384u;
    {
        const bool branch_taken_0x237384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237384u;
        // 0x237388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237384) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x23738Cu;
label_23738c:
    // 0x23738c: 0xc08dbac  jal         func_236EB0
    ctx->pc = 0x23738Cu;
    SET_GPR_U32(ctx, 31, 0x237394u);
    ctx->pc = 0x236EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236EB0u, 0x23738Cu, 0x237394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237394u;
label_237394:
    // 0x237394: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x237394u;
    {
        const bool branch_taken_0x237394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237394u;
        // 0x237398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237394) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x23739Cu;
label_23739c:
    // 0x23739c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23739cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2373a0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2373a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2373a4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2373a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2373a8: 0xc08dbb0  jal         func_236EC0
    ctx->pc = 0x2373A8u;
    SET_GPR_U32(ctx, 31, 0x2373B0u);
    ctx->pc = 0x2373ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373A8u;
    // 0x2373ac: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236EC0u, 0x2373A8u, 0x2373B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373B0u;
label_2373b0:
    // 0x2373b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2373B0u;
    {
        const bool branch_taken_0x2373b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373B0u;
        // 0x2373b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373b0) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x2373B8u;
label_2373b8:
    // 0x2373b8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2373b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2373bc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2373bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2373c0: 0xc08dbdc  jal         func_236F70
    ctx->pc = 0x2373C0u;
    SET_GPR_U32(ctx, 31, 0x2373C8u);
    ctx->pc = 0x2373C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373C0u;
    // 0x2373c4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236F70u, 0x2373C0u, 0x2373C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373C8u;
label_2373c8:
    // 0x2373c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2373C8u;
    {
        const bool branch_taken_0x2373c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373C8u;
        // 0x2373cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373c8) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x2373D0u;
label_2373d0:
    // 0x2373d0: 0xc08dbf6  jal         func_236FD8
    ctx->pc = 0x2373D0u;
    SET_GPR_U32(ctx, 31, 0x2373D8u);
    ctx->pc = 0x2373D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373D0u;
    // 0x2373d4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FD8u, 0x2373D0u, 0x2373D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373D8u;
label_2373d8:
    // 0x2373d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2373D8u;
    {
        const bool branch_taken_0x2373d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373D8u;
        // 0x2373dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373d8) {
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x2373E0u;
label_2373e0:
    // 0x2373e0: 0xc08dc0a  jal         func_237028
    ctx->pc = 0x2373E0u;
    SET_GPR_U32(ctx, 31, 0x2373E8u);
    ctx->pc = 0x2373E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373E0u;
    // 0x2373e4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237028u, 0x2373E0u, 0x2373E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373E8u;
label_2373e8:
    // 0x2373e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2373E8u;
    {
        const bool branch_taken_0x2373e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373E8u;
        // 0x2373ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373e8) {
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x2373F0u;
label_2373f0:
    // 0x2373f0: 0xc08dc1a  jal         func_237068
    ctx->pc = 0x2373F0u;
    SET_GPR_U32(ctx, 31, 0x2373F8u);
    ctx->pc = 0x2373F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373F0u;
    // 0x2373f4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237068u, 0x2373F0u, 0x2373F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373F8u;
label_2373f8:
    // 0x2373f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2373F8u;
    {
        const bool branch_taken_0x2373f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373F8u;
        // 0x2373fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373f8) {
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x237400u;
label_237400:
    // 0x237400: 0xc08dc2a  jal         func_2370A8
    ctx->pc = 0x237400u;
    SET_GPR_U32(ctx, 31, 0x237408u);
    ctx->pc = 0x237404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237400u;
    // 0x237404: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2370A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2370A8u, 0x237400u, 0x237408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237408u;
label_237408:
    // 0x237408: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x237408u;
    {
        const bool branch_taken_0x237408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237408u;
        // 0x23740c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237408) {
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x237410u;
label_237410:
    // 0x237410: 0xc08df8a  jal         func_237E28
    ctx->pc = 0x237410u;
    SET_GPR_U32(ctx, 31, 0x237418u);
    ctx->pc = 0x237E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237E28u, 0x237410u, 0x237418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237418u;
label_237418:
    // 0x237418: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x237418u;
    {
        const bool branch_taken_0x237418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237418u;
        // 0x23741c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237418) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x237420u;
label_237420:
    // 0x237420: 0xc08df82  jal         func_237E08
    ctx->pc = 0x237420u;
    SET_GPR_U32(ctx, 31, 0x237428u);
    ctx->pc = 0x237E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237E08u, 0x237420u, 0x237428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237428u;
label_237428:
    // 0x237428: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x237428u;
    {
        const bool branch_taken_0x237428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237428u;
        // 0x23742c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237428) {
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x237430u;
label_237430:
    // 0x237430: 0xc08dc7c  jal         func_2371F0
    ctx->pc = 0x237430u;
    SET_GPR_U32(ctx, 31, 0x237438u);
    ctx->pc = 0x2371F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2371F0u, 0x237430u, 0x237438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237438u;
label_237438:
    // 0x237438: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x237438u;
    {
        const bool branch_taken_0x237438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237438u;
        // 0x23743c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237438) {
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x237440u;
label_237440:
    // 0x237440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x237440u;
    {
        const bool branch_taken_0x237440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237440u;
        // 0x237444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237440) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x237448u;
label_237448:
    // 0x237448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23744c:
    // 0x23744c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23744cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237454: 0x3e00008  jr          $ra
    ctx->pc = 0x237454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237454u;
        // 0x237458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23745Cu;
    // 0x23745c: 0x0  nop
    ctx->pc = 0x23745cu;
    // NOP
}
