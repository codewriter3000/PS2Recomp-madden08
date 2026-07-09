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

// Function: FUN_007b44e8
// Address: 0x7b44e8 - 0x7b4540
void FUN_007b44e8_0x7b44e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b44e8_0x7b44e8");
#endif

    switch (ctx->pc) {
        case 0x7b4510u: goto label_7b4510;
        case 0x7b4518u: goto label_7b4518;
        default: break;
    }

    ctx->pc = 0x7b44e8u;

    // 0x7b44e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b44e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b44ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b44ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b44f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b44f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b44f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b44f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b44f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b44f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b44fc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7b44fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7b4500: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b4500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b4504: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B4504u;
    {
        const bool branch_taken_0x7b4504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4504u;
        // 0x7b4508: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4504) {
            ctx->pc = 0x7B452Cu;
            goto label_7b452c;
        }
    }
    ctx->pc = 0x7B450Cu;
    // 0x7b450c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b450cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b4510:
    // 0x7b4510: 0xc1ed128  jal         func_7B44A0
    ctx->pc = 0x7B4510u;
    SET_GPR_U32(ctx, 31, 0x7B4518u);
    ctx->pc = 0x7B4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4510u;
    // 0x7b4514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B44A0u, 0x7B4510u, 0x7B4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4518u;
label_7b4518:
    // 0x7b4518: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b4518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b451c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b4520: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7b4520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b4524: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B4524u;
    {
        const bool branch_taken_0x7b4524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4524u;
        // 0x7b4528: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4524) {
            ctx->pc = 0x7B4510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4510;
        }
    }
    ctx->pc = 0x7B452Cu;
label_7b452c:
    // 0x7b452c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b452cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b4530: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b4530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b4534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b4538: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4538u;
        // 0x7b453c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4540u;
}
