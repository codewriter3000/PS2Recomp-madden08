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

// Function: FUN_00849144
// Address: 0x849144 - 0x849158
void FUN_00849144_0x849144(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00849144_0x849144");
#endif

    ctx->pc = 0x849144u;

    // 0x849144: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x849144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x849148: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x849148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x84914c: 0x24845368  addiu       $a0, $a0, 0x5368
    ctx->pc = 0x84914cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21352));
    // 0x849150: 0x81e18c4  j           func_786310
    ctx->pc = 0x849150u;
    ctx->pc = 0x849154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x849150u;
    // 0x849154: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786310u;
    FUN_00786310_0x786310(rdram, ctx, runtime); return;
    ctx->pc = 0x849158u;
}
