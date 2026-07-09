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

// Function: sub_006A7390
// Address: 0x6a7390 - 0x6a74b8
void sub_006A7390_0x6a7390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7390_0x6a7390");
#endif

    switch (ctx->pc) {
        case 0x6a73dcu: goto label_6a73dc;
        case 0x6a73f4u: goto label_6a73f4;
        case 0x6a7404u: goto label_6a7404;
        case 0x6a7414u: goto label_6a7414;
        case 0x6a7428u: goto label_6a7428;
        case 0x6a7450u: goto label_6a7450;
        case 0x6a7460u: goto label_6a7460;
        case 0x6a7470u: goto label_6a7470;
        case 0x6a7490u: goto label_6a7490;
        default: break;
    }

    ctx->pc = 0x6a7390u;

    // 0x6a7390: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a7390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a7394: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a7394u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a7398: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6a7398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x6a739c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a739cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a73a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a73a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a73a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a73a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a73a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6a73a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a73ac: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x6a73acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6a73b0: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x6A73B0u;
    {
        const bool branch_taken_0x6a73b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A73B0u;
        // 0x6a73b4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a73b0) {
            ctx->pc = 0x6A7498u;
            goto label_6a7498;
        }
    }
    ctx->pc = 0x6A73B8u;
    // 0x6a73b8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a73bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a73c0: 0x24421490  addiu       $v0, $v0, 0x1490
    ctx->pc = 0x6a73c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
    // 0x6a73c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a73c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a73c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a73c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a73cc: 0x800008  jr          $a0
    ctx->pc = 0x6A73CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A73D4u: goto label_6a73d4;
            case 0x6A73E4u: goto label_6a73e4;
            case 0x6A73FCu: goto label_6a73fc;
            case 0x6A740Cu: goto label_6a740c;
            case 0x6A741Cu: goto label_6a741c;
            case 0x6A7430u: goto label_6a7430;
            case 0x6A743Cu: goto label_6a743c;
            case 0x6A7458u: goto label_6a7458;
            case 0x6A7468u: goto label_6a7468;
            case 0x6A7478u: goto label_6a7478;
            case 0x6A7498u: goto label_6a7498;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A73CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A73D4u;
label_6a73d4:
    // 0x6a73d4: 0xc1a9b0c  jal         func_6A6C30
    ctx->pc = 0x6A73D4u;
    SET_GPR_U32(ctx, 31, 0x6A73DCu);
    ctx->pc = 0x6A6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6C30u, 0x6A73D4u, 0x6A73DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A73DCu;
label_6a73dc:
    // 0x6a73dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6A73DCu;
    {
        const bool branch_taken_0x6a73dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A73E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A73DCu;
        // 0x6a73e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a73dc) {
            ctx->pc = 0x6A74A4u;
            goto label_6a74a4;
        }
    }
    ctx->pc = 0x6A73E4u;
label_6a73e4:
    // 0x6a73e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6a73e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a73e8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6a73e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a73ec: 0xc1a9b26  jal         func_6A6C98
    ctx->pc = 0x6A73ECu;
    SET_GPR_U32(ctx, 31, 0x6A73F4u);
    ctx->pc = 0x6A73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A73ECu;
    // 0x6a73f0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6C98u, 0x6A73ECu, 0x6A73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A73F4u;
label_6a73f4:
    // 0x6a73f4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6A73F4u;
    {
        const bool branch_taken_0x6a73f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A73F4u;
        // 0x6a73f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a73f4) {
            ctx->pc = 0x6A74A0u;
            goto label_6a74a0;
        }
    }
    ctx->pc = 0x6A73FCu;
label_6a73fc:
    // 0x6a73fc: 0xc1a9cd0  jal         func_6A7340
    ctx->pc = 0x6A73FCu;
    SET_GPR_U32(ctx, 31, 0x6A7404u);
    ctx->pc = 0x6A7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7340u, 0x6A73FCu, 0x6A7404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7404u;
label_6a7404:
    // 0x6a7404: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A7404u;
    {
        const bool branch_taken_0x6a7404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7404u;
        // 0x6a7408: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7404) {
            ctx->pc = 0x6A74A0u;
            goto label_6a74a0;
        }
    }
    ctx->pc = 0x6A740Cu;
label_6a740c:
    // 0x6a740c: 0xc1a9b3a  jal         func_6A6CE8
    ctx->pc = 0x6A740Cu;
    SET_GPR_U32(ctx, 31, 0x6A7414u);
    ctx->pc = 0x6A7410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A740Cu;
    // 0x6a7410: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6CE8u, 0x6A740Cu, 0x6A7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7414u;
label_6a7414:
    // 0x6a7414: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A7414u;
    {
        const bool branch_taken_0x6a7414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7414u;
        // 0x6a7418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7414) {
            ctx->pc = 0x6A74A4u;
            goto label_6a74a4;
        }
    }
    ctx->pc = 0x6A741Cu;
label_6a741c:
    // 0x6a741c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6a741cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a7420: 0xc1a9b48  jal         func_6A6D20
    ctx->pc = 0x6A7420u;
    SET_GPR_U32(ctx, 31, 0x6A7428u);
    ctx->pc = 0x6A7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7420u;
    // 0x6a7424: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6D20u, 0x6A7420u, 0x6A7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7428u;
label_6a7428:
    // 0x6a7428: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A7428u;
    {
        const bool branch_taken_0x6a7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7428u;
        // 0x6a742c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7428) {
            ctx->pc = 0x6A74A0u;
            goto label_6a74a0;
        }
    }
    ctx->pc = 0x6A7430u;
label_6a7430:
    // 0x6a7430: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6a7430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6a7434: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A7434u;
    {
        const bool branch_taken_0x6a7434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7434u;
        // 0x6a7438: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7434) {
            ctx->pc = 0x6A74A0u;
            goto label_6a74a0;
        }
    }
    ctx->pc = 0x6A743Cu;
label_6a743c:
    // 0x6a743c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6a743cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a7440: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a7440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a7444: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a7444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a7448: 0xc1a9b52  jal         func_6A6D48
    ctx->pc = 0x6A7448u;
    SET_GPR_U32(ctx, 31, 0x6A7450u);
    ctx->pc = 0x6A744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7448u;
    // 0x6a744c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6D48u, 0x6A7448u, 0x6A7450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7450u;
label_6a7450:
    // 0x6a7450: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A7450u;
    {
        const bool branch_taken_0x6a7450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7450u;
        // 0x6a7454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7450) {
            ctx->pc = 0x6A74A4u;
            goto label_6a74a4;
        }
    }
    ctx->pc = 0x6A7458u;
label_6a7458:
    // 0x6a7458: 0xc1a9b5e  jal         func_6A6D78
    ctx->pc = 0x6A7458u;
    SET_GPR_U32(ctx, 31, 0x6A7460u);
    ctx->pc = 0x6A745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7458u;
    // 0x6a745c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6D78u, 0x6A7458u, 0x6A7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7460u;
label_6a7460:
    // 0x6a7460: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A7460u;
    {
        const bool branch_taken_0x6a7460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7460u;
        // 0x6a7464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7460) {
            ctx->pc = 0x6A74A4u;
            goto label_6a74a4;
        }
    }
    ctx->pc = 0x6A7468u;
label_6a7468:
    // 0x6a7468: 0xc1a9b6a  jal         func_6A6DA8
    ctx->pc = 0x6A7468u;
    SET_GPR_U32(ctx, 31, 0x6A7470u);
    ctx->pc = 0x6A6DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6DA8u, 0x6A7468u, 0x6A7470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7470u;
label_6a7470:
    // 0x6a7470: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A7470u;
    {
        const bool branch_taken_0x6a7470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7470u;
        // 0x6a7474: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7470) {
            ctx->pc = 0x6A74A0u;
            goto label_6a74a0;
        }
    }
    ctx->pc = 0x6A7478u;
label_6a7478:
    // 0x6a7478: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6a7478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6a747c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6a747cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6a7480: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6a7480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a7484: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6a7484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a7488: 0xc1a9bb0  jal         func_6A6EC0
    ctx->pc = 0x6A7488u;
    SET_GPR_U32(ctx, 31, 0x6A7490u);
    ctx->pc = 0x6A748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7488u;
    // 0x6a748c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6EC0u, 0x6A7488u, 0x6A7490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7490u;
label_6a7490:
    // 0x6a7490: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A7490u;
    {
        const bool branch_taken_0x6a7490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7490u;
        // 0x6a7494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7490) {
            ctx->pc = 0x6A74A4u;
            goto label_6a74a4;
        }
    }
    ctx->pc = 0x6A7498u;
label_6a7498:
    // 0x6a7498: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A7498u;
    {
        const bool branch_taken_0x6a7498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7498u;
        // 0x6a749c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7498) {
            ctx->pc = 0x6A74A4u;
            goto label_6a74a4;
        }
    }
    ctx->pc = 0x6A74A0u;
label_6a74a0:
    // 0x6a74a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a74a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a74a4:
    // 0x6a74a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a74a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a74a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a74a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a74ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6A74ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A74ACu;
        // 0x6a74b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A74ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A74B4u;
    // 0x6a74b4: 0x0  nop
    ctx->pc = 0x6a74b4u;
    // NOP
}
