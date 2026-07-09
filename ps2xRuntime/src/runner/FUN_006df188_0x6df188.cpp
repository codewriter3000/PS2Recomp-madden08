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

// Function: FUN_006df188
// Address: 0x6df188 - 0x6df1c0
void FUN_006df188_0x6df188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df188_0x6df188");
#endif

    switch (ctx->pc) {
        case 0x6df1a8u: goto label_6df1a8;
        default: break;
    }

    ctx->pc = 0x6df188u;

    // 0x6df188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6df188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6df18c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6df18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df190: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df194: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6df194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6df198: 0x24a5c068  addiu       $a1, $a1, -0x3F98
    ctx->pc = 0x6df198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951016));
    // 0x6df19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df1a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF1A0u;
    SET_GPR_U32(ctx, 31, 0x6DF1A8u);
    ctx->pc = 0x6DF1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF1A0u;
    // 0x6df1a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF1A0u, 0x6DF1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF1A8u;
label_6df1a8:
    // 0x6df1a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6df1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df1ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df1b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x6df1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x6df1b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6df1b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6df1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF1B8u;
        // 0x6df1bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF1C0u;
}
