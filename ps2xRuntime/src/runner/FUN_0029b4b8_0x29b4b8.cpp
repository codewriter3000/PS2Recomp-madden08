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

// Function: FUN_0029b4b8
// Address: 0x29b4b8 - 0x29b628
void FUN_0029b4b8_0x29b4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b4b8_0x29b4b8");
#endif

    switch (ctx->pc) {
        case 0x29b510u: goto label_29b510;
        case 0x29b520u: goto label_29b520;
        case 0x29b53cu: goto label_29b53c;
        case 0x29b558u: goto label_29b558;
        case 0x29b568u: goto label_29b568;
        case 0x29b588u: goto label_29b588;
        case 0x29b598u: goto label_29b598;
        case 0x29b5a8u: goto label_29b5a8;
        case 0x29b5b8u: goto label_29b5b8;
        case 0x29b5ccu: goto label_29b5cc;
        case 0x29b5e4u: goto label_29b5e4;
        case 0x29b604u: goto label_29b604;
        default: break;
    }

    ctx->pc = 0x29b4b8u;

    // 0x29b4b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x29b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x29b4bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29b4bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29b4c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29b4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29b4c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29b4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x29b4c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29b4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29b4cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29b4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29b4d0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x29b4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b4d4: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x29b4d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x29b4d8: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x29B4D8u;
    {
        const bool branch_taken_0x29b4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B4D8u;
        // 0x29b4dc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b4d8) {
            ctx->pc = 0x29B60Cu;
            goto label_29b60c;
        }
    }
    ctx->pc = 0x29B4E0u;
    // 0x29b4e0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29b4e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x29b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29b4e8: 0x2442a780  addiu       $v0, $v0, -0x5880
    ctx->pc = 0x29b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944640));
    // 0x29b4ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29b4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29b4f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29b4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29b4f4: 0x800008  jr          $a0
    ctx->pc = 0x29B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29B4FCu: goto label_29b4fc;
            case 0x29B518u: goto label_29b518;
            case 0x29B528u: goto label_29b528;
            case 0x29B544u: goto label_29b544;
            case 0x29B560u: goto label_29b560;
            case 0x29B570u: goto label_29b570;
            case 0x29B590u: goto label_29b590;
            case 0x29B5A0u: goto label_29b5a0;
            case 0x29B5B0u: goto label_29b5b0;
            case 0x29B5C0u: goto label_29b5c0;
            case 0x29B5DCu: goto label_29b5dc;
            case 0x29B5ECu: goto label_29b5ec;
            case 0x29B60Cu: goto label_29b60c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B4F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29B4FCu;
label_29b4fc:
    // 0x29b4fc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29b500: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x29b500u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b504: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x29b504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29b508: 0xc0a687c  jal         func_29A1F0
    ctx->pc = 0x29B508u;
    SET_GPR_U32(ctx, 31, 0x29B510u);
    ctx->pc = 0x29B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B508u;
    // 0x29b50c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A1F0u, 0x29B508u, 0x29B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B510u;
label_29b510:
    // 0x29b510: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x29B510u;
    {
        const bool branch_taken_0x29b510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B510u;
        // 0x29b514: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b510) {
            ctx->pc = 0x29B614u;
            goto label_29b614;
        }
    }
    ctx->pc = 0x29B518u;
label_29b518:
    // 0x29b518: 0xc0a68e0  jal         func_29A380
    ctx->pc = 0x29B518u;
    SET_GPR_U32(ctx, 31, 0x29B520u);
    ctx->pc = 0x29B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B518u;
    // 0x29b51c: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A380u, 0x29B518u, 0x29B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B520u;
label_29b520:
    // 0x29b520: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x29B520u;
    {
        const bool branch_taken_0x29b520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B520u;
        // 0x29b524: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b520) {
            ctx->pc = 0x29B614u;
            goto label_29b614;
        }
    }
    ctx->pc = 0x29B528u;
label_29b528:
    // 0x29b528: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29b528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29b52c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x29b52cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b530: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x29b530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29b534: 0xc0a68f4  jal         func_29A3D0
    ctx->pc = 0x29B534u;
    SET_GPR_U32(ctx, 31, 0x29B53Cu);
    ctx->pc = 0x29B538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B534u;
    // 0x29b538: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A3D0u, 0x29B534u, 0x29B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B53Cu;
label_29b53c:
    // 0x29b53c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x29B53Cu;
    {
        const bool branch_taken_0x29b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B53Cu;
        // 0x29b540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b53c) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B544u;
label_29b544:
    // 0x29b544: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29b544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29b548: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x29b548u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b54c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x29b54cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29b550: 0xc0a6904  jal         func_29A410
    ctx->pc = 0x29B550u;
    SET_GPR_U32(ctx, 31, 0x29B558u);
    ctx->pc = 0x29B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B550u;
    // 0x29b554: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A410u, 0x29B550u, 0x29B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B558u;
label_29b558:
    // 0x29b558: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x29B558u;
    {
        const bool branch_taken_0x29b558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B558u;
        // 0x29b55c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b558) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B560u;
label_29b560:
    // 0x29b560: 0xc0a6998  jal         func_29A660
    ctx->pc = 0x29B560u;
    SET_GPR_U32(ctx, 31, 0x29B568u);
    ctx->pc = 0x29B564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B560u;
    // 0x29b564: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A660u, 0x29B560u, 0x29B568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B568u;
label_29b568:
    // 0x29b568: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x29B568u;
    {
        const bool branch_taken_0x29b568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B568u;
        // 0x29b56c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b568) {
            ctx->pc = 0x29B614u;
            goto label_29b614;
        }
    }
    ctx->pc = 0x29B570u;
label_29b570:
    // 0x29b570: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x29b570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x29b574: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x29b574u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29b578: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x29b578u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b57c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x29b57cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29b580: 0xc0a69b0  jal         func_29A6C0
    ctx->pc = 0x29B580u;
    SET_GPR_U32(ctx, 31, 0x29B588u);
    ctx->pc = 0x29B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B580u;
    // 0x29b584: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A6C0u, 0x29B580u, 0x29B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B588u;
label_29b588:
    // 0x29b588: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x29B588u;
    {
        const bool branch_taken_0x29b588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B588u;
        // 0x29b58c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b588) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B590u;
label_29b590:
    // 0x29b590: 0xc0a683e  jal         func_29A0F8
    ctx->pc = 0x29B590u;
    SET_GPR_U32(ctx, 31, 0x29B598u);
    ctx->pc = 0x29A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A0F8u, 0x29B590u, 0x29B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B598u;
label_29b598:
    // 0x29b598: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x29B598u;
    {
        const bool branch_taken_0x29b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B598u;
        // 0x29b59c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b598) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B5A0u;
label_29b5a0:
    // 0x29b5a0: 0xc0a6874  jal         func_29A1D0
    ctx->pc = 0x29B5A0u;
    SET_GPR_U32(ctx, 31, 0x29B5A8u);
    ctx->pc = 0x29A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A1D0u, 0x29B5A0u, 0x29B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B5A8u;
label_29b5a8:
    // 0x29b5a8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x29B5A8u;
    {
        const bool branch_taken_0x29b5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B5A8u;
        // 0x29b5ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b5a8) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B5B0u;
label_29b5b0:
    // 0x29b5b0: 0xc0a6cf8  jal         func_29B3E0
    ctx->pc = 0x29B5B0u;
    SET_GPR_U32(ctx, 31, 0x29B5B8u);
    ctx->pc = 0x29B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B3E0u, 0x29B5B0u, 0x29B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B5B8u;
label_29b5b8:
    // 0x29b5b8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x29B5B8u;
    {
        const bool branch_taken_0x29b5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B5B8u;
        // 0x29b5bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b5b8) {
            ctx->pc = 0x29B614u;
            goto label_29b614;
        }
    }
    ctx->pc = 0x29B5C0u;
label_29b5c0:
    // 0x29b5c0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x29b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b5c4: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x29B5C4u;
    SET_GPR_U32(ctx, 31, 0x29B5CCu);
    ctx->pc = 0x29B5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B5C4u;
    // 0x29b5c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x29B5C4u, 0x29B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B5CCu;
label_29b5cc:
    // 0x29b5cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x29b5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x29b5d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x29b5d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x29b5d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x29B5D4u;
    {
        const bool branch_taken_0x29b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B5D4u;
        // 0x29b5d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b5d4) {
            ctx->pc = 0x29B614u;
            goto label_29b614;
        }
    }
    ctx->pc = 0x29B5DCu;
label_29b5dc:
    // 0x29b5dc: 0xc0a6d0e  jal         func_29B438
    ctx->pc = 0x29B5DCu;
    SET_GPR_U32(ctx, 31, 0x29B5E4u);
    ctx->pc = 0x29B438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B438u, 0x29B5DCu, 0x29B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B5E4u;
label_29b5e4:
    // 0x29b5e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29B5E4u;
    {
        const bool branch_taken_0x29b5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B5E4u;
        // 0x29b5e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b5e4) {
            ctx->pc = 0x29B614u;
            goto label_29b614;
        }
    }
    ctx->pc = 0x29B5ECu;
label_29b5ec:
    // 0x29b5ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x29b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b5f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x29b5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29b5f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x29b5f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x29b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29b5fc: 0xc0a6cfc  jal         func_29B3F0
    ctx->pc = 0x29B5FCu;
    SET_GPR_U32(ctx, 31, 0x29B604u);
    ctx->pc = 0x29B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B5FCu;
    // 0x29b600: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B3F0u, 0x29B5FCu, 0x29B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B604u;
label_29b604:
    // 0x29b604: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29B604u;
    {
        const bool branch_taken_0x29b604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B604u;
        // 0x29b608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b604) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B60Cu;
label_29b60c:
    // 0x29b60c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29B60Cu;
    {
        const bool branch_taken_0x29b60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B60Cu;
        // 0x29b610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b60c) {
            ctx->pc = 0x29B618u;
            goto label_29b618;
        }
    }
    ctx->pc = 0x29B614u;
label_29b614:
    // 0x29b614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29b614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29b618:
    // 0x29b618: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29b618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29b61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29b620: 0x3e00008  jr          $ra
    ctx->pc = 0x29B620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B620u;
        // 0x29b624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B628u;
}
