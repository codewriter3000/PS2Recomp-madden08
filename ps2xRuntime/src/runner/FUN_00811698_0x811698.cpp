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

// Function: FUN_00811698
// Address: 0x811698 - 0x8116d8
void FUN_00811698_0x811698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811698_0x811698");
#endif

    ctx->pc = 0x811698u;

    // 0x811698: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x811698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x81169c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x81169cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x8116a0: 0x3c056c08  lui         $a1, 0x6C08
    ctx->pc = 0x8116a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27656 << 16));
    // 0x8116a4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x8116a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x8116a8: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x8116a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x8116ac: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x8116acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x8116b0: 0x34a5bff8  ori         $a1, $a1, 0xBFF8
    ctx->pc = 0x8116b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49144);
    // 0x8116b4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8116b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x8116b8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x8116b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x8116bc: 0x24c20010  addiu       $v0, $a2, 0x10
    ctx->pc = 0x8116bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x8116c0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x8116c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x8116c4: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x8116c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x8116c8: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x8116c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8116cc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x8116ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x8116d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8116D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8116D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8116D0u;
        // 0x8116d4: 0xa4e30000  sh          $v1, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8116D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8116D8u;
}
