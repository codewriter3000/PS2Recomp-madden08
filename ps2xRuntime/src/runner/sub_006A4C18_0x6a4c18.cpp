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

// Function: sub_006A4C18
// Address: 0x6a4c18 - 0x6a4cf0
void sub_006A4C18_0x6a4c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A4C18_0x6a4c18");
#endif

    switch (ctx->pc) {
        case 0x6a4c60u: goto label_6a4c60;
        case 0x6a4c70u: goto label_6a4c70;
        case 0x6a4c80u: goto label_6a4c80;
        case 0x6a4cb0u: goto label_6a4cb0;
        case 0x6a4cb8u: goto label_6a4cb8;
        case 0x6a4cc8u: goto label_6a4cc8;
        default: break;
    }

    ctx->pc = 0x6a4c18u;

    // 0x6a4c18: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a4c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a4c1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a4c1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a4c20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a4c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a4c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a4c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a4c28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a4c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a4c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a4c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a4c30: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x6a4c30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6a4c34: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x6A4C34u;
    {
        const bool branch_taken_0x6a4c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C34u;
        // 0x6a4c38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4c34) {
            ctx->pc = 0x6A4CD0u;
            goto label_6a4cd0;
        }
    }
    ctx->pc = 0x6A4C3Cu;
    // 0x6a4c3c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a4c40: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a4c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a4c44: 0x24420ce0  addiu       $v0, $v0, 0xCE0
    ctx->pc = 0x6a4c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3296));
    // 0x6a4c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a4c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a4c4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a4c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a4c50: 0x800008  jr          $a0
    ctx->pc = 0x6A4C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A4C58u: goto label_6a4c58;
            case 0x6A4C68u: goto label_6a4c68;
            case 0x6A4C78u: goto label_6a4c78;
            case 0x6A4C98u: goto label_6a4c98;
            case 0x6A4CC0u: goto label_6a4cc0;
            case 0x6A4CD0u: goto label_6a4cd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4C50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A4C58u;
label_6a4c58:
    // 0x6a4c58: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x6A4C58u;
    SET_GPR_U32(ctx, 31, 0x6A4C60u);
    ctx->pc = 0x6A4C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4C58u;
    // 0x6a4c5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x6A4C58u, 0x6A4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4C60u;
label_6a4c60:
    // 0x6a4c60: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A4C60u;
    {
        const bool branch_taken_0x6a4c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C60u;
        // 0x6a4c64: 0xa3825209  sb          $v0, 0x5209($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21001), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4c60) {
            ctx->pc = 0x6A4CD8u;
            goto label_6a4cd8;
        }
    }
    ctx->pc = 0x6A4C68u;
label_6a4c68:
    // 0x6a4c68: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x6A4C68u;
    SET_GPR_U32(ctx, 31, 0x6A4C70u);
    ctx->pc = 0x6A4C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4C68u;
    // 0x6a4c6c: 0x93845209  lbu         $a0, 0x5209($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21001)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x6A4C68u, 0x6A4C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4C70u;
label_6a4c70:
    // 0x6a4c70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A4C70u;
    {
        const bool branch_taken_0x6a4c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C70u;
        // 0x6a4c74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4c70) {
            ctx->pc = 0x6A4CDCu;
            goto label_6a4cdc;
        }
    }
    ctx->pc = 0x6A4C78u;
label_6a4c78:
    // 0x6a4c78: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x6A4C78u;
    SET_GPR_U32(ctx, 31, 0x6A4C80u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x6A4C78u, 0x6A4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4C80u;
label_6a4c80:
    // 0x6a4c80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4C80u;
    {
        const bool branch_taken_0x6a4c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C80u;
        // 0x6a4c84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4c80) {
            ctx->pc = 0x6A4C90u;
            goto label_6a4c90;
        }
    }
    ctx->pc = 0x6A4C88u;
    // 0x6a4c88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A4C88u;
    {
        const bool branch_taken_0x6a4c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C88u;
        // 0x6a4c8c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4c88) {
            ctx->pc = 0x6A4CDCu;
            goto label_6a4cdc;
        }
    }
    ctx->pc = 0x6A4C90u;
label_6a4c90:
    // 0x6a4c90: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A4C90u;
    {
        const bool branch_taken_0x6a4c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C90u;
        // 0x6a4c94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4c90) {
            ctx->pc = 0x6A4CD8u;
            goto label_6a4cd8;
        }
    }
    ctx->pc = 0x6A4C98u;
label_6a4c98:
    // 0x6a4c98: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6a4c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a4c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a4ca0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6A4CA0u;
    {
        const bool branch_taken_0x6a4ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4CA0u;
        // 0x6a4ca4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4ca0) {
            ctx->pc = 0x6A4CE0u;
            goto label_6a4ce0;
        }
    }
    ctx->pc = 0x6A4CA8u;
    // 0x6a4ca8: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A4CA8u;
    SET_GPR_U32(ctx, 31, 0x6A4CB0u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A4CA8u, 0x6A4CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4CB0u;
label_6a4cb0:
    // 0x6a4cb0: 0xc105a64  jal         func_416990
    ctx->pc = 0x6A4CB0u;
    SET_GPR_U32(ctx, 31, 0x6A4CB8u);
    ctx->pc = 0x6A4CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4CB0u;
    // 0x6a4cb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416990u, 0x6A4CB0u, 0x6A4CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4CB8u;
label_6a4cb8:
    // 0x6a4cb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A4CB8u;
    {
        const bool branch_taken_0x6a4cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4CB8u;
        // 0x6a4cbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4cb8) {
            ctx->pc = 0x6A4CDCu;
            goto label_6a4cdc;
        }
    }
    ctx->pc = 0x6A4CC0u;
label_6a4cc0:
    // 0x6a4cc0: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A4CC0u;
    SET_GPR_U32(ctx, 31, 0x6A4CC8u);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A4CC0u, 0x6A4CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4CC8u;
label_6a4cc8:
    // 0x6a4cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A4CC8u;
    {
        const bool branch_taken_0x6a4cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4CC8u;
        // 0x6a4ccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4cc8) {
            ctx->pc = 0x6A4CDCu;
            goto label_6a4cdc;
        }
    }
    ctx->pc = 0x6A4CD0u;
label_6a4cd0:
    // 0x6a4cd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A4CD0u;
    {
        const bool branch_taken_0x6a4cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4CD0u;
        // 0x6a4cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4cd0) {
            ctx->pc = 0x6A4CDCu;
            goto label_6a4cdc;
        }
    }
    ctx->pc = 0x6A4CD8u;
label_6a4cd8:
    // 0x6a4cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4cdc:
    // 0x6a4cdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a4cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6a4ce0:
    // 0x6a4ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a4ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A4CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4CE4u;
        // 0x6a4ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4CECu;
    // 0x6a4cec: 0x0  nop
    ctx->pc = 0x6a4cecu;
    // NOP
}
