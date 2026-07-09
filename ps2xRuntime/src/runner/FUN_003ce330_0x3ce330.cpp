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

// Function: FUN_003ce330
// Address: 0x3ce330 - 0x3ce400
void FUN_003ce330_0x3ce330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce330_0x3ce330");
#endif

    switch (ctx->pc) {
        case 0x3ce330u: goto label_3ce330;
        case 0x3ce334u: goto label_3ce334;
        case 0x3ce338u: goto label_3ce338;
        case 0x3ce33cu: goto label_3ce33c;
        case 0x3ce340u: goto label_3ce340;
        case 0x3ce344u: goto label_3ce344;
        case 0x3ce348u: goto label_3ce348;
        case 0x3ce34cu: goto label_3ce34c;
        case 0x3ce350u: goto label_3ce350;
        case 0x3ce354u: goto label_3ce354;
        case 0x3ce358u: goto label_3ce358;
        case 0x3ce35cu: goto label_3ce35c;
        case 0x3ce360u: goto label_3ce360;
        case 0x3ce364u: goto label_3ce364;
        case 0x3ce368u: goto label_3ce368;
        case 0x3ce36cu: goto label_3ce36c;
        case 0x3ce370u: goto label_3ce370;
        case 0x3ce374u: goto label_3ce374;
        case 0x3ce378u: goto label_3ce378;
        case 0x3ce37cu: goto label_3ce37c;
        case 0x3ce380u: goto label_3ce380;
        case 0x3ce384u: goto label_3ce384;
        case 0x3ce388u: goto label_3ce388;
        case 0x3ce38cu: goto label_3ce38c;
        case 0x3ce390u: goto label_3ce390;
        case 0x3ce394u: goto label_3ce394;
        case 0x3ce398u: goto label_3ce398;
        case 0x3ce39cu: goto label_3ce39c;
        case 0x3ce3a0u: goto label_3ce3a0;
        case 0x3ce3a4u: goto label_3ce3a4;
        case 0x3ce3a8u: goto label_3ce3a8;
        case 0x3ce3acu: goto label_3ce3ac;
        case 0x3ce3b0u: goto label_3ce3b0;
        case 0x3ce3b4u: goto label_3ce3b4;
        case 0x3ce3b8u: goto label_3ce3b8;
        case 0x3ce3bcu: goto label_3ce3bc;
        case 0x3ce3c0u: goto label_3ce3c0;
        case 0x3ce3c4u: goto label_3ce3c4;
        case 0x3ce3c8u: goto label_3ce3c8;
        case 0x3ce3ccu: goto label_3ce3cc;
        case 0x3ce3d0u: goto label_3ce3d0;
        case 0x3ce3d4u: goto label_3ce3d4;
        case 0x3ce3d8u: goto label_3ce3d8;
        case 0x3ce3dcu: goto label_3ce3dc;
        case 0x3ce3e0u: goto label_3ce3e0;
        case 0x3ce3e4u: goto label_3ce3e4;
        case 0x3ce3e8u: goto label_3ce3e8;
        case 0x3ce3ecu: goto label_3ce3ec;
        case 0x3ce3f0u: goto label_3ce3f0;
        case 0x3ce3f4u: goto label_3ce3f4;
        case 0x3ce3f8u: goto label_3ce3f8;
        case 0x3ce3fcu: goto label_3ce3fc;
        default: break;
    }

    ctx->pc = 0x3ce330u;

label_3ce330:
    // 0x3ce330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce334:
    // 0x3ce334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce338:
    // 0x3ce338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce33c:
    // 0x3ce33c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ce33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ce340:
    // 0x3ce340: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3ce340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce344:
    // 0x3ce344: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_3ce348:
    if (ctx->pc == 0x3CE348u) {
        ctx->pc = 0x3CE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE344u;
        // 0x3ce348: 0x24a30017  addiu       $v1, $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE34Cu;
        goto label_3ce34c;
    }
    ctx->pc = 0x3CE344u;
    {
        const bool branch_taken_0x3ce344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE344u;
        // 0x3ce348: 0x24a30017  addiu       $v1, $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce344) {
            ctx->pc = 0x3CE3ECu;
            goto label_3ce3ec;
        }
    }
    ctx->pc = 0x3CE34Cu;
label_3ce34c:
    // 0x3ce34c: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x3ce34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
label_3ce350:
    // 0x3ce350: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_3ce354:
    if (ctx->pc == 0x3CE354u) {
        ctx->pc = 0x3CE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE350u;
        // 0x3ce354: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE358u;
        goto label_3ce358;
    }
    ctx->pc = 0x3CE350u;
    {
        const bool branch_taken_0x3ce350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE350u;
        // 0x3ce354: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce350) {
            ctx->pc = 0x3CE3D0u;
            goto label_3ce3d0;
        }
    }
    ctx->pc = 0x3CE358u;
label_3ce358:
    // 0x3ce358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ce358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3ce35c:
    // 0x3ce35c: 0x2442b1f0  addiu       $v0, $v0, -0x4E10
    ctx->pc = 0x3ce35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947312));
label_3ce360:
    // 0x3ce360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ce360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ce364:
    // 0x3ce364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ce364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ce368:
    // 0x3ce368: 0x800008  jr          $a0
label_3ce36c:
    if (ctx->pc == 0x3CE36Cu) {
        ctx->pc = 0x3CE370u;
        goto label_3ce370;
    }
    ctx->pc = 0x3CE368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CE370u: goto label_3ce370;
            case 0x3CE37Cu: goto label_3ce37c;
            case 0x3CE388u: goto label_3ce388;
            case 0x3CE394u: goto label_3ce394;
            case 0x3CE3A0u: goto label_3ce3a0;
            case 0x3CE3ACu: goto label_3ce3ac;
            case 0x3CE3D0u: goto label_3ce3d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE368u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CE370u;
label_3ce370:
    // 0x3ce370: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce374:
    // 0x3ce374: 0x1000000f  b           . + 4 + (0xF << 2)
label_3ce378:
    if (ctx->pc == 0x3CE378u) {
        ctx->pc = 0x3CE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE374u;
        // 0x3ce378: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE37Cu;
        goto label_3ce37c;
    }
    ctx->pc = 0x3CE374u;
    {
        const bool branch_taken_0x3ce374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE374u;
        // 0x3ce378: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce374) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE37Cu;
label_3ce37c:
    // 0x3ce37c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce37cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce380:
    // 0x3ce380: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ce384:
    if (ctx->pc == 0x3CE384u) {
        ctx->pc = 0x3CE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE380u;
        // 0x3ce384: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE388u;
        goto label_3ce388;
    }
    ctx->pc = 0x3CE380u;
    {
        const bool branch_taken_0x3ce380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE380u;
        // 0x3ce384: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce380) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE388u;
label_3ce388:
    // 0x3ce388: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce38c:
    // 0x3ce38c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce390:
    if (ctx->pc == 0x3CE390u) {
        ctx->pc = 0x3CE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE38Cu;
        // 0x3ce390: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE394u;
        goto label_3ce394;
    }
    ctx->pc = 0x3CE38Cu;
    {
        const bool branch_taken_0x3ce38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE38Cu;
        // 0x3ce390: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce38c) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE394u;
label_3ce394:
    // 0x3ce394: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce398:
    // 0x3ce398: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ce39c:
    if (ctx->pc == 0x3CE39Cu) {
        ctx->pc = 0x3CE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE398u;
        // 0x3ce39c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3A0u;
        goto label_3ce3a0;
    }
    ctx->pc = 0x3CE398u;
    {
        const bool branch_taken_0x3ce398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE398u;
        // 0x3ce39c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce398) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE3A0u;
label_3ce3a0:
    // 0x3ce3a0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce3a4:
    // 0x3ce3a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ce3a8:
    if (ctx->pc == 0x3CE3A8u) {
        ctx->pc = 0x3CE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3A4u;
        // 0x3ce3a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3ACu;
        goto label_3ce3ac;
    }
    ctx->pc = 0x3CE3A4u;
    {
        const bool branch_taken_0x3ce3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3A4u;
        // 0x3ce3a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce3a4) {
            ctx->pc = 0x3CE3B4u;
            goto label_3ce3b4;
        }
    }
    ctx->pc = 0x3CE3ACu;
label_3ce3ac:
    // 0x3ce3ac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce3b0:
    // 0x3ce3b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ce3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ce3b4:
    // 0x3ce3b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce3b8:
    // 0x3ce3b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce3bc:
    // 0x3ce3bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce3c0:
    // 0x3ce3c0: 0x60f809  jalr        $v1
label_3ce3c4:
    if (ctx->pc == 0x3CE3C4u) {
        ctx->pc = 0x3CE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C0u;
        // 0x3ce3c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3C8u;
        goto label_3ce3c8;
    }
    ctx->pc = 0x3CE3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE3C8u);
        ctx->pc = 0x3CE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C0u;
        // 0x3ce3c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE3C0u, 0x3CE3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE3C8u;
label_3ce3c8:
    // 0x3ce3c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce3cc:
    if (ctx->pc == 0x3CE3CCu) {
        ctx->pc = 0x3CE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C8u;
        // 0x3ce3cc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3D0u;
        goto label_3ce3d0;
    }
    ctx->pc = 0x3CE3C8u;
    {
        const bool branch_taken_0x3ce3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3C8u;
        // 0x3ce3cc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce3c8) {
            ctx->pc = 0x3CE3F0u;
            goto label_3ce3f0;
        }
    }
    ctx->pc = 0x3CE3D0u;
label_3ce3d0:
    // 0x3ce3d0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce3d4:
    // 0x3ce3d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce3d8:
    // 0x3ce3d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce3dc:
    // 0x3ce3dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce3e0:
    // 0x3ce3e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce3e4:
    // 0x3ce3e4: 0x60f809  jalr        $v1
label_3ce3e8:
    if (ctx->pc == 0x3CE3E8u) {
        ctx->pc = 0x3CE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3E4u;
        // 0x3ce3e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE3ECu;
        goto label_3ce3ec;
    }
    ctx->pc = 0x3CE3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE3ECu);
        ctx->pc = 0x3CE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3E4u;
        // 0x3ce3e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE3E4u, 0x3CE3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE3ECu;
label_3ce3ec:
    // 0x3ce3ec: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ce3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ce3f0:
    // 0x3ce3f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce3f4:
    // 0x3ce3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce3f8:
    // 0x3ce3f8: 0x3e00008  jr          $ra
label_3ce3fc:
    if (ctx->pc == 0x3CE3FCu) {
        ctx->pc = 0x3CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3F8u;
        // 0x3ce3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE400u;
        goto label_fallthrough_0x3ce3f8;
    }
    ctx->pc = 0x3CE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE3F8u;
        // 0x3ce3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce3f8:
    ctx->pc = 0x3CE400u;
}
