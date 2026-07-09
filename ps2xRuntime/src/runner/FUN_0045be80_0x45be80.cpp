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

// Function: FUN_0045be80
// Address: 0x45be80 - 0x45beb0
void FUN_0045be80_0x45be80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045be80_0x45be80");
#endif

    switch (ctx->pc) {
        case 0x45be94u: goto label_45be94;
        default: break;
    }

    ctx->pc = 0x45be80u;

    // 0x45be80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45be80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45be84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45be84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45be88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45be88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45be8c: 0xc116f76  jal         func_45BDD8
    ctx->pc = 0x45BE8Cu;
    SET_GPR_U32(ctx, 31, 0x45BE94u);
    ctx->pc = 0x45BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BE8Cu;
    // 0x45be90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BDD8u, 0x45BE8Cu, 0x45BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BE94u;
label_45be94:
    // 0x45be94: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x45be94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45be98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45be98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45be9c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x45be9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x45bea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bea4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x45bea4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x45bea8: 0x3e00008  jr          $ra
    ctx->pc = 0x45BEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BEA8u;
        // 0x45beac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BEB0u;
}
