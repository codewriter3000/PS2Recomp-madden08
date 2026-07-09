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

// Function: FUN_00197f78
// Address: 0x197f78 - 0x197fa8
void FUN_00197f78_0x197f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00197f78_0x197f78");
#endif

    switch (ctx->pc) {
        case 0x197f8cu: goto label_197f8c;
        default: break;
    }

    ctx->pc = 0x197f78u;

    // 0x197f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197f7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197f84: 0xc065e82  jal         func_197A08
    ctx->pc = 0x197F84u;
    SET_GPR_U32(ctx, 31, 0x197F8Cu);
    ctx->pc = 0x197F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F84u;
    // 0x197f88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197A08u, 0x197F84u, 0x197F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F8Cu;
label_197f8c:
    // 0x197f8c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x197f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197f94: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x197f94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x197f98: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x197f98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x197f9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x197FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FA0u;
        // 0x197fa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197FA8u;
}
