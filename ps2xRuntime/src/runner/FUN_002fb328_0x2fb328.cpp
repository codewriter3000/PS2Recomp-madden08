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

// Function: FUN_002fb328
// Address: 0x2fb328 - 0x2fb428
void FUN_002fb328_0x2fb328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fb328_0x2fb328");
#endif

    switch (ctx->pc) {
        case 0x2fb328u: goto label_2fb328;
        case 0x2fb32cu: goto label_2fb32c;
        case 0x2fb330u: goto label_2fb330;
        case 0x2fb334u: goto label_2fb334;
        case 0x2fb338u: goto label_2fb338;
        case 0x2fb33cu: goto label_2fb33c;
        case 0x2fb340u: goto label_2fb340;
        case 0x2fb344u: goto label_2fb344;
        case 0x2fb348u: goto label_2fb348;
        case 0x2fb34cu: goto label_2fb34c;
        case 0x2fb350u: goto label_2fb350;
        case 0x2fb354u: goto label_2fb354;
        case 0x2fb358u: goto label_2fb358;
        case 0x2fb35cu: goto label_2fb35c;
        case 0x2fb360u: goto label_2fb360;
        case 0x2fb364u: goto label_2fb364;
        case 0x2fb368u: goto label_2fb368;
        case 0x2fb36cu: goto label_2fb36c;
        case 0x2fb370u: goto label_2fb370;
        case 0x2fb374u: goto label_2fb374;
        case 0x2fb378u: goto label_2fb378;
        case 0x2fb37cu: goto label_2fb37c;
        case 0x2fb380u: goto label_2fb380;
        case 0x2fb384u: goto label_2fb384;
        case 0x2fb388u: goto label_2fb388;
        case 0x2fb38cu: goto label_2fb38c;
        case 0x2fb390u: goto label_2fb390;
        case 0x2fb394u: goto label_2fb394;
        case 0x2fb398u: goto label_2fb398;
        case 0x2fb39cu: goto label_2fb39c;
        case 0x2fb3a0u: goto label_2fb3a0;
        case 0x2fb3a4u: goto label_2fb3a4;
        case 0x2fb3a8u: goto label_2fb3a8;
        case 0x2fb3acu: goto label_2fb3ac;
        case 0x2fb3b0u: goto label_2fb3b0;
        case 0x2fb3b4u: goto label_2fb3b4;
        case 0x2fb3b8u: goto label_2fb3b8;
        case 0x2fb3bcu: goto label_2fb3bc;
        case 0x2fb3c0u: goto label_2fb3c0;
        case 0x2fb3c4u: goto label_2fb3c4;
        case 0x2fb3c8u: goto label_2fb3c8;
        case 0x2fb3ccu: goto label_2fb3cc;
        case 0x2fb3d0u: goto label_2fb3d0;
        case 0x2fb3d4u: goto label_2fb3d4;
        case 0x2fb3d8u: goto label_2fb3d8;
        case 0x2fb3dcu: goto label_2fb3dc;
        case 0x2fb3e0u: goto label_2fb3e0;
        case 0x2fb3e4u: goto label_2fb3e4;
        case 0x2fb3e8u: goto label_2fb3e8;
        case 0x2fb3ecu: goto label_2fb3ec;
        case 0x2fb3f0u: goto label_2fb3f0;
        case 0x2fb3f4u: goto label_2fb3f4;
        case 0x2fb3f8u: goto label_2fb3f8;
        case 0x2fb3fcu: goto label_2fb3fc;
        case 0x2fb400u: goto label_2fb400;
        case 0x2fb404u: goto label_2fb404;
        case 0x2fb408u: goto label_2fb408;
        case 0x2fb40cu: goto label_2fb40c;
        case 0x2fb410u: goto label_2fb410;
        case 0x2fb414u: goto label_2fb414;
        case 0x2fb418u: goto label_2fb418;
        case 0x2fb41cu: goto label_2fb41c;
        case 0x2fb420u: goto label_2fb420;
        case 0x2fb424u: goto label_2fb424;
        default: break;
    }

    ctx->pc = 0x2fb328u;

label_2fb328:
    // 0x2fb328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fb328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2fb32c:
    // 0x2fb32c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2fb32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2fb330:
    // 0x2fb330: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2fb330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2fb334:
    // 0x2fb334: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2fb334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2fb338:
    // 0x2fb338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fb33c:
    // 0x2fb33c: 0xc0bed0a  jal         func_2FB428
label_2fb340:
    if (ctx->pc == 0x2FB340u) {
        ctx->pc = 0x2FB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB33Cu;
        // 0x2fb340: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB344u;
        goto label_2fb344;
    }
    ctx->pc = 0x2FB33Cu;
    SET_GPR_U32(ctx, 31, 0x2FB344u);
    ctx->pc = 0x2FB340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB33Cu;
    // 0x2fb340: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB428u, 0x2FB33Cu, 0x2FB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB344u;
label_2fb344:
    // 0x2fb344: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x2fb344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2fb348:
    // 0x2fb348: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_2fb34c:
    if (ctx->pc == 0x2FB34Cu) {
        ctx->pc = 0x2FB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB348u;
        // 0x2fb34c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB350u;
        goto label_2fb350;
    }
    ctx->pc = 0x2FB348u;
    {
        const bool branch_taken_0x2fb348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB348u;
        // 0x2fb34c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb348) {
            ctx->pc = 0x2FB380u;
            goto label_2fb380;
        }
    }
    ctx->pc = 0x2FB350u;
label_2fb350:
    // 0x2fb350: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2fb350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2fb354:
    // 0x2fb354: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2fb354u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2fb358:
    // 0x2fb358: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fb358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2fb35c:
    // 0x2fb35c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_2fb360:
    if (ctx->pc == 0x2FB360u) {
        ctx->pc = 0x2FB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB35Cu;
        // 0x2fb360: 0x34824000  ori         $v0, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB364u;
        goto label_2fb364;
    }
    ctx->pc = 0x2FB35Cu;
    {
        const bool branch_taken_0x2fb35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB35Cu;
        // 0x2fb360: 0x34824000  ori         $v0, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb35c) {
            ctx->pc = 0x2FB380u;
            goto label_2fb380;
        }
    }
    ctx->pc = 0x2FB364u;
label_2fb364:
    // 0x2fb364: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2fb364u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2fb368:
    // 0x2fb368: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x2fb368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2fb36c:
    // 0x2fb36c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fb370:
    // 0x2fb370: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2fb370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2fb374:
    // 0x2fb374: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2fb374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2fb378:
    // 0x2fb378: 0x60f809  jalr        $v1
label_2fb37c:
    if (ctx->pc == 0x2FB37Cu) {
        ctx->pc = 0x2FB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB378u;
        // 0x2fb37c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB380u;
        goto label_2fb380;
    }
    ctx->pc = 0x2FB378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FB380u);
        ctx->pc = 0x2FB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB378u;
        // 0x2fb37c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB378u, 0x2FB380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FB380u;
label_2fb380:
    // 0x2fb380: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_2fb384:
    if (ctx->pc == 0x2FB384u) {
        ctx->pc = 0x2FB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB380u;
        // 0x2fb384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB388u;
        goto label_2fb388;
    }
    ctx->pc = 0x2FB380u;
    {
        const bool branch_taken_0x2fb380 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB380u;
        // 0x2fb384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb380) {
            ctx->pc = 0x2FB390u;
            goto label_2fb390;
        }
    }
    ctx->pc = 0x2FB388u;
label_2fb388:
    // 0x2fb388: 0xc0c486e  jal         func_3121B8
label_2fb38c:
    if (ctx->pc == 0x2FB38Cu) {
        ctx->pc = 0x2FB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB388u;
        // 0x2fb38c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB390u;
        goto label_2fb390;
    }
    ctx->pc = 0x2FB388u;
    SET_GPR_U32(ctx, 31, 0x2FB390u);
    ctx->pc = 0x2FB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB388u;
    // 0x2fb38c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3121B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3121B8u, 0x2FB388u, 0x2FB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB390u;
label_2fb390:
    // 0x2fb390: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fb390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fb394:
    // 0x2fb394: 0xc0ca38c  jal         func_328E30
label_2fb398:
    if (ctx->pc == 0x2FB398u) {
        ctx->pc = 0x2FB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB394u;
        // 0x2fb398: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB39Cu;
        goto label_2fb39c;
    }
    ctx->pc = 0x2FB394u;
    SET_GPR_U32(ctx, 31, 0x2FB39Cu);
    ctx->pc = 0x2FB398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB394u;
    // 0x2fb398: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB394u, 0x2FB39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB39Cu;
label_2fb39c:
    // 0x2fb39c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fb39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2fb3a0:
    // 0x2fb3a0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb3a4:
    if (ctx->pc == 0x2FB3A4u) {
        ctx->pc = 0x2FB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3A0u;
        // 0x2fb3a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3A8u;
        goto label_2fb3a8;
    }
    ctx->pc = 0x2FB3A0u;
    {
        const bool branch_taken_0x2fb3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3A0u;
        // 0x2fb3a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb3a0) {
            ctx->pc = 0x2FB3B4u;
            goto label_2fb3b4;
        }
    }
    ctx->pc = 0x2FB3A8u;
label_2fb3a8:
    // 0x2fb3a8: 0xc0ca3f4  jal         func_328FD0
label_2fb3ac:
    if (ctx->pc == 0x2FB3ACu) {
        ctx->pc = 0x2FB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3A8u;
        // 0x2fb3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3B0u;
        goto label_2fb3b0;
    }
    ctx->pc = 0x2FB3A8u;
    SET_GPR_U32(ctx, 31, 0x2FB3B0u);
    ctx->pc = 0x2FB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3A8u;
    // 0x2fb3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB3A8u, 0x2FB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3B0u;
label_2fb3b0:
    // 0x2fb3b0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fb3b0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb3b4:
    // 0x2fb3b4: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_2fb3b8:
    if (ctx->pc == 0x2FB3B8u) {
        ctx->pc = 0x2FB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3B4u;
        // 0x2fb3b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3BCu;
        goto label_2fb3bc;
    }
    ctx->pc = 0x2FB3B4u;
    {
        const bool branch_taken_0x2fb3b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3b4) {
            ctx->pc = 0x2FB3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3B4u;
            // 0x2fb3b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB3E8u;
            goto label_2fb3e8;
        }
    }
    ctx->pc = 0x2FB3BCu;
label_2fb3bc:
    // 0x2fb3bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fb3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fb3c0:
    // 0x2fb3c0: 0xc0ca38c  jal         func_328E30
label_2fb3c4:
    if (ctx->pc == 0x2FB3C4u) {
        ctx->pc = 0x2FB3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3C0u;
        // 0x2fb3c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3C8u;
        goto label_2fb3c8;
    }
    ctx->pc = 0x2FB3C0u;
    SET_GPR_U32(ctx, 31, 0x2FB3C8u);
    ctx->pc = 0x2FB3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3C0u;
    // 0x2fb3c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB3C0u, 0x2FB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3C8u;
label_2fb3c8:
    // 0x2fb3c8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2fb3cc:
    // 0x2fb3cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb3d0:
    if (ctx->pc == 0x2FB3D0u) {
        ctx->pc = 0x2FB3D4u;
        goto label_2fb3d4;
    }
    ctx->pc = 0x2FB3CCu;
    {
        const bool branch_taken_0x2fb3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fb3cc) {
            ctx->pc = 0x2FB3E0u;
            goto label_2fb3e0;
        }
    }
    ctx->pc = 0x2FB3D4u;
label_2fb3d4:
    // 0x2fb3d4: 0xc0ca3f4  jal         func_328FD0
label_2fb3d8:
    if (ctx->pc == 0x2FB3D8u) {
        ctx->pc = 0x2FB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3D4u;
        // 0x2fb3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3DCu;
        goto label_2fb3dc;
    }
    ctx->pc = 0x2FB3D4u;
    SET_GPR_U32(ctx, 31, 0x2FB3DCu);
    ctx->pc = 0x2FB3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3D4u;
    // 0x2fb3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB3D4u, 0x2FB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3DCu;
label_2fb3dc:
    // 0x2fb3dc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fb3dcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb3e0:
    // 0x2fb3e0: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2fb3e4:
    if (ctx->pc == 0x2FB3E4u) {
        ctx->pc = 0x2FB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3E0u;
        // 0x2fb3e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3E8u;
        goto label_2fb3e8;
    }
    ctx->pc = 0x2FB3E0u;
    {
        const bool branch_taken_0x2fb3e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3e0) {
            ctx->pc = 0x2FB3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3E0u;
            // 0x2fb3e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB3E8u;
            goto label_2fb3e8;
        }
    }
    ctx->pc = 0x2FB3E8u;
label_2fb3e8:
    // 0x2fb3e8: 0x5240000a  beql        $s2, $zero, . + 4 + (0xA << 2)
label_2fb3ec:
    if (ctx->pc == 0x2FB3ECu) {
        ctx->pc = 0x2FB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3E8u;
        // 0x2fb3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3F0u;
        goto label_2fb3f0;
    }
    ctx->pc = 0x2FB3E8u;
    {
        const bool branch_taken_0x2fb3e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3e8) {
            ctx->pc = 0x2FB3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3E8u;
            // 0x2fb3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB414u;
            goto label_2fb414;
        }
    }
    ctx->pc = 0x2FB3F0u;
label_2fb3f0:
    // 0x2fb3f0: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2fb3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2fb3f4:
    // 0x2fb3f4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_2fb3f8:
    if (ctx->pc == 0x2FB3F8u) {
        ctx->pc = 0x2FB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3F4u;
        // 0x2fb3f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB3FCu;
        goto label_2fb3fc;
    }
    ctx->pc = 0x2FB3F4u;
    {
        const bool branch_taken_0x2fb3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb3f4) {
            ctx->pc = 0x2FB3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB3F4u;
            // 0x2fb3f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB414u;
            goto label_2fb414;
        }
    }
    ctx->pc = 0x2FB3FCu;
label_2fb3fc:
    // 0x2fb3fc: 0xc0c13f2  jal         func_304FC8
label_2fb400:
    if (ctx->pc == 0x2FB400u) {
        ctx->pc = 0x2FB400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3FCu;
        // 0x2fb400: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB404u;
        goto label_2fb404;
    }
    ctx->pc = 0x2FB3FCu;
    SET_GPR_U32(ctx, 31, 0x2FB404u);
    ctx->pc = 0x2FB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3FCu;
    // 0x2fb400: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FC8u, 0x2FB3FCu, 0x2FB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB404u;
label_2fb404:
    // 0x2fb404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fb404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fb408:
    // 0x2fb408: 0xc0c0b98  jal         func_302E60
label_2fb40c:
    if (ctx->pc == 0x2FB40Cu) {
        ctx->pc = 0x2FB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB408u;
        // 0x2fb40c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB410u;
        goto label_2fb410;
    }
    ctx->pc = 0x2FB408u;
    SET_GPR_U32(ctx, 31, 0x2FB410u);
    ctx->pc = 0x2FB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB408u;
    // 0x2fb40c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302E60u, 0x2FB408u, 0x2FB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB410u;
label_2fb410:
    // 0x2fb410: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2fb410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fb414:
    // 0x2fb414: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2fb414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fb418:
    // 0x2fb418: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2fb418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fb41c:
    // 0x2fb41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fb420:
    // 0x2fb420: 0x3e00008  jr          $ra
label_2fb424:
    if (ctx->pc == 0x2FB424u) {
        ctx->pc = 0x2FB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB420u;
        // 0x2fb424: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB428u;
        goto label_fallthrough_0x2fb420;
    }
    ctx->pc = 0x2FB420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB420u;
        // 0x2fb424: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fb420:
    ctx->pc = 0x2FB428u;
}
