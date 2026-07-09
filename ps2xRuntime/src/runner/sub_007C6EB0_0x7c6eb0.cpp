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

// Function: sub_007C6EB0
// Address: 0x7c6eb0 - 0x7c6ee8
void sub_007C6EB0_0x7c6eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6EB0_0x7c6eb0");
#endif

    switch (ctx->pc) {
        case 0x7c6ec4u: goto label_7c6ec4;
        default: break;
    }

    ctx->pc = 0x7c6eb0u;

    // 0x7c6eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c6eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c6eb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c6eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c6eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c6ebc: 0xc1f13ea  jal         func_7C4FA8
    ctx->pc = 0x7C6EBCu;
    SET_GPR_U32(ctx, 31, 0x7C6EC4u);
    ctx->pc = 0x7C6EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6EBCu;
    // 0x7c6ec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6EBCu, 0x7C6EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6EC4u;
label_7c6ec4:
    // 0x7c6ec4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C6EC4u;
    {
        const bool branch_taken_0x7c6ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6ec4) {
            ctx->pc = 0x7C6EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6EC4u;
            // 0x7c6ec8: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6ECCu;
            goto label_7c6ecc;
        }
    }
    ctx->pc = 0x7C6ECCu;
label_7c6ecc:
    // 0x7c6ecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c6eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c6ed4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c6ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c6ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6ED8u;
        // 0x7c6edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6EE0u;
    // 0x7c6ee0: 0x0  nop
    ctx->pc = 0x7c6ee0u;
    // NOP
    // 0x7c6ee4: 0x0  nop
    ctx->pc = 0x7c6ee4u;
    // NOP
}
