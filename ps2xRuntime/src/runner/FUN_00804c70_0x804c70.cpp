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

// Function: FUN_00804c70
// Address: 0x804c70 - 0x804cb4
void FUN_00804c70_0x804c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804c70_0x804c70");
#endif

    switch (ctx->pc) {
        case 0x804c70u: goto label_804c70;
        case 0x804c74u: goto label_804c74;
        case 0x804c78u: goto label_804c78;
        case 0x804c7cu: goto label_804c7c;
        case 0x804c80u: goto label_804c80;
        case 0x804c84u: goto label_804c84;
        case 0x804c88u: goto label_804c88;
        case 0x804c8cu: goto label_804c8c;
        case 0x804c90u: goto label_804c90;
        case 0x804c94u: goto label_804c94;
        case 0x804c98u: goto label_804c98;
        case 0x804c9cu: goto label_804c9c;
        case 0x804ca0u: goto label_804ca0;
        case 0x804ca4u: goto label_804ca4;
        case 0x804ca8u: goto label_804ca8;
        case 0x804cacu: goto label_804cac;
        case 0x804cb0u: goto label_804cb0;
        default: break;
    }

    ctx->pc = 0x804c70u;

label_804c70:
    // 0x804c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_804c74:
    // 0x804c74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_804c78:
    // 0x804c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_804c7c:
    // 0x804c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_804c80:
    // 0x804c80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_804c84:
    // 0x804c84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_804c88:
    // 0x804c88: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x804c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_804c8c:
    // 0x804c8c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_804c90:
    // 0x804c90: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_804c94:
    // 0x804c94: 0x40f809  jalr        $v0
label_804c98:
    if (ctx->pc == 0x804C98u) {
        ctx->pc = 0x804C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C94u;
        // 0x804c98: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804C9Cu;
        goto label_804c9c;
    }
    ctx->pc = 0x804C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804C9Cu);
        ctx->pc = 0x804C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804C94u;
        // 0x804c98: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804C94u, 0x804C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804C9Cu;
label_804c9c:
    // 0x804c9c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804ca0:
    // 0x804ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_804ca4:
    // 0x804ca4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_804ca8:
    // 0x804ca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_804cac:
    // 0x804cac: 0x3e00008  jr          $ra
label_804cb0:
    if (ctx->pc == 0x804CB0u) {
        ctx->pc = 0x804CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CACu;
        // 0x804cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804CB4u;
        goto label_fallthrough_0x804cac;
    }
    ctx->pc = 0x804CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804CACu;
        // 0x804cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804cac:
    ctx->pc = 0x804CB4u;
}
