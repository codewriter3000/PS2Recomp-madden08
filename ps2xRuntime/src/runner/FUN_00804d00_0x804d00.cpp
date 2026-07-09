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

// Function: FUN_00804d00
// Address: 0x804d00 - 0x804d48
void FUN_00804d00_0x804d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804d00_0x804d00");
#endif

    switch (ctx->pc) {
        case 0x804d00u: goto label_804d00;
        case 0x804d04u: goto label_804d04;
        case 0x804d08u: goto label_804d08;
        case 0x804d0cu: goto label_804d0c;
        case 0x804d10u: goto label_804d10;
        case 0x804d14u: goto label_804d14;
        case 0x804d18u: goto label_804d18;
        case 0x804d1cu: goto label_804d1c;
        case 0x804d20u: goto label_804d20;
        case 0x804d24u: goto label_804d24;
        case 0x804d28u: goto label_804d28;
        case 0x804d2cu: goto label_804d2c;
        case 0x804d30u: goto label_804d30;
        case 0x804d34u: goto label_804d34;
        case 0x804d38u: goto label_804d38;
        case 0x804d3cu: goto label_804d3c;
        case 0x804d40u: goto label_804d40;
        case 0x804d44u: goto label_804d44;
        default: break;
    }

    ctx->pc = 0x804d00u;

label_804d00:
    // 0x804d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804d04:
    // 0x804d04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804d08:
    // 0x804d08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804d0c:
    // 0x804d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804d10:
    // 0x804d10: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804d14:
    // 0x804d14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804d18:
    // 0x804d18: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804d1c:
    // 0x804d1c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804d20:
    // 0x804d20: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804d24:
    // 0x804d24: 0x40f809  jalr        $v0
label_804d28:
    if (ctx->pc == 0x804D28u) {
        ctx->pc = 0x804D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D24u;
        // 0x804d28: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D2Cu;
        goto label_804d2c;
    }
    ctx->pc = 0x804D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804D2Cu);
        ctx->pc = 0x804D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D24u;
        // 0x804d28: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D24u, 0x804D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804D2Cu;
label_804d2c:
    // 0x804d2c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804d2cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_804d30:
    // 0x804d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804d34:
    // 0x804d34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804d38:
    // 0x804d38: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804d3c:
    // 0x804d3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804d40:
    // 0x804d40: 0x3e00008  jr          $ra
label_804d44:
    if (ctx->pc == 0x804D44u) {
        ctx->pc = 0x804D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D40u;
        // 0x804d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804D48u;
        goto label_fallthrough_0x804d40;
    }
    ctx->pc = 0x804D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804D40u;
        // 0x804d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804d40:
    ctx->pc = 0x804D48u;
}
