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

// Function: FUN_007840e8
// Address: 0x7840e8 - 0x784114
void FUN_007840e8_0x7840e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007840e8_0x7840e8");
#endif

    switch (ctx->pc) {
        case 0x7840fcu: goto label_7840fc;
        default: break;
    }

    ctx->pc = 0x7840e8u;

    // 0x7840e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7840e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7840ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7840ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7840f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7840f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7840f4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7840F4u;
    SET_GPR_U32(ctx, 31, 0x7840FCu);
    ctx->pc = 0x7840F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7840F4u;
    // 0x7840f8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7840F4u, 0x7840FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7840FCu;
label_7840fc:
    // 0x7840fc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x7840fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x784100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x784100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x784104: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x784104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784108: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784108u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78410c: 0x3e00008  jr          $ra
    ctx->pc = 0x78410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78410Cu;
        // 0x784110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78410Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784114u;
}
