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

// Function: sub_003493D0
// Address: 0x3493d0 - 0x349430
void sub_003493D0_0x3493d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003493D0_0x3493d0");
#endif

    switch (ctx->pc) {
        case 0x3493fcu: goto label_3493fc;
        case 0x349410u: goto label_349410;
        default: break;
    }

    ctx->pc = 0x3493d0u;

    // 0x3493d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3493d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3493d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3493d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3493d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3493d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3493dc: 0x24428520  addiu       $v0, $v0, -0x7AE0
    ctx->pc = 0x3493dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935840));
    // 0x3493e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3493e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3493e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3493e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3493e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3493e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3493ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3493ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3493f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3493f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3493f4: 0xc0db2ca  jal         func_36CB28
    ctx->pc = 0x3493F4u;
    SET_GPR_U32(ctx, 31, 0x3493FCu);
    ctx->pc = 0x3493F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3493F4u;
    // 0x3493f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CB28u, 0x3493F4u, 0x3493FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3493FCu;
label_3493fc:
    // 0x3493fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3493fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x349400: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x349400u;
    {
        const bool branch_taken_0x349400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x349404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349400u;
        // 0x349404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349400) {
            ctx->pc = 0x349414u;
            goto label_349414;
        }
    }
    ctx->pc = 0x349408u;
    // 0x349408: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x349408u;
    SET_GPR_U32(ctx, 31, 0x349410u);
    ctx->pc = 0x34940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349408u;
    // 0x34940c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x349408u, 0x349410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349410u;
label_349410:
    // 0x349410: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x349410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349414:
    // 0x349414: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x349414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x349418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34941c: 0x3e00008  jr          $ra
    ctx->pc = 0x34941Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34941Cu;
        // 0x349420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34941Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349424u;
    // 0x349424: 0x0  nop
    ctx->pc = 0x349424u;
    // NOP
    // 0x349428: 0x3e00008  jr          $ra
    ctx->pc = 0x349428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349428u;
        // 0x34942c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349430u;
}
