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

// Function: FUN_00457468
// Address: 0x457468 - 0x457498
void FUN_00457468_0x457468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457468_0x457468");
#endif

    switch (ctx->pc) {
        case 0x457468u: goto label_457468;
        case 0x45746cu: goto label_45746c;
        case 0x457470u: goto label_457470;
        case 0x457474u: goto label_457474;
        case 0x457478u: goto label_457478;
        case 0x45747cu: goto label_45747c;
        case 0x457480u: goto label_457480;
        case 0x457484u: goto label_457484;
        case 0x457488u: goto label_457488;
        case 0x45748cu: goto label_45748c;
        case 0x457490u: goto label_457490;
        case 0x457494u: goto label_457494;
        default: break;
    }

    ctx->pc = 0x457468u;

label_457468:
    // 0x457468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45746c:
    // 0x45746c: 0x2485fffc  addiu       $a1, $a0, -0x4
    ctx->pc = 0x45746cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_457470:
    // 0x457470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457474:
    // 0x457474: 0x8c86fffc  lw          $a2, -0x4($a0)
    ctx->pc = 0x457474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_457478:
    // 0x457478: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x457478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45747c:
    // 0x45747c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45747cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_457480:
    // 0x457480: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x457480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_457484:
    // 0x457484: 0x60f809  jalr        $v1
label_457488:
    if (ctx->pc == 0x457488u) {
        ctx->pc = 0x457488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457484u;
        // 0x457488: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45748Cu;
        goto label_45748c;
    }
    ctx->pc = 0x457484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45748Cu);
        ctx->pc = 0x457488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457484u;
        // 0x457488: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457484u, 0x45748Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45748Cu;
label_45748c:
    // 0x45748c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45748cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457490:
    // 0x457490: 0x3e00008  jr          $ra
label_457494:
    if (ctx->pc == 0x457494u) {
        ctx->pc = 0x457494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457490u;
        // 0x457494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457498u;
        goto label_fallthrough_0x457490;
    }
    ctx->pc = 0x457490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457490u;
        // 0x457494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457490:
    ctx->pc = 0x457498u;
}
