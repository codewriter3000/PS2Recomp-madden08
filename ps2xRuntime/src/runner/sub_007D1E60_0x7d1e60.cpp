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

// Function: sub_007D1E60
// Address: 0x7d1e60 - 0x7d1eb8
void sub_007D1E60_0x7d1e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1E60_0x7d1e60");
#endif

    switch (ctx->pc) {
        case 0x7d1e60u: goto label_7d1e60;
        case 0x7d1e64u: goto label_7d1e64;
        case 0x7d1e68u: goto label_7d1e68;
        case 0x7d1e6cu: goto label_7d1e6c;
        case 0x7d1e70u: goto label_7d1e70;
        case 0x7d1e74u: goto label_7d1e74;
        case 0x7d1e78u: goto label_7d1e78;
        case 0x7d1e7cu: goto label_7d1e7c;
        case 0x7d1e80u: goto label_7d1e80;
        case 0x7d1e84u: goto label_7d1e84;
        case 0x7d1e88u: goto label_7d1e88;
        case 0x7d1e8cu: goto label_7d1e8c;
        case 0x7d1e90u: goto label_7d1e90;
        case 0x7d1e94u: goto label_7d1e94;
        case 0x7d1e98u: goto label_7d1e98;
        case 0x7d1e9cu: goto label_7d1e9c;
        case 0x7d1ea0u: goto label_7d1ea0;
        case 0x7d1ea4u: goto label_7d1ea4;
        case 0x7d1ea8u: goto label_7d1ea8;
        case 0x7d1eacu: goto label_7d1eac;
        case 0x7d1eb0u: goto label_7d1eb0;
        case 0x7d1eb4u: goto label_7d1eb4;
        default: break;
    }

    ctx->pc = 0x7d1e60u;

label_7d1e60:
    // 0x7d1e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7d1e64:
    // 0x7d1e64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7d1e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7d1e68:
    // 0x7d1e68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7d1e6c:
    // 0x7d1e6c: 0x8f82598c  lw          $v0, 0x598C($gp)
    ctx->pc = 0x7d1e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d1e70:
    // 0x7d1e70: 0x48140  sll         $s0, $a0, 5
    ctx->pc = 0x7d1e70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_7d1e74:
    // 0x7d1e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d1e78:
    // 0x7d1e78: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7d1e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7d1e7c:
    // 0x7d1e7c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7d1e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7d1e80:
    // 0x7d1e80: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_7d1e84:
    if (ctx->pc == 0x7D1E84u) {
        ctx->pc = 0x7D1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1E80u;
        // 0x7d1e84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1E88u;
        goto label_7d1e88;
    }
    ctx->pc = 0x7D1E80u;
    {
        const bool branch_taken_0x7d1e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d1e80) {
            ctx->pc = 0x7D1E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1E80u;
            // 0x7d1e84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D1EA4u;
            goto label_7d1ea4;
        }
    }
    ctx->pc = 0x7D1E88u;
label_7d1e88:
    // 0x7d1e88: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7d1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7d1e8c:
    // 0x7d1e8c: 0x40f809  jalr        $v0
label_7d1e90:
    if (ctx->pc == 0x7D1E90u) {
        ctx->pc = 0x7D1E94u;
        goto label_7d1e94;
    }
    ctx->pc = 0x7D1E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D1E94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1E8Cu, 0x7D1E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D1E94u;
label_7d1e94:
    // 0x7d1e94: 0x8f83598c  lw          $v1, 0x598C($gp)
    ctx->pc = 0x7d1e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d1e98:
    // 0x7d1e98: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7d1e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7d1e9c:
    // 0x7d1e9c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7d1e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_7d1ea0:
    // 0x7d1ea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1ea4:
    // 0x7d1ea4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d1ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d1ea8:
    // 0x7d1ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d1eac:
    // 0x7d1eac: 0x3e00008  jr          $ra
label_7d1eb0:
    if (ctx->pc == 0x7D1EB0u) {
        ctx->pc = 0x7D1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1EACu;
        // 0x7d1eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1EB4u;
        goto label_7d1eb4;
    }
    ctx->pc = 0x7D1EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1EACu;
        // 0x7d1eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1EB4u;
label_7d1eb4:
    // 0x7d1eb4: 0x0  nop
    ctx->pc = 0x7d1eb4u;
    // NOP
}
