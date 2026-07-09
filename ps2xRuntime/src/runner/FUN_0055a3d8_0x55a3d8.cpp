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

// Function: FUN_0055a3d8
// Address: 0x55a3d8 - 0x55a454
void FUN_0055a3d8_0x55a3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a3d8_0x55a3d8");
#endif

    switch (ctx->pc) {
        case 0x55a41cu: goto label_55a41c;
        case 0x55a424u: goto label_55a424;
        case 0x55a434u: goto label_55a434;
        case 0x55a43cu: goto label_55a43c;
        case 0x55a444u: goto label_55a444;
        default: break;
    }

    ctx->pc = 0x55a3d8u;

    // 0x55a3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55a3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55a3dc: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a3e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55a3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55a3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a3e8: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x55a3e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x55a3ec: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55A3ECu;
    {
        const bool branch_taken_0x55a3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A3ECu;
        // 0x55a3f0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a3ec) {
            ctx->pc = 0x55A444u;
            goto label_55a444;
        }
    }
    ctx->pc = 0x55A3F4u;
    // 0x55a3f4: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x55a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x55a3f8: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55a3fc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x55a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55a400: 0x433018  mult        $a2, $v0, $v1
    ctx->pc = 0x55a400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x55a404: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x55a404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x55a408: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x55a408u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55a40c: 0x5204000e  beql        $s0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x55A40Cu;
    {
        const bool branch_taken_0x55a40c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x55a40c) {
            ctx->pc = 0x55A410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A40Cu;
            // 0x55a410: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A448u;
            goto label_55a448;
        }
    }
    ctx->pc = 0x55A414u;
    // 0x55a414: 0xc15683a  jal         func_55A0E8
    ctx->pc = 0x55A414u;
    SET_GPR_U32(ctx, 31, 0x55A41Cu);
    ctx->pc = 0x55A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A0E8u, 0x55A414u, 0x55A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A41Cu;
label_55a41c:
    // 0x55a41c: 0xc156680  jal         func_559A00
    ctx->pc = 0x55A41Cu;
    SET_GPR_U32(ctx, 31, 0x55A424u);
    ctx->pc = 0x55A420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A41Cu;
    // 0x55a420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559A00u, 0x55A41Cu, 0x55A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A424u;
label_55a424:
    // 0x55a424: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a428: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x55a428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x55a42c: 0xc1566f6  jal         func_559BD8
    ctx->pc = 0x55A42Cu;
    SET_GPR_U32(ctx, 31, 0x55A434u);
    ctx->pc = 0x55A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A42Cu;
    // 0x55a430: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559BD8u, 0x55A42Cu, 0x55A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A434u;
label_55a434:
    // 0x55a434: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x55A434u;
    SET_GPR_U32(ctx, 31, 0x55A43Cu);
    ctx->pc = 0x55A438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A434u;
    // 0x55a438: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x55A434u, 0x55A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A43Cu;
label_55a43c:
    // 0x55a43c: 0xc1566b2  jal         func_559AC8
    ctx->pc = 0x55A43Cu;
    SET_GPR_U32(ctx, 31, 0x55A444u);
    ctx->pc = 0x559AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559AC8u, 0x55A43Cu, 0x55A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A444u;
label_55a444:
    // 0x55a444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55a444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55a448:
    // 0x55a448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a44c: 0x3e00008  jr          $ra
    ctx->pc = 0x55A44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A44Cu;
        // 0x55a450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A454u;
}
