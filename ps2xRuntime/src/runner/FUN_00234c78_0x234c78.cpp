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

// Function: FUN_00234c78
// Address: 0x234c78 - 0x234cb8
void FUN_00234c78_0x234c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234c78_0x234c78");
#endif

    switch (ctx->pc) {
        case 0x234c90u: goto label_234c90;
        case 0x234ca4u: goto label_234ca4;
        default: break;
    }

    ctx->pc = 0x234c78u;

    // 0x234c78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234c7c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x234c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234c80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x234c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x234c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234c88: 0xc11be60  jal         func_46F980
    ctx->pc = 0x234C88u;
    SET_GPR_U32(ctx, 31, 0x234C90u);
    ctx->pc = 0x234C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C88u;
    // 0x234c8c: 0x48603  sra         $s0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F980u, 0x234C88u, 0x234C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234C90u;
label_234c90:
    // 0x234c90: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x234c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x234c94: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x234C94u;
    {
        const bool branch_taken_0x234c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234c94) {
            ctx->pc = 0x234C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234C94u;
            // 0x234c98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234CACu;
            goto label_234cac;
        }
    }
    ctx->pc = 0x234C9Cu;
    // 0x234c9c: 0xc08d350  jal         func_234D40
    ctx->pc = 0x234C9Cu;
    SET_GPR_U32(ctx, 31, 0x234CA4u);
    ctx->pc = 0x234CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234C9Cu;
    // 0x234ca0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x234C9Cu, 0x234CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234CA4u;
label_234ca4:
    // 0x234ca4: 0xa390dd01  sb          $s0, -0x22FF($gp)
    ctx->pc = 0x234ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958337), (uint8_t)GPR_U32(ctx, 16));
    // 0x234ca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x234ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_234cac:
    // 0x234cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x234CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234CB0u;
        // 0x234cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234CB8u;
}
