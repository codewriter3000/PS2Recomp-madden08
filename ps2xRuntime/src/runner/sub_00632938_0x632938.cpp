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

// Function: sub_00632938
// Address: 0x632938 - 0x632970
void sub_00632938_0x632938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632938_0x632938");
#endif

    switch (ctx->pc) {
        case 0x632954u: goto label_632954;
        case 0x63295cu: goto label_63295c;
        default: break;
    }

    ctx->pc = 0x632938u;

    // 0x632938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x632938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63293c: 0x8f829e74  lw          $v0, -0x618C($gp)
    ctx->pc = 0x63293cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
    // 0x632940: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x632940u;
    {
        const bool branch_taken_0x632940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x632944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632940u;
        // 0x632944: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632940) {
            ctx->pc = 0x632960u;
            goto label_632960;
        }
    }
    ctx->pc = 0x632948u;
    // 0x632948: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x632948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x63294c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x63294Cu;
    SET_GPR_U32(ctx, 31, 0x632954u);
    ctx->pc = 0x632950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63294Cu;
    // 0x632950: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x63294Cu, 0x632954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632954u;
label_632954:
    // 0x632954: 0xc18ca08  jal         func_632820
    ctx->pc = 0x632954u;
    SET_GPR_U32(ctx, 31, 0x63295Cu);
    ctx->pc = 0x632958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632954u;
    // 0x632958: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632820u, 0x632954u, 0x63295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63295Cu;
label_63295c:
    // 0x63295c: 0xaf829e74  sw          $v0, -0x618C($gp)
    ctx->pc = 0x63295cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942324), GPR_U32(ctx, 2));
label_632960:
    // 0x632960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x632964: 0x3e00008  jr          $ra
    ctx->pc = 0x632964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632964u;
        // 0x632968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63296Cu;
    // 0x63296c: 0x0  nop
    ctx->pc = 0x63296cu;
    // NOP
}
