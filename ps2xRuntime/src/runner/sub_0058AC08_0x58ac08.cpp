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

// Function: sub_0058AC08
// Address: 0x58ac08 - 0x58ac58
void sub_0058AC08_0x58ac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058AC08_0x58ac08");
#endif

    switch (ctx->pc) {
        case 0x58ac30u: goto label_58ac30;
        case 0x58ac48u: goto label_58ac48;
        default: break;
    }

    ctx->pc = 0x58ac08u;

    // 0x58ac08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58ac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58ac0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ac0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ac10: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x58ac10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x58ac14: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x58ac14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x58ac18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58AC18u;
    {
        const bool branch_taken_0x58ac18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AC18u;
        // 0x58ac1c: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ac18) {
            ctx->pc = 0x58AC38u;
            goto label_58ac38;
        }
    }
    ctx->pc = 0x58AC20u;
    // 0x58ac20: 0x8c86005c  lw          $a2, 0x5C($a0)
    ctx->pc = 0x58ac20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x58ac24: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x58ac24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ac28: 0xc162a94  jal         func_58AA50
    ctx->pc = 0x58AC28u;
    SET_GPR_U32(ctx, 31, 0x58AC30u);
    ctx->pc = 0x58AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AC28u;
    // 0x58ac2c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA50u, 0x58AC28u, 0x58AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AC30u;
label_58ac30:
    // 0x58ac30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x58AC30u;
    {
        const bool branch_taken_0x58ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AC30u;
        // 0x58ac34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ac30) {
            ctx->pc = 0x58AC4Cu;
            goto label_58ac4c;
        }
    }
    ctx->pc = 0x58AC38u;
label_58ac38:
    // 0x58ac38: 0x8c86005c  lw          $a2, 0x5C($a0)
    ctx->pc = 0x58ac38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x58ac3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x58ac3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ac40: 0xc162afc  jal         func_58ABF0
    ctx->pc = 0x58AC40u;
    SET_GPR_U32(ctx, 31, 0x58AC48u);
    ctx->pc = 0x58AC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AC40u;
    // 0x58ac44: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ABF0u, 0x58AC40u, 0x58AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AC48u;
label_58ac48:
    // 0x58ac48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ac48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58ac4c:
    // 0x58ac4c: 0x3e00008  jr          $ra
    ctx->pc = 0x58AC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AC4Cu;
        // 0x58ac50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AC54u;
    // 0x58ac54: 0x0  nop
    ctx->pc = 0x58ac54u;
    // NOP
}
