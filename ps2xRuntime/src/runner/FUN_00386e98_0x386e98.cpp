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

// Function: FUN_00386e98
// Address: 0x386e98 - 0x386ed0
void FUN_00386e98_0x386e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386e98_0x386e98");
#endif

    switch (ctx->pc) {
        case 0x386ebcu: goto label_386ebc;
        default: break;
    }

    ctx->pc = 0x386e98u;

    // 0x386e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x386e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x386e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x386e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x386ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x386ea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x386ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386ea8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x386ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x386eac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x386EACu;
    {
        const bool branch_taken_0x386eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x386eac) {
            ctx->pc = 0x386EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386EACu;
            // 0x386eb0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x386EC0u;
            goto label_386ec0;
        }
    }
    ctx->pc = 0x386EB4u;
    // 0x386eb4: 0xc0e1b86  jal         func_386E18
    ctx->pc = 0x386EB4u;
    SET_GPR_U32(ctx, 31, 0x386EBCu);
    ctx->pc = 0x386E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E18u, 0x386EB4u, 0x386EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386EBCu;
label_386ebc:
    // 0x386ebc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x386ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_386ec0:
    // 0x386ec0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x386ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x386ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x386ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x386EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386EC8u;
        // 0x386ecc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386ED0u;
}
