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

// Function: sub_00586390
// Address: 0x586390 - 0x586508
void sub_00586390_0x586390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00586390_0x586390");
#endif

    switch (ctx->pc) {
        case 0x5863bcu: goto label_5863bc;
        case 0x5863c4u: goto label_5863c4;
        case 0x5863e8u: goto label_5863e8;
        case 0x5863f0u: goto label_5863f0;
        case 0x5863fcu: goto label_5863fc;
        case 0x586424u: goto label_586424;
        case 0x58642cu: goto label_58642c;
        case 0x586434u: goto label_586434;
        case 0x58643cu: goto label_58643c;
        case 0x586444u: goto label_586444;
        case 0x58644cu: goto label_58644c;
        case 0x586454u: goto label_586454;
        case 0x58645cu: goto label_58645c;
        case 0x586464u: goto label_586464;
        case 0x58648cu: goto label_58648c;
        case 0x586494u: goto label_586494;
        case 0x5864a0u: goto label_5864a0;
        case 0x5864b0u: goto label_5864b0;
        case 0x5864b8u: goto label_5864b8;
        default: break;
    }

    ctx->pc = 0x586390u;

    // 0x586390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x586390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x586394: 0x8f8394a8  lw          $v1, -0x6B58($gp)
    ctx->pc = 0x586394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939816)));
    // 0x586398: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x586398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58639c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58639cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5863a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5863a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5863a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5863a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5863a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5863a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5863ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5863ACu;
    {
        const bool branch_taken_0x5863ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5863B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5863ACu;
        // 0x5863b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5863ac) {
            ctx->pc = 0x5863BCu;
            goto label_5863bc;
        }
    }
    ctx->pc = 0x5863B4u;
    // 0x5863b4: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x5863B4u;
    SET_GPR_U32(ctx, 31, 0x5863BCu);
    ctx->pc = 0x5863B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5863B4u;
    // 0x5863b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x5863B4u, 0x5863BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5863BCu;
label_5863bc:
    // 0x5863bc: 0xc161882  jal         func_586208
    ctx->pc = 0x5863BCu;
    SET_GPR_U32(ctx, 31, 0x5863C4u);
    ctx->pc = 0x586208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586208u, 0x5863BCu, 0x5863C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5863C4u;
label_5863c4:
    // 0x5863c4: 0x8f8394a8  lw          $v1, -0x6B58($gp)
    ctx->pc = 0x5863c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939816)));
    // 0x5863c8: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x5863C8u;
    {
        const bool branch_taken_0x5863c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5863CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5863C8u;
        // 0x5863cc: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5863c8) {
            ctx->pc = 0x58648Cu;
            goto label_58648c;
        }
    }
    ctx->pc = 0x5863D0u;
    // 0x5863d0: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x5863d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x5863d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5863d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5863d8: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x5863d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x5863dc: 0x24841cb8  addiu       $a0, $a0, 0x1CB8
    ctx->pc = 0x5863dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7352));
    // 0x5863e0: 0xc205000  jal         func_814000
    ctx->pc = 0x5863E0u;
    SET_GPR_U32(ctx, 31, 0x5863E8u);
    ctx->pc = 0x5863E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5863E0u;
    // 0x5863e4: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x5863E0u, 0x5863E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5863E8u;
label_5863e8:
    // 0x5863e8: 0xc205000  jal         func_814000
    ctx->pc = 0x5863E8u;
    SET_GPR_U32(ctx, 31, 0x5863F0u);
    ctx->pc = 0x5863ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5863E8u;
    // 0x5863ec: 0x26240c38  addiu       $a0, $s1, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x5863E8u, 0x5863F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5863F0u;
label_5863f0:
    // 0x5863f0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5863f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5863f4: 0xc205000  jal         func_814000
    ctx->pc = 0x5863F4u;
    SET_GPR_U32(ctx, 31, 0x5863FCu);
    ctx->pc = 0x5863F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5863F4u;
    // 0x5863f8: 0x26042238  addiu       $a0, $s0, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x5863F4u, 0x5863FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5863FCu;
label_5863fc:
    // 0x5863fc: 0x8f8394b8  lw          $v1, -0x6B48($gp)
    ctx->pc = 0x5863fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    // 0x586400: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x586400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x586404: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x586404u;
    {
        const bool branch_taken_0x586404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x586408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586404u;
        // 0x586408: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586404) {
            ctx->pc = 0x586418u;
            goto label_586418;
        }
    }
    ctx->pc = 0x58640Cu;
    // 0x58640c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x58640cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586410: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x586410u;
    {
        const bool branch_taken_0x586410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586410u;
        // 0x586414: 0x244419b8  addiu       $a0, $v0, 0x19B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586410) {
            ctx->pc = 0x58641Cu;
            goto label_58641c;
        }
    }
    ctx->pc = 0x586418u;
label_586418:
    // 0x586418: 0x244416b8  addiu       $a0, $v0, 0x16B8
    ctx->pc = 0x586418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5816));
label_58641c:
    // 0x58641c: 0xc205000  jal         func_814000
    ctx->pc = 0x58641Cu;
    SET_GPR_U32(ctx, 31, 0x586424u);
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x58641Cu, 0x586424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586424u;
label_586424:
    // 0x586424: 0xc16183c  jal         func_5860F0
    ctx->pc = 0x586424u;
    SET_GPR_U32(ctx, 31, 0x58642Cu);
    ctx->pc = 0x586428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586424u;
    // 0x586428: 0x8f8494b0  lw          $a0, -0x6B50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F0u, 0x586424u, 0x58642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58642Cu;
label_58642c:
    // 0x58642c: 0xc16183c  jal         func_5860F0
    ctx->pc = 0x58642Cu;
    SET_GPR_U32(ctx, 31, 0x586434u);
    ctx->pc = 0x586430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58642Cu;
    // 0x586430: 0x8f8494b4  lw          $a0, -0x6B4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939828)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F0u, 0x58642Cu, 0x586434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586434u;
label_586434:
    // 0x586434: 0xc16183c  jal         func_5860F0
    ctx->pc = 0x586434u;
    SET_GPR_U32(ctx, 31, 0x58643Cu);
    ctx->pc = 0x586438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586434u;
    // 0x586438: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F0u, 0x586434u, 0x58643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58643Cu;
label_58643c:
    // 0x58643c: 0xc16183c  jal         func_5860F0
    ctx->pc = 0x58643Cu;
    SET_GPR_U32(ctx, 31, 0x586444u);
    ctx->pc = 0x586440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58643Cu;
    // 0x586440: 0x8f8494b8  lw          $a0, -0x6B48($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F0u, 0x58643Cu, 0x586444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586444u;
label_586444:
    // 0x586444: 0xc161a4c  jal         func_586930
    ctx->pc = 0x586444u;
    SET_GPR_U32(ctx, 31, 0x58644Cu);
    ctx->pc = 0x586930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586930u, 0x586444u, 0x58644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58644Cu;
label_58644c:
    // 0x58644c: 0xc161754  jal         func_585D50
    ctx->pc = 0x58644Cu;
    SET_GPR_U32(ctx, 31, 0x586454u);
    ctx->pc = 0x586450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58644Cu;
    // 0x586450: 0x26641cb8  addiu       $a0, $s3, 0x1CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 7352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x58644Cu, 0x586454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586454u;
label_586454:
    // 0x586454: 0xc161754  jal         func_585D50
    ctx->pc = 0x586454u;
    SET_GPR_U32(ctx, 31, 0x58645Cu);
    ctx->pc = 0x586458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586454u;
    // 0x586458: 0x26440c38  addiu       $a0, $s2, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x586454u, 0x58645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58645Cu;
label_58645c:
    // 0x58645c: 0xc161754  jal         func_585D50
    ctx->pc = 0x58645Cu;
    SET_GPR_U32(ctx, 31, 0x586464u);
    ctx->pc = 0x586460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58645Cu;
    // 0x586460: 0x26242238  addiu       $a0, $s1, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x58645Cu, 0x586464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586464u;
label_586464:
    // 0x586464: 0x8f8394b8  lw          $v1, -0x6B48($gp)
    ctx->pc = 0x586464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    // 0x586468: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x586468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x58646c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58646Cu;
    {
        const bool branch_taken_0x58646c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x586470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58646Cu;
        // 0x586470: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58646c) {
            ctx->pc = 0x586480u;
            goto label_586480;
        }
    }
    ctx->pc = 0x586474u;
    // 0x586474: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x586474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x586478u;
    {
        const bool branch_taken_0x586478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586478u;
        // 0x58647c: 0x244419b8  addiu       $a0, $v0, 0x19B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586478) {
            ctx->pc = 0x586484u;
            goto label_586484;
        }
    }
    ctx->pc = 0x586480u;
label_586480:
    // 0x586480: 0x244416b8  addiu       $a0, $v0, 0x16B8
    ctx->pc = 0x586480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5816));
label_586484:
    // 0x586484: 0xc161754  jal         func_585D50
    ctx->pc = 0x586484u;
    SET_GPR_U32(ctx, 31, 0x58648Cu);
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x586484u, 0x58648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58648Cu;
label_58648c:
    // 0x58648c: 0xc1619fe  jal         func_5867F8
    ctx->pc = 0x58648Cu;
    SET_GPR_U32(ctx, 31, 0x586494u);
    ctx->pc = 0x586490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58648Cu;
    // 0x586490: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5867F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5867F8u, 0x58648Cu, 0x586494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586494u;
label_586494:
    // 0x586494: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x586494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x586498: 0x2453d878  addiu       $s3, $v0, -0x2788
    ctx->pc = 0x586498u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957176));
    // 0x58649c: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x58649cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_5864a0:
    // 0x5864a0: 0x738021  addu        $s0, $v1, $s3
    ctx->pc = 0x5864a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5864a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x5864a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5864a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5864A8u;
    {
        const bool branch_taken_0x5864a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5864ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5864A8u;
        // 0x5864ac: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5864a8) {
            ctx->pc = 0x5864CCu;
            goto label_5864cc;
        }
    }
    ctx->pc = 0x5864B0u;
label_5864b0:
    // 0x5864b0: 0xc161998  jal         func_586660
    ctx->pc = 0x5864B0u;
    SET_GPR_U32(ctx, 31, 0x5864B8u);
    ctx->pc = 0x5864B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5864B0u;
    // 0x5864b4: 0x26240026  addiu       $a0, $s1, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586660u, 0x5864B0u, 0x5864B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5864B8u;
label_5864b8:
    // 0x5864b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x5864b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5864bc: 0x0  nop
    ctx->pc = 0x5864bcu;
    // NOP
    // 0x5864c0: 0x0  nop
    ctx->pc = 0x5864c0u;
    // NOP
    // 0x5864c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5864C4u;
    {
        const bool branch_taken_0x5864c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5864c4) {
            ctx->pc = 0x5864B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5864b0;
        }
    }
    ctx->pc = 0x5864CCu;
label_5864cc:
    // 0x5864cc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x5864ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5864d0: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x5864d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5864d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5864D4u;
    {
        const bool branch_taken_0x5864d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5864D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5864D4u;
        // 0x5864d8: 0x111900  sll         $v1, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5864d4) {
            ctx->pc = 0x5864A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5864a0;
        }
    }
    ctx->pc = 0x5864DCu;
    // 0x5864dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5864dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5864e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5864e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5864e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5864e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5864e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5864e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5864ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5864ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5864f0: 0xaf8094a0  sw          $zero, -0x6B60($gp)
    ctx->pc = 0x5864f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939808), GPR_U32(ctx, 0));
    // 0x5864f4: 0xaf8094a8  sw          $zero, -0x6B58($gp)
    ctx->pc = 0x5864f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939816), GPR_U32(ctx, 0));
    // 0x5864f8: 0xaf8094ac  sw          $zero, -0x6B54($gp)
    ctx->pc = 0x5864f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939820), GPR_U32(ctx, 0));
    // 0x5864fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5864FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5864FCu;
        // 0x586500: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5864FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586504u;
    // 0x586504: 0x0  nop
    ctx->pc = 0x586504u;
    // NOP
}
