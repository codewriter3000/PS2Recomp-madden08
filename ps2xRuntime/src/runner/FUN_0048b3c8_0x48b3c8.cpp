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

// Function: FUN_0048b3c8
// Address: 0x48b3c8 - 0x48b45c
void FUN_0048b3c8_0x48b3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b3c8_0x48b3c8");
#endif

    switch (ctx->pc) {
        case 0x48b3d8u: goto label_48b3d8;
        case 0x48b3e0u: goto label_48b3e0;
        case 0x48b3f4u: goto label_48b3f4;
        case 0x48b3fcu: goto label_48b3fc;
        case 0x48b404u: goto label_48b404;
        case 0x48b40cu: goto label_48b40c;
        case 0x48b414u: goto label_48b414;
        case 0x48b41cu: goto label_48b41c;
        case 0x48b434u: goto label_48b434;
        case 0x48b444u: goto label_48b444;
        case 0x48b44cu: goto label_48b44c;
        default: break;
    }

    ctx->pc = 0x48b3c8u;

    // 0x48b3c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b3d0: 0xc11aecc  jal         func_46BB30
    ctx->pc = 0x48B3D0u;
    SET_GPR_U32(ctx, 31, 0x48B3D8u);
    ctx->pc = 0x46BB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB30u, 0x48B3D0u, 0x48B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3D8u;
label_48b3d8:
    // 0x48b3d8: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B3D8u;
    SET_GPR_U32(ctx, 31, 0x48B3E0u);
    ctx->pc = 0x48B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3D8u;
    // 0x48b3dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B3D8u, 0x48B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3E0u;
label_48b3e0:
    // 0x48b3e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x48b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x48b3e4: 0x246399a8  addiu       $v1, $v1, -0x6658
    ctx->pc = 0x48b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941096));
    // 0x48b3e8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x48b3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b3ec: 0xc1f1a02  jal         func_7C6808
    ctx->pc = 0x48B3ECu;
    SET_GPR_U32(ctx, 31, 0x48B3F4u);
    ctx->pc = 0x48B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3ECu;
    // 0x48b3f0: 0xac620040  sw          $v0, 0x40($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6808u, 0x48B3ECu, 0x48B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3F4u;
label_48b3f4:
    // 0x48b3f4: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B3F4u;
    SET_GPR_U32(ctx, 31, 0x48B3FCu);
    ctx->pc = 0x48B3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3F4u;
    // 0x48b3f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B3F4u, 0x48B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B3FCu;
label_48b3fc:
    // 0x48b3fc: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48B3FCu;
    SET_GPR_U32(ctx, 31, 0x48B404u);
    ctx->pc = 0x48B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B3FCu;
    // 0x48b400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48B3FCu, 0x48B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B404u;
label_48b404:
    // 0x48b404: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B404u;
    SET_GPR_U32(ctx, 31, 0x48B40Cu);
    ctx->pc = 0x48B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B404u;
    // 0x48b408: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B404u, 0x48B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B40Cu;
label_48b40c:
    // 0x48b40c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48B40Cu;
    SET_GPR_U32(ctx, 31, 0x48B414u);
    ctx->pc = 0x48B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B40Cu;
    // 0x48b410: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48B40Cu, 0x48B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B414u;
label_48b414:
    // 0x48b414: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48B414u;
    SET_GPR_U32(ctx, 31, 0x48B41Cu);
    ctx->pc = 0x48B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B414u;
    // 0x48b418: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48B414u, 0x48B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B41Cu;
label_48b41c:
    // 0x48b41c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48b41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b420: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x48b420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x48b424: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x48B424u;
    {
        const bool branch_taken_0x48b424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48b424) {
            ctx->pc = 0x48B428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48B424u;
            // 0x48b428: 0x3c050075  lui         $a1, 0x75 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48B438u;
            goto label_48b438;
        }
    }
    ctx->pc = 0x48B42Cu;
    // 0x48b42c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48B42Cu;
    SET_GPR_U32(ctx, 31, 0x48B434u);
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48B42Cu, 0x48B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B434u;
label_48b434:
    // 0x48b434: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x48b434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
label_48b438:
    // 0x48b438: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x48b438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x48b43c: 0xc1f19c6  jal         func_7C6718
    ctx->pc = 0x48B43Cu;
    SET_GPR_U32(ctx, 31, 0x48B444u);
    ctx->pc = 0x48B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B43Cu;
    // 0x48b440: 0x24a515b0  addiu       $a1, $a1, 0x15B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6718u, 0x48B43Cu, 0x48B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B444u;
label_48b444:
    // 0x48b444: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x48B444u;
    SET_GPR_U32(ctx, 31, 0x48B44Cu);
    ctx->pc = 0x48B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B444u;
    // 0x48b448: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x48B444u, 0x48B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B44Cu;
label_48b44c:
    // 0x48b44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b454: 0x3e00008  jr          $ra
    ctx->pc = 0x48B454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B454u;
        // 0x48b458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B45Cu;
}
