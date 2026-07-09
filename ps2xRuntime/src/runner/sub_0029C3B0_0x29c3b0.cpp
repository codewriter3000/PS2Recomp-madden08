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

// Function: sub_0029C3B0
// Address: 0x29c3b0 - 0x29c528
void sub_0029C3B0_0x29c3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029C3B0_0x29c3b0");
#endif

    switch (ctx->pc) {
        case 0x29c400u: goto label_29c400;
        case 0x29c410u: goto label_29c410;
        case 0x29c428u: goto label_29c428;
        case 0x29c438u: goto label_29c438;
        case 0x29c448u: goto label_29c448;
        case 0x29c458u: goto label_29c458;
        case 0x29c46cu: goto label_29c46c;
        case 0x29c488u: goto label_29c488;
        case 0x29c4a4u: goto label_29c4a4;
        case 0x29c4b4u: goto label_29c4b4;
        case 0x29c4c4u: goto label_29c4c4;
        case 0x29c4d4u: goto label_29c4d4;
        case 0x29c4e4u: goto label_29c4e4;
        case 0x29c500u: goto label_29c500;
        default: break;
    }

    ctx->pc = 0x29c3b0u;

    // 0x29c3b0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x29c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x29c3b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29c3b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29c3b8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x29c3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x29c3bc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x29c3bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c3c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29c3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x29c3c4: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x29c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x29c3c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29c3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29c3cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x29c3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c3d0: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x29c3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
    // 0x29c3d4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x29C3D4u;
    {
        const bool branch_taken_0x29c3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C3D4u;
        // 0x29c3d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c3d4) {
            ctx->pc = 0x29C508u;
            goto label_29c508;
        }
    }
    ctx->pc = 0x29C3DCu;
    // 0x29c3dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29c3e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29c3e4: 0x2442af60  addiu       $v0, $v0, -0x50A0
    ctx->pc = 0x29c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946656));
    // 0x29c3e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29c3ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29c3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29c3f0: 0x800008  jr          $a0
    ctx->pc = 0x29C3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29C3F8u: goto label_29c3f8;
            case 0x29C408u: goto label_29c408;
            case 0x29C418u: goto label_29c418;
            case 0x29C430u: goto label_29c430;
            case 0x29C440u: goto label_29c440;
            case 0x29C450u: goto label_29c450;
            case 0x29C460u: goto label_29c460;
            case 0x29C474u: goto label_29c474;
            case 0x29C490u: goto label_29c490;
            case 0x29C4ACu: goto label_29c4ac;
            case 0x29C4BCu: goto label_29c4bc;
            case 0x29C4CCu: goto label_29c4cc;
            case 0x29C4DCu: goto label_29c4dc;
            case 0x29C4ECu: goto label_29c4ec;
            case 0x29C508u: goto label_29c508;
            case 0x29C510u: goto label_29c510;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C3F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29C3F8u;
label_29c3f8:
    // 0x29c3f8: 0xc0a6f84  jal         func_29BE10
    ctx->pc = 0x29C3F8u;
    SET_GPR_U32(ctx, 31, 0x29C400u);
    ctx->pc = 0x29BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BE10u, 0x29C3F8u, 0x29C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C400u;
label_29c400:
    // 0x29c400: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x29C400u;
    {
        const bool branch_taken_0x29c400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C400u;
        // 0x29c404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c400) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C408u;
label_29c408:
    // 0x29c408: 0xc0a6fa6  jal         func_29BE98
    ctx->pc = 0x29C408u;
    SET_GPR_U32(ctx, 31, 0x29C410u);
    ctx->pc = 0x29BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BE98u, 0x29C408u, 0x29C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C410u;
label_29c410:
    // 0x29c410: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x29C410u;
    {
        const bool branch_taken_0x29c410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C410u;
        // 0x29c414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c410) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C418u;
label_29c418:
    // 0x29c418: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29c418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c41c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x29c41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29c420: 0xc0a6df6  jal         func_29B7D8
    ctx->pc = 0x29C420u;
    SET_GPR_U32(ctx, 31, 0x29C428u);
    ctx->pc = 0x29C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C420u;
    // 0x29c424: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B7D8u, 0x29C420u, 0x29C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C428u;
label_29c428:
    // 0x29c428: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x29C428u;
    {
        const bool branch_taken_0x29c428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C428u;
        // 0x29c42c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c428) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C430u;
label_29c430:
    // 0x29c430: 0xc0a6e08  jal         func_29B820
    ctx->pc = 0x29C430u;
    SET_GPR_U32(ctx, 31, 0x29C438u);
    ctx->pc = 0x29B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B820u, 0x29C430u, 0x29C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C438u;
label_29c438:
    // 0x29c438: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x29C438u;
    {
        const bool branch_taken_0x29c438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C438u;
        // 0x29c43c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c438) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C440u;
label_29c440:
    // 0x29c440: 0xc0a6e1e  jal         func_29B878
    ctx->pc = 0x29C440u;
    SET_GPR_U32(ctx, 31, 0x29C448u);
    ctx->pc = 0x29C444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C440u;
    // 0x29c444: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B878u, 0x29C440u, 0x29C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C448u;
label_29c448:
    // 0x29c448: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x29C448u;
    {
        const bool branch_taken_0x29c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C448u;
        // 0x29c44c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c448) {
            ctx->pc = 0x29C510u;
            goto label_29c510;
        }
    }
    ctx->pc = 0x29C450u;
label_29c450:
    // 0x29c450: 0xc0a6e28  jal         func_29B8A0
    ctx->pc = 0x29C450u;
    SET_GPR_U32(ctx, 31, 0x29C458u);
    ctx->pc = 0x29B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B8A0u, 0x29C450u, 0x29C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C458u;
label_29c458:
    // 0x29c458: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x29C458u;
    {
        const bool branch_taken_0x29c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C458u;
        // 0x29c45c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c458) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C460u;
label_29c460:
    // 0x29c460: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x29c460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c464: 0xc0a6db8  jal         func_29B6E0
    ctx->pc = 0x29C464u;
    SET_GPR_U32(ctx, 31, 0x29C46Cu);
    ctx->pc = 0x29C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C464u;
    // 0x29c468: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B6E0u, 0x29C464u, 0x29C46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C46Cu;
label_29c46c:
    // 0x29c46c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x29C46Cu;
    {
        const bool branch_taken_0x29c46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C46Cu;
        // 0x29c470: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c46c) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C474u;
label_29c474:
    // 0x29c474: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29c474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c478: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x29c478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29c47c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x29c47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29c480: 0xc0a6eae  jal         func_29BAB8
    ctx->pc = 0x29C480u;
    SET_GPR_U32(ctx, 31, 0x29C488u);
    ctx->pc = 0x29C484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C480u;
    // 0x29c484: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BAB8u, 0x29C480u, 0x29C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C488u;
label_29c488:
    // 0x29c488: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x29C488u;
    {
        const bool branch_taken_0x29c488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C488u;
        // 0x29c48c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c488) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C490u;
label_29c490:
    // 0x29c490: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x29c490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29c494: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x29c494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29c498: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x29c498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29c49c: 0xc0a6ec6  jal         func_29BB18
    ctx->pc = 0x29C49Cu;
    SET_GPR_U32(ctx, 31, 0x29C4A4u);
    ctx->pc = 0x29C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C49Cu;
    // 0x29c4a0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BB18u, 0x29C49Cu, 0x29C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C4A4u;
label_29c4a4:
    // 0x29c4a4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x29C4A4u;
    {
        const bool branch_taken_0x29c4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4A4u;
        // 0x29c4a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c4a4) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C4ACu;
label_29c4ac:
    // 0x29c4ac: 0xc0a6ede  jal         func_29BB78
    ctx->pc = 0x29C4ACu;
    SET_GPR_U32(ctx, 31, 0x29C4B4u);
    ctx->pc = 0x29BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BB78u, 0x29C4ACu, 0x29C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C4B4u;
label_29c4b4:
    // 0x29c4b4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x29C4B4u;
    {
        const bool branch_taken_0x29c4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4B4u;
        // 0x29c4b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c4b4) {
            ctx->pc = 0x29C510u;
            goto label_29c510;
        }
    }
    ctx->pc = 0x29C4BCu;
label_29c4bc:
    // 0x29c4bc: 0xc0a6ef4  jal         func_29BBD0
    ctx->pc = 0x29C4BCu;
    SET_GPR_U32(ctx, 31, 0x29C4C4u);
    ctx->pc = 0x29BBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BBD0u, 0x29C4BCu, 0x29C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C4C4u;
label_29c4c4:
    // 0x29c4c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x29C4C4u;
    {
        const bool branch_taken_0x29c4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4C4u;
        // 0x29c4c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c4c4) {
            ctx->pc = 0x29C510u;
            goto label_29c510;
        }
    }
    ctx->pc = 0x29C4CCu;
label_29c4cc:
    // 0x29c4cc: 0xc0a6f54  jal         func_29BD50
    ctx->pc = 0x29C4CCu;
    SET_GPR_U32(ctx, 31, 0x29C4D4u);
    ctx->pc = 0x29BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BD50u, 0x29C4CCu, 0x29C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C4D4u;
label_29c4d4:
    // 0x29c4d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29C4D4u;
    {
        const bool branch_taken_0x29c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4D4u;
        // 0x29c4d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c4d4) {
            ctx->pc = 0x29C510u;
            goto label_29c510;
        }
    }
    ctx->pc = 0x29C4DCu;
label_29c4dc:
    // 0x29c4dc: 0xc0a70e2  jal         func_29C388
    ctx->pc = 0x29C4DCu;
    SET_GPR_U32(ctx, 31, 0x29C4E4u);
    ctx->pc = 0x29C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C4DCu;
    // 0x29c4e0: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C388u, 0x29C4DCu, 0x29C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C4E4u;
label_29c4e4:
    // 0x29c4e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x29C4E4u;
    {
        const bool branch_taken_0x29c4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C4E4u;
        // 0x29c4e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c4e4) {
            ctx->pc = 0x29C510u;
            goto label_29c510;
        }
    }
    ctx->pc = 0x29C4ECu;
label_29c4ec:
    // 0x29c4ec: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x29c4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x29c4f0: 0x34840027  ori         $a0, $a0, 0x27
    ctx->pc = 0x29c4f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39);
    // 0x29c4f4: 0x1042026  xor         $a0, $t0, $a0
    ctx->pc = 0x29c4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 4));
    // 0x29c4f8: 0xc0a6f12  jal         func_29BC48
    ctx->pc = 0x29C4F8u;
    SET_GPR_U32(ctx, 31, 0x29C500u);
    ctx->pc = 0x29C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C4F8u;
    // 0x29c4fc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29BC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BC48u, 0x29C4F8u, 0x29C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C500u;
label_29c500:
    // 0x29c500: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29C500u;
    {
        const bool branch_taken_0x29c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C500u;
        // 0x29c504: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c500) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C508u;
label_29c508:
    // 0x29c508: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29C508u;
    {
        const bool branch_taken_0x29c508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C508u;
        // 0x29c50c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c508) {
            ctx->pc = 0x29C514u;
            goto label_29c514;
        }
    }
    ctx->pc = 0x29C510u;
label_29c510:
    // 0x29c510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29c510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29c514:
    // 0x29c514: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29c514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c51c: 0x3e00008  jr          $ra
    ctx->pc = 0x29C51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C51Cu;
        // 0x29c520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C524u;
    // 0x29c524: 0x0  nop
    ctx->pc = 0x29c524u;
    // NOP
}
