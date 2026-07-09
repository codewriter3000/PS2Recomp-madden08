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

// Function: FUN_00404358
// Address: 0x404358 - 0x4043f0
void FUN_00404358_0x404358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00404358_0x404358");
#endif

    switch (ctx->pc) {
        case 0x404358u: goto label_404358;
        case 0x40435cu: goto label_40435c;
        case 0x404360u: goto label_404360;
        case 0x404364u: goto label_404364;
        case 0x404368u: goto label_404368;
        case 0x40436cu: goto label_40436c;
        case 0x404370u: goto label_404370;
        case 0x404374u: goto label_404374;
        case 0x404378u: goto label_404378;
        case 0x40437cu: goto label_40437c;
        case 0x404380u: goto label_404380;
        case 0x404384u: goto label_404384;
        case 0x404388u: goto label_404388;
        case 0x40438cu: goto label_40438c;
        case 0x404390u: goto label_404390;
        case 0x404394u: goto label_404394;
        case 0x404398u: goto label_404398;
        case 0x40439cu: goto label_40439c;
        case 0x4043a0u: goto label_4043a0;
        case 0x4043a4u: goto label_4043a4;
        case 0x4043a8u: goto label_4043a8;
        case 0x4043acu: goto label_4043ac;
        case 0x4043b0u: goto label_4043b0;
        case 0x4043b4u: goto label_4043b4;
        case 0x4043b8u: goto label_4043b8;
        case 0x4043bcu: goto label_4043bc;
        case 0x4043c0u: goto label_4043c0;
        case 0x4043c4u: goto label_4043c4;
        case 0x4043c8u: goto label_4043c8;
        case 0x4043ccu: goto label_4043cc;
        case 0x4043d0u: goto label_4043d0;
        case 0x4043d4u: goto label_4043d4;
        case 0x4043d8u: goto label_4043d8;
        case 0x4043dcu: goto label_4043dc;
        case 0x4043e0u: goto label_4043e0;
        case 0x4043e4u: goto label_4043e4;
        case 0x4043e8u: goto label_4043e8;
        case 0x4043ecu: goto label_4043ec;
        default: break;
    }

    ctx->pc = 0x404358u;

label_404358:
    // 0x404358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x404358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_40435c:
    // 0x40435c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40435cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_404360:
    // 0x404360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x404360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_404364:
    // 0x404364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x404364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_404368:
    // 0x404368: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x404368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_40436c:
    // 0x40436c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_404370:
    if (ctx->pc == 0x404370u) {
        ctx->pc = 0x404370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40436Cu;
        // 0x404370: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404374u;
        goto label_404374;
    }
    ctx->pc = 0x40436Cu;
    {
        const bool branch_taken_0x40436c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x404370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40436Cu;
        // 0x404370: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40436c) {
            ctx->pc = 0x404388u;
            goto label_404388;
        }
    }
    ctx->pc = 0x404374u;
label_404374:
    // 0x404374: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x404374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_404378:
    // 0x404378: 0x40f809  jalr        $v0
label_40437c:
    if (ctx->pc == 0x40437Cu) {
        ctx->pc = 0x404380u;
        goto label_404380;
    }
    ctx->pc = 0x404378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x404380u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404378u, 0x404380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404380u;
label_404380:
    // 0x404380: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x404380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_404384:
    // 0x404384: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x404384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_404388:
    // 0x404388: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x404388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_40438c:
    // 0x40438c: 0x24c63190  addiu       $a2, $a2, 0x3190
    ctx->pc = 0x40438cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12688));
label_404390:
    // 0x404390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x404390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404394:
    // 0x404394: 0xc100cf8  jal         func_4033E0
label_404398:
    if (ctx->pc == 0x404398u) {
        ctx->pc = 0x404398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404394u;
        // 0x404398: 0x34a55343  ori         $a1, $a1, 0x5343 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21315);
        ctx->in_delay_slot = false;
        ctx->pc = 0x40439Cu;
        goto label_40439c;
    }
    ctx->pc = 0x404394u;
    SET_GPR_U32(ctx, 31, 0x40439Cu);
    ctx->pc = 0x404398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404394u;
    // 0x404398: 0x34a55343  ori         $a1, $a1, 0x5343 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21315);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x404394u, 0x40439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40439Cu;
label_40439c:
    // 0x40439c: 0xc0f7c84  jal         func_3DF210
label_4043a0:
    if (ctx->pc == 0x4043A0u) {
        ctx->pc = 0x4043A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40439Cu;
        // 0x4043a0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043A4u;
        goto label_4043a4;
    }
    ctx->pc = 0x40439Cu;
    SET_GPR_U32(ctx, 31, 0x4043A4u);
    ctx->pc = 0x4043A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40439Cu;
    // 0x4043a0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x40439Cu, 0x4043A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4043A4u;
label_4043a4:
    // 0x4043a4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x4043a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4043a8:
    // 0x4043a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4043a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4043ac:
    // 0x4043ac: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_4043b0:
    if (ctx->pc == 0x4043B0u) {
        ctx->pc = 0x4043B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043ACu;
        // 0x4043b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043B4u;
        goto label_4043b4;
    }
    ctx->pc = 0x4043ACu;
    {
        const bool branch_taken_0x4043ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4043B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043ACu;
        // 0x4043b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4043ac) {
            ctx->pc = 0x4043C0u;
            goto label_4043c0;
        }
    }
    ctx->pc = 0x4043B4u;
label_4043b4:
    // 0x4043b4: 0xc100f40  jal         func_403D00
label_4043b8:
    if (ctx->pc == 0x4043B8u) {
        ctx->pc = 0x4043B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043B4u;
        // 0x4043b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043BCu;
        goto label_4043bc;
    }
    ctx->pc = 0x4043B4u;
    SET_GPR_U32(ctx, 31, 0x4043BCu);
    ctx->pc = 0x4043B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4043B4u;
    // 0x4043b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x4043B4u, 0x4043BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4043BCu;
label_4043bc:
    // 0x4043bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4043bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4043c0:
    // 0x4043c0: 0xc100f40  jal         func_403D00
label_4043c4:
    if (ctx->pc == 0x4043C4u) {
        ctx->pc = 0x4043C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043C0u;
        // 0x4043c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043C8u;
        goto label_4043c8;
    }
    ctx->pc = 0x4043C0u;
    SET_GPR_U32(ctx, 31, 0x4043C8u);
    ctx->pc = 0x4043C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4043C0u;
    // 0x4043c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x4043C0u, 0x4043C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4043C8u;
label_4043c8:
    // 0x4043c8: 0xc101516  jal         func_405458
label_4043cc:
    if (ctx->pc == 0x4043CCu) {
        ctx->pc = 0x4043CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043C8u;
        // 0x4043cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043D0u;
        goto label_4043d0;
    }
    ctx->pc = 0x4043C8u;
    SET_GPR_U32(ctx, 31, 0x4043D0u);
    ctx->pc = 0x4043CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4043C8u;
    // 0x4043cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405458u, 0x4043C8u, 0x4043D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4043D0u;
label_4043d0:
    // 0x4043d0: 0x8e0201b0  lw          $v0, 0x1B0($s0)
    ctx->pc = 0x4043d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
label_4043d4:
    // 0x4043d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_4043d8:
    if (ctx->pc == 0x4043D8u) {
        ctx->pc = 0x4043D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043D4u;
        // 0x4043d8: 0xae000978  sw          $zero, 0x978($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2424), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043DCu;
        goto label_4043dc;
    }
    ctx->pc = 0x4043D4u;
    {
        const bool branch_taken_0x4043d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4043d4) {
            ctx->pc = 0x4043D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4043D4u;
            // 0x4043d8: 0xae000978  sw          $zero, 0x978($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2424), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4043DCu;
            goto label_4043dc;
        }
    }
    ctx->pc = 0x4043DCu;
label_4043dc:
    // 0x4043dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4043dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4043e0:
    // 0x4043e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4043e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4043e4:
    // 0x4043e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4043e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4043e8:
    // 0x4043e8: 0x3e00008  jr          $ra
label_4043ec:
    if (ctx->pc == 0x4043ECu) {
        ctx->pc = 0x4043ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043E8u;
        // 0x4043ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4043F0u;
        goto label_fallthrough_0x4043e8;
    }
    ctx->pc = 0x4043E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4043ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4043E8u;
        // 0x4043ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4043E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4043e8:
    ctx->pc = 0x4043F0u;
}
