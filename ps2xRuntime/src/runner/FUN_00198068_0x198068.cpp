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

// Function: FUN_00198068
// Address: 0x198068 - 0x198098
void FUN_00198068_0x198068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00198068_0x198068");
#endif

    switch (ctx->pc) {
        case 0x19807cu: goto label_19807c;
        default: break;
    }

    ctx->pc = 0x198068u;

    // 0x198068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19806c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19806cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198074: 0xc065ee6  jal         func_197B98
    ctx->pc = 0x198074u;
    SET_GPR_U32(ctx, 31, 0x19807Cu);
    ctx->pc = 0x198078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198074u;
    // 0x198078: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197B98u, 0x198074u, 0x19807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19807Cu;
label_19807c:
    // 0x19807c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19807cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198084: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198084u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198088: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198088u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19808c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19808cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198090: 0x3e00008  jr          $ra
    ctx->pc = 0x198090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198090u;
        // 0x198094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198098u;
}
