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

// Function: FUN_007819f0
// Address: 0x7819f0 - 0x781a38
void FUN_007819f0_0x7819f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007819f0_0x7819f0");
#endif

    ctx->pc = 0x7819f0u;

    // 0x7819f0: 0x3c036c00  lui         $v1, 0x6C00
    ctx->pc = 0x7819f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27648 << 16));
    // 0x7819f4: 0x30e73fff  andi        $a3, $a3, 0x3FFF
    ctx->pc = 0x7819f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x7819f8: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x7819f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7819fc: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x7819fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x781a00: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x781a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x781a04: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x781a04u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x781a08: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x781a08u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x781a0c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x781a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x781a10: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x781a10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x781a14: 0xc93025  or          $a2, $a2, $t1
    ctx->pc = 0x781a14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 9));
    // 0x781a18: 0x34630404  ori         $v1, $v1, 0x404
    ctx->pc = 0x781a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1028);
    // 0x781a1c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x781a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x781a20: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x781a20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x781a24: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x781a24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x781a28: 0xac48000c  sw          $t0, 0xC($v0)
    ctx->pc = 0x781a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 8));
    // 0x781a2c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x781a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x781a30: 0x3e00008  jr          $ra
    ctx->pc = 0x781A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781A30u;
        // 0x781a34: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781A38u;
}
