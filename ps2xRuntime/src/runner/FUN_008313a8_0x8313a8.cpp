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

// Function: FUN_008313a8
// Address: 0x8313a8 - 0x8315a0
void FUN_008313a8_0x8313a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008313a8_0x8313a8");
#endif

    switch (ctx->pc) {
        case 0x8313c8u: goto label_8313c8;
        case 0x8313d0u: goto label_8313d0;
        case 0x8313e0u: goto label_8313e0;
        case 0x831414u: goto label_831414;
        case 0x831440u: goto label_831440;
        case 0x831454u: goto label_831454;
        case 0x831464u: goto label_831464;
        case 0x831474u: goto label_831474;
        case 0x8314b4u: goto label_8314b4;
        case 0x8314d0u: goto label_8314d0;
        case 0x83154cu: goto label_83154c;
        case 0x83155cu: goto label_83155c;
        case 0x831574u: goto label_831574;
        case 0x831584u: goto label_831584;
        default: break;
    }

    ctx->pc = 0x8313a8u;

    // 0x8313a8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x8313a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x8313ac: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x8313acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x8313b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8313b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8313b4: 0xffb100d0  sd          $s1, 0xD0($sp)
    ctx->pc = 0x8313b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 17));
    // 0x8313b8: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x8313b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x8313bc: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x8313bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x8313c0: 0xc20858a  jal         func_821628
    ctx->pc = 0x8313C0u;
    SET_GPR_U32(ctx, 31, 0x8313C8u);
    ctx->pc = 0x8313C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8313C0u;
    // 0x8313c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x8313C0u, 0x8313C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8313C8u;
label_8313c8:
    // 0x8313c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8313C8u;
    {
        const bool branch_taken_0x8313c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8313CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8313C8u;
        // 0x8313cc: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8313c8) {
            ctx->pc = 0x8313FCu;
            goto label_8313fc;
        }
    }
    ctx->pc = 0x8313D0u;
label_8313d0:
    // 0x8313d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8313d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x8313d4: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x8313d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x8313d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8313d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8313dc: 0x0  nop
    ctx->pc = 0x8313dcu;
    // NOP
label_8313e0:
    // 0x8313e0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x8313e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8313e4: 0x0  nop
    ctx->pc = 0x8313e4u;
    // NOP
    // 0x8313e8: 0x0  nop
    ctx->pc = 0x8313e8u;
    // NOP
    // 0x8313ec: 0x0  nop
    ctx->pc = 0x8313ecu;
    // NOP
    // 0x8313f0: 0x0  nop
    ctx->pc = 0x8313f0u;
    // NOP
    // 0x8313f4: 0x14c2fffa  bne         $a2, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8313F4u;
    {
        const bool branch_taken_0x8313f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x8313f4) {
            ctx->pc = 0x8313E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8313e0;
        }
    }
    ctx->pc = 0x8313FCu;
label_8313fc:
    // 0x8313fc: 0x26301360  addiu       $s0, $s1, 0x1360
    ctx->pc = 0x8313fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4960));
    // 0x831400: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x831400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x831404: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x831404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831408: 0x34a50211  ori         $a1, $a1, 0x211
    ctx->pc = 0x831408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)529);
    // 0x83140c: 0xc20871c  jal         func_821C70
    ctx->pc = 0x83140Cu;
    SET_GPR_U32(ctx, 31, 0x831414u);
    ctx->pc = 0x831410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83140Cu;
    // 0x831410: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x83140Cu, 0x831414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831414u;
label_831414:
    // 0x831414: 0x4400055  bltz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x831414u;
    {
        const bool branch_taken_0x831414 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x831418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831414u;
        // 0x831418: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831414) {
            ctx->pc = 0x83156Cu;
            goto label_83156c;
        }
    }
    ctx->pc = 0x83141Cu;
    // 0x83141c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x83141cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x831420: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x831420u;
    {
        const bool branch_taken_0x831420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831420u;
        // 0x831424: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831420) {
            ctx->pc = 0x8313D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8313d0;
        }
    }
    ctx->pc = 0x831428u;
    // 0x831428: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x831428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x83142c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x83142cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x831430: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x831430u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x831434: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x831434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x831438: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x831438u;
    SET_GPR_U32(ctx, 31, 0x831440u);
    ctx->pc = 0x83143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831438u;
    // 0x83143c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x831438u, 0x831440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831440u;
label_831440:
    // 0x831440: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x831440u;
    {
        const bool branch_taken_0x831440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x831444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831440u;
        // 0x831444: 0xae221620  sw          $v0, 0x1620($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831440) {
            ctx->pc = 0x83145Cu;
            goto label_83145c;
        }
    }
    ctx->pc = 0x831448u;
    // 0x831448: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x831448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x83144c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x83144Cu;
    SET_GPR_U32(ctx, 31, 0x831454u);
    ctx->pc = 0x831450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83144Cu;
    // 0x831450: 0x248433a8  addiu       $a0, $a0, 0x33A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x83144Cu, 0x831454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831454u;
label_831454:
    // 0x831454: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x831454u;
    {
        const bool branch_taken_0x831454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831454u;
        // 0x831458: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831454) {
            ctx->pc = 0x831588u;
            goto label_831588;
        }
    }
    ctx->pc = 0x83145Cu;
label_83145c:
    // 0x83145c: 0xc20c59a  jal         func_831668
    ctx->pc = 0x83145Cu;
    SET_GPR_U32(ctx, 31, 0x831464u);
    ctx->pc = 0x831460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83145Cu;
    // 0x831460: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831668u, 0x83145Cu, 0x831464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831464u;
label_831464:
    // 0x831464: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x831464u;
    {
        const bool branch_taken_0x831464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831464u;
        // 0x831468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831464) {
            ctx->pc = 0x8314ACu;
            goto label_8314ac;
        }
    }
    ctx->pc = 0x83146Cu;
    // 0x83146c: 0xc20c69c  jal         func_831A70
    ctx->pc = 0x83146Cu;
    SET_GPR_U32(ctx, 31, 0x831474u);
    ctx->pc = 0x831470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83146Cu;
    // 0x831470: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831A70u, 0x83146Cu, 0x831474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831474u;
label_831474:
    // 0x831474: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x831474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x831478: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x831478u;
    {
        const bool branch_taken_0x831478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831478u;
        // 0x83147c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831478) {
            ctx->pc = 0x8314ACu;
            goto label_8314ac;
        }
    }
    ctx->pc = 0x831480u;
    // 0x831480: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x831480u;
    {
        const bool branch_taken_0x831480 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x831484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831480u;
        // 0x831484: 0x28820080  slti        $v0, $a0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x831480) {
            ctx->pc = 0x8314ACu;
            goto label_8314ac;
        }
    }
    ctx->pc = 0x831488u;
    // 0x831488: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x831488u;
    {
        const bool branch_taken_0x831488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831488u;
        // 0x83148c: 0x3c070097  lui         $a3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831488) {
            ctx->pc = 0x8314ACu;
            goto label_8314ac;
        }
    }
    ctx->pc = 0x831490u;
    // 0x831490: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x831490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x831494: 0x24421490  addiu       $v0, $v0, 0x1490
    ctx->pc = 0x831494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
    // 0x831498: 0x24e312c0  addiu       $v1, $a3, 0x12C0
    ctx->pc = 0x831498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4800));
    // 0x83149c: 0xace412c0  sw          $a0, 0x12C0($a3)
    ctx->pc = 0x83149cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4800), GPR_U32(ctx, 4));
    // 0x8314a0: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x8314a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x8314a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8314A4u;
    {
        const bool branch_taken_0x8314a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8314A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8314A4u;
        // 0x8314a8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8314a4) {
            ctx->pc = 0x8314C0u;
            goto label_8314c0;
        }
    }
    ctx->pc = 0x8314ACu;
label_8314ac:
    // 0x8314ac: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x8314ACu;
    SET_GPR_U32(ctx, 31, 0x8314B4u);
    ctx->pc = 0x8314B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8314ACu;
    // 0x8314b0: 0x8e241620  lw          $a0, 0x1620($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x8314ACu, 0x8314B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8314B4u;
label_8314b4:
    // 0x8314b4: 0xae301620  sw          $s0, 0x1620($s1)
    ctx->pc = 0x8314b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 16));
    // 0x8314b8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x8314B8u;
    {
        const bool branch_taken_0x8314b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8314BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8314B8u;
        // 0x8314bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8314b8) {
            ctx->pc = 0x831588u;
            goto label_831588;
        }
    }
    ctx->pc = 0x8314C0u;
label_8314c0:
    // 0x8314c0: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8314C0u;
    {
        const bool branch_taken_0x8314c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8314C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8314C0u;
        // 0x8314c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8314c0) {
            ctx->pc = 0x831530u;
            goto label_831530;
        }
    }
    ctx->pc = 0x8314C8u;
    // 0x8314c8: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x8314c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x8314cc: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x8314ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_8314d0:
    // 0x8314d0: 0x24e212c0  addiu       $v0, $a3, 0x12C0
    ctx->pc = 0x8314d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4800));
    // 0x8314d4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x8314d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8314d8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x8314d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8314dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8314dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8314e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8314e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8314e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x8314e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8314e8: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x8314e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x8314ec: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x8314ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x8314f0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8314f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x8314f4: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x8314f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x8314f8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x8314f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x8314fc: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x8314fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x831500: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x831500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x831504: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x831504u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x831508: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x831508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x83150c: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x83150cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x831510: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x831510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x831514: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x831514u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x831518: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x831518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83151c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x83151cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x831520: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x831520u;
    {
        const bool branch_taken_0x831520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831520u;
        // 0x831524: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831520) {
            ctx->pc = 0x8314D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8314d0;
        }
    }
    ctx->pc = 0x831528u;
    // 0x831528: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x831528u;
    {
        const bool branch_taken_0x831528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831528u;
        // 0x83152c: 0x24f012c0  addiu       $s0, $a3, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831528) {
            ctx->pc = 0x831538u;
            goto label_831538;
        }
    }
    ctx->pc = 0x831530u;
label_831530:
    // 0x831530: 0x3c080083  lui         $t0, 0x83
    ctx->pc = 0x831530u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)131 << 16));
    // 0x831534: 0x24f012c0  addiu       $s0, $a3, 0x12C0
    ctx->pc = 0x831534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 4800));
label_831538:
    // 0x831538: 0x250521e8  addiu       $a1, $t0, 0x21E8
    ctx->pc = 0x831538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 8680));
    // 0x83153c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x83153cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x831540: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x831540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x831544: 0xc207d20  jal         func_81F480
    ctx->pc = 0x831544u;
    SET_GPR_U32(ctx, 31, 0x83154Cu);
    ctx->pc = 0x831548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831544u;
    // 0x831548: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F480u, 0x831544u, 0x83154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83154Cu;
label_83154c:
    // 0x83154c: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x83154Cu;
    {
        const bool branch_taken_0x83154c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x831550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83154Cu;
        // 0x831550: 0xae02009c  sw          $v0, 0x9C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83154c) {
            ctx->pc = 0x83157Cu;
            goto label_83157c;
        }
    }
    ctx->pc = 0x831554u;
    // 0x831554: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x831554u;
    SET_GPR_U32(ctx, 31, 0x83155Cu);
    ctx->pc = 0x831558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831554u;
    // 0x831558: 0x8e241620  lw          $a0, 0x1620($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x831554u, 0x83155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83155Cu;
label_83155c:
    // 0x83155c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x83155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x831560: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x831560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x831564: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x831564u;
    {
        const bool branch_taken_0x831564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831564u;
        // 0x831568: 0xae231620  sw          $v1, 0x1620($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831564) {
            ctx->pc = 0x831588u;
            goto label_831588;
        }
    }
    ctx->pc = 0x83156Cu;
label_83156c:
    // 0x83156c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x83156Cu;
    SET_GPR_U32(ctx, 31, 0x831574u);
    ctx->pc = 0x831570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83156Cu;
    // 0x831570: 0x24843390  addiu       $a0, $a0, 0x3390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x83156Cu, 0x831574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831574u;
label_831574:
    // 0x831574: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x831574u;
    {
        const bool branch_taken_0x831574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831574u;
        // 0x831578: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831574) {
            ctx->pc = 0x831588u;
            goto label_831588;
        }
    }
    ctx->pc = 0x83157Cu;
label_83157c:
    // 0x83157c: 0xc208072  jal         func_8201C8
    ctx->pc = 0x83157Cu;
    SET_GPR_U32(ctx, 31, 0x831584u);
    ctx->pc = 0x831580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83157Cu;
    // 0x831580: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x83157Cu, 0x831584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831584u;
label_831584:
    // 0x831584: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x831584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_831588:
    // 0x831588: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x831588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x83158c: 0xdfb200e0  ld          $s2, 0xE0($sp)
    ctx->pc = 0x83158cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x831590: 0xdfb100d0  ld          $s1, 0xD0($sp)
    ctx->pc = 0x831590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x831594: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x831594u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x831598: 0x3e00008  jr          $ra
    ctx->pc = 0x831598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831598u;
        // 0x83159c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8315A0u;
}
