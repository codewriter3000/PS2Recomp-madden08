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

// Function: FUN_00382c98
// Address: 0x382c98 - 0x382cf0
void FUN_00382c98_0x382c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382c98_0x382c98");
#endif

    switch (ctx->pc) {
        case 0x382c98u: goto label_382c98;
        case 0x382c9cu: goto label_382c9c;
        case 0x382ca0u: goto label_382ca0;
        case 0x382ca4u: goto label_382ca4;
        case 0x382ca8u: goto label_382ca8;
        case 0x382cacu: goto label_382cac;
        case 0x382cb0u: goto label_382cb0;
        case 0x382cb4u: goto label_382cb4;
        case 0x382cb8u: goto label_382cb8;
        case 0x382cbcu: goto label_382cbc;
        case 0x382cc0u: goto label_382cc0;
        case 0x382cc4u: goto label_382cc4;
        case 0x382cc8u: goto label_382cc8;
        case 0x382cccu: goto label_382ccc;
        case 0x382cd0u: goto label_382cd0;
        case 0x382cd4u: goto label_382cd4;
        case 0x382cd8u: goto label_382cd8;
        case 0x382cdcu: goto label_382cdc;
        case 0x382ce0u: goto label_382ce0;
        case 0x382ce4u: goto label_382ce4;
        case 0x382ce8u: goto label_382ce8;
        case 0x382cecu: goto label_382cec;
        default: break;
    }

    ctx->pc = 0x382c98u;

label_382c98:
    // 0x382c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382c9c:
    // 0x382c9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382ca0:
    // 0x382ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382ca4:
    // 0x382ca4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382ca8:
    // 0x382ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382cac:
    // 0x382cac: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x382cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_382cb0:
    // 0x382cb0: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x382cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_382cb4:
    // 0x382cb4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x382cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_382cb8:
    // 0x382cb8: 0x84640198  lh          $a0, 0x198($v1)
    ctx->pc = 0x382cb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 408)));
label_382cbc:
    // 0x382cbc: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x382cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 412)));
label_382cc0:
    // 0x382cc0: 0x40f809  jalr        $v0
label_382cc4:
    if (ctx->pc == 0x382CC4u) {
        ctx->pc = 0x382CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382CC0u;
        // 0x382cc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382CC8u;
        goto label_382cc8;
    }
    ctx->pc = 0x382CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382CC8u);
        ctx->pc = 0x382CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382CC0u;
        // 0x382cc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382CC0u, 0x382CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382CC8u;
label_382cc8:
    // 0x382cc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x382cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382ccc:
    // 0x382ccc: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x382cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_382cd0:
    // 0x382cd0: 0xc115d5a  jal         func_457568
label_382cd4:
    if (ctx->pc == 0x382CD4u) {
        ctx->pc = 0x382CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382CD0u;
        // 0x382cd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382CD8u;
        goto label_382cd8;
    }
    ctx->pc = 0x382CD0u;
    SET_GPR_U32(ctx, 31, 0x382CD8u);
    ctx->pc = 0x382CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382CD0u;
    // 0x382cd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382CD0u, 0x382CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382CD8u;
label_382cd8:
    // 0x382cd8: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x382cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
label_382cdc:
    // 0x382cdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382ce0:
    // 0x382ce0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382ce4:
    // 0x382ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382ce8:
    // 0x382ce8: 0x3e00008  jr          $ra
label_382cec:
    if (ctx->pc == 0x382CECu) {
        ctx->pc = 0x382CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382CE8u;
        // 0x382cec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382CF0u;
        goto label_fallthrough_0x382ce8;
    }
    ctx->pc = 0x382CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382CE8u;
        // 0x382cec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x382ce8:
    ctx->pc = 0x382CF0u;
}
