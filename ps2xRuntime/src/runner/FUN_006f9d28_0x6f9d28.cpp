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

// Function: FUN_006f9d28
// Address: 0x6f9d28 - 0x6f9d70
void FUN_006f9d28_0x6f9d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9d28_0x6f9d28");
#endif

    switch (ctx->pc) {
        case 0x6f9d28u: goto label_6f9d28;
        case 0x6f9d2cu: goto label_6f9d2c;
        case 0x6f9d30u: goto label_6f9d30;
        case 0x6f9d34u: goto label_6f9d34;
        case 0x6f9d38u: goto label_6f9d38;
        case 0x6f9d3cu: goto label_6f9d3c;
        case 0x6f9d40u: goto label_6f9d40;
        case 0x6f9d44u: goto label_6f9d44;
        case 0x6f9d48u: goto label_6f9d48;
        case 0x6f9d4cu: goto label_6f9d4c;
        case 0x6f9d50u: goto label_6f9d50;
        case 0x6f9d54u: goto label_6f9d54;
        case 0x6f9d58u: goto label_6f9d58;
        case 0x6f9d5cu: goto label_6f9d5c;
        case 0x6f9d60u: goto label_6f9d60;
        case 0x6f9d64u: goto label_6f9d64;
        case 0x6f9d68u: goto label_6f9d68;
        case 0x6f9d6cu: goto label_6f9d6c;
        default: break;
    }

    ctx->pc = 0x6f9d28u;

label_6f9d28:
    // 0x6f9d28: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9d2c:
    // 0x6f9d2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9d2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9d30:
    // 0x6f9d30: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9d34:
    // 0x6f9d34: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6f9d38:
    if (ctx->pc == 0x6F9D38u) {
        ctx->pc = 0x6F9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D34u;
        // 0x6f9d38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D3Cu;
        goto label_6f9d3c;
    }
    ctx->pc = 0x6F9D34u;
    {
        const bool branch_taken_0x6f9d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D34u;
        // 0x6f9d38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9d34) {
            ctx->pc = 0x6F9D64u;
            goto label_6f9d64;
        }
    }
    ctx->pc = 0x6F9D3Cu;
label_6f9d3c:
    // 0x6f9d3c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9d40:
    // 0x6f9d40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9d44:
    // 0x6f9d44: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9d48:
    // 0x6f9d48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9d4c:
    // 0x6f9d4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9d50:
    // 0x6f9d50: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6f9d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6f9d54:
    // 0x6f9d54: 0x40f809  jalr        $v0
label_6f9d58:
    if (ctx->pc == 0x6F9D58u) {
        ctx->pc = 0x6F9D5Cu;
        goto label_6f9d5c;
    }
    ctx->pc = 0x6F9D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9D5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D54u, 0x6F9D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9D5Cu;
label_6f9d5c:
    // 0x6f9d5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f9d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f9d60:
    // 0x6f9d60: 0xaf83c7fc  sw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9d60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952956), GPR_U32(ctx, 3));
label_6f9d64:
    // 0x6f9d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9d68:
    // 0x6f9d68: 0x3e00008  jr          $ra
label_6f9d6c:
    if (ctx->pc == 0x6F9D6Cu) {
        ctx->pc = 0x6F9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D68u;
        // 0x6f9d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D70u;
        goto label_fallthrough_0x6f9d68;
    }
    ctx->pc = 0x6F9D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D68u;
        // 0x6f9d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9d68:
    ctx->pc = 0x6F9D70u;
}
