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

// Function: sub_00691310
// Address: 0x691310 - 0x691438
void sub_00691310_0x691310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691310_0x691310");
#endif

    switch (ctx->pc) {
        case 0x691358u: goto label_691358;
        case 0x691374u: goto label_691374;
        case 0x691390u: goto label_691390;
        case 0x6913acu: goto label_6913ac;
        case 0x6913c8u: goto label_6913c8;
        case 0x6913e4u: goto label_6913e4;
        case 0x691400u: goto label_691400;
        case 0x69141cu: goto label_69141c;
        default: break;
    }

    ctx->pc = 0x691310u;

    // 0x691310: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x691310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x691314: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x691314u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x691318: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x691318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x69131c: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x69131cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x691320: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x691320u;
    {
        const bool branch_taken_0x691320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691320u;
        // 0x691324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691320) {
            ctx->pc = 0x691424u;
            goto label_691424;
        }
    }
    ctx->pc = 0x691328u;
    // 0x691328: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x691328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69132c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69132cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x691330: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x691330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x691334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691338: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69133c: 0x800008  jr          $a0
    ctx->pc = 0x69133Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691344u: goto label_691344;
            case 0x691360u: goto label_691360;
            case 0x69137Cu: goto label_69137c;
            case 0x691398u: goto label_691398;
            case 0x6913B4u: goto label_6913b4;
            case 0x6913D0u: goto label_6913d0;
            case 0x6913ECu: goto label_6913ec;
            case 0x691408u: goto label_691408;
            case 0x691424u: goto label_691424;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69133Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691344u;
label_691344:
    // 0x691344: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691348: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69134c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69134cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691350: 0xc1a4988  jal         func_692620
    ctx->pc = 0x691350u;
    SET_GPR_U32(ctx, 31, 0x691358u);
    ctx->pc = 0x691354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691350u;
    // 0x691354: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692620u, 0x691350u, 0x691358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691358u;
label_691358:
    // 0x691358: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x691358u;
    {
        const bool branch_taken_0x691358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691358u;
        // 0x69135c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691358) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x691360u;
label_691360:
    // 0x691360: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691364: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691368: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69136c: 0xc1a67c6  jal         func_699F18
    ctx->pc = 0x69136Cu;
    SET_GPR_U32(ctx, 31, 0x691374u);
    ctx->pc = 0x691370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69136Cu;
    // 0x691370: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699F18u, 0x69136Cu, 0x691374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691374u;
label_691374:
    // 0x691374: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x691374u;
    {
        const bool branch_taken_0x691374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691374u;
        // 0x691378: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691374) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x69137Cu;
label_69137c:
    // 0x69137c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69137cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691380: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691384: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691388: 0xc1a391c  jal         func_68E470
    ctx->pc = 0x691388u;
    SET_GPR_U32(ctx, 31, 0x691390u);
    ctx->pc = 0x69138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691388u;
    // 0x69138c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E470u, 0x691388u, 0x691390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691390u;
label_691390:
    // 0x691390: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x691390u;
    {
        const bool branch_taken_0x691390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691390u;
        // 0x691394: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691390) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x691398u;
label_691398:
    // 0x691398: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69139c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69139cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6913a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913a4: 0xc1a6532  jal         func_6994C8
    ctx->pc = 0x6913A4u;
    SET_GPR_U32(ctx, 31, 0x6913ACu);
    ctx->pc = 0x6913A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6913A4u;
    // 0x6913a8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6994C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6994C8u, 0x6913A4u, 0x6913ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6913ACu;
label_6913ac:
    // 0x6913ac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6913ACu;
    {
        const bool branch_taken_0x6913ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6913B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6913ACu;
        // 0x6913b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6913ac) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x6913B4u;
label_6913b4:
    // 0x6913b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6913b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6913b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6913bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913c0: 0xc1a4580  jal         func_691600
    ctx->pc = 0x6913C0u;
    SET_GPR_U32(ctx, 31, 0x6913C8u);
    ctx->pc = 0x6913C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6913C0u;
    // 0x6913c4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691600u, 0x6913C0u, 0x6913C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6913C8u;
label_6913c8:
    // 0x6913c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6913C8u;
    {
        const bool branch_taken_0x6913c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6913CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6913C8u;
        // 0x6913cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6913c8) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x6913D0u;
label_6913d0:
    // 0x6913d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6913d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6913d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913d8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6913d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913dc: 0xc1a6a42  jal         func_69A908
    ctx->pc = 0x6913DCu;
    SET_GPR_U32(ctx, 31, 0x6913E4u);
    ctx->pc = 0x6913E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6913DCu;
    // 0x6913e0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A908u, 0x6913DCu, 0x6913E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6913E4u;
label_6913e4:
    // 0x6913e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6913E4u;
    {
        const bool branch_taken_0x6913e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6913E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6913E4u;
        // 0x6913e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6913e4) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x6913ECu;
label_6913ec:
    // 0x6913ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6913ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6913f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913f4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6913f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6913f8: 0xc1bdf24  jal         func_6F7C90
    ctx->pc = 0x6913F8u;
    SET_GPR_U32(ctx, 31, 0x691400u);
    ctx->pc = 0x6913FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6913F8u;
    // 0x6913fc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7C90u, 0x6913F8u, 0x691400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691400u;
label_691400:
    // 0x691400: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x691400u;
    {
        const bool branch_taken_0x691400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691400u;
        // 0x691404: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691400) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x691408u;
label_691408:
    // 0x691408: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69140c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69140cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691410: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691414: 0xc1a4ac6  jal         func_692B18
    ctx->pc = 0x691414u;
    SET_GPR_U32(ctx, 31, 0x69141Cu);
    ctx->pc = 0x691418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691414u;
    // 0x691418: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692B18u, 0x691414u, 0x69141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69141Cu;
label_69141c:
    // 0x69141c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69141Cu;
    {
        const bool branch_taken_0x69141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69141Cu;
        // 0x691420: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69141c) {
            ctx->pc = 0x69142Cu;
            goto label_69142c;
        }
    }
    ctx->pc = 0x691424u;
label_691424:
    // 0x691424: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x691424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69142c:
    // 0x69142c: 0x3e00008  jr          $ra
    ctx->pc = 0x69142Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69142Cu;
        // 0x691430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69142Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691434u;
    // 0x691434: 0x0  nop
    ctx->pc = 0x691434u;
    // NOP
}
