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

// Function: FUN_00759f48
// Address: 0x759f48 - 0x759f70
void FUN_00759f48_0x759f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00759f48_0x759f48");
#endif

    ctx->pc = 0x759f48u;

    // 0x759f48: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x759f48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x759f4c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x759f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x759f50: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x759f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x759f54: 0x31982  srl         $v1, $v1, 6
    ctx->pc = 0x759f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x759f58: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x759f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x759f5c: 0xa2200b  movn        $a0, $a1, $v0
    ctx->pc = 0x759f5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x759f60: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x759f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x759f64: 0x24820006  addiu       $v0, $a0, 0x6
    ctx->pc = 0x759f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x759f68: 0x3e00008  jr          $ra
    ctx->pc = 0x759F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759F68u;
        // 0x759f6c: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759F70u;
}
