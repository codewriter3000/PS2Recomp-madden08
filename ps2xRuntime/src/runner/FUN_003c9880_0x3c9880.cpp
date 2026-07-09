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

// Function: FUN_003c9880
// Address: 0x3c9880 - 0x3c98c8
void FUN_003c9880_0x3c9880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c9880_0x3c9880");
#endif

    switch (ctx->pc) {
        case 0x3c989cu: goto label_3c989c;
        case 0x3c98b8u: goto label_3c98b8;
        default: break;
    }

    ctx->pc = 0x3c9880u;

    // 0x3c9880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c9884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c9884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c988c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c988cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9890: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9894: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C9894u;
    SET_GPR_U32(ctx, 31, 0x3C989Cu);
    ctx->pc = 0x3C9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9894u;
    // 0x3c9898: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9894u, 0x3C989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C989Cu;
label_3c989c:
    // 0x3c989c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c989cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c98a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c98a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c98a4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c98a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x3c98a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c98a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c98ac: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x3c98acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
    // 0x3c98b0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C98B0u;
    SET_GPR_U32(ctx, 31, 0x3C98B8u);
    ctx->pc = 0x3C98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C98B0u;
    // 0x3c98b4: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C98B0u, 0x3C98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C98B8u;
label_3c98b8:
    // 0x3c98b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c98b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c98bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c98bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c98c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C98C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C98C0u;
        // 0x3c98c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C98C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C98C8u;
}
