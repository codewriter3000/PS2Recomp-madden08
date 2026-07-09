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

// Function: sub_002AE500
// Address: 0x2ae500 - 0x2ae540
void sub_002AE500_0x2ae500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE500_0x2ae500");
#endif

    switch (ctx->pc) {
        case 0x2ae514u: goto label_2ae514;
        case 0x2ae530u: goto label_2ae530;
        default: break;
    }

    ctx->pc = 0x2ae500u;

    // 0x2ae500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ae500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ae504: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2ae504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2ae508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ae508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ae50c: 0xc0ab00a  jal         func_2AC028
    ctx->pc = 0x2AE50Cu;
    SET_GPR_U32(ctx, 31, 0x2AE514u);
    ctx->pc = 0x2AE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE50Cu;
    // 0x2ae510: 0x248461f8  addiu       $a0, $a0, 0x61F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC028u, 0x2AE50Cu, 0x2AE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE514u;
label_2ae514:
    // 0x2ae514: 0x9382014d  lbu         $v0, 0x14D($gp)
    ctx->pc = 0x2ae514u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 333)));
    // 0x2ae518: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE518u;
    {
        const bool branch_taken_0x2ae518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE518u;
        // 0x2ae51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae518) {
            ctx->pc = 0x2AE530u;
            goto label_2ae530;
        }
    }
    ctx->pc = 0x2AE520u;
    // 0x2ae520: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2ae520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2ae524: 0xa380014d  sb          $zero, 0x14D($gp)
    ctx->pc = 0x2ae524u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ae528: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2AE528u;
    SET_GPR_U32(ctx, 31, 0x2AE530u);
    ctx->pc = 0x2AE52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE528u;
    // 0x2ae52c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2AE528u, 0x2AE530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE530u;
label_2ae530:
    // 0x2ae530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae534: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE534u;
        // 0x2ae538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE53Cu;
    // 0x2ae53c: 0x0  nop
    ctx->pc = 0x2ae53cu;
    // NOP
}
