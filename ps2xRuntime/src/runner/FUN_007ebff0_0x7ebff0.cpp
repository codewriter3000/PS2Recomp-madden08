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

// Function: FUN_007ebff0
// Address: 0x7ebff0 - 0x7ec014
void FUN_007ebff0_0x7ebff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ebff0_0x7ebff0");
#endif

    switch (ctx->pc) {
        case 0x7ec008u: goto label_7ec008;
        default: break;
    }

    ctx->pc = 0x7ebff0u;

    // 0x7ebff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ebff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ebff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ebff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ebff8: 0x91020002  lbu         $v0, 0x2($t0)
    ctx->pc = 0x7ebff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x7ebffc: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x7ebffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x7ec000: 0xc1fb17e  jal         func_7EC5F8
    ctx->pc = 0x7EC000u;
    SET_GPR_U32(ctx, 31, 0x7EC008u);
    ctx->pc = 0x7EC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC000u;
    // 0x7ec004: 0xa1020002  sb          $v0, 0x2($t0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC5F8u, 0x7EC000u, 0x7EC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC008u;
label_7ec008:
    // 0x7ec008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec00c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC00Cu;
        // 0x7ec010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC014u;
}
