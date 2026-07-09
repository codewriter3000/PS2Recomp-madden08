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

// Function: sub_00710B40
// Address: 0x710b40 - 0x710bf8
void sub_00710B40_0x710b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710B40_0x710b40");
#endif

    switch (ctx->pc) {
        case 0x710b54u: goto label_710b54;
        case 0x710b64u: goto label_710b64;
        case 0x710b98u: goto label_710b98;
        case 0x710ba0u: goto label_710ba0;
        case 0x710ba8u: goto label_710ba8;
        case 0x710bb8u: goto label_710bb8;
        case 0x710bc0u: goto label_710bc0;
        case 0x710bc8u: goto label_710bc8;
        case 0x710bd8u: goto label_710bd8;
        default: break;
    }

    ctx->pc = 0x710b40u;

    // 0x710b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x710b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x710b44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x710b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x710b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710b4c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x710B4Cu;
    SET_GPR_U32(ctx, 31, 0x710B54u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x710B4Cu, 0x710B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710B54u;
label_710b54:
    // 0x710b54: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x710B54u;
    {
        const bool branch_taken_0x710b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B54u;
        // 0x710b58: 0x8f835464  lw          $v1, 0x5464($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710b54) {
            ctx->pc = 0x710B74u;
            goto label_710b74;
        }
    }
    ctx->pc = 0x710B5Cu;
    // 0x710b5c: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x710B5Cu;
    SET_GPR_U32(ctx, 31, 0x710B64u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x710B5Cu, 0x710B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710B64u;
label_710b64:
    // 0x710b64: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x710B64u;
    {
        const bool branch_taken_0x710b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B64u;
        // 0x710b68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710b64) {
            ctx->pc = 0x710BE8u;
            goto label_710be8;
        }
    }
    ctx->pc = 0x710B6Cu;
    // 0x710b6c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710b70: 0x8c632bd4  lw          $v1, 0x2BD4($v1)
    ctx->pc = 0x710b70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD4u));
label_710b74:
    // 0x710b74: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x710B74u;
    {
        const bool branch_taken_0x710b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B74u;
        // 0x710b78: 0x8f82545c  lw          $v0, 0x545C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21596)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710b74) {
            ctx->pc = 0x710B90u;
            goto label_710b90;
        }
    }
    ctx->pc = 0x710B7Cu;
    // 0x710b7c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710b80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x710b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x710b84: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x710b84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x710b88: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x710B88u;
    {
        const bool branch_taken_0x710b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B88u;
        // 0x710b8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710b88) {
            ctx->pc = 0x710BE8u;
            goto label_710be8;
        }
    }
    ctx->pc = 0x710B90u;
label_710b90:
    // 0x710b90: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710B90u;
    SET_GPR_U32(ctx, 31, 0x710B98u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710B90u, 0x710B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710B98u;
label_710b98:
    // 0x710b98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x710B98u;
    {
        const bool branch_taken_0x710b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710B98u;
        // 0x710b9c: 0x245000b4  addiu       $s0, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710b98) {
            ctx->pc = 0x710BC0u;
            goto label_710bc0;
        }
    }
    ctx->pc = 0x710BA0u;
label_710ba0:
    // 0x710ba0: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x710BA0u;
    SET_GPR_U32(ctx, 31, 0x710BA8u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x710BA0u, 0x710BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710BA8u;
label_710ba8:
    // 0x710ba8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x710BA8u;
    {
        const bool branch_taken_0x710ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710ba8) {
            ctx->pc = 0x710BB8u;
            goto label_710bb8;
        }
    }
    ctx->pc = 0x710BB0u;
    // 0x710bb0: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x710BB0u;
    SET_GPR_U32(ctx, 31, 0x710BB8u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x710BB0u, 0x710BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710BB8u;
label_710bb8:
    // 0x710bb8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x710BB8u;
    SET_GPR_U32(ctx, 31, 0x710BC0u);
    ctx->pc = 0x710BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710BB8u;
    // 0x710bbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x710BB8u, 0x710BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710BC0u;
label_710bc0:
    // 0x710bc0: 0xc1c42ce  jal         func_710B38
    ctx->pc = 0x710BC0u;
    SET_GPR_U32(ctx, 31, 0x710BC8u);
    ctx->pc = 0x710B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B38u, 0x710BC0u, 0x710BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710BC8u;
label_710bc8:
    // 0x710bc8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x710BC8u;
    {
        const bool branch_taken_0x710bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x710bc8) {
            ctx->pc = 0x710BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710BC8u;
            // 0x710bcc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710BE8u;
            goto label_710be8;
        }
    }
    ctx->pc = 0x710BD0u;
    // 0x710bd0: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x710BD0u;
    SET_GPR_U32(ctx, 31, 0x710BD8u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x710BD0u, 0x710BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710BD8u;
label_710bd8:
    // 0x710bd8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x710bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x710bdc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x710BDCu;
    {
        const bool branch_taken_0x710bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x710bdc) {
            ctx->pc = 0x710BA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_710ba0;
        }
    }
    ctx->pc = 0x710BE4u;
    // 0x710be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x710be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_710be8:
    // 0x710be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710bec: 0x3e00008  jr          $ra
    ctx->pc = 0x710BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710BECu;
        // 0x710bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710BF4u;
    // 0x710bf4: 0x0  nop
    ctx->pc = 0x710bf4u;
    // NOP
}
