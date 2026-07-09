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

// Function: sub_00447328
// Address: 0x447328 - 0x447430
void sub_00447328_0x447328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447328_0x447328");
#endif

    switch (ctx->pc) {
        case 0x447328u: goto label_447328;
        case 0x44732cu: goto label_44732c;
        case 0x447330u: goto label_447330;
        case 0x447334u: goto label_447334;
        case 0x447338u: goto label_447338;
        case 0x44733cu: goto label_44733c;
        case 0x447340u: goto label_447340;
        case 0x447344u: goto label_447344;
        case 0x447348u: goto label_447348;
        case 0x44734cu: goto label_44734c;
        case 0x447350u: goto label_447350;
        case 0x447354u: goto label_447354;
        case 0x447358u: goto label_447358;
        case 0x44735cu: goto label_44735c;
        case 0x447360u: goto label_447360;
        case 0x447364u: goto label_447364;
        case 0x447368u: goto label_447368;
        case 0x44736cu: goto label_44736c;
        case 0x447370u: goto label_447370;
        case 0x447374u: goto label_447374;
        case 0x447378u: goto label_447378;
        case 0x44737cu: goto label_44737c;
        case 0x447380u: goto label_447380;
        case 0x447384u: goto label_447384;
        case 0x447388u: goto label_447388;
        case 0x44738cu: goto label_44738c;
        case 0x447390u: goto label_447390;
        case 0x447394u: goto label_447394;
        case 0x447398u: goto label_447398;
        case 0x44739cu: goto label_44739c;
        case 0x4473a0u: goto label_4473a0;
        case 0x4473a4u: goto label_4473a4;
        case 0x4473a8u: goto label_4473a8;
        case 0x4473acu: goto label_4473ac;
        case 0x4473b0u: goto label_4473b0;
        case 0x4473b4u: goto label_4473b4;
        case 0x4473b8u: goto label_4473b8;
        case 0x4473bcu: goto label_4473bc;
        case 0x4473c0u: goto label_4473c0;
        case 0x4473c4u: goto label_4473c4;
        case 0x4473c8u: goto label_4473c8;
        case 0x4473ccu: goto label_4473cc;
        case 0x4473d0u: goto label_4473d0;
        case 0x4473d4u: goto label_4473d4;
        case 0x4473d8u: goto label_4473d8;
        case 0x4473dcu: goto label_4473dc;
        case 0x4473e0u: goto label_4473e0;
        case 0x4473e4u: goto label_4473e4;
        case 0x4473e8u: goto label_4473e8;
        case 0x4473ecu: goto label_4473ec;
        case 0x4473f0u: goto label_4473f0;
        case 0x4473f4u: goto label_4473f4;
        case 0x4473f8u: goto label_4473f8;
        case 0x4473fcu: goto label_4473fc;
        case 0x447400u: goto label_447400;
        case 0x447404u: goto label_447404;
        case 0x447408u: goto label_447408;
        case 0x44740cu: goto label_44740c;
        case 0x447410u: goto label_447410;
        case 0x447414u: goto label_447414;
        case 0x447418u: goto label_447418;
        case 0x44741cu: goto label_44741c;
        case 0x447420u: goto label_447420;
        case 0x447424u: goto label_447424;
        case 0x447428u: goto label_447428;
        case 0x44742cu: goto label_44742c;
        default: break;
    }

    ctx->pc = 0x447328u;

label_447328:
    // 0x447328: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44732c:
    // 0x44732c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44732cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_447330:
    // 0x447330: 0x24420430  addiu       $v0, $v0, 0x430
    ctx->pc = 0x447330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1072));
label_447334:
    // 0x447334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447338:
    // 0x447338: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x447338u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44733c:
    // 0x44733c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_447340:
    if (ctx->pc == 0x447340u) {
        ctx->pc = 0x447340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44733Cu;
        // 0x447340: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447344u;
        goto label_447344;
    }
    ctx->pc = 0x44733Cu;
    {
        const bool branch_taken_0x44733c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x447340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44733Cu;
        // 0x447340: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44733c) {
            ctx->pc = 0x44734Cu;
            goto label_44734c;
        }
    }
    ctx->pc = 0x447344u;
label_447344:
    // 0x447344: 0xc1f203e  jal         func_7C80F8
label_447348:
    if (ctx->pc == 0x447348u) {
        ctx->pc = 0x44734Cu;
        goto label_44734c;
    }
    ctx->pc = 0x447344u;
    SET_GPR_U32(ctx, 31, 0x44734Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x447344u, 0x44734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44734Cu;
label_44734c:
    // 0x44734c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44734cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447350:
    // 0x447350: 0x3e00008  jr          $ra
label_447354:
    if (ctx->pc == 0x447354u) {
        ctx->pc = 0x447354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447350u;
        // 0x447354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447358u;
        goto label_447358;
    }
    ctx->pc = 0x447350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447350u;
        // 0x447354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447358u;
label_447358:
    // 0x447358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x447358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44735c:
    // 0x44735c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44735cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447360:
    // 0x447360: 0xc0df54c  jal         func_37D530
label_447364:
    if (ctx->pc == 0x447364u) {
        ctx->pc = 0x447368u;
        goto label_447368;
    }
    ctx->pc = 0x447360u;
    SET_GPR_U32(ctx, 31, 0x447368u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x447360u, 0x447368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447368u;
label_447368:
    // 0x447368: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x447368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44736c:
    // 0x44736c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44736cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447370:
    // 0x447370: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x447370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447374:
    // 0x447374: 0xa0f809  jalr        $a1
label_447378:
    if (ctx->pc == 0x447378u) {
        ctx->pc = 0x447378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447374u;
        // 0x447378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44737Cu;
        goto label_44737c;
    }
    ctx->pc = 0x447374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44737Cu);
        ctx->pc = 0x447378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447374u;
        // 0x447378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447374u, 0x44737Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44737Cu;
label_44737c:
    // 0x44737c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44737cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447380:
    // 0x447380: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447384:
    // 0x447384: 0x8ca507e8  lw          $a1, 0x7E8($a1)
    ctx->pc = 0x447384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2024)));
label_447388:
    // 0x447388: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x447388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_44738c:
    // 0x44738c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x44738cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_447390:
    // 0x447390: 0xc0f809  jalr        $a2
label_447394:
    if (ctx->pc == 0x447394u) {
        ctx->pc = 0x447394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447390u;
        // 0x447394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447398u;
        goto label_447398;
    }
    ctx->pc = 0x447390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x447398u);
        ctx->pc = 0x447394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447390u;
        // 0x447394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447390u, 0x447398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447398u;
label_447398:
    // 0x447398: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44739c:
    // 0x44739c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44739cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_4473a0:
    // 0x4473a0: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x4473a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_4473a4:
    // 0x4473a4: 0x8d2907dc  lw          $t1, 0x7DC($t1)
    ctx->pc = 0x4473a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 2012)));
label_4473a8:
    // 0x4473a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4473a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4473ac:
    // 0x4473ac: 0x24a5e730  addiu       $a1, $a1, -0x18D0
    ctx->pc = 0x4473acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
label_4473b0:
    // 0x4473b0: 0x2508e7f0  addiu       $t0, $t0, -0x1810
    ctx->pc = 0x4473b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961136));
label_4473b4:
    // 0x4473b4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x4473b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_4473b8:
    // 0x4473b8: 0xc0dfd8e  jal         func_37F638
label_4473bc:
    if (ctx->pc == 0x4473BCu) {
        ctx->pc = 0x4473BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473B8u;
        // 0x4473bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4473C0u;
        goto label_4473c0;
    }
    ctx->pc = 0x4473B8u;
    SET_GPR_U32(ctx, 31, 0x4473C0u);
    ctx->pc = 0x4473BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4473B8u;
    // 0x4473bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x4473B8u, 0x4473C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4473C0u;
label_4473c0:
    // 0x4473c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4473c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4473c4:
    // 0x4473c4: 0x3e00008  jr          $ra
label_4473c8:
    if (ctx->pc == 0x4473C8u) {
        ctx->pc = 0x4473C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473C4u;
        // 0x4473c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4473CCu;
        goto label_4473cc;
    }
    ctx->pc = 0x4473C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4473C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473C4u;
        // 0x4473c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4473C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4473CCu;
label_4473cc:
    // 0x4473cc: 0x0  nop
    ctx->pc = 0x4473ccu;
    // NOP
label_4473d0:
    // 0x4473d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4473d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4473d4:
    // 0x4473d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4473d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4473d8:
    // 0x4473d8: 0xc0df54c  jal         func_37D530
label_4473dc:
    if (ctx->pc == 0x4473DCu) {
        ctx->pc = 0x4473E0u;
        goto label_4473e0;
    }
    ctx->pc = 0x4473D8u;
    SET_GPR_U32(ctx, 31, 0x4473E0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4473D8u, 0x4473E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4473E0u;
label_4473e0:
    // 0x4473e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4473e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4473e4:
    // 0x4473e4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4473e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4473e8:
    // 0x4473e8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x4473e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4473ec:
    // 0x4473ec: 0xa0f809  jalr        $a1
label_4473f0:
    if (ctx->pc == 0x4473F0u) {
        ctx->pc = 0x4473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473ECu;
        // 0x4473f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4473F4u;
        goto label_4473f4;
    }
    ctx->pc = 0x4473ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4473F4u);
        ctx->pc = 0x4473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473ECu;
        // 0x4473f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4473ECu, 0x4473F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4473F4u;
label_4473f4:
    // 0x4473f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4473f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4473f8:
    // 0x4473f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4473f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4473fc:
    // 0x4473fc: 0x8ca507e8  lw          $a1, 0x7E8($a1)
    ctx->pc = 0x4473fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2024)));
label_447400:
    // 0x447400: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x447400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_447404:
    // 0x447404: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x447404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_447408:
    // 0x447408: 0xc0f809  jalr        $a2
label_44740c:
    if (ctx->pc == 0x44740Cu) {
        ctx->pc = 0x44740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447408u;
        // 0x44740c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447410u;
        goto label_447410;
    }
    ctx->pc = 0x447408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x447410u);
        ctx->pc = 0x44740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447408u;
        // 0x44740c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447408u, 0x447410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447410u;
label_447410:
    // 0x447410: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_447414:
    if (ctx->pc == 0x447414u) {
        ctx->pc = 0x447414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447410u;
        // 0x447414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447418u;
        goto label_447418;
    }
    ctx->pc = 0x447410u;
    {
        const bool branch_taken_0x447410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447410u;
        // 0x447414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447410) {
            ctx->pc = 0x447424u;
            goto label_447424;
        }
    }
    ctx->pc = 0x447418u;
label_447418:
    // 0x447418: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44741c:
    // 0x44741c: 0xc0dfde4  jal         func_37F790
label_447420:
    if (ctx->pc == 0x447420u) {
        ctx->pc = 0x447420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44741Cu;
        // 0x447420: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447424u;
        goto label_447424;
    }
    ctx->pc = 0x44741Cu;
    SET_GPR_U32(ctx, 31, 0x447424u);
    ctx->pc = 0x447420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44741Cu;
    // 0x447420: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x44741Cu, 0x447424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447424u;
label_447424:
    // 0x447424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447428:
    // 0x447428: 0x3e00008  jr          $ra
label_44742c:
    if (ctx->pc == 0x44742Cu) {
        ctx->pc = 0x44742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447428u;
        // 0x44742c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447430u;
        goto label_fallthrough_0x447428;
    }
    ctx->pc = 0x447428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447428u;
        // 0x44742c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x447428:
    ctx->pc = 0x447430u;
}
