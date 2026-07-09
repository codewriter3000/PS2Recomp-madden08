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

// Function: sub_005E05F8
// Address: 0x5e05f8 - 0x5e0660
void sub_005E05F8_0x5e05f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E05F8_0x5e05f8");
#endif

    switch (ctx->pc) {
        case 0x5e061cu: goto label_5e061c;
        case 0x5e063cu: goto label_5e063c;
        default: break;
    }

    ctx->pc = 0x5e05f8u;

    // 0x5e05f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e05f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e05fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e0600: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5e0600u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5e0604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e0604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e0608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e060c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E060Cu;
    {
        const bool branch_taken_0x5e060c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E060Cu;
        // 0x5e0610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e060c) {
            ctx->pc = 0x5E0624u;
            goto label_5e0624;
        }
    }
    ctx->pc = 0x5E0614u;
    // 0x5e0614: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5E0614u;
    SET_GPR_U32(ctx, 31, 0x5E061Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5E0614u, 0x5E061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E061Cu;
label_5e061c:
    // 0x5e061c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5E061Cu;
    {
        const bool branch_taken_0x5e061c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E061Cu;
        // 0x5e0620: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e061c) {
            ctx->pc = 0x5E062Cu;
            goto label_5e062c;
        }
    }
    ctx->pc = 0x5E0624u;
label_5e0624:
    // 0x5e0624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e0624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0628: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e0628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e062c:
    // 0x5e062c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E062Cu;
    {
        const bool branch_taken_0x5e062c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E062Cu;
        // 0x5e0630: 0x8f829a24  lw          $v0, -0x65DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e062c) {
            ctx->pc = 0x5E0648u;
            goto label_5e0648;
        }
    }
    ctx->pc = 0x5E0634u;
    // 0x5e0634: 0xc103934  jal         func_40E4D0
    ctx->pc = 0x5E0634u;
    SET_GPR_U32(ctx, 31, 0x5E063Cu);
    ctx->pc = 0x40E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4D0u, 0x5E0634u, 0x5E063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E063Cu;
label_5e063c:
    // 0x5e063c: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e063cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0640: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E0640u;
    {
        const bool branch_taken_0x5e0640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0640u;
        // 0x5e0644: 0xac620040  sw          $v0, 0x40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0640) {
            ctx->pc = 0x5E064Cu;
            goto label_5e064c;
        }
    }
    ctx->pc = 0x5E0648u;
label_5e0648:
    // 0x5e0648: 0xac500040  sw          $s0, 0x40($v0)
    ctx->pc = 0x5e0648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 16));
label_5e064c:
    // 0x5e064c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e064cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e0650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0654: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0654u;
        // 0x5e0658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E065Cu;
    // 0x5e065c: 0x0  nop
    ctx->pc = 0x5e065cu;
    // NOP
}
