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

// Function: FUN_0036ce08
// Address: 0x36ce08 - 0x36ce40
void FUN_0036ce08_0x36ce08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ce08_0x36ce08");
#endif

    switch (ctx->pc) {
        case 0x36ce08u: goto label_36ce08;
        case 0x36ce0cu: goto label_36ce0c;
        case 0x36ce10u: goto label_36ce10;
        case 0x36ce14u: goto label_36ce14;
        case 0x36ce18u: goto label_36ce18;
        case 0x36ce1cu: goto label_36ce1c;
        case 0x36ce20u: goto label_36ce20;
        case 0x36ce24u: goto label_36ce24;
        case 0x36ce28u: goto label_36ce28;
        case 0x36ce2cu: goto label_36ce2c;
        case 0x36ce30u: goto label_36ce30;
        case 0x36ce34u: goto label_36ce34;
        case 0x36ce38u: goto label_36ce38;
        case 0x36ce3cu: goto label_36ce3c;
        default: break;
    }

    ctx->pc = 0x36ce08u;

label_36ce08:
    // 0x36ce08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36ce08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36ce0c:
    // 0x36ce0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ce0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ce10:
    // 0x36ce10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ce10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ce14:
    // 0x36ce14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36ce14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ce18:
    // 0x36ce18: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x36ce18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_36ce1c:
    // 0x36ce1c: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x36ce1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36ce20:
    // 0x36ce20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36ce24:
    // 0x36ce24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36ce24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36ce28:
    // 0x36ce28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36ce28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36ce2c:
    // 0x36ce2c: 0x60f809  jalr        $v1
label_36ce30:
    if (ctx->pc == 0x36CE30u) {
        ctx->pc = 0x36CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE2Cu;
        // 0x36ce30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE34u;
        goto label_36ce34;
    }
    ctx->pc = 0x36CE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CE34u);
        ctx->pc = 0x36CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE2Cu;
        // 0x36ce30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE2Cu, 0x36CE34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CE34u;
label_36ce34:
    // 0x36ce34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ce34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36ce38:
    // 0x36ce38: 0x3e00008  jr          $ra
label_36ce3c:
    if (ctx->pc == 0x36CE3Cu) {
        ctx->pc = 0x36CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE38u;
        // 0x36ce3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE40u;
        goto label_fallthrough_0x36ce38;
    }
    ctx->pc = 0x36CE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE38u;
        // 0x36ce3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36ce38:
    ctx->pc = 0x36CE40u;
}
