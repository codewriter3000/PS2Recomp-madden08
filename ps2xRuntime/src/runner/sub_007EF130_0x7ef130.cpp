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

// Function: sub_007EF130
// Address: 0x7ef130 - 0x7ef180
void sub_007EF130_0x7ef130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EF130_0x7ef130");
#endif

    switch (ctx->pc) {
        case 0x7ef164u: goto label_7ef164;
        default: break;
    }

    ctx->pc = 0x7ef130u;

    // 0x7ef130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ef130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ef134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ef134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ef138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ef138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ef13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ef13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ef140: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x7ef140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x7ef144: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7ef144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7ef148: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EF148u;
    {
        const bool branch_taken_0x7ef148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ef148) {
            ctx->pc = 0x7EF14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF148u;
            // 0x7ef14c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF170u;
            goto label_7ef170;
        }
    }
    ctx->pc = 0x7EF150u;
    // 0x7ef150: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x7ef150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7ef154: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EF154u;
    {
        const bool branch_taken_0x7ef154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ef154) {
            ctx->pc = 0x7EF158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EF154u;
            // 0x7ef158: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EF170u;
            goto label_7ef170;
        }
    }
    ctx->pc = 0x7EF15Cu;
    // 0x7ef15c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EF15Cu;
    SET_GPR_U32(ctx, 31, 0x7EF164u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EF15Cu, 0x7EF164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EF164u;
label_7ef164:
    // 0x7ef164: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x7ef164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x7ef168: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x7ef168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ef16c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ef16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ef170:
    // 0x7ef170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ef170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ef174: 0x3e00008  jr          $ra
    ctx->pc = 0x7EF174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EF174u;
        // 0x7ef178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EF174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EF17Cu;
    // 0x7ef17c: 0x0  nop
    ctx->pc = 0x7ef17cu;
    // NOP
}
