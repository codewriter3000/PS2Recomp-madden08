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

// Function: FUN_00804c28
// Address: 0x804c28 - 0x804c70
void FUN_00804c28_0x804c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804c28_0x804c28");
#endif

    switch (ctx->pc) {
        case 0x804c28u: goto label_804c28;
        case 0x804c2cu: goto label_804c2c;
        case 0x804c30u: goto label_804c30;
        case 0x804c34u: goto label_804c34;
        case 0x804c38u: goto label_804c38;
        case 0x804c3cu: goto label_804c3c;
        case 0x804c40u: goto label_804c40;
        case 0x804c44u: goto label_804c44;
        case 0x804c48u: goto label_804c48;
        case 0x804c4cu: goto label_804c4c;
        case 0x804c50u: goto label_804c50;
        case 0x804c54u: goto label_804c54;
        case 0x804c58u: goto label_804c58;
        case 0x804c5cu: goto label_804c5c;
        case 0x804c60u: goto label_804c60;
        case 0x804c64u: goto label_804c64;
        case 0x804c68u: goto label_804c68;
        case 0x804c6cu: goto label_804c6c;
        default: break;
    }

    ctx->pc = 0x804c28u;

label_804c28:
    // 0x804c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804c2c:
    // 0x804c2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804c30:
    // 0x804c30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804c34:
    // 0x804c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804c38:
    // 0x804c38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804c3c:
    // 0x804c3c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804c40:
    // 0x804c40: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804c44:
    // 0x804c44: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804c48:
    // 0x804c48: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804c4c:
    // 0x804c4c: 0x40f809  jalr        $v0
label_804c50:
    if (ctx->pc == 0x804C50u) {
        ctx->pc = 0x804C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C4Cu;
        // 0x804c50: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C54u;
        goto label_804c54;
    }
    ctx->pc = 0x804C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804C54u);
        ctx->pc = 0x804C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C4Cu;
        // 0x804c50: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C4Cu, 0x804C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804C54u;
label_804c54:
    // 0x804c54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x804c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_804c58:
    // 0x804c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804c5c:
    // 0x804c5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804c60:
    // 0x804c60: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804c64:
    // 0x804c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804c68:
    // 0x804c68: 0x3e00008  jr          $ra
label_804c6c:
    if (ctx->pc == 0x804C6Cu) {
        ctx->pc = 0x804C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C68u;
        // 0x804c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C70u;
        goto label_fallthrough_0x804c68;
    }
    ctx->pc = 0x804C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C68u;
        // 0x804c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804c68:
    ctx->pc = 0x804C70u;
}
