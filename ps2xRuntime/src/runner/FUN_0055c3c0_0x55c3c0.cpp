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

// Function: FUN_0055c3c0
// Address: 0x55c3c0 - 0x55c4b4
void FUN_0055c3c0_0x55c3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c3c0_0x55c3c0");
#endif

    switch (ctx->pc) {
        case 0x55c404u: goto label_55c404;
        case 0x55c420u: goto label_55c420;
        case 0x55c428u: goto label_55c428;
        case 0x55c430u: goto label_55c430;
        case 0x55c438u: goto label_55c438;
        case 0x55c450u: goto label_55c450;
        case 0x55c470u: goto label_55c470;
        case 0x55c478u: goto label_55c478;
        case 0x55c480u: goto label_55c480;
        case 0x55c498u: goto label_55c498;
        case 0x55c4a4u: goto label_55c4a4;
        default: break;
    }

    ctx->pc = 0x55c3c0u;

    // 0x55c3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55c3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55c3c4: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c3c8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x55c3c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55c3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c3d0: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x55c3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x55c3d4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x55c3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x55c3d8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x55C3D8u;
    {
        const bool branch_taken_0x55c3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C3D8u;
        // 0x55c3dc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c3d8) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C3E0u;
    // 0x55c3e0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x55c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x55c3e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55c3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x55c3e8: 0x24425930  addiu       $v0, $v0, 0x5930
    ctx->pc = 0x55c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22832));
    // 0x55c3ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55c3f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55c3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55c3f4: 0x800008  jr          $a0
    ctx->pc = 0x55C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x55C3FCu: goto label_55c3fc;
            case 0x55C418u: goto label_55c418;
            case 0x55C448u: goto label_55c448;
            case 0x55C468u: goto label_55c468;
            case 0x55C490u: goto label_55c490;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C3F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x55C3FCu;
label_55c3fc:
    // 0x55c3fc: 0xc175b10  jal         func_5D6C40
    ctx->pc = 0x55C3FCu;
    SET_GPR_U32(ctx, 31, 0x55C404u);
    ctx->pc = 0x5D6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C40u, 0x55C3FCu, 0x55C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C404u;
label_55c404:
    // 0x55c404: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x55C404u;
    {
        const bool branch_taken_0x55c404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C404u;
        // 0x55c408: 0x8f838ff8  lw          $v1, -0x7008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c404) {
            ctx->pc = 0x55C480u;
            goto label_55c480;
        }
    }
    ctx->pc = 0x55C40Cu;
    // 0x55c40c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c410: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x55C410u;
    {
        const bool branch_taken_0x55c410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C410u;
        // 0x55c414: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c410) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C418u;
label_55c418:
    // 0x55c418: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x55C418u;
    SET_GPR_U32(ctx, 31, 0x55C420u);
    ctx->pc = 0x55C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C418u;
    // 0x55c41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x55C418u, 0x55C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C420u;
label_55c420:
    // 0x55c420: 0xc19fcc2  jal         func_67F308
    ctx->pc = 0x55C420u;
    SET_GPR_U32(ctx, 31, 0x55C428u);
    ctx->pc = 0x67F308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F308u, 0x55C420u, 0x55C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C428u;
label_55c428:
    // 0x55c428: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x55C428u;
    SET_GPR_U32(ctx, 31, 0x55C430u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x55C428u, 0x55C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C430u;
label_55c430:
    // 0x55c430: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x55C430u;
    SET_GPR_U32(ctx, 31, 0x55C438u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x55C430u, 0x55C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C438u;
label_55c438:
    // 0x55c438: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c43c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55c440: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x55C440u;
    {
        const bool branch_taken_0x55c440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C440u;
        // 0x55c444: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c440) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C448u;
label_55c448:
    // 0x55c448: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x55C448u;
    SET_GPR_U32(ctx, 31, 0x55C450u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x55C448u, 0x55C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C450u;
label_55c450:
    // 0x55c450: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55C450u;
    {
        const bool branch_taken_0x55c450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C450u;
        // 0x55c454: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c450) {
            ctx->pc = 0x55C4A8u;
            goto label_55c4a8;
        }
    }
    ctx->pc = 0x55C458u;
    // 0x55c458: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c45c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55c460: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x55C460u;
    {
        const bool branch_taken_0x55c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C460u;
        // 0x55c464: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c460) {
            ctx->pc = 0x55C4A8u;
            goto label_55c4a8;
        }
    }
    ctx->pc = 0x55C468u;
label_55c468:
    // 0x55c468: 0xc19fe80  jal         func_67FA00
    ctx->pc = 0x55C468u;
    SET_GPR_U32(ctx, 31, 0x55C470u);
    ctx->pc = 0x67FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FA00u, 0x55C468u, 0x55C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C470u;
label_55c470:
    // 0x55c470: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x55C470u;
    SET_GPR_U32(ctx, 31, 0x55C478u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x55C470u, 0x55C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C478u;
label_55c478:
    // 0x55c478: 0xc19fe4e  jal         func_67F938
    ctx->pc = 0x55C478u;
    SET_GPR_U32(ctx, 31, 0x55C480u);
    ctx->pc = 0x67F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F938u, 0x55C478u, 0x55C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C480u;
label_55c480:
    // 0x55c480: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c484: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x55c484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x55c488: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55C488u;
    {
        const bool branch_taken_0x55c488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C488u;
        // 0x55c48c: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c488) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C490u;
label_55c490:
    // 0x55c490: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x55C490u;
    SET_GPR_U32(ctx, 31, 0x55C498u);
    ctx->pc = 0x55C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C490u;
    // 0x55c494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x55C490u, 0x55C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C498u;
label_55c498:
    // 0x55c498: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x55c498u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x55c49c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x55C49Cu;
    SET_GPR_U32(ctx, 31, 0x55C4A4u);
    ctx->pc = 0x55C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C49Cu;
    // 0x55c4a0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x55C49Cu, 0x55C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4A4u;
label_55c4a4:
    // 0x55c4a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c4a8:
    // 0x55c4a8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x55c4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55c4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x55C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C4ACu;
        // 0x55c4b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C4B4u;
}
