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

// Function: FUN_007fe380
// Address: 0x7fe380 - 0x7fe470
void FUN_007fe380_0x7fe380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fe380_0x7fe380");
#endif

    switch (ctx->pc) {
        case 0x7fe3b4u: goto label_7fe3b4;
        case 0x7fe3e0u: goto label_7fe3e0;
        case 0x7fe40cu: goto label_7fe40c;
        case 0x7fe438u: goto label_7fe438;
        case 0x7fe464u: goto label_7fe464;
        default: break;
    }

    ctx->pc = 0x7fe380u;

    // 0x7fe380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7fe380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7fe384: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7fe384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7fe388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fe388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fe38c: 0x24c3d870  addiu       $v1, $a2, -0x2790
    ctx->pc = 0x7fe38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957168));
    // 0x7fe390: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fe390u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D874u));
    // 0x7fe394: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FE394u;
    {
        const bool branch_taken_0x7fe394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE394u;
        // 0x7fe398: 0x8cc6d870  lw          $a2, -0x2790($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294957168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe394) {
            ctx->pc = 0x7FE3B4u;
            goto label_7fe3b4;
        }
    }
    ctx->pc = 0x7FE39Cu;
    // 0x7fe39c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE39Cu;
    {
        const bool branch_taken_0x7fe39c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE39Cu;
        // 0x7fe3a0: 0xc20018  mult        $zero, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe39c) {
            ctx->pc = 0x7FE3B4u;
            goto label_7fe3b4;
        }
    }
    ctx->pc = 0x7FE3A4u;
    // 0x7fe3a4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fe3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fe3a8: 0x3012  mflo        $a2
    ctx->pc = 0x7fe3a8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fe3ac: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FE3ACu;
    SET_GPR_U32(ctx, 31, 0x7FE3B4u);
    ctx->pc = 0x7FE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE3ACu;
    // 0x7fe3b0: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FE3ACu, 0x7FE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE3B4u;
label_7fe3b4:
    // 0x7fe3b4: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7fe3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7fe3b8: 0x24c3d860  addiu       $v1, $a2, -0x27A0
    ctx->pc = 0x7fe3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957152));
    // 0x7fe3bc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fe3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D864u));
    // 0x7fe3c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FE3C0u;
    {
        const bool branch_taken_0x7fe3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE3C0u;
        // 0x7fe3c4: 0x8cc6d860  lw          $a2, -0x27A0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294957152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe3c0) {
            ctx->pc = 0x7FE3E0u;
            goto label_7fe3e0;
        }
    }
    ctx->pc = 0x7FE3C8u;
    // 0x7fe3c8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE3C8u;
    {
        const bool branch_taken_0x7fe3c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE3C8u;
        // 0x7fe3cc: 0xc20018  mult        $zero, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe3c8) {
            ctx->pc = 0x7FE3E0u;
            goto label_7fe3e0;
        }
    }
    ctx->pc = 0x7FE3D0u;
    // 0x7fe3d0: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fe3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fe3d4: 0x3012  mflo        $a2
    ctx->pc = 0x7fe3d4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fe3d8: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FE3D8u;
    SET_GPR_U32(ctx, 31, 0x7FE3E0u);
    ctx->pc = 0x7FE3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE3D8u;
    // 0x7fe3dc: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FE3D8u, 0x7FE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE3E0u;
label_7fe3e0:
    // 0x7fe3e0: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7fe3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7fe3e4: 0x24c3d890  addiu       $v1, $a2, -0x2770
    ctx->pc = 0x7fe3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957200));
    // 0x7fe3e8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fe3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D894u));
    // 0x7fe3ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FE3ECu;
    {
        const bool branch_taken_0x7fe3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE3ECu;
        // 0x7fe3f0: 0x8cc6d890  lw          $a2, -0x2770($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294957200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe3ec) {
            ctx->pc = 0x7FE40Cu;
            goto label_7fe40c;
        }
    }
    ctx->pc = 0x7FE3F4u;
    // 0x7fe3f4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE3F4u;
    {
        const bool branch_taken_0x7fe3f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE3F4u;
        // 0x7fe3f8: 0xc20018  mult        $zero, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe3f4) {
            ctx->pc = 0x7FE40Cu;
            goto label_7fe40c;
        }
    }
    ctx->pc = 0x7FE3FCu;
    // 0x7fe3fc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fe3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fe400: 0x3012  mflo        $a2
    ctx->pc = 0x7fe400u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fe404: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FE404u;
    SET_GPR_U32(ctx, 31, 0x7FE40Cu);
    ctx->pc = 0x7FE408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE404u;
    // 0x7fe408: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FE404u, 0x7FE40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE40Cu;
label_7fe40c:
    // 0x7fe40c: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7fe40cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7fe410: 0x24c3d880  addiu       $v1, $a2, -0x2780
    ctx->pc = 0x7fe410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957184));
    // 0x7fe414: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fe414u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D884u));
    // 0x7fe418: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FE418u;
    {
        const bool branch_taken_0x7fe418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE418u;
        // 0x7fe41c: 0x8cc6d880  lw          $a2, -0x2780($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294957184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe418) {
            ctx->pc = 0x7FE438u;
            goto label_7fe438;
        }
    }
    ctx->pc = 0x7FE420u;
    // 0x7fe420: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE420u;
    {
        const bool branch_taken_0x7fe420 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE420u;
        // 0x7fe424: 0xc20018  mult        $zero, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe420) {
            ctx->pc = 0x7FE438u;
            goto label_7fe438;
        }
    }
    ctx->pc = 0x7FE428u;
    // 0x7fe428: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fe428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fe42c: 0x3012  mflo        $a2
    ctx->pc = 0x7fe42cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fe430: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FE430u;
    SET_GPR_U32(ctx, 31, 0x7FE438u);
    ctx->pc = 0x7FE434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE430u;
    // 0x7fe434: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FE430u, 0x7FE438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE438u;
label_7fe438:
    // 0x7fe438: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7fe438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7fe43c: 0x24c3d850  addiu       $v1, $a2, -0x27B0
    ctx->pc = 0x7fe43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957136));
    // 0x7fe440: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fe440u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D854u));
    // 0x7fe444: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FE444u;
    {
        const bool branch_taken_0x7fe444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE444u;
        // 0x7fe448: 0x8cc6d850  lw          $a2, -0x27B0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294957136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe444) {
            ctx->pc = 0x7FE464u;
            goto label_7fe464;
        }
    }
    ctx->pc = 0x7FE44Cu;
    // 0x7fe44c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE44Cu;
    {
        const bool branch_taken_0x7fe44c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE44Cu;
        // 0x7fe450: 0xc20018  mult        $zero, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe44c) {
            ctx->pc = 0x7FE464u;
            goto label_7fe464;
        }
    }
    ctx->pc = 0x7FE454u;
    // 0x7fe454: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fe454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fe458: 0x3012  mflo        $a2
    ctx->pc = 0x7fe458u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7fe45c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FE45Cu;
    SET_GPR_U32(ctx, 31, 0x7FE464u);
    ctx->pc = 0x7FE460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE45Cu;
    // 0x7fe460: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FE45Cu, 0x7FE464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE464u;
label_7fe464:
    // 0x7fe464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fe464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fe468: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE468u;
        // 0x7fe46c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE470u;
}
