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

// Function: FUN_006dae50
// Address: 0x6dae50 - 0x6daeb0
void FUN_006dae50_0x6dae50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dae50_0x6dae50");
#endif

    switch (ctx->pc) {
        case 0x6dae64u: goto label_6dae64;
        default: break;
    }

    ctx->pc = 0x6dae50u;

    // 0x6dae50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dae50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dae54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6dae54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dae58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dae58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dae5c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6DAE5Cu;
    SET_GPR_U32(ctx, 31, 0x6DAE64u);
    ctx->pc = 0x6DAE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAE5Cu;
    // 0x6dae60: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6DAE5Cu, 0x6DAE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAE64u;
label_6dae64:
    // 0x6dae64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dae64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dae68: 0x8f82c1c8  lw          $v0, -0x3E38($gp)
    ctx->pc = 0x6dae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951368)));
    // 0x6dae6c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6dae6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6dae70: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DAE70u;
    {
        const bool branch_taken_0x6dae70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6dae70) {
            ctx->pc = 0x6DAE88u;
            goto label_6dae88;
        }
    }
    ctx->pc = 0x6DAE78u;
    // 0x6dae78: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x6dae78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x6dae7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6dae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dae80: 0x28820021  slti        $v0, $a0, 0x21
    ctx->pc = 0x6dae80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x6dae84: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x6dae84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_6dae88:
    // 0x6dae88: 0x18800004  blez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DAE88u;
    {
        const bool branch_taken_0x6dae88 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6DAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAE88u;
        // 0x6dae8c: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dae88) {
            ctx->pc = 0x6DAE9Cu;
            goto label_6dae9c;
        }
    }
    ctx->pc = 0x6DAE90u;
    // 0x6dae90: 0x28820021  slti        $v0, $a0, 0x21
    ctx->pc = 0x6dae90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x6dae94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DAE94u;
    {
        const bool branch_taken_0x6dae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAE94u;
        // 0x6dae98: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dae94) {
            ctx->pc = 0x6DAEA0u;
            goto label_6daea0;
        }
    }
    ctx->pc = 0x6DAE9Cu;
label_6dae9c:
    // 0x6dae9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6dae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6daea0:
    // 0x6daea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6daea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6daea4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6daea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6daea8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAEA8u;
        // 0x6daeac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAEB0u;
}
