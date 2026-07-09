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

// Function: sub_003CDB70
// Address: 0x3cdb70 - 0x3cdba8
void sub_003CDB70_0x3cdb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CDB70_0x3cdb70");
#endif

    switch (ctx->pc) {
        case 0x3cdb84u: goto label_3cdb84;
        default: break;
    }

    ctx->pc = 0x3cdb70u;

    // 0x3cdb70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cdb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cdb74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cdb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cdb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cdb7c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3CDB7Cu;
    SET_GPR_U32(ctx, 31, 0x3CDB84u);
    ctx->pc = 0x3CDB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDB7Cu;
    // 0x3cdb80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CDB7Cu, 0x3CDB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDB84u;
label_3cdb84:
    // 0x3cdb84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cdb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3cdb88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cdb88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cdb8c: 0x24633ee0  addiu       $v1, $v1, 0x3EE0
    ctx->pc = 0x3cdb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16096));
    // 0x3cdb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cdb94: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3cdb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3cdb98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cdb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cdb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CDB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDB9Cu;
        // 0x3cdba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDBA4u;
    // 0x3cdba4: 0x0  nop
    ctx->pc = 0x3cdba4u;
    // NOP
}
