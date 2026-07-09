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

// Function: FUN_00460bb8
// Address: 0x460bb8 - 0x460be0
void FUN_00460bb8_0x460bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460bb8_0x460bb8");
#endif

    switch (ctx->pc) {
        case 0x460bccu: goto label_460bcc;
        default: break;
    }

    ctx->pc = 0x460bb8u;

    // 0x460bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x460bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x460bbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x460bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x460bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x460bc4: 0xc1182a8  jal         func_460AA0
    ctx->pc = 0x460BC4u;
    SET_GPR_U32(ctx, 31, 0x460BCCu);
    ctx->pc = 0x460BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460BC4u;
    // 0x460bc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x460AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x460AA0u, 0x460BC4u, 0x460BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460BCCu;
label_460bcc:
    // 0x460bcc: 0x8e020450  lw          $v0, 0x450($s0)
    ctx->pc = 0x460bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1104)));
    // 0x460bd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x460bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x460bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x460bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x460BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460BD8u;
        // 0x460bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460BE0u;
}
