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

// Function: FUN_006704d0
// Address: 0x6704d0 - 0x670538
void FUN_006704d0_0x6704d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006704d0_0x6704d0");
#endif

    switch (ctx->pc) {
        case 0x6704e4u: goto label_6704e4;
        case 0x6704ecu: goto label_6704ec;
        case 0x6704fcu: goto label_6704fc;
        case 0x670514u: goto label_670514;
        case 0x670524u: goto label_670524;
        default: break;
    }

    ctx->pc = 0x6704d0u;

    // 0x6704d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6704d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6704d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6704d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6704d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6704d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6704dc: 0xc19c0c6  jal         func_670318
    ctx->pc = 0x6704DCu;
    SET_GPR_U32(ctx, 31, 0x6704E4u);
    ctx->pc = 0x670318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670318u, 0x6704DCu, 0x6704E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704E4u;
label_6704e4:
    // 0x6704e4: 0xc19c0f8  jal         func_6703E0
    ctx->pc = 0x6704E4u;
    SET_GPR_U32(ctx, 31, 0x6704ECu);
    ctx->pc = 0x6703E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6703E0u, 0x6704E4u, 0x6704ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704ECu;
label_6704ec:
    // 0x6704ec: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x6704ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x6704f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6704f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6704f4: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x6704F4u;
    SET_GPR_U32(ctx, 31, 0x6704FCu);
    ctx->pc = 0x6704F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6704F4u;
    // 0x6704f8: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x6704F4u, 0x6704FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704FCu;
label_6704fc:
    // 0x6704fc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6704FCu;
    {
        const bool branch_taken_0x6704fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6704FCu;
        // 0x670500: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6704fc) {
            ctx->pc = 0x670528u;
            goto label_670528;
        }
    }
    ctx->pc = 0x670504u;
    // 0x670504: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670504u;
    {
        const bool branch_taken_0x670504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670504) {
            ctx->pc = 0x67051Cu;
            goto label_67051c;
        }
    }
    ctx->pc = 0x67050Cu;
    // 0x67050c: 0xc19c05c  jal         func_670170
    ctx->pc = 0x67050Cu;
    SET_GPR_U32(ctx, 31, 0x670514u);
    ctx->pc = 0x670170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670170u, 0x67050Cu, 0x670514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670514u;
label_670514:
    // 0x670514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x670514u;
    {
        const bool branch_taken_0x670514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x670518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670514u;
        // 0x670518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670514) {
            ctx->pc = 0x670524u;
            goto label_670524;
        }
    }
    ctx->pc = 0x67051Cu;
label_67051c:
    // 0x67051c: 0xc19c05c  jal         func_670170
    ctx->pc = 0x67051Cu;
    SET_GPR_U32(ctx, 31, 0x670524u);
    ctx->pc = 0x670170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670170u, 0x67051Cu, 0x670524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670524u;
label_670524:
    // 0x670524: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x670524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_670528:
    // 0x670528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67052c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67052cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670530: 0x3e00008  jr          $ra
    ctx->pc = 0x670530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670530u;
        // 0x670534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670538u;
}
