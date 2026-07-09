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

// Function: FUN_00247130
// Address: 0x247130 - 0x247170
void FUN_00247130_0x247130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00247130_0x247130");
#endif

    switch (ctx->pc) {
        case 0x247158u: goto label_247158;
        default: break;
    }

    ctx->pc = 0x247130u;

    // 0x247130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x247134: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x247134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x247138: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x247138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24713c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24713cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x247140: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247140u;
    {
        const bool branch_taken_0x247140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x247144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247140u;
        // 0x247144: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247140) {
            ctx->pc = 0x247150u;
            goto label_247150;
        }
    }
    ctx->pc = 0x247148u;
    // 0x247148: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x247148u;
    {
        const bool branch_taken_0x247148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247148u;
        // 0x24714c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247148) {
            ctx->pc = 0x247160u;
            goto label_247160;
        }
    }
    ctx->pc = 0x247150u;
label_247150:
    // 0x247150: 0xc091c3e  jal         func_2470F8
    ctx->pc = 0x247150u;
    SET_GPR_U32(ctx, 31, 0x247158u);
    ctx->pc = 0x2470F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470F8u, 0x247150u, 0x247158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247158u;
label_247158:
    // 0x247158: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x24715c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24715cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_247160:
    // 0x247160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x247160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247168: 0x3e00008  jr          $ra
    ctx->pc = 0x247168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247168u;
        // 0x24716c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247170u;
}
