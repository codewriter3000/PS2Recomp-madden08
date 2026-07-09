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

// Function: sub_006DB178
// Address: 0x6db178 - 0x6db1b8
void sub_006DB178_0x6db178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB178_0x6db178");
#endif

    switch (ctx->pc) {
        case 0x6db1a4u: goto label_6db1a4;
        default: break;
    }

    ctx->pc = 0x6db178u;

    // 0x6db178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6db178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6db17c: 0x3c08006e  lui         $t0, 0x6E
    ctx->pc = 0x6db17cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)110 << 16));
    // 0x6db180: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6db180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6db184: 0x2508b0f8  addiu       $t0, $t0, -0x4F08
    ctx->pc = 0x6db184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947064));
    // 0x6db188: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x6db188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x6db18c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6db18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db190: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6db190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6db194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6db194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db198: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6db198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6db19c: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x6DB19Cu;
    SET_GPR_U32(ctx, 31, 0x6DB1A4u);
    ctx->pc = 0x6DB1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB19Cu;
    // 0x6db1a0: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x6DB19Cu, 0x6DB1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB1A4u;
label_6db1a4:
    // 0x6db1a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6db1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db1a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6db1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB1ACu;
        // 0x6db1b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB1B4u;
    // 0x6db1b4: 0x0  nop
    ctx->pc = 0x6db1b4u;
    // NOP
}
