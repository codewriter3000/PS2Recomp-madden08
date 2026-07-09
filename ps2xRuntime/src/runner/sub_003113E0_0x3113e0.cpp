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

// Function: sub_003113E0
// Address: 0x3113e0 - 0x311438
void sub_003113E0_0x3113e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003113E0_0x3113e0");
#endif

    switch (ctx->pc) {
        case 0x311404u: goto label_311404;
        case 0x31141cu: goto label_31141c;
        default: break;
    }

    ctx->pc = 0x3113e0u;

    // 0x3113e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3113e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3113e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3113e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3113e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3113e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3113ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3113ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3113f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3113f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3113f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3113f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3113f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3113f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3113fc: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x3113FCu;
    SET_GPR_U32(ctx, 31, 0x311404u);
    ctx->pc = 0x311400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3113FCu;
    // 0x311400: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x3113FCu, 0x311404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311404u;
label_311404:
    // 0x311404: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x311404u;
    {
        const bool branch_taken_0x311404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311404) {
            ctx->pc = 0x311408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311404u;
            // 0x311408: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311420u;
            goto label_311420;
        }
    }
    ctx->pc = 0x31140Cu;
    // 0x31140c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31140cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311410: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x311410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311414: 0xc0c450e  jal         func_311438
    ctx->pc = 0x311414u;
    SET_GPR_U32(ctx, 31, 0x31141Cu);
    ctx->pc = 0x311418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311414u;
    // 0x311418: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x311414u, 0x31141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31141Cu;
label_31141c:
    // 0x31141c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31141cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_311420:
    // 0x311420: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x311420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x311424: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x311424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x311428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x311428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31142c: 0x3e00008  jr          $ra
    ctx->pc = 0x31142Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31142Cu;
        // 0x311430: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31142Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311434u;
    // 0x311434: 0x0  nop
    ctx->pc = 0x311434u;
    // NOP
}
