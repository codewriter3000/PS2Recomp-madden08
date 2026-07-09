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

// Function: FUN_00749508
// Address: 0x749508 - 0x749550
void FUN_00749508_0x749508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749508_0x749508");
#endif

    switch (ctx->pc) {
        case 0x74953cu: goto label_74953c;
        default: break;
    }

    ctx->pc = 0x749508u;

    // 0x749508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x749508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74950c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74950cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x749510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749514: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x749514u;
    {
        const bool branch_taken_0x749514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x749518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749514u;
        // 0x749518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749514) {
            ctx->pc = 0x74953Cu;
            goto label_74953c;
        }
    }
    ctx->pc = 0x74951Cu;
    // 0x74951c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x74951cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x749520: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x749520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749524: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x749524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x749528: 0x280c0  sll         $s0, $v0, 3
    ctx->pc = 0x749528u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x74952c: 0x8f84ce30  lw          $a0, -0x31D0($gp)
    ctx->pc = 0x74952cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954544)));
    // 0x749530: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x749530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x749534: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x749534u;
    SET_GPR_U32(ctx, 31, 0x74953Cu);
    ctx->pc = 0x749538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749534u;
    // 0x749538: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x749534u, 0x74953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74953Cu;
label_74953c:
    // 0x74953c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x74953cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x749544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x749548: 0x3e00008  jr          $ra
    ctx->pc = 0x749548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749548u;
        // 0x74954c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749550u;
}
