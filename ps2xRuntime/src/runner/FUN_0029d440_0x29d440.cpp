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

// Function: FUN_0029d440
// Address: 0x29d440 - 0x29d570
void FUN_0029d440_0x29d440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029d440_0x29d440");
#endif

    switch (ctx->pc) {
        case 0x29d48cu: goto label_29d48c;
        case 0x29d49cu: goto label_29d49c;
        case 0x29d4acu: goto label_29d4ac;
        case 0x29d4c0u: goto label_29d4c0;
        case 0x29d4dcu: goto label_29d4dc;
        case 0x29d4f4u: goto label_29d4f4;
        case 0x29d504u: goto label_29d504;
        case 0x29d51cu: goto label_29d51c;
        case 0x29d52cu: goto label_29d52c;
        case 0x29d53cu: goto label_29d53c;
        case 0x29d54cu: goto label_29d54c;
        default: break;
    }

    ctx->pc = 0x29d440u;

    // 0x29d440: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x29d440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x29d444: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d444u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d448: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29d448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29d44c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x29d450: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29d450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29d454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29d454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29d458: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x29d458u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d45c: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x29d45cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x29d460: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x29D460u;
    {
        const bool branch_taken_0x29d460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D460u;
        // 0x29d464: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d460) {
            ctx->pc = 0x29D554u;
            goto label_29d554;
        }
    }
    ctx->pc = 0x29D468u;
    // 0x29d468: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29d468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29d46c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x29d46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29d470: 0x2442b560  addiu       $v0, $v0, -0x4AA0
    ctx->pc = 0x29d470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948192));
    // 0x29d474: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29d474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29d478: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29d478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29d47c: 0x800008  jr          $a0
    ctx->pc = 0x29D47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29D484u: goto label_29d484;
            case 0x29D494u: goto label_29d494;
            case 0x29D4A4u: goto label_29d4a4;
            case 0x29D4B4u: goto label_29d4b4;
            case 0x29D4C8u: goto label_29d4c8;
            case 0x29D4E4u: goto label_29d4e4;
            case 0x29D4FCu: goto label_29d4fc;
            case 0x29D50Cu: goto label_29d50c;
            case 0x29D524u: goto label_29d524;
            case 0x29D534u: goto label_29d534;
            case 0x29D544u: goto label_29d544;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D47Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29D484u;
label_29d484:
    // 0x29d484: 0xc0a72c0  jal         func_29CB00
    ctx->pc = 0x29D484u;
    SET_GPR_U32(ctx, 31, 0x29D48Cu);
    ctx->pc = 0x29CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CB00u, 0x29D484u, 0x29D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D48Cu;
label_29d48c:
    // 0x29d48c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x29D48Cu;
    {
        const bool branch_taken_0x29d48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D48Cu;
        // 0x29d490: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d48c) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D494u;
label_29d494:
    // 0x29d494: 0xc0a72cc  jal         func_29CB30
    ctx->pc = 0x29D494u;
    SET_GPR_U32(ctx, 31, 0x29D49Cu);
    ctx->pc = 0x29CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CB30u, 0x29D494u, 0x29D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D49Cu;
label_29d49c:
    // 0x29d49c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x29D49Cu;
    {
        const bool branch_taken_0x29d49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D49Cu;
        // 0x29d4a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d49c) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D4A4u;
label_29d4a4:
    // 0x29d4a4: 0xc0a72de  jal         func_29CB78
    ctx->pc = 0x29D4A4u;
    SET_GPR_U32(ctx, 31, 0x29D4ACu);
    ctx->pc = 0x29D4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D4A4u;
    // 0x29d4a8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CB78u, 0x29D4A4u, 0x29D4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D4ACu;
label_29d4ac:
    // 0x29d4ac: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x29D4ACu;
    {
        const bool branch_taken_0x29d4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D4ACu;
        // 0x29d4b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d4ac) {
            ctx->pc = 0x29D55Cu;
            goto label_29d55c;
        }
    }
    ctx->pc = 0x29D4B4u;
label_29d4b4:
    // 0x29d4b4: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x29d4b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29d4b8: 0xc0a730c  jal         func_29CC30
    ctx->pc = 0x29D4B8u;
    SET_GPR_U32(ctx, 31, 0x29D4C0u);
    ctx->pc = 0x29D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D4B8u;
    // 0x29d4bc: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CC30u, 0x29D4B8u, 0x29D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D4C0u;
label_29d4c0:
    // 0x29d4c0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x29D4C0u;
    {
        const bool branch_taken_0x29d4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D4C0u;
        // 0x29d4c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d4c0) {
            ctx->pc = 0x29D55Cu;
            goto label_29d55c;
        }
    }
    ctx->pc = 0x29D4C8u;
label_29d4c8:
    // 0x29d4c8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x29d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x29d4cc: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x29d4ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29d4d0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x29d4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x29d4d4: 0xc0a7362  jal         func_29CD88
    ctx->pc = 0x29D4D4u;
    SET_GPR_U32(ctx, 31, 0x29D4DCu);
    ctx->pc = 0x29D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D4D4u;
    // 0x29d4d8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CD88u, 0x29D4D4u, 0x29D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D4DCu;
label_29d4dc:
    // 0x29d4dc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x29D4DCu;
    {
        const bool branch_taken_0x29d4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D4DCu;
        // 0x29d4e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d4dc) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D4E4u;
label_29d4e4:
    // 0x29d4e4: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x29d4e4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x29d4e8: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x29d4e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x29d4ec: 0xc0a742e  jal         func_29D0B8
    ctx->pc = 0x29D4ECu;
    SET_GPR_U32(ctx, 31, 0x29D4F4u);
    ctx->pc = 0x29D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D4ECu;
    // 0x29d4f0: 0x95050004  lhu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D0B8u, 0x29D4ECu, 0x29D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D4F4u;
label_29d4f4:
    // 0x29d4f4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x29D4F4u;
    {
        const bool branch_taken_0x29d4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D4F4u;
        // 0x29d4f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d4f4) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D4FCu;
label_29d4fc:
    // 0x29d4fc: 0xc0a747a  jal         func_29D1E8
    ctx->pc = 0x29D4FCu;
    SET_GPR_U32(ctx, 31, 0x29D504u);
    ctx->pc = 0x29D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D4FCu;
    // 0x29d500: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D1E8u, 0x29D4FCu, 0x29D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D504u;
label_29d504:
    // 0x29d504: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x29D504u;
    {
        const bool branch_taken_0x29d504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D504u;
        // 0x29d508: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d504) {
            ctx->pc = 0x29D55Cu;
            goto label_29d55c;
        }
    }
    ctx->pc = 0x29D50Cu;
label_29d50c:
    // 0x29d50c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x29d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29d510: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x29d510u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x29d514: 0xc0a7488  jal         func_29D220
    ctx->pc = 0x29D514u;
    SET_GPR_U32(ctx, 31, 0x29D51Cu);
    ctx->pc = 0x29D518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D514u;
    // 0x29d518: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D220u, 0x29D514u, 0x29D51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D51Cu;
label_29d51c:
    // 0x29d51c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29D51Cu;
    {
        const bool branch_taken_0x29d51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D51Cu;
        // 0x29d520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d51c) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D524u;
label_29d524:
    // 0x29d524: 0xc0a7496  jal         func_29D258
    ctx->pc = 0x29D524u;
    SET_GPR_U32(ctx, 31, 0x29D52Cu);
    ctx->pc = 0x29D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D524u;
    // 0x29d528: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D258u, 0x29D524u, 0x29D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D52Cu;
label_29d52c:
    // 0x29d52c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29D52Cu;
    {
        const bool branch_taken_0x29d52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D52Cu;
        // 0x29d530: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d52c) {
            ctx->pc = 0x29D55Cu;
            goto label_29d55c;
        }
    }
    ctx->pc = 0x29D534u;
label_29d534:
    // 0x29d534: 0xc0a74e6  jal         func_29D398
    ctx->pc = 0x29D534u;
    SET_GPR_U32(ctx, 31, 0x29D53Cu);
    ctx->pc = 0x29D398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D398u, 0x29D534u, 0x29D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D53Cu;
label_29d53c:
    // 0x29d53c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29D53Cu;
    {
        const bool branch_taken_0x29d53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D53Cu;
        // 0x29d540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d53c) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D544u;
label_29d544:
    // 0x29d544: 0xc0a74fc  jal         func_29D3F0
    ctx->pc = 0x29D544u;
    SET_GPR_U32(ctx, 31, 0x29D54Cu);
    ctx->pc = 0x29D3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3F0u, 0x29D544u, 0x29D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D54Cu;
label_29d54c:
    // 0x29d54c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29D54Cu;
    {
        const bool branch_taken_0x29d54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D54Cu;
        // 0x29d550: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d54c) {
            ctx->pc = 0x29D55Cu;
            goto label_29d55c;
        }
    }
    ctx->pc = 0x29D554u;
label_29d554:
    // 0x29d554: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29D554u;
    {
        const bool branch_taken_0x29d554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D554u;
        // 0x29d558: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d554) {
            ctx->pc = 0x29D560u;
            goto label_29d560;
        }
    }
    ctx->pc = 0x29D55Cu;
label_29d55c:
    // 0x29d55c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29d55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29d560:
    // 0x29d560: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29d560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29d564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29d568: 0x3e00008  jr          $ra
    ctx->pc = 0x29D568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D568u;
        // 0x29d56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D570u;
}
