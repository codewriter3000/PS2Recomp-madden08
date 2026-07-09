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

// Function: sub_0023A1A8
// Address: 0x23a1a8 - 0x23a1e0
void sub_0023A1A8_0x23a1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A1A8_0x23a1a8");
#endif

    switch (ctx->pc) {
        case 0x23a1b8u: goto label_23a1b8;
        case 0x23a1d0u: goto label_23a1d0;
        default: break;
    }

    ctx->pc = 0x23a1a8u;

    // 0x23a1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23a1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23a1ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23a1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23a1b0: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x23A1B0u;
    SET_GPR_U32(ctx, 31, 0x23A1B8u);
    ctx->pc = 0x23A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A1B0u;
    // 0x23a1b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x23A1B0u, 0x23A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1B8u;
label_23a1b8:
    // 0x23a1b8: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x23a1b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x23a1bc: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x23a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x23a1c0: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x23a1c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x23a1c4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x23a1c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x23a1c8: 0xc1935a4  jal         func_64D690
    ctx->pc = 0x23A1C8u;
    SET_GPR_U32(ctx, 31, 0x23A1D0u);
    ctx->pc = 0x23A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A1C8u;
    // 0x23a1cc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D690u, 0x23A1C8u, 0x23A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1D0u;
label_23a1d0:
    // 0x23a1d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23a1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x23A1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1D4u;
        // 0x23a1d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A1DCu;
    // 0x23a1dc: 0x0  nop
    ctx->pc = 0x23a1dcu;
    // NOP
}
