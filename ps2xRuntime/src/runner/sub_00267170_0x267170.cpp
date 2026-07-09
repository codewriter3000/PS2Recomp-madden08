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

// Function: sub_00267170
// Address: 0x267170 - 0x2671b8
void sub_00267170_0x267170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267170_0x267170");
#endif

    switch (ctx->pc) {
        case 0x267184u: goto label_267184;
        case 0x26718cu: goto label_26718c;
        case 0x267194u: goto label_267194;
        case 0x26719cu: goto label_26719c;
        case 0x2671a4u: goto label_2671a4;
        default: break;
    }

    ctx->pc = 0x267170u;

    // 0x267170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x267170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x267174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x267174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x267178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26717c: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x26717Cu;
    SET_GPR_U32(ctx, 31, 0x267184u);
    ctx->pc = 0x267180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26717Cu;
    // 0x267180: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x26717Cu, 0x267184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267184u;
label_267184:
    // 0x267184: 0xc099512  jal         func_265448
    ctx->pc = 0x267184u;
    SET_GPR_U32(ctx, 31, 0x26718Cu);
    ctx->pc = 0x267188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267184u;
    // 0x267188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x267184u, 0x26718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26718Cu;
label_26718c:
    // 0x26718c: 0xc0997be  jal         func_265EF8
    ctx->pc = 0x26718Cu;
    SET_GPR_U32(ctx, 31, 0x267194u);
    ctx->pc = 0x267190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26718Cu;
    // 0x267190: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF8u, 0x26718Cu, 0x267194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267194u;
label_267194:
    // 0x267194: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x267194u;
    SET_GPR_U32(ctx, 31, 0x26719Cu);
    ctx->pc = 0x267198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267194u;
    // 0x267198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x267194u, 0x26719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26719Cu;
label_26719c:
    // 0x26719c: 0xc099aa2  jal         func_266A88
    ctx->pc = 0x26719Cu;
    SET_GPR_U32(ctx, 31, 0x2671A4u);
    ctx->pc = 0x266A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A88u, 0x26719Cu, 0x2671A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671A4u;
label_2671a4:
    // 0x2671a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2671a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2671a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2671a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2671ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2671ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2671B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671ACu;
        // 0x2671b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2671ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2671B4u;
    // 0x2671b4: 0x0  nop
    ctx->pc = 0x2671b4u;
    // NOP
}
