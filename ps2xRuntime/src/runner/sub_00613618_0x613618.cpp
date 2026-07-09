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

// Function: sub_00613618
// Address: 0x613618 - 0x613800
void sub_00613618_0x613618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613618_0x613618");
#endif

    switch (ctx->pc) {
        case 0x6136d8u: goto label_6136d8;
        case 0x6136f4u: goto label_6136f4;
        case 0x613710u: goto label_613710;
        case 0x61372cu: goto label_61372c;
        case 0x613748u: goto label_613748;
        case 0x613764u: goto label_613764;
        case 0x613780u: goto label_613780;
        case 0x61379cu: goto label_61379c;
        case 0x6137b8u: goto label_6137b8;
        default: break;
    }

    ctx->pc = 0x613618u;

    // 0x613618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x613618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61361c: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x61361cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x613620: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x613620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x613624: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x613624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x613628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61362c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x61362cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x613630: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x613630u;
    {
        const bool branch_taken_0x613630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613630u;
        // 0x613634: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613630) {
            ctx->pc = 0x61375Cu;
            goto label_61375c;
        }
    }
    ctx->pc = 0x613638u;
    // 0x613638: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x613638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x61363c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x61363Cu;
    {
        const bool branch_taken_0x61363c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61363Cu;
        // 0x613640: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61363c) {
            ctx->pc = 0x613684u;
            goto label_613684;
        }
    }
    ctx->pc = 0x613644u;
    // 0x613644: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x613644u;
    {
        const bool branch_taken_0x613644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613644u;
        // 0x613648: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x613644) {
            ctx->pc = 0x613708u;
            goto label_613708;
        }
    }
    ctx->pc = 0x61364Cu;
    // 0x61364c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61364Cu;
    {
        const bool branch_taken_0x61364c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61364Cu;
        // 0x613650: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61364c) {
            ctx->pc = 0x61366Cu;
            goto label_61366c;
        }
    }
    ctx->pc = 0x613654u;
    // 0x613654: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x613654u;
    {
        const bool branch_taken_0x613654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x613658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613654u;
        // 0x613658: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613654) {
            ctx->pc = 0x6136D0u;
            goto label_6136d0;
        }
    }
    ctx->pc = 0x61365Cu;
    // 0x61365c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x61365Cu;
    {
        const bool branch_taken_0x61365c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61365Cu;
        // 0x613660: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61365c) {
            ctx->pc = 0x6136ECu;
            goto label_6136ec;
        }
    }
    ctx->pc = 0x613664u;
    // 0x613664: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x613664u;
    {
        const bool branch_taken_0x613664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613664u;
        // 0x613668: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613664) {
            ctx->pc = 0x6137F0u;
            goto label_6137f0;
        }
    }
    ctx->pc = 0x61366Cu;
label_61366c:
    // 0x61366c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x61366Cu;
    {
        const bool branch_taken_0x61366c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61366Cu;
        // 0x613670: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61366c) {
            ctx->pc = 0x613724u;
            goto label_613724;
        }
    }
    ctx->pc = 0x613674u;
    // 0x613674: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x613674u;
    {
        const bool branch_taken_0x613674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613674u;
        // 0x613678: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613674) {
            ctx->pc = 0x613740u;
            goto label_613740;
        }
    }
    ctx->pc = 0x61367Cu;
    // 0x61367c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x61367Cu;
    {
        const bool branch_taken_0x61367c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61367Cu;
        // 0x613680: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61367c) {
            ctx->pc = 0x6137F0u;
            goto label_6137f0;
        }
    }
    ctx->pc = 0x613684u;
label_613684:
    // 0x613684: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x613684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x613688: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x613688u;
    {
        const bool branch_taken_0x613688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613688u;
        // 0x61368c: 0x2c620009  sltiu       $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x613688) {
            ctx->pc = 0x6137B0u;
            goto label_6137b0;
        }
    }
    ctx->pc = 0x613690u;
    // 0x613690: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x613690u;
    {
        const bool branch_taken_0x613690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613690u;
        // 0x613694: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613690) {
            ctx->pc = 0x6136B0u;
            goto label_6136b0;
        }
    }
    ctx->pc = 0x613698u;
    // 0x613698: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x613698u;
    {
        const bool branch_taken_0x613698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613698u;
        // 0x61369c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613698) {
            ctx->pc = 0x613778u;
            goto label_613778;
        }
    }
    ctx->pc = 0x6136A0u;
    // 0x6136a0: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6136A0u;
    {
        const bool branch_taken_0x6136a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6136A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136A0u;
        // 0x6136a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136a0) {
            ctx->pc = 0x613794u;
            goto label_613794;
        }
    }
    ctx->pc = 0x6136A8u;
    // 0x6136a8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x6136A8u;
    {
        const bool branch_taken_0x6136a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6136ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136A8u;
        // 0x6136ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136a8) {
            ctx->pc = 0x6137F0u;
            goto label_6137f0;
        }
    }
    ctx->pc = 0x6136B0u;
label_6136b0:
    // 0x6136b0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6136b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6136b4: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6136B4u;
    {
        const bool branch_taken_0x6136b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6136B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136B4u;
        // 0x6136b8: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136b4) {
            ctx->pc = 0x6137CCu;
            goto label_6137cc;
        }
    }
    ctx->pc = 0x6136BCu;
    // 0x6136bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6136bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6136c0: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x6136C0u;
    {
        const bool branch_taken_0x6136c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6136C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136C0u;
        // 0x6136c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136c0) {
            ctx->pc = 0x6137E4u;
            goto label_6137e4;
        }
    }
    ctx->pc = 0x6136C8u;
    // 0x6136c8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6136C8u;
    {
        const bool branch_taken_0x6136c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6136CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136C8u;
        // 0x6136cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136c8) {
            ctx->pc = 0x6137F0u;
            goto label_6137f0;
        }
    }
    ctx->pc = 0x6136D0u;
label_6136d0:
    // 0x6136d0: 0xc15f316  jal         func_57CC58
    ctx->pc = 0x6136D0u;
    SET_GPR_U32(ctx, 31, 0x6136D8u);
    ctx->pc = 0x57CC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CC58u, 0x6136D0u, 0x6136D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6136D8u;
label_6136d8:
    // 0x6136d8: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6136D8u;
    {
        const bool branch_taken_0x6136d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6136DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136D8u;
        // 0x6136dc: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136d8) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x6136E0u;
    // 0x6136e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6136e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6136e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6136e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6136e8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6136e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_6136ec:
    // 0x6136ec: 0xc167146  jal         func_59C518
    ctx->pc = 0x6136ECu;
    SET_GPR_U32(ctx, 31, 0x6136F4u);
    ctx->pc = 0x59C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C518u, 0x6136ECu, 0x6136F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6136F4u;
label_6136f4:
    // 0x6136f4: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6136F4u;
    {
        const bool branch_taken_0x6136f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6136F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6136F4u;
        // 0x6136f8: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6136f4) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x6136FCu;
    // 0x6136fc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6136fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x613700: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x613700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x613704: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x613704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_613708:
    // 0x613708: 0xc166206  jal         func_598818
    ctx->pc = 0x613708u;
    SET_GPR_U32(ctx, 31, 0x613710u);
    ctx->pc = 0x598818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598818u, 0x613708u, 0x613710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613710u;
label_613710:
    // 0x613710: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x613710u;
    {
        const bool branch_taken_0x613710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613710u;
        // 0x613714: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613710) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x613718u;
    // 0x613718: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x613718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x61371c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x61371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x613720: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x613720u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_613724:
    // 0x613724: 0xc1dee76  jal         func_77B9D8
    ctx->pc = 0x613724u;
    SET_GPR_U32(ctx, 31, 0x61372Cu);
    ctx->pc = 0x77B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B9D8u, 0x613724u, 0x61372Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61372Cu;
label_61372c:
    // 0x61372c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x61372Cu;
    {
        const bool branch_taken_0x61372c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61372Cu;
        // 0x613730: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61372c) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x613734u;
    // 0x613734: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x613734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x613738: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x613738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x61373c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x61373cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_613740:
    // 0x613740: 0xc15e81c  jal         func_57A070
    ctx->pc = 0x613740u;
    SET_GPR_U32(ctx, 31, 0x613748u);
    ctx->pc = 0x57A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A070u, 0x613740u, 0x613748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613748u;
label_613748:
    // 0x613748: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x613748u;
    {
        const bool branch_taken_0x613748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613748u;
        // 0x61374c: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613748) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x613750u;
    // 0x613750: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x613750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x613754: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x613754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x613758: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x613758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_61375c:
    // 0x61375c: 0xc162b16  jal         func_58AC58
    ctx->pc = 0x61375Cu;
    SET_GPR_U32(ctx, 31, 0x613764u);
    ctx->pc = 0x58AC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AC58u, 0x61375Cu, 0x613764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613764u;
label_613764:
    // 0x613764: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x613764u;
    {
        const bool branch_taken_0x613764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613764u;
        // 0x613768: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613764) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x61376Cu;
    // 0x61376c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x61376cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x613770: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x613770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x613774: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x613774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_613778:
    // 0x613778: 0xc124cde  jal         func_493378
    ctx->pc = 0x613778u;
    SET_GPR_U32(ctx, 31, 0x613780u);
    ctx->pc = 0x493378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493378u, 0x613778u, 0x613780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613780u;
label_613780:
    // 0x613780: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x613780u;
    {
        const bool branch_taken_0x613780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613780u;
        // 0x613784: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613780) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x613788u;
    // 0x613788: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x613788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x61378c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x61378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x613790: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x613790u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_613794:
    // 0x613794: 0xc1527cc  jal         func_549F30
    ctx->pc = 0x613794u;
    SET_GPR_U32(ctx, 31, 0x61379Cu);
    ctx->pc = 0x549F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549F30u, 0x613794u, 0x61379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61379Cu;
label_61379c:
    // 0x61379c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x61379Cu;
    {
        const bool branch_taken_0x61379c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6137A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61379Cu;
        // 0x6137a0: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61379c) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x6137A4u;
    // 0x6137a4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6137a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6137a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6137a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6137ac: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6137acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_6137b0:
    // 0x6137b0: 0xc1dabc6  jal         func_76AF18
    ctx->pc = 0x6137B0u;
    SET_GPR_U32(ctx, 31, 0x6137B8u);
    ctx->pc = 0x76AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF18u, 0x6137B0u, 0x6137B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6137B8u;
label_6137b8:
    // 0x6137b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6137B8u;
    {
        const bool branch_taken_0x6137b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6137BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6137B8u;
        // 0x6137bc: 0x8f839c58  lw          $v1, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6137b8) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x6137C0u;
    // 0x6137c0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6137c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6137c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6137c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6137c8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6137c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_6137cc:
    // 0x6137cc: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x6137ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x6137d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6137d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6137d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6137d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6137d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6137d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6137dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6137DCu;
    {
        const bool branch_taken_0x6137dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6137E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6137DCu;
        // 0x6137e0: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6137dc) {
            ctx->pc = 0x6137E8u;
            goto label_6137e8;
        }
    }
    ctx->pc = 0x6137E4u;
label_6137e4:
    // 0x6137e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6137e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6137e8:
    // 0x6137e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6137e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6137ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6137ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6137f0:
    // 0x6137f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6137f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6137f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6137F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6137F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6137F4u;
        // 0x6137f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6137F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6137FCu;
    // 0x6137fc: 0x0  nop
    ctx->pc = 0x6137fcu;
    // NOP
}
