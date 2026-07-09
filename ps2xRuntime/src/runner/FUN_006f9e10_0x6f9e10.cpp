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

// Function: FUN_006f9e10
// Address: 0x6f9e10 - 0x6f9e54
void FUN_006f9e10_0x6f9e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9e10_0x6f9e10");
#endif

    switch (ctx->pc) {
        case 0x6f9e10u: goto label_6f9e10;
        case 0x6f9e14u: goto label_6f9e14;
        case 0x6f9e18u: goto label_6f9e18;
        case 0x6f9e1cu: goto label_6f9e1c;
        case 0x6f9e20u: goto label_6f9e20;
        case 0x6f9e24u: goto label_6f9e24;
        case 0x6f9e28u: goto label_6f9e28;
        case 0x6f9e2cu: goto label_6f9e2c;
        case 0x6f9e30u: goto label_6f9e30;
        case 0x6f9e34u: goto label_6f9e34;
        case 0x6f9e38u: goto label_6f9e38;
        case 0x6f9e3cu: goto label_6f9e3c;
        case 0x6f9e40u: goto label_6f9e40;
        case 0x6f9e44u: goto label_6f9e44;
        case 0x6f9e48u: goto label_6f9e48;
        case 0x6f9e4cu: goto label_6f9e4c;
        case 0x6f9e50u: goto label_6f9e50;
        default: break;
    }

    ctx->pc = 0x6f9e10u;

label_6f9e10:
    // 0x6f9e10: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9e14:
    // 0x6f9e14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9e18:
    // 0x6f9e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9e1c:
    // 0x6f9e1c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9e20:
    // 0x6f9e20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9e24:
    if (ctx->pc == 0x6F9E24u) {
        ctx->pc = 0x6F9E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E20u;
        // 0x6f9e24: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E28u;
        goto label_6f9e28;
    }
    ctx->pc = 0x6F9E20u;
    {
        const bool branch_taken_0x6f9e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E20u;
        // 0x6f9e24: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9e20) {
            ctx->pc = 0x6F9E48u;
            goto label_6f9e48;
        }
    }
    ctx->pc = 0x6F9E28u;
label_6f9e28:
    // 0x6f9e28: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9e2c:
    // 0x6f9e2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9e30:
    // 0x6f9e30: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9e34:
    // 0x6f9e34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9e38:
    // 0x6f9e38: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6f9e38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9e3c:
    // 0x6f9e3c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x6f9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_6f9e40:
    // 0x6f9e40: 0x40f809  jalr        $v0
label_6f9e44:
    if (ctx->pc == 0x6F9E44u) {
        ctx->pc = 0x6F9E48u;
        goto label_6f9e48;
    }
    ctx->pc = 0x6F9E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9E48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E40u, 0x6F9E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9E48u;
label_6f9e48:
    // 0x6f9e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9e4c:
    // 0x6f9e4c: 0x3e00008  jr          $ra
label_6f9e50:
    if (ctx->pc == 0x6F9E50u) {
        ctx->pc = 0x6F9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E4Cu;
        // 0x6f9e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E54u;
        goto label_fallthrough_0x6f9e4c;
    }
    ctx->pc = 0x6F9E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E4Cu;
        // 0x6f9e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9e4c:
    ctx->pc = 0x6F9E54u;
}
