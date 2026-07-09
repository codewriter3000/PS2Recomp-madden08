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

// Function: FUN_00523108
// Address: 0x523108 - 0x523130
void FUN_00523108_0x523108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523108_0x523108");
#endif

    switch (ctx->pc) {
        case 0x523108u: goto label_523108;
        case 0x52310cu: goto label_52310c;
        case 0x523110u: goto label_523110;
        case 0x523114u: goto label_523114;
        case 0x523118u: goto label_523118;
        case 0x52311cu: goto label_52311c;
        case 0x523120u: goto label_523120;
        case 0x523124u: goto label_523124;
        case 0x523128u: goto label_523128;
        case 0x52312cu: goto label_52312c;
        default: break;
    }

    ctx->pc = 0x523108u;

label_523108:
    // 0x523108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x523108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_52310c:
    // 0x52310c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_523110:
    // 0x523110: 0x8c8200dc  lw          $v0, 0xDC($a0)
    ctx->pc = 0x523110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_523114:
    // 0x523114: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_523118:
    if (ctx->pc == 0x523118u) {
        ctx->pc = 0x523118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523114u;
        // 0x523118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52311Cu;
        goto label_52311c;
    }
    ctx->pc = 0x523114u;
    {
        const bool branch_taken_0x523114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x523118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523114u;
        // 0x523118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523114) {
            ctx->pc = 0x523128u;
            goto label_523128;
        }
    }
    ctx->pc = 0x52311Cu;
label_52311c:
    // 0x52311c: 0x40f809  jalr        $v0
label_523120:
    if (ctx->pc == 0x523120u) {
        ctx->pc = 0x523124u;
        goto label_523124;
    }
    ctx->pc = 0x52311Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x523124u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52311Cu, 0x523124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x523124u;
label_523124:
    // 0x523124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_523128:
    // 0x523128: 0x3e00008  jr          $ra
label_52312c:
    if (ctx->pc == 0x52312Cu) {
        ctx->pc = 0x52312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523128u;
        // 0x52312c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523130u;
        goto label_fallthrough_0x523128;
    }
    ctx->pc = 0x523128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523128u;
        // 0x52312c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x523128:
    ctx->pc = 0x523130u;
}
