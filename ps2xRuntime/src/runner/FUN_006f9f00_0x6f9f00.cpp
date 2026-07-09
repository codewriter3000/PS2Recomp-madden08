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

// Function: FUN_006f9f00
// Address: 0x6f9f00 - 0x6f9f48
void FUN_006f9f00_0x6f9f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9f00_0x6f9f00");
#endif

    switch (ctx->pc) {
        case 0x6f9f00u: goto label_6f9f00;
        case 0x6f9f04u: goto label_6f9f04;
        case 0x6f9f08u: goto label_6f9f08;
        case 0x6f9f0cu: goto label_6f9f0c;
        case 0x6f9f10u: goto label_6f9f10;
        case 0x6f9f14u: goto label_6f9f14;
        case 0x6f9f18u: goto label_6f9f18;
        case 0x6f9f1cu: goto label_6f9f1c;
        case 0x6f9f20u: goto label_6f9f20;
        case 0x6f9f24u: goto label_6f9f24;
        case 0x6f9f28u: goto label_6f9f28;
        case 0x6f9f2cu: goto label_6f9f2c;
        case 0x6f9f30u: goto label_6f9f30;
        case 0x6f9f34u: goto label_6f9f34;
        case 0x6f9f38u: goto label_6f9f38;
        case 0x6f9f3cu: goto label_6f9f3c;
        case 0x6f9f40u: goto label_6f9f40;
        case 0x6f9f44u: goto label_6f9f44;
        default: break;
    }

    ctx->pc = 0x6f9f00u;

label_6f9f00:
    // 0x6f9f00: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9f04:
    // 0x6f9f04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9f08:
    // 0x6f9f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9f0c:
    // 0x6f9f0c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f9f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f9f10:
    // 0x6f9f10: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9f14:
    // 0x6f9f14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9f18:
    if (ctx->pc == 0x6F9F18u) {
        ctx->pc = 0x6F9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F14u;
        // 0x6f9f18: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9F1Cu;
        goto label_6f9f1c;
    }
    ctx->pc = 0x6F9F14u;
    {
        const bool branch_taken_0x6f9f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F14u;
        // 0x6f9f18: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9f14) {
            ctx->pc = 0x6F9F3Cu;
            goto label_6f9f3c;
        }
    }
    ctx->pc = 0x6F9F1Cu;
label_6f9f1c:
    // 0x6f9f1c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9f20:
    // 0x6f9f20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9f24:
    // 0x6f9f24: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9f28:
    // 0x6f9f28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9f2c:
    // 0x6f9f2c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6f9f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9f30:
    // 0x6f9f30: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x6f9f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_6f9f34:
    // 0x6f9f34: 0x40f809  jalr        $v0
label_6f9f38:
    if (ctx->pc == 0x6F9F38u) {
        ctx->pc = 0x6F9F3Cu;
        goto label_6f9f3c;
    }
    ctx->pc = 0x6F9F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9F3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9F34u, 0x6F9F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9F3Cu;
label_6f9f3c:
    // 0x6f9f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9f40:
    // 0x6f9f40: 0x3e00008  jr          $ra
label_6f9f44:
    if (ctx->pc == 0x6F9F44u) {
        ctx->pc = 0x6F9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F40u;
        // 0x6f9f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9F48u;
        goto label_fallthrough_0x6f9f40;
    }
    ctx->pc = 0x6F9F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F40u;
        // 0x6f9f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9f40:
    ctx->pc = 0x6F9F48u;
}
