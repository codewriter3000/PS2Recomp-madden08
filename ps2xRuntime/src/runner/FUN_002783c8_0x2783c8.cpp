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

// Function: FUN_002783c8
// Address: 0x2783c8 - 0x278410
void FUN_002783c8_0x2783c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002783c8_0x2783c8");
#endif

    switch (ctx->pc) {
        case 0x2783f8u: goto label_2783f8;
        case 0x278400u: goto label_278400;
        default: break;
    }

    ctx->pc = 0x2783c8u;

    // 0x2783c8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2783c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2783cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2783ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2783d0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2783d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2783d4: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x2783d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2783d8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2783d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2783dc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2783dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2783e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2783e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2783e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2783e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2783e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2783e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2783ec: 0x24a5ff78  addiu       $a1, $a1, -0x88
    ctx->pc = 0x2783ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967160));
    // 0x2783f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2783F0u;
    SET_GPR_U32(ctx, 31, 0x2783F8u);
    ctx->pc = 0x2783F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2783F0u;
    // 0x2783f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2783F0u, 0x2783F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2783F8u;
label_2783f8:
    // 0x2783f8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2783F8u;
    SET_GPR_U32(ctx, 31, 0x278400u);
    ctx->pc = 0x2783FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2783F8u;
    // 0x2783fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2783F8u, 0x278400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278400u;
label_278400:
    // 0x278400: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x278400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x278404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278408: 0x3e00008  jr          $ra
    ctx->pc = 0x278408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278408u;
        // 0x27840c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278410u;
}
