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

// Function: FUN_0077d3b0
// Address: 0x77d3b0 - 0x77d490
void FUN_0077d3b0_0x77d3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077d3b0_0x77d3b0");
#endif

    switch (ctx->pc) {
        case 0x77d3f0u: goto label_77d3f0;
        case 0x77d404u: goto label_77d404;
        case 0x77d418u: goto label_77d418;
        case 0x77d428u: goto label_77d428;
        case 0x77d43cu: goto label_77d43c;
        case 0x77d44cu: goto label_77d44c;
        case 0x77d45cu: goto label_77d45c;
        case 0x77d46cu: goto label_77d46c;
        default: break;
    }

    ctx->pc = 0x77d3b0u;

    // 0x77d3b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77d3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77d3b4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x77d3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77d3b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77d3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77d3bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77d3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77d3c0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x77d3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x77d3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77d3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77d3c8: 0x26102b60  addiu       $s0, $s0, 0x2B60
    ctx->pc = 0x77d3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11104));
    // 0x77d3cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77d3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77d3d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77d3d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d3d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x77d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x882B64u));
    // 0x77d3d8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x77d3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x77d3dc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x77d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x77d3e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x77d3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x882B68u));
    // 0x77d3e4: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x77d3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x77d3e8: 0xc1df20a  jal         func_77C828
    ctx->pc = 0x77D3E8u;
    SET_GPR_U32(ctx, 31, 0x77D3F0u);
    ctx->pc = 0x77D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D3E8u;
    // 0x77d3ec: 0x94520000  lhu         $s2, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77C828u, 0x77D3E8u, 0x77D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D3F0u;
label_77d3f0:
    // 0x77d3f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x77d3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77d3f4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x77d3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77d3f8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x77d3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x77d3fc: 0xc1df2ae  jal         func_77CAB8
    ctx->pc = 0x77D3FCu;
    SET_GPR_U32(ctx, 31, 0x77D404u);
    ctx->pc = 0x77D400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D3FCu;
    // 0x77d400: 0x8e260030  lw          $a2, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77CAB8u, 0x77D3FCu, 0x77D404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D404u;
label_77d404:
    // 0x77d404: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d408: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x77d408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x77d40c: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x77d40cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x77d410: 0xc1df08a  jal         func_77C228
    ctx->pc = 0x77D410u;
    SET_GPR_U32(ctx, 31, 0x77D418u);
    ctx->pc = 0x77D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D410u;
    // 0x77d414: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77C228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77C228u, 0x77D410u, 0x77D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D418u;
label_77d418:
    // 0x77d418: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d41c: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x77d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x77d420: 0xc1df14c  jal         func_77C530
    ctx->pc = 0x77D420u;
    SET_GPR_U32(ctx, 31, 0x77D428u);
    ctx->pc = 0x77D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D420u;
    // 0x77d424: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77C530u, 0x77D420u, 0x77D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D428u;
label_77d428:
    // 0x77d428: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d42c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x77d42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d430: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x77d430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x77d434: 0xc1df18e  jal         func_77C638
    ctx->pc = 0x77D434u;
    SET_GPR_U32(ctx, 31, 0x77D43Cu);
    ctx->pc = 0x77D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D434u;
    // 0x77d438: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77C638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77C638u, 0x77D434u, 0x77D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D43Cu;
label_77d43c:
    // 0x77d43c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d440: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x77d440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x77d444: 0xc1df346  jal         func_77CD18
    ctx->pc = 0x77D444u;
    SET_GPR_U32(ctx, 31, 0x77D44Cu);
    ctx->pc = 0x77D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D444u;
    // 0x77d448: 0x8c44003c  lw          $a0, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77CD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77CD18u, 0x77D444u, 0x77D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D44Cu;
label_77d44c:
    // 0x77d44c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d450: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x77d450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x77d454: 0xc1df360  jal         func_77CD80
    ctx->pc = 0x77D454u;
    SET_GPR_U32(ctx, 31, 0x77D45Cu);
    ctx->pc = 0x77D458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D454u;
    // 0x77d458: 0x8c440060  lw          $a0, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77CD80u, 0x77D454u, 0x77D45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D45Cu;
label_77d45c:
    // 0x77d45c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d460: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x77d460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x77d464: 0xc1df37a  jal         func_77CDE8
    ctx->pc = 0x77D464u;
    SET_GPR_U32(ctx, 31, 0x77D46Cu);
    ctx->pc = 0x77D468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D464u;
    // 0x77d468: 0x8c440040  lw          $a0, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77CDE8u, 0x77D464u, 0x77D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D46Cu;
label_77d46c:
    // 0x77d46c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x77d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x77d470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77d470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d474: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x77d474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77d478: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77d478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d47c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x77d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x77d480: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77d480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77d484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77d484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77d488: 0x3e00008  jr          $ra
    ctx->pc = 0x77D488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D488u;
        // 0x77d48c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D490u;
}
