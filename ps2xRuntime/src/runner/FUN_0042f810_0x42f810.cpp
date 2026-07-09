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

// Function: FUN_0042f810
// Address: 0x42f810 - 0x42f8a0
void FUN_0042f810_0x42f810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f810_0x42f810");
#endif

    switch (ctx->pc) {
        case 0x42f834u: goto label_42f834;
        case 0x42f83cu: goto label_42f83c;
        case 0x42f844u: goto label_42f844;
        case 0x42f850u: goto label_42f850;
        case 0x42f85cu: goto label_42f85c;
        case 0x42f86cu: goto label_42f86c;
        case 0x42f88cu: goto label_42f88c;
        default: break;
    }

    ctx->pc = 0x42f810u;

    // 0x42f810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42f810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42f814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f818: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x42f818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42f81c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x42f81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42f820: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42f820u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42f824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42f824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42f828: 0x26103d70  addiu       $s0, $s0, 0x3D70
    ctx->pc = 0x42f828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15728));
    // 0x42f82c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42F82Cu;
    SET_GPR_U32(ctx, 31, 0x42F834u);
    ctx->pc = 0x42F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F82Cu;
    // 0x42f830: 0x96050008  lhu         $a1, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42F82Cu, 0x42F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F834u;
label_42f834:
    // 0x42f834: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42F834u;
    SET_GPR_U32(ctx, 31, 0x42F83Cu);
    ctx->pc = 0x42F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F834u;
    // 0x42f838: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42F834u, 0x42F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F83Cu;
label_42f83c:
    // 0x42f83c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42F83Cu;
    SET_GPR_U32(ctx, 31, 0x42F844u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42F83Cu, 0x42F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F844u;
label_42f844:
    // 0x42f844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42f844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f848: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x42F848u;
    SET_GPR_U32(ctx, 31, 0x42F850u);
    ctx->pc = 0x42F84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F848u;
    // 0x42f84c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x42F848u, 0x42F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F850u;
label_42f850:
    // 0x42f850: 0x92050008  lbu         $a1, 0x8($s0)
    ctx->pc = 0x42f850u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x42f854: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42F854u;
    SET_GPR_U32(ctx, 31, 0x42F85Cu);
    ctx->pc = 0x42F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F854u;
    // 0x42f858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42F854u, 0x42F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F85Cu;
label_42f85c:
    // 0x42f85c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42f85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42f860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f864: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42F864u;
    SET_GPR_U32(ctx, 31, 0x42F86Cu);
    ctx->pc = 0x42F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F864u;
    // 0x42f868: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42F864u, 0x42F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F86Cu;
label_42f86c:
    // 0x42f86c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x42f86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x42f870: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x42f870u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x42f874: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x42f874u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42f878: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42f878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f880: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42f880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f884: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42F884u;
    SET_GPR_U32(ctx, 31, 0x42F88Cu);
    ctx->pc = 0x42F888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F884u;
    // 0x42f888: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42F884u, 0x42F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F88Cu;
label_42f88c:
    // 0x42f88c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42f88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42f890: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x42f890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42f894: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42f894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f898: 0x3e00008  jr          $ra
    ctx->pc = 0x42F898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F898u;
        // 0x42f89c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F8A0u;
}
