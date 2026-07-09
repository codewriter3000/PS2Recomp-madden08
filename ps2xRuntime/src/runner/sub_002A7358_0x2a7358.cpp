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

// Function: sub_002A7358
// Address: 0x2a7358 - 0x2a74a8
void sub_002A7358_0x2a7358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7358_0x2a7358");
#endif

    switch (ctx->pc) {
        case 0x2a73a0u: goto label_2a73a0;
        case 0x2a73b0u: goto label_2a73b0;
        case 0x2a73c4u: goto label_2a73c4;
        case 0x2a7400u: goto label_2a7400;
        case 0x2a7428u: goto label_2a7428;
        case 0x2a744cu: goto label_2a744c;
        case 0x2a745cu: goto label_2a745c;
        case 0x2a7480u: goto label_2a7480;
        default: break;
    }

    ctx->pc = 0x2a7358u;

    // 0x2a7358: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a7358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a735c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a735cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a7360: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a7360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a7364: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a7364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a7368: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a7368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a736c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a736cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7370: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x2a7370u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2a7374: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2A7374u;
    {
        const bool branch_taken_0x2a7374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7374u;
        // 0x2a7378: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7374) {
            ctx->pc = 0x2A7488u;
            goto label_2a7488;
        }
    }
    ctx->pc = 0x2A737Cu;
    // 0x2a737c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a737cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a7380: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a7380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a7384: 0x2442e180  addiu       $v0, $v0, -0x1E80
    ctx->pc = 0x2a7384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959488));
    // 0x2a7388: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a7388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a738c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a738cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a7390: 0x800008  jr          $a0
    ctx->pc = 0x2A7390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A7398u: goto label_2a7398;
            case 0x2A73A8u: goto label_2a73a8;
            case 0x2A73B8u: goto label_2a73b8;
            case 0x2A73CCu: goto label_2a73cc;
            case 0x2A7408u: goto label_2a7408;
            case 0x2A7430u: goto label_2a7430;
            case 0x2A7454u: goto label_2a7454;
            case 0x2A7464u: goto label_2a7464;
            case 0x2A7488u: goto label_2a7488;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7390u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A7398u;
label_2a7398:
    // 0x2a7398: 0xc0a9aca  jal         func_2A6B28
    ctx->pc = 0x2A7398u;
    SET_GPR_U32(ctx, 31, 0x2A73A0u);
    ctx->pc = 0x2A6B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6B28u, 0x2A7398u, 0x2A73A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A73A0u;
label_2a73a0:
    // 0x2a73a0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2A73A0u;
    {
        const bool branch_taken_0x2a73a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A73A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A73A0u;
        // 0x2a73a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a73a0) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A73A8u;
label_2a73a8:
    // 0x2a73a8: 0xc0a9af2  jal         func_2A6BC8
    ctx->pc = 0x2A73A8u;
    SET_GPR_U32(ctx, 31, 0x2A73B0u);
    ctx->pc = 0x2A6BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6BC8u, 0x2A73A8u, 0x2A73B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A73B0u;
label_2a73b0:
    // 0x2a73b0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2A73B0u;
    {
        const bool branch_taken_0x2a73b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A73B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A73B0u;
        // 0x2a73b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a73b0) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A73B8u;
label_2a73b8:
    // 0x2a73b8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2a73b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a73bc: 0xc0a9b08  jal         func_2A6C20
    ctx->pc = 0x2A73BCu;
    SET_GPR_U32(ctx, 31, 0x2A73C4u);
    ctx->pc = 0x2A73C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A73BCu;
    // 0x2a73c0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6C20u, 0x2A73BCu, 0x2A73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A73C4u;
label_2a73c4:
    // 0x2a73c4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2A73C4u;
    {
        const bool branch_taken_0x2a73c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A73C4u;
        // 0x2a73c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a73c4) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A73CCu;
label_2a73cc:
    // 0x2a73cc: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x2a73ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2a73d0: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x2a73d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2a73d4: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x2a73d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2a73d8: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x2a73d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2a73dc: 0x8caa0014  lw          $t2, 0x14($a1)
    ctx->pc = 0x2a73dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2a73e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2a73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a73e4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2a73e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2a73e8: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2a73e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2a73ec: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x2a73ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2a73f0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2a73f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a73f4: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2a73f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2a73f8: 0xc0a9b1e  jal         func_2A6C78
    ctx->pc = 0x2A73F8u;
    SET_GPR_U32(ctx, 31, 0x2A7400u);
    ctx->pc = 0x2A73FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A73F8u;
    // 0x2a73fc: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6C78u, 0x2A73F8u, 0x2A7400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7400u;
label_2a7400:
    // 0x2a7400: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2A7400u;
    {
        const bool branch_taken_0x2a7400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7400u;
        // 0x2a7404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7400) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A7408u;
label_2a7408:
    // 0x2a7408: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2a7408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2a740c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2a740cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2a7410: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2a7410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a7414: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2a7414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a7418: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2a7418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a741c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2a741cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2a7420: 0xc0a9ba2  jal         func_2A6E88
    ctx->pc = 0x2A7420u;
    SET_GPR_U32(ctx, 31, 0x2A7428u);
    ctx->pc = 0x2A7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7420u;
    // 0x2a7424: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6E88u, 0x2A7420u, 0x2A7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7428u;
label_2a7428:
    // 0x2a7428: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2A7428u;
    {
        const bool branch_taken_0x2a7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7428u;
        // 0x2a742c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7428) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A7430u;
label_2a7430:
    // 0x2a7430: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2a7430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a7434: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a7434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a7438: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a7438u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a743c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a743cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7440: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2a7440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a7444: 0xc091104  jal         func_244410
    ctx->pc = 0x2A7444u;
    SET_GPR_U32(ctx, 31, 0x2A744Cu);
    ctx->pc = 0x2A7448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7444u;
    // 0x2a7448: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244410u, 0x2A7444u, 0x2A744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A744Cu;
label_2a744c:
    // 0x2a744c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A744Cu;
    {
        const bool branch_taken_0x2a744c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A744Cu;
        // 0x2a7450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a744c) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A7454u;
label_2a7454:
    // 0x2a7454: 0xc0a9bf6  jal         func_2A6FD8
    ctx->pc = 0x2A7454u;
    SET_GPR_U32(ctx, 31, 0x2A745Cu);
    ctx->pc = 0x2A6FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6FD8u, 0x2A7454u, 0x2A745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A745Cu;
label_2a745c:
    // 0x2a745c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A745Cu;
    {
        const bool branch_taken_0x2a745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A745Cu;
        // 0x2a7460: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a745c) {
            ctx->pc = 0x2A7490u;
            goto label_2a7490;
        }
    }
    ctx->pc = 0x2A7464u;
label_2a7464:
    // 0x2a7464: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2a7464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a7468: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2a7468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2a746c: 0x8c842f20  lw          $a0, 0x2F20($a0)
    ctx->pc = 0x2a746cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a7470: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a7470u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a7474: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2a7474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a7478: 0xc0a9ca8  jal         func_2A72A0
    ctx->pc = 0x2A7478u;
    SET_GPR_U32(ctx, 31, 0x2A7480u);
    ctx->pc = 0x2A747Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7478u;
    // 0x2a747c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A72A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A72A0u, 0x2A7478u, 0x2A7480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7480u;
label_2a7480:
    // 0x2a7480: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A7480u;
    {
        const bool branch_taken_0x2a7480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7480u;
        // 0x2a7484: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7480) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A7488u;
label_2a7488:
    // 0x2a7488: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7488u;
    {
        const bool branch_taken_0x2a7488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7488u;
        // 0x2a748c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7488) {
            ctx->pc = 0x2A7494u;
            goto label_2a7494;
        }
    }
    ctx->pc = 0x2A7490u;
label_2a7490:
    // 0x2a7490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a7490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a7494:
    // 0x2a7494: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a7494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a749c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A749Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A749Cu;
        // 0x2a74a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A749Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A74A4u;
    // 0x2a74a4: 0x0  nop
    ctx->pc = 0x2a74a4u;
    // NOP
}
