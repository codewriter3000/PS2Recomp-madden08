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

// Function: FUN_006f9d70
// Address: 0x6f9d70 - 0x6f9dbc
void FUN_006f9d70_0x6f9d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9d70_0x6f9d70");
#endif

    switch (ctx->pc) {
        case 0x6f9d70u: goto label_6f9d70;
        case 0x6f9d74u: goto label_6f9d74;
        case 0x6f9d78u: goto label_6f9d78;
        case 0x6f9d7cu: goto label_6f9d7c;
        case 0x6f9d80u: goto label_6f9d80;
        case 0x6f9d84u: goto label_6f9d84;
        case 0x6f9d88u: goto label_6f9d88;
        case 0x6f9d8cu: goto label_6f9d8c;
        case 0x6f9d90u: goto label_6f9d90;
        case 0x6f9d94u: goto label_6f9d94;
        case 0x6f9d98u: goto label_6f9d98;
        case 0x6f9d9cu: goto label_6f9d9c;
        case 0x6f9da0u: goto label_6f9da0;
        case 0x6f9da4u: goto label_6f9da4;
        case 0x6f9da8u: goto label_6f9da8;
        case 0x6f9dacu: goto label_6f9dac;
        case 0x6f9db0u: goto label_6f9db0;
        case 0x6f9db4u: goto label_6f9db4;
        case 0x6f9db8u: goto label_6f9db8;
        default: break;
    }

    ctx->pc = 0x6f9d70u;

label_6f9d70:
    // 0x6f9d70: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9d74:
    // 0x6f9d74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9d74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9d78:
    // 0x6f9d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9d7c:
    // 0x6f9d7c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9d80:
    // 0x6f9d80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f9d84:
    if (ctx->pc == 0x6F9D84u) {
        ctx->pc = 0x6F9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D80u;
        // 0x6f9d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D88u;
        goto label_6f9d88;
    }
    ctx->pc = 0x6F9D80u;
    {
        const bool branch_taken_0x6f9d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D80u;
        // 0x6f9d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9d80) {
            ctx->pc = 0x6F9DACu;
            goto label_6f9dac;
        }
    }
    ctx->pc = 0x6F9D88u;
label_6f9d88:
    // 0x6f9d88: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9d8c:
    // 0x6f9d8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9d90:
    // 0x6f9d90: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9d94:
    // 0x6f9d94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9d98:
    // 0x6f9d98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9d9c:
    // 0x6f9d9c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6f9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_6f9da0:
    // 0x6f9da0: 0x40f809  jalr        $v0
label_6f9da4:
    if (ctx->pc == 0x6F9DA4u) {
        ctx->pc = 0x6F9DA8u;
        goto label_6f9da8;
    }
    ctx->pc = 0x6F9DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9DA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9DA0u, 0x6F9DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9DA8u;
label_6f9da8:
    // 0x6f9da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f9da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9dac:
    // 0x6f9dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9db0:
    // 0x6f9db0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9db4:
    // 0x6f9db4: 0x3e00008  jr          $ra
label_6f9db8:
    if (ctx->pc == 0x6F9DB8u) {
        ctx->pc = 0x6F9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DB4u;
        // 0x6f9db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9DBCu;
        goto label_fallthrough_0x6f9db4;
    }
    ctx->pc = 0x6F9DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DB4u;
        // 0x6f9db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9db4:
    ctx->pc = 0x6F9DBCu;
}
