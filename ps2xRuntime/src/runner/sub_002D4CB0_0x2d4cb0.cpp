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

// Function: sub_002D4CB0
// Address: 0x2d4cb0 - 0x2d4e70
void sub_002D4CB0_0x2d4cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4CB0_0x2d4cb0");
#endif

    switch (ctx->pc) {
        case 0x2d4ce4u: goto label_2d4ce4;
        case 0x2d4cecu: goto label_2d4cec;
        case 0x2d4d40u: goto label_2d4d40;
        case 0x2d4d70u: goto label_2d4d70;
        case 0x2d4d80u: goto label_2d4d80;
        case 0x2d4d94u: goto label_2d4d94;
        case 0x2d4e10u: goto label_2d4e10;
        case 0x2d4e20u: goto label_2d4e20;
        default: break;
    }

    ctx->pc = 0x2d4cb0u;

    // 0x2d4cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d4cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d4cb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d4cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d4cb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d4cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d4cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d4cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4cc0: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x2d4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x2d4cc4: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x2d4cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2d4cc8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D4CC8u;
    {
        const bool branch_taken_0x2d4cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4CC8u;
        // 0x2d4ccc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4cc8) {
            ctx->pc = 0x2D4CECu;
            goto label_2d4cec;
        }
    }
    ctx->pc = 0x2D4CD0u;
    // 0x2d4cd0: 0xa38008be  sb          $zero, 0x8BE($gp)
    ctx->pc = 0x2d4cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d4cd4: 0xaf8208b8  sw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d4cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
    // 0x2d4cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d4cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4cdc: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x2D4CDCu;
    SET_GPR_U32(ctx, 31, 0x2D4CE4u);
    ctx->pc = 0x2D4CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4CDCu;
    // 0x2d4ce0: 0xaf8008a0  sw          $zero, 0x8A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x2D4CDCu, 0x2D4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4CE4u;
label_2d4ce4:
    // 0x2d4ce4: 0xc0b50e2  jal         func_2D4388
    ctx->pc = 0x2D4CE4u;
    SET_GPR_U32(ctx, 31, 0x2D4CECu);
    ctx->pc = 0x2D4CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4CE4u;
    // 0x2d4ce8: 0xa38208bc  sb          $v0, 0x8BC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2236), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4388u, 0x2D4CE4u, 0x2D4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4CECu;
label_2d4cec:
    // 0x2d4cec: 0x938208bc  lbu         $v0, 0x8BC($gp)
    ctx->pc = 0x2d4cecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2236)));
    // 0x2d4cf0: 0x8f8408a0  lw          $a0, 0x8A0($gp)
    ctx->pc = 0x2d4cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2208)));
    // 0x2d4cf4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d4cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d4cf8: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x2d4cf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2d4cfc: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x2D4CFCu;
    {
        const bool branch_taken_0x2d4cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4CFCu;
        // 0x2d4d00: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4cfc) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4D04u;
    // 0x2d4d04: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d4d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d4d08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d4d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4d0c: 0x24427980  addiu       $v0, $v0, 0x7980
    ctx->pc = 0x2d4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
    // 0x2d4d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d4d14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d4d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d4d18: 0x800008  jr          $a0
    ctx->pc = 0x2D4D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D4D20u: goto label_2d4d20;
            case 0x2D4D38u: goto label_2d4d38;
            case 0x2D4D68u: goto label_2d4d68;
            case 0x2D4E04u: goto label_2d4e04;
            case 0x2D4E28u: goto label_2d4e28;
            case 0x2D4E54u: goto label_2d4e54;
            case 0x2D4E5Cu: goto label_2d4e5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4D18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D4D20u;
label_2d4d20:
    // 0x2d4d20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d4d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4d24: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2d4d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2d4d28: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x2d4d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
    // 0x2d4d2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d4d30: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2D4D30u;
    {
        const bool branch_taken_0x2d4d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D30u;
        // 0x2d4d34: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d30) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4D38u;
label_2d4d38:
    // 0x2d4d38: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D4D38u;
    SET_GPR_U32(ctx, 31, 0x2D4D40u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D4D38u, 0x2D4D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4D40u;
label_2d4d40:
    // 0x2d4d40: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d4d44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4D44u;
    {
        const bool branch_taken_0x2d4d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D44u;
        // 0x2d4d48: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d44) {
            ctx->pc = 0x2D4D58u;
            goto label_2d4d58;
        }
    }
    ctx->pc = 0x2D4D4Cu;
    // 0x2d4d4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d4d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d4d50: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2D4D50u;
    {
        const bool branch_taken_0x2d4d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D50u;
        // 0x2d4d54: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d50) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4D58u;
label_2d4d58:
    // 0x2d4d58: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2D4D58u;
    {
        const bool branch_taken_0x2d4d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D4D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D58u;
        // 0x2d4d5c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d58) {
            ctx->pc = 0x2D4DC0u;
            goto label_2d4dc0;
        }
    }
    ctx->pc = 0x2D4D60u;
    // 0x2d4d60: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2D4D60u;
    {
        const bool branch_taken_0x2d4d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D60u;
        // 0x2d4d64: 0xae030088  sw          $v1, 0x88($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d60) {
            ctx->pc = 0x2D4DECu;
            goto label_2d4dec;
        }
    }
    ctx->pc = 0x2D4D68u;
label_2d4d68:
    // 0x2d4d68: 0xc0b51c4  jal         func_2D4710
    ctx->pc = 0x2D4D68u;
    SET_GPR_U32(ctx, 31, 0x2D4D70u);
    ctx->pc = 0x2D4710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4710u, 0x2D4D68u, 0x2D4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4D70u;
label_2d4d70:
    // 0x2d4d70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4D70u;
    {
        const bool branch_taken_0x2d4d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4d70) {
            ctx->pc = 0x2D4D8Cu;
            goto label_2d4d8c;
        }
    }
    ctx->pc = 0x2D4D78u;
    // 0x2d4d78: 0xc0b506e  jal         func_2D41B8
    ctx->pc = 0x2D4D78u;
    SET_GPR_U32(ctx, 31, 0x2D4D80u);
    ctx->pc = 0x2D41B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D41B8u, 0x2D4D78u, 0x2D4D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4D80u;
label_2d4d80:
    // 0x2d4d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4d84: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2D4D84u;
    {
        const bool branch_taken_0x2d4d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D84u;
        // 0x2d4d88: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d84) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4D8Cu;
label_2d4d8c:
    // 0x2d4d8c: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D4D8Cu;
    SET_GPR_U32(ctx, 31, 0x2D4D94u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D4D8Cu, 0x2D4D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4D94u;
label_2d4d94:
    // 0x2d4d94: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d4d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d4d98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D4D98u;
    {
        const bool branch_taken_0x2d4d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D98u;
        // 0x2d4d9c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d98) {
            ctx->pc = 0x2D4DB8u;
            goto label_2d4db8;
        }
    }
    ctx->pc = 0x2D4DA0u;
    // 0x2d4da0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d4da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d4da4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d4da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d4da8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d4da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d4dac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4db0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2D4DB0u;
    {
        const bool branch_taken_0x2d4db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4DB0u;
        // 0x2d4db4: 0xae040088  sw          $a0, 0x88($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4db0) {
            ctx->pc = 0x2D4DF4u;
            goto label_2d4df4;
        }
    }
    ctx->pc = 0x2D4DB8u;
label_2d4db8:
    // 0x2d4db8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D4DB8u;
    {
        const bool branch_taken_0x2d4db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D4DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4DB8u;
        // 0x2d4dbc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4db8) {
            ctx->pc = 0x2D4DE8u;
            goto label_2d4de8;
        }
    }
    ctx->pc = 0x2D4DC0u;
label_2d4dc0:
    // 0x2d4dc0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2d4dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2d4dc4: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x2d4dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
    // 0x2d4dc8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d4dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d4dcc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4dd0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d4dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d4dd4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d4dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d4dd8: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d4dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d4ddc: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d4de0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2D4DE0u;
    {
        const bool branch_taken_0x2d4de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4DE0u;
        // 0x2d4de4: 0xaf8408b8  sw          $a0, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4de0) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4DE8u;
label_2d4de8:
    // 0x2d4de8: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x2d4de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
label_2d4dec:
    // 0x2d4dec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d4decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d4df0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d4df4:
    // 0x2d4df4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d4df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d4df8: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d4df8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d4dfc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2D4DFCu;
    {
        const bool branch_taken_0x2d4dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4DFCu;
        // 0x2d4e00: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4dfc) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4E04u;
label_2d4e04:
    // 0x2d4e04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2d4e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2d4e08: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4E08u;
    SET_GPR_U32(ctx, 31, 0x2D4E10u);
    ctx->pc = 0x2D4E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4E08u;
    // 0x2d4e0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4E08u, 0x2D4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4E10u;
label_2d4e10:
    // 0x2d4e10: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D4E10u;
    {
        const bool branch_taken_0x2d4e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E10u;
        // 0x2d4e14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e10) {
            ctx->pc = 0x2D4E60u;
            goto label_2d4e60;
        }
    }
    ctx->pc = 0x2D4E18u;
    // 0x2d4e18: 0xc0b5080  jal         func_2D4200
    ctx->pc = 0x2D4E18u;
    SET_GPR_U32(ctx, 31, 0x2D4E20u);
    ctx->pc = 0x2D4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4200u, 0x2D4E18u, 0x2D4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4E20u;
label_2d4e20:
    // 0x2d4e20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D4E20u;
    {
        const bool branch_taken_0x2d4e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E20u;
        // 0x2d4e24: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e20) {
            ctx->pc = 0x2D4E40u;
            goto label_2d4e40;
        }
    }
    ctx->pc = 0x2D4E28u;
label_2d4e28:
    // 0x2d4e28: 0x8f8308dc  lw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d4e2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4e30: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D4E30u;
    {
        const bool branch_taken_0x2d4e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E30u;
        // 0x2d4e34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e30) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4E38u;
    // 0x2d4e38: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4E38u;
    {
        const bool branch_taken_0x2d4e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E38u;
        // 0x2d4e3c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e38) {
            ctx->pc = 0x2D4E48u;
            goto label_2d4e48;
        }
    }
    ctx->pc = 0x2D4E40u;
label_2d4e40:
    // 0x2d4e40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4E40u;
    {
        const bool branch_taken_0x2d4e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E40u;
        // 0x2d4e44: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e40) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4E48u;
label_2d4e48:
    // 0x2d4e48: 0xa38408be  sb          $a0, 0x8BE($gp)
    ctx->pc = 0x2d4e48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d4e4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4E4Cu;
    {
        const bool branch_taken_0x2d4e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E4Cu;
        // 0x2d4e50: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4e4c) {
            ctx->pc = 0x2D4E5Cu;
            goto label_2d4e5c;
        }
    }
    ctx->pc = 0x2D4E54u;
label_2d4e54:
    // 0x2d4e54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d4e58: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x2d4e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_2d4e5c:
    // 0x2d4e5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d4e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d4e60:
    // 0x2d4e60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d4e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4e64: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4E64u;
        // 0x2d4e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4E6Cu;
    // 0x2d4e6c: 0x0  nop
    ctx->pc = 0x2d4e6cu;
    // NOP
}
