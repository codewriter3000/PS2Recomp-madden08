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

// Function: FUN_00826330
// Address: 0x826330 - 0x826354
void FUN_00826330_0x826330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00826330_0x826330");
#endif

    ctx->pc = 0x826330u;

    // 0x826330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x826330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x826334: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x826334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x826338: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x826338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x82633c: 0xac400cd0  sw          $zero, 0xCD0($v0)
    ctx->pc = 0x82633cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x890CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x890CD0u, _value); } while (0);
    // 0x826340: 0xac600cd4  sw          $zero, 0xCD4($v1)
    ctx->pc = 0x826340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x890CD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x890CD4u, _value); } while (0);
    // 0x826344: 0x2484b8c8  addiu       $a0, $a0, -0x4738
    ctx->pc = 0x826344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949064));
    // 0x826348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x826348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82634c: 0x81eb53a  j           func_7AD4E8
    ctx->pc = 0x82634Cu;
    ctx->pc = 0x826350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82634Cu;
    // 0x826350: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    sub_007AD4E8_0x7ad4e8(rdram, ctx, runtime); return;
    ctx->pc = 0x826354u;
}
