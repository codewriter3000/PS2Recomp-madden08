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

// Function: FUN_00795358
// Address: 0x795358 - 0x7953b0
void FUN_00795358_0x795358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00795358_0x795358");
#endif

    switch (ctx->pc) {
        case 0x795378u: goto label_795378;
        case 0x795390u: goto label_795390;
        default: break;
    }

    ctx->pc = 0x795358u;

    // 0x795358: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x795358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x79535c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x79535cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x795360: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x795360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x795364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x795364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795368: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x795368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x79536c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79536cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795370: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x795370u;
    SET_GPR_U32(ctx, 31, 0x795378u);
    ctx->pc = 0x795374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795370u;
    // 0x795374: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x795370u, 0x795378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795378u;
label_795378:
    // 0x795378: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x795378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x79537c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x79537cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x795380: 0xafb000c4  sw          $s0, 0xC4($sp)
    ctx->pc = 0x795380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 16));
    // 0x795384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x795384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795388: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x795388u;
    SET_GPR_U32(ctx, 31, 0x795390u);
    ctx->pc = 0x79538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795388u;
    // 0x79538c: 0xafb100c8  sw          $s1, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x795388u, 0x795390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795390u;
label_795390:
    // 0x795390: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x795390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x795394: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x795394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x795398: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x795398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x79539c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79539cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7953a0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7953a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7953a4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x7953a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7953a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7953A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7953ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7953A8u;
        // 0x7953ac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7953A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7953B0u;
}
