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

// Function: sub_00256868
// Address: 0x256868 - 0x2569c0
void sub_00256868_0x256868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256868_0x256868");
#endif

    switch (ctx->pc) {
        case 0x2568b4u: goto label_2568b4;
        case 0x2568c4u: goto label_2568c4;
        case 0x2568d8u: goto label_2568d8;
        case 0x2568e8u: goto label_2568e8;
        case 0x2568f8u: goto label_2568f8;
        case 0x256908u: goto label_256908;
        case 0x256918u: goto label_256918;
        case 0x256928u: goto label_256928;
        case 0x256948u: goto label_256948;
        case 0x256958u: goto label_256958;
        case 0x256998u: goto label_256998;
        default: break;
    }

    ctx->pc = 0x256868u;

    // 0x256868: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x256868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25686c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25686cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256870: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x256870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x256874: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x256874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x256878: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x256878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25687c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25687cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256880: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x256880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256884: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x256884u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x256888: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x256888u;
    {
        const bool branch_taken_0x256888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256888u;
        // 0x25688c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256888) {
            ctx->pc = 0x2569A0u;
            goto label_2569a0;
        }
    }
    ctx->pc = 0x256890u;
    // 0x256890: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x256890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x256894: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x256894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x256898: 0x244247f0  addiu       $v0, $v0, 0x47F0
    ctx->pc = 0x256898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18416));
    // 0x25689c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25689cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2568a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2568a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2568a4: 0x800008  jr          $a0
    ctx->pc = 0x2568A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2568ACu: goto label_2568ac;
            case 0x2568BCu: goto label_2568bc;
            case 0x2568CCu: goto label_2568cc;
            case 0x2568E0u: goto label_2568e0;
            case 0x2568F0u: goto label_2568f0;
            case 0x256900u: goto label_256900;
            case 0x256910u: goto label_256910;
            case 0x256920u: goto label_256920;
            case 0x256930u: goto label_256930;
            case 0x256950u: goto label_256950;
            case 0x256960u: goto label_256960;
            case 0x25698Cu: goto label_25698c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2568A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2568ACu;
label_2568ac:
    // 0x2568ac: 0xc0958f0  jal         func_2563C0
    ctx->pc = 0x2568ACu;
    SET_GPR_U32(ctx, 31, 0x2568B4u);
    ctx->pc = 0x2563C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2563C0u, 0x2568ACu, 0x2568B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568B4u;
label_2568b4:
    // 0x2568b4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2568B4u;
    {
        const bool branch_taken_0x2568b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568B4u;
        // 0x2568b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568b4) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x2568BCu;
label_2568bc:
    // 0x2568bc: 0xc09590a  jal         func_256428
    ctx->pc = 0x2568BCu;
    SET_GPR_U32(ctx, 31, 0x2568C4u);
    ctx->pc = 0x256428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256428u, 0x2568BCu, 0x2568C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568C4u;
label_2568c4:
    // 0x2568c4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2568C4u;
    {
        const bool branch_taken_0x2568c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568C4u;
        // 0x2568c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568c4) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x2568CCu;
label_2568cc:
    // 0x2568cc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2568ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2568d0: 0xc09591c  jal         func_256470
    ctx->pc = 0x2568D0u;
    SET_GPR_U32(ctx, 31, 0x2568D8u);
    ctx->pc = 0x2568D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2568D0u;
    // 0x2568d4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256470u, 0x2568D0u, 0x2568D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568D8u;
label_2568d8:
    // 0x2568d8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2568D8u;
    {
        const bool branch_taken_0x2568d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568D8u;
        // 0x2568dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568d8) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x2568E0u;
label_2568e0:
    // 0x2568e0: 0xc09598a  jal         func_256628
    ctx->pc = 0x2568E0u;
    SET_GPR_U32(ctx, 31, 0x2568E8u);
    ctx->pc = 0x256628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256628u, 0x2568E0u, 0x2568E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568E8u;
label_2568e8:
    // 0x2568e8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2568E8u;
    {
        const bool branch_taken_0x2568e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568E8u;
        // 0x2568ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568e8) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x2568F0u;
label_2568f0:
    // 0x2568f0: 0xc09599c  jal         func_256670
    ctx->pc = 0x2568F0u;
    SET_GPR_U32(ctx, 31, 0x2568F8u);
    ctx->pc = 0x2568F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2568F0u;
    // 0x2568f4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256670u, 0x2568F0u, 0x2568F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568F8u;
label_2568f8:
    // 0x2568f8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2568F8u;
    {
        const bool branch_taken_0x2568f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568F8u;
        // 0x2568fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568f8) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x256900u;
label_256900:
    // 0x256900: 0xc0959b2  jal         func_2566C8
    ctx->pc = 0x256900u;
    SET_GPR_U32(ctx, 31, 0x256908u);
    ctx->pc = 0x256904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256900u;
    // 0x256904: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2566C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2566C8u, 0x256900u, 0x256908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256908u;
label_256908:
    // 0x256908: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x256908u;
    {
        const bool branch_taken_0x256908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256908u;
        // 0x25690c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256908) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x256910u;
label_256910:
    // 0x256910: 0xc0959c8  jal         func_256720
    ctx->pc = 0x256910u;
    SET_GPR_U32(ctx, 31, 0x256918u);
    ctx->pc = 0x256720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256720u, 0x256910u, 0x256918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256918u;
label_256918:
    // 0x256918: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x256918u;
    {
        const bool branch_taken_0x256918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256918u;
        // 0x25691c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256918) {
            ctx->pc = 0x2569A8u;
            goto label_2569a8;
        }
    }
    ctx->pc = 0x256920u;
label_256920:
    // 0x256920: 0xc0959ca  jal         func_256728
    ctx->pc = 0x256920u;
    SET_GPR_U32(ctx, 31, 0x256928u);
    ctx->pc = 0x256924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256920u;
    // 0x256924: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256728u, 0x256920u, 0x256928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256928u;
label_256928:
    // 0x256928: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x256928u;
    {
        const bool branch_taken_0x256928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256928u;
        // 0x25692c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256928) {
            ctx->pc = 0x2569A8u;
            goto label_2569a8;
        }
    }
    ctx->pc = 0x256930u;
label_256930:
    // 0x256930: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x256930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x256934: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x256934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x256938: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x256938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25693c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25693cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x256940: 0xc0959e8  jal         func_2567A0
    ctx->pc = 0x256940u;
    SET_GPR_U32(ctx, 31, 0x256948u);
    ctx->pc = 0x256944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256940u;
    // 0x256944: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2567A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2567A0u, 0x256940u, 0x256948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256948u;
label_256948:
    // 0x256948: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x256948u;
    {
        const bool branch_taken_0x256948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256948u;
        // 0x25694c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256948) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x256950u;
label_256950:
    // 0x256950: 0xc095a0e  jal         func_256838
    ctx->pc = 0x256950u;
    SET_GPR_U32(ctx, 31, 0x256958u);
    ctx->pc = 0x256838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256838u, 0x256950u, 0x256958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256958u;
label_256958:
    // 0x256958: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x256958u;
    {
        const bool branch_taken_0x256958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256958u;
        // 0x25695c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256958) {
            ctx->pc = 0x2569A8u;
            goto label_2569a8;
        }
    }
    ctx->pc = 0x256960u;
label_256960:
    // 0x256960: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x256960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x256964: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x256964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x256968: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x256968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x25696c: 0x248471f8  addiu       $a0, $a0, 0x71F8
    ctx->pc = 0x25696cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29176));
    // 0x256970: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x256970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x256974: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x256974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x256978: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x256978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25697c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x25697cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x256980: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x256980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x256984: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x256984u;
    {
        const bool branch_taken_0x256984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256984u;
        // 0x256988: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256984) {
            ctx->pc = 0x2569A8u;
            goto label_2569a8;
        }
    }
    ctx->pc = 0x25698Cu;
label_25698c:
    // 0x25698c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x25698cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x256990: 0xc099a7e  jal         func_2669F8
    ctx->pc = 0x256990u;
    SET_GPR_U32(ctx, 31, 0x256998u);
    ctx->pc = 0x256994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256990u;
    // 0x256994: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2669F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2669F8u, 0x256990u, 0x256998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256998u;
label_256998:
    // 0x256998: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x256998u;
    {
        const bool branch_taken_0x256998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256998u;
        // 0x25699c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256998) {
            ctx->pc = 0x2569A8u;
            goto label_2569a8;
        }
    }
    ctx->pc = 0x2569A0u;
label_2569a0:
    // 0x2569a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2569A0u;
    {
        const bool branch_taken_0x2569a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569A0u;
        // 0x2569a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569a0) {
            ctx->pc = 0x2569ACu;
            goto label_2569ac;
        }
    }
    ctx->pc = 0x2569A8u;
label_2569a8:
    // 0x2569a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2569a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2569ac:
    // 0x2569ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2569acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2569b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2569b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2569b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2569B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2569B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569B4u;
        // 0x2569b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2569B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2569BCu;
    // 0x2569bc: 0x0  nop
    ctx->pc = 0x2569bcu;
    // NOP
}
