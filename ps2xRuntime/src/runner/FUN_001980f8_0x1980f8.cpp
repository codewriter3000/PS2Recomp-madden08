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

// Function: FUN_001980f8
// Address: 0x1980f8 - 0x198128
void FUN_001980f8_0x1980f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001980f8_0x1980f8");
#endif

    switch (ctx->pc) {
        case 0x19810cu: goto label_19810c;
        default: break;
    }

    ctx->pc = 0x1980f8u;

    // 0x1980f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1980f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1980fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1980fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198104: 0xc065f2e  jal         func_197CB8
    ctx->pc = 0x198104u;
    SET_GPR_U32(ctx, 31, 0x19810Cu);
    ctx->pc = 0x198108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198104u;
    // 0x198108: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197CB8u, 0x198104u, 0x19810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19810Cu;
label_19810c:
    // 0x19810c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19810cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198114: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x198114u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x198118: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x198118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19811c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19811cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198120: 0x3e00008  jr          $ra
    ctx->pc = 0x198120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198120u;
        // 0x198124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198128u;
}
