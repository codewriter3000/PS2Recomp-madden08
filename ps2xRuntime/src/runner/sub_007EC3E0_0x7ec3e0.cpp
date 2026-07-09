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

// Function: sub_007EC3E0
// Address: 0x7ec3e0 - 0x7ec420
void sub_007EC3E0_0x7ec3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC3E0_0x7ec3e0");
#endif

    switch (ctx->pc) {
        case 0x7ec410u: goto label_7ec410;
        default: break;
    }

    ctx->pc = 0x7ec3e0u;

    // 0x7ec3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ec3e4: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x7ec3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x7ec3e8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EC3E8u;
    {
        const bool branch_taken_0x7ec3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC3E8u;
        // 0x7ec3ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec3e8) {
            ctx->pc = 0x7EC410u;
            goto label_7ec410;
        }
    }
    ctx->pc = 0x7EC3F0u;
    // 0x7ec3f0: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x7ec3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x7ec3f4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EC3F4u;
    {
        const bool branch_taken_0x7ec3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC3F4u;
        // 0x7ec3f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec3f4) {
            ctx->pc = 0x7EC414u;
            goto label_7ec414;
        }
    }
    ctx->pc = 0x7EC3FCu;
    // 0x7ec3fc: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x7ec3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x7ec400: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EC400u;
    {
        const bool branch_taken_0x7ec400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC400u;
        // 0x7ec404: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec400) {
            ctx->pc = 0x7EC414u;
            goto label_7ec414;
        }
    }
    ctx->pc = 0x7EC408u;
    // 0x7ec408: 0xc1fa74e  jal         func_7E9D38
    ctx->pc = 0x7EC408u;
    SET_GPR_U32(ctx, 31, 0x7EC410u);
    ctx->pc = 0x7EC40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC408u;
    // 0x7ec40c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9D38u, 0x7EC408u, 0x7EC410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC410u;
label_7ec410:
    // 0x7ec410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ec414:
    // 0x7ec414: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC414u;
        // 0x7ec418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC41Cu;
    // 0x7ec41c: 0x0  nop
    ctx->pc = 0x7ec41cu;
    // NOP
}
