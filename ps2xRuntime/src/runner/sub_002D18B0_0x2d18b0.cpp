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

// Function: sub_002D18B0
// Address: 0x2d18b0 - 0x2d18f0
void sub_002D18B0_0x2d18b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D18B0_0x2d18b0");
#endif

    switch (ctx->pc) {
        case 0x2d18e0u: goto label_2d18e0;
        default: break;
    }

    ctx->pc = 0x2d18b0u;

    // 0x2d18b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d18b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d18b4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d18b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d18b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d18b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d18bc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2d18bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d18c0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d18c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d18c4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2d18c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d18c8: 0x8c874c00  lw          $a3, 0x4C00($a0)
    ctx->pc = 0x2d18c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 19456)));
    // 0x2d18cc: 0x24a56cb8  addiu       $a1, $a1, 0x6CB8
    ctx->pc = 0x2d18ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27832));
    // 0x2d18d0: 0x8c86006c  lw          $a2, 0x6C($a0)
    ctx->pc = 0x2d18d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x2d18d4: 0x9049437f  lbu         $t1, 0x437F($v0)
    ctx->pc = 0x2d18d4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17279)));
    // 0x2d18d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D18D8u;
    SET_GPR_U32(ctx, 31, 0x2D18E0u);
    ctx->pc = 0x2D18DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D18D8u;
    // 0x2d18dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D18D8u, 0x2D18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D18E0u;
label_2d18e0:
    // 0x2d18e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d18e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d18e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D18E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D18E4u;
        // 0x2d18e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D18E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D18ECu;
    // 0x2d18ec: 0x0  nop
    ctx->pc = 0x2d18ecu;
    // NOP
}
