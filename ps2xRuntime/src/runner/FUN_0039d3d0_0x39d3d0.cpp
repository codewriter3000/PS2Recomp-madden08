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

// Function: FUN_0039d3d0
// Address: 0x39d3d0 - 0x39d43c
void FUN_0039d3d0_0x39d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d3d0_0x39d3d0");
#endif

    switch (ctx->pc) {
        case 0x39d3d0u: goto label_39d3d0;
        case 0x39d3d4u: goto label_39d3d4;
        case 0x39d3d8u: goto label_39d3d8;
        case 0x39d3dcu: goto label_39d3dc;
        case 0x39d3e0u: goto label_39d3e0;
        case 0x39d3e4u: goto label_39d3e4;
        case 0x39d3e8u: goto label_39d3e8;
        case 0x39d3ecu: goto label_39d3ec;
        case 0x39d3f0u: goto label_39d3f0;
        case 0x39d3f4u: goto label_39d3f4;
        case 0x39d3f8u: goto label_39d3f8;
        case 0x39d3fcu: goto label_39d3fc;
        case 0x39d400u: goto label_39d400;
        case 0x39d404u: goto label_39d404;
        case 0x39d408u: goto label_39d408;
        case 0x39d40cu: goto label_39d40c;
        case 0x39d410u: goto label_39d410;
        case 0x39d414u: goto label_39d414;
        case 0x39d418u: goto label_39d418;
        case 0x39d41cu: goto label_39d41c;
        case 0x39d420u: goto label_39d420;
        case 0x39d424u: goto label_39d424;
        case 0x39d428u: goto label_39d428;
        case 0x39d42cu: goto label_39d42c;
        case 0x39d430u: goto label_39d430;
        case 0x39d434u: goto label_39d434;
        case 0x39d438u: goto label_39d438;
        default: break;
    }

    ctx->pc = 0x39d3d0u;

label_39d3d0:
    // 0x39d3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39d3d4:
    // 0x39d3d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d3d8:
    // 0x39d3d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39d3dc:
    if (ctx->pc == 0x39D3DCu) {
        ctx->pc = 0x39D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3D8u;
        // 0x39d3dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3E0u;
        goto label_39d3e0;
    }
    ctx->pc = 0x39D3D8u;
    {
        const bool branch_taken_0x39d3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3D8u;
        // 0x39d3dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d3d8) {
            ctx->pc = 0x39D3F0u;
            goto label_39d3f0;
        }
    }
    ctx->pc = 0x39D3E0u;
label_39d3e0:
    // 0x39d3e0: 0xc0e94f0  jal         func_3A53C0
label_39d3e4:
    if (ctx->pc == 0x39D3E4u) {
        ctx->pc = 0x39D3E8u;
        goto label_39d3e8;
    }
    ctx->pc = 0x39D3E0u;
    SET_GPR_U32(ctx, 31, 0x39D3E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D3E0u, 0x39D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3E8u;
label_39d3e8:
    // 0x39d3e8: 0x10000012  b           . + 4 + (0x12 << 2)
label_39d3ec:
    if (ctx->pc == 0x39D3ECu) {
        ctx->pc = 0x39D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3E8u;
        // 0x39d3ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3F0u;
        goto label_39d3f0;
    }
    ctx->pc = 0x39D3E8u;
    {
        const bool branch_taken_0x39d3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3E8u;
        // 0x39d3ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d3e8) {
            ctx->pc = 0x39D434u;
            goto label_39d434;
        }
    }
    ctx->pc = 0x39D3F0u;
label_39d3f0:
    // 0x39d3f0: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d3f4:
    // 0x39d3f4: 0xc0e1c90  jal         func_387240
label_39d3f8:
    if (ctx->pc == 0x39D3F8u) {
        ctx->pc = 0x39D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3F4u;
        // 0x39d3f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D3FCu;
        goto label_39d3fc;
    }
    ctx->pc = 0x39D3F4u;
    SET_GPR_U32(ctx, 31, 0x39D3FCu);
    ctx->pc = 0x39D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D3F4u;
    // 0x39d3f8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387240u, 0x39D3F4u, 0x39D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3FCu;
label_39d3fc:
    // 0x39d3fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d400:
    // 0x39d400: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_39d404:
    if (ctx->pc == 0x39D404u) {
        ctx->pc = 0x39D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D400u;
        // 0x39d404: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D408u;
        goto label_39d408;
    }
    ctx->pc = 0x39D400u;
    {
        const bool branch_taken_0x39d400 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D400u;
        // 0x39d404: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d400) {
            ctx->pc = 0x39D424u;
            goto label_39d424;
        }
    }
    ctx->pc = 0x39D408u;
label_39d408:
    // 0x39d408: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39d408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39d40c:
    // 0x39d40c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d40cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d410:
    // 0x39d410: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x39d410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d414:
    // 0x39d414: 0x40f809  jalr        $v0
label_39d418:
    if (ctx->pc == 0x39D418u) {
        ctx->pc = 0x39D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D414u;
        // 0x39d418: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D41Cu;
        goto label_39d41c;
    }
    ctx->pc = 0x39D414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39D41Cu);
        ctx->pc = 0x39D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D414u;
        // 0x39d418: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D414u, 0x39D41Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D41Cu;
label_39d41c:
    // 0x39d41c: 0x10000002  b           . + 4 + (0x2 << 2)
label_39d420:
    if (ctx->pc == 0x39D420u) {
        ctx->pc = 0x39D424u;
        goto label_39d424;
    }
    ctx->pc = 0x39D41Cu;
    {
        const bool branch_taken_0x39d41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x39d41c) {
            ctx->pc = 0x39D428u;
            goto label_39d428;
        }
    }
    ctx->pc = 0x39D424u;
label_39d424:
    // 0x39d424: 0x244211c8  addiu       $v0, $v0, 0x11C8
    ctx->pc = 0x39d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4552));
label_39d428:
    // 0x39d428: 0xc0e9520  jal         func_3A5480
label_39d42c:
    if (ctx->pc == 0x39D42Cu) {
        ctx->pc = 0x39D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D428u;
        // 0x39d42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D430u;
        goto label_39d430;
    }
    ctx->pc = 0x39D428u;
    SET_GPR_U32(ctx, 31, 0x39D430u);
    ctx->pc = 0x39D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D428u;
    // 0x39d42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D428u, 0x39D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D430u;
label_39d430:
    // 0x39d430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d434:
    // 0x39d434: 0x3e00008  jr          $ra
label_39d438:
    if (ctx->pc == 0x39D438u) {
        ctx->pc = 0x39D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D434u;
        // 0x39d438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D43Cu;
        goto label_fallthrough_0x39d434;
    }
    ctx->pc = 0x39D434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D434u;
        // 0x39d438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d434:
    ctx->pc = 0x39D43Cu;
}
