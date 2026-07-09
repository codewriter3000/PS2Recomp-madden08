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

// Function: FUN_002673d8
// Address: 0x2673d8 - 0x267420
void FUN_002673d8_0x2673d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002673d8_0x2673d8");
#endif

    switch (ctx->pc) {
        case 0x2673f0u: goto label_2673f0;
        case 0x2673f8u: goto label_2673f8;
        case 0x267400u: goto label_267400;
        case 0x267408u: goto label_267408;
        case 0x267410u: goto label_267410;
        default: break;
    }

    ctx->pc = 0x2673d8u;

    // 0x2673d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2673d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2673dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2673dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2673e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2673e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2673e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2673e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2673e8: 0xc099a14  jal         func_266850
    ctx->pc = 0x2673E8u;
    SET_GPR_U32(ctx, 31, 0x2673F0u);
    ctx->pc = 0x2673ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673E8u;
    // 0x2673ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266850u, 0x2673E8u, 0x2673F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673F0u;
label_2673f0:
    // 0x2673f0: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x2673F0u;
    SET_GPR_U32(ctx, 31, 0x2673F8u);
    ctx->pc = 0x2673F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673F0u;
    // 0x2673f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x2673F0u, 0x2673F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673F8u;
label_2673f8:
    // 0x2673f8: 0xc099512  jal         func_265448
    ctx->pc = 0x2673F8u;
    SET_GPR_U32(ctx, 31, 0x267400u);
    ctx->pc = 0x2673FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673F8u;
    // 0x2673fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x2673F8u, 0x267400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267400u;
label_267400:
    // 0x267400: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x267400u;
    SET_GPR_U32(ctx, 31, 0x267408u);
    ctx->pc = 0x267404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267400u;
    // 0x267404: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x267400u, 0x267408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267408u;
label_267408:
    // 0x267408: 0xc099aa2  jal         func_266A88
    ctx->pc = 0x267408u;
    SET_GPR_U32(ctx, 31, 0x267410u);
    ctx->pc = 0x266A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A88u, 0x267408u, 0x267410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267410u;
label_267410:
    // 0x267410: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x267410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267418: 0x3e00008  jr          $ra
    ctx->pc = 0x267418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267418u;
        // 0x26741c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267420u;
}
