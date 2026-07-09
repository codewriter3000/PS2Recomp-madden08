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

// Function: sub_00814500
// Address: 0x814500 - 0x814558
void sub_00814500_0x814500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814500_0x814500");
#endif

    switch (ctx->pc) {
        case 0x814534u: goto label_814534;
        default: break;
    }

    ctx->pc = 0x814500u;

    // 0x814500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x814500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x814504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x814504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x814508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x814508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81450c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81450cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814514: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x814514u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814518: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x814518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81451c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x81451cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x814520: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x814520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x814524: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x814524u;
    {
        const bool branch_taken_0x814524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x814524) {
            ctx->pc = 0x814528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814524u;
            // 0x814528: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814544u;
            goto label_814544;
        }
    }
    ctx->pc = 0x81452Cu;
    // 0x81452c: 0xc204ac0  jal         func_812B00
    ctx->pc = 0x81452Cu;
    SET_GPR_U32(ctx, 31, 0x814534u);
    ctx->pc = 0x812B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812B00u, 0x81452Cu, 0x814534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814534u;
label_814534:
    // 0x814534: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x814534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x814538: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x814538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x81453c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x81453cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x814540: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x814540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_814544:
    // 0x814544: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x814544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81454c: 0x3e00008  jr          $ra
    ctx->pc = 0x81454Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81454Cu;
        // 0x814550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81454Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814554u;
    // 0x814554: 0x0  nop
    ctx->pc = 0x814554u;
    // NOP
}
