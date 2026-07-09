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

// Function: FUN_00262e60
// Address: 0x262e60 - 0x262e98
void FUN_00262e60_0x262e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262e60_0x262e60");
#endif

    switch (ctx->pc) {
        case 0x262e8cu: goto label_262e8c;
        default: break;
    }

    ctx->pc = 0x262e60u;

    // 0x262e60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x262e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x262e64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262e68: 0x9043c388  lbu         $v1, -0x3C78($v0)
    ctx->pc = 0x262e68u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90C388u));
    // 0x262e6c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x262e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262e74: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x262e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262e78: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x262e78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x262e7c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x262e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262e80: 0x244591a0  addiu       $a1, $v0, -0x6E60
    ctx->pc = 0x262e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939040));
    // 0x262e84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262E84u;
    SET_GPR_U32(ctx, 31, 0x262E8Cu);
    ctx->pc = 0x262E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262E84u;
    // 0x262e88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262E84u, 0x262E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262E8Cu;
label_262e8c:
    // 0x262e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262e90: 0x3e00008  jr          $ra
    ctx->pc = 0x262E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E90u;
        // 0x262e94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262E98u;
}
