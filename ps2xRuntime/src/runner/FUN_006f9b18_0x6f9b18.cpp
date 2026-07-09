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

// Function: FUN_006f9b18
// Address: 0x6f9b18 - 0x6f9b5c
void FUN_006f9b18_0x6f9b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9b18_0x6f9b18");
#endif

    switch (ctx->pc) {
        case 0x6f9b18u: goto label_6f9b18;
        case 0x6f9b1cu: goto label_6f9b1c;
        case 0x6f9b20u: goto label_6f9b20;
        case 0x6f9b24u: goto label_6f9b24;
        case 0x6f9b28u: goto label_6f9b28;
        case 0x6f9b2cu: goto label_6f9b2c;
        case 0x6f9b30u: goto label_6f9b30;
        case 0x6f9b34u: goto label_6f9b34;
        case 0x6f9b38u: goto label_6f9b38;
        case 0x6f9b3cu: goto label_6f9b3c;
        case 0x6f9b40u: goto label_6f9b40;
        case 0x6f9b44u: goto label_6f9b44;
        case 0x6f9b48u: goto label_6f9b48;
        case 0x6f9b4cu: goto label_6f9b4c;
        case 0x6f9b50u: goto label_6f9b50;
        case 0x6f9b54u: goto label_6f9b54;
        case 0x6f9b58u: goto label_6f9b58;
        default: break;
    }

    ctx->pc = 0x6f9b18u;

label_6f9b18:
    // 0x6f9b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9b1c:
    // 0x6f9b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9b20:
    // 0x6f9b20: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6f9b20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6f9b24:
    // 0x6f9b24: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f9b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6f9b28:
    // 0x6f9b28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9b2c:
    if (ctx->pc == 0x6F9B2Cu) {
        ctx->pc = 0x6F9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B28u;
        // 0x6f9b2c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B30u;
        goto label_6f9b30;
    }
    ctx->pc = 0x6F9B28u;
    {
        const bool branch_taken_0x6f9b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B28u;
        // 0x6f9b2c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9b28) {
            ctx->pc = 0x6F9B50u;
            goto label_6f9b50;
        }
    }
    ctx->pc = 0x6F9B30u;
label_6f9b30:
    // 0x6f9b30: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9b34:
    // 0x6f9b34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9b38:
    // 0x6f9b38: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9b3c:
    // 0x6f9b3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9b40:
    // 0x6f9b40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9b44:
    // 0x6f9b44: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6f9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_6f9b48:
    // 0x6f9b48: 0x40f809  jalr        $v0
label_6f9b4c:
    if (ctx->pc == 0x6F9B4Cu) {
        ctx->pc = 0x6F9B50u;
        goto label_6f9b50;
    }
    ctx->pc = 0x6F9B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9B50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9B48u, 0x6F9B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9B50u;
label_6f9b50:
    // 0x6f9b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9b54:
    // 0x6f9b54: 0x3e00008  jr          $ra
label_6f9b58:
    if (ctx->pc == 0x6F9B58u) {
        ctx->pc = 0x6F9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B54u;
        // 0x6f9b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B5Cu;
        goto label_fallthrough_0x6f9b54;
    }
    ctx->pc = 0x6F9B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B54u;
        // 0x6f9b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9b54:
    ctx->pc = 0x6F9B5Cu;
}
