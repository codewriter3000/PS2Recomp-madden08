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

// Function: sub_00333990
// Address: 0x333990 - 0x3339d8
void sub_00333990_0x333990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333990_0x333990");
#endif

    switch (ctx->pc) {
        case 0x3339a4u: goto label_3339a4;
        case 0x3339acu: goto label_3339ac;
        case 0x3339b4u: goto label_3339b4;
        default: break;
    }

    ctx->pc = 0x333990u;

    // 0x333990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x333994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33399c: 0xc0cce48  jal         func_333920
    ctx->pc = 0x33399Cu;
    SET_GPR_U32(ctx, 31, 0x3339A4u);
    ctx->pc = 0x3339A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33399Cu;
    // 0x3339a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333920u, 0x33399Cu, 0x3339A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339A4u;
label_3339a4:
    // 0x3339a4: 0xc0cceae  jal         func_333AB8
    ctx->pc = 0x3339A4u;
    SET_GPR_U32(ctx, 31, 0x3339ACu);
    ctx->pc = 0x3339A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339A4u;
    // 0x3339a8: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333AB8u, 0x3339A4u, 0x3339ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339ACu;
label_3339ac:
    // 0x3339ac: 0xc0cce36  jal         func_3338D8
    ctx->pc = 0x3339ACu;
    SET_GPR_U32(ctx, 31, 0x3339B4u);
    ctx->pc = 0x3339B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3339ACu;
    // 0x3339b0: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3338D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3338D8u, 0x3339ACu, 0x3339B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3339B4u;
label_3339b4:
    // 0x3339b4: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x3339b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x3339b8: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3339b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x3339bc: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x3339bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x3339c0: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3339c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x3339c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3339c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3339c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3339c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3339cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3339CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3339D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3339CCu;
        // 0x3339d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3339CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3339D4u;
    // 0x3339d4: 0x0  nop
    ctx->pc = 0x3339d4u;
    // NOP
}
