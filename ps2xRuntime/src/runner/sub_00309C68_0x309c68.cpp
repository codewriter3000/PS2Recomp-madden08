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

// Function: sub_00309C68
// Address: 0x309c68 - 0x309cc8
void sub_00309C68_0x309c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309C68_0x309c68");
#endif

    switch (ctx->pc) {
        case 0x309c68u: goto label_309c68;
        case 0x309c6cu: goto label_309c6c;
        case 0x309c70u: goto label_309c70;
        case 0x309c74u: goto label_309c74;
        case 0x309c78u: goto label_309c78;
        case 0x309c7cu: goto label_309c7c;
        case 0x309c80u: goto label_309c80;
        case 0x309c84u: goto label_309c84;
        case 0x309c88u: goto label_309c88;
        case 0x309c8cu: goto label_309c8c;
        case 0x309c90u: goto label_309c90;
        case 0x309c94u: goto label_309c94;
        case 0x309c98u: goto label_309c98;
        case 0x309c9cu: goto label_309c9c;
        case 0x309ca0u: goto label_309ca0;
        case 0x309ca4u: goto label_309ca4;
        case 0x309ca8u: goto label_309ca8;
        case 0x309cacu: goto label_309cac;
        case 0x309cb0u: goto label_309cb0;
        case 0x309cb4u: goto label_309cb4;
        case 0x309cb8u: goto label_309cb8;
        case 0x309cbcu: goto label_309cbc;
        case 0x309cc0u: goto label_309cc0;
        case 0x309cc4u: goto label_309cc4;
        default: break;
    }

    ctx->pc = 0x309c68u;

label_309c68:
    // 0x309c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x309c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_309c6c:
    // 0x309c6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x309c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_309c70:
    // 0x309c70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x309c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_309c74:
    // 0x309c74: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_309c78:
    if (ctx->pc == 0x309C78u) {
        ctx->pc = 0x309C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C74u;
        // 0x309c78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C7Cu;
        goto label_309c7c;
    }
    ctx->pc = 0x309C74u;
    {
        const bool branch_taken_0x309c74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x309C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C74u;
        // 0x309c78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309c74) {
            ctx->pc = 0x309CB4u;
            goto label_309cb4;
        }
    }
    ctx->pc = 0x309C7Cu;
label_309c7c:
    // 0x309c7c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x309c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_309c80:
    // 0x309c80: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_309c84:
    if (ctx->pc == 0x309C84u) {
        ctx->pc = 0x309C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C80u;
        // 0x309c84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C88u;
        goto label_309c88;
    }
    ctx->pc = 0x309C80u;
    {
        const bool branch_taken_0x309c80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C80u;
        // 0x309c84: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309c80) {
            ctx->pc = 0x309CA4u;
            goto label_309ca4;
        }
    }
    ctx->pc = 0x309C88u;
label_309c88:
    // 0x309c88: 0xc0c26ee  jal         func_309BB8
label_309c8c:
    if (ctx->pc == 0x309C8Cu) {
        ctx->pc = 0x309C90u;
        goto label_309c90;
    }
    ctx->pc = 0x309C88u;
    SET_GPR_U32(ctx, 31, 0x309C90u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x309C88u, 0x309C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309C90u;
label_309c90:
    // 0x309c90: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_309c94:
    if (ctx->pc == 0x309C94u) {
        ctx->pc = 0x309C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C90u;
        // 0x309c94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C98u;
        goto label_309c98;
    }
    ctx->pc = 0x309C90u;
    {
        const bool branch_taken_0x309c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x309C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C90u;
        // 0x309c94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309c90) {
            ctx->pc = 0x309CA4u;
            goto label_309ca4;
        }
    }
    ctx->pc = 0x309C98u;
label_309c98:
    // 0x309c98: 0xc0c26f2  jal         func_309BC8
label_309c9c:
    if (ctx->pc == 0x309C9Cu) {
        ctx->pc = 0x309C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C98u;
        // 0x309c9c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309CA0u;
        goto label_309ca0;
    }
    ctx->pc = 0x309C98u;
    SET_GPR_U32(ctx, 31, 0x309CA0u);
    ctx->pc = 0x309C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309C98u;
    // 0x309c9c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x309C98u, 0x309CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309CA0u;
label_309ca0:
    // 0x309ca0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x309ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_309ca4:
    // 0x309ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x309ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309ca8:
    // 0x309ca8: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x309ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_309cac:
    // 0x309cac: 0x60f809  jalr        $v1
label_309cb0:
    if (ctx->pc == 0x309CB0u) {
        ctx->pc = 0x309CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309CACu;
        // 0x309cb0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309CB4u;
        goto label_309cb4;
    }
    ctx->pc = 0x309CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x309CB4u);
        ctx->pc = 0x309CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309CACu;
        // 0x309cb0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309CACu, 0x309CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309CB4u;
label_309cb4:
    // 0x309cb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x309cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_309cb8:
    // 0x309cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x309cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_309cbc:
    // 0x309cbc: 0x3e00008  jr          $ra
label_309cc0:
    if (ctx->pc == 0x309CC0u) {
        ctx->pc = 0x309CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309CBCu;
        // 0x309cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309CC4u;
        goto label_309cc4;
    }
    ctx->pc = 0x309CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309CBCu;
        // 0x309cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309CC4u;
label_309cc4:
    // 0x309cc4: 0x0  nop
    ctx->pc = 0x309cc4u;
    // NOP
}
