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

// Function: FUN_00289520
// Address: 0x289520 - 0x289578
void FUN_00289520_0x289520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289520_0x289520");
#endif

    switch (ctx->pc) {
        case 0x289548u: goto label_289548;
        default: break;
    }

    ctx->pc = 0x289520u;

    // 0x289520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x289520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x289524: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x289524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x289528: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x289528u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28952c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28952cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x289530: 0x8e0258c8  lw          $v0, 0x58C8($s0)
    ctx->pc = 0x289530u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8858C8u));
    // 0x289534: 0x261158c8  addiu       $s1, $s0, 0x58C8
    ctx->pc = 0x289534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22728));
    // 0x289538: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x289538u;
    {
        const bool branch_taken_0x289538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289538u;
        // 0x28953c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289538) {
            ctx->pc = 0x289564u;
            goto label_289564;
        }
    }
    ctx->pc = 0x289540u;
    // 0x289540: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x289540u;
    SET_GPR_U32(ctx, 31, 0x289548u);
    ctx->pc = 0x289544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289540u;
    // 0x289544: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x289540u, 0x289548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289548u;
label_289548:
    // 0x289548: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x289548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28954c: 0xae0058c8  sw          $zero, 0x58C8($s0)
    ctx->pc = 0x28954cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22728), GPR_U32(ctx, 0));
    // 0x289550: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x289550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x289554: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x289554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x289558: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x289558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28955c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28955cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x289560: 0xa780f7c6  sh          $zero, -0x83A($gp)
    ctx->pc = 0x289560u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965190), (uint16_t)GPR_U32(ctx, 0));
label_289564:
    // 0x289564: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x289564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x289568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28956c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28956cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289570: 0x3e00008  jr          $ra
    ctx->pc = 0x289570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289570u;
        // 0x289574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289578u;
}
