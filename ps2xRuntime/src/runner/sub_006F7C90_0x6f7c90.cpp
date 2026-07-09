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

// Function: sub_006F7C90
// Address: 0x6f7c90 - 0x6f7eb8
void sub_006F7C90_0x6f7c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F7C90_0x6f7c90");
#endif

    switch (ctx->pc) {
        case 0x6f7cecu: goto label_6f7cec;
        case 0x6f7d08u: goto label_6f7d08;
        case 0x6f7d18u: goto label_6f7d18;
        case 0x6f7d28u: goto label_6f7d28;
        case 0x6f7d68u: goto label_6f7d68;
        case 0x6f7d74u: goto label_6f7d74;
        case 0x6f7d8cu: goto label_6f7d8c;
        case 0x6f7da4u: goto label_6f7da4;
        case 0x6f7db0u: goto label_6f7db0;
        case 0x6f7ddcu: goto label_6f7ddc;
        case 0x6f7e90u: goto label_6f7e90;
        case 0x6f7ea0u: goto label_6f7ea0;
        default: break;
    }

    ctx->pc = 0x6f7c90u;

    // 0x6f7c90: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6f7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6f7c94: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f7c94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f7c98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f7c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f7c9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f7c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f7ca0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f7ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f7ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f7ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f7ca8: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x6f7ca8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f7cac: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6F7CACu;
    {
        const bool branch_taken_0x6f7cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7CACu;
        // 0x6f7cb0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7cac) {
            ctx->pc = 0x6F7D30u;
            goto label_6f7d30;
        }
    }
    ctx->pc = 0x6F7CB4u;
    // 0x6f7cb4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f7cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f7cb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6f7cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f7cbc: 0x244228d0  addiu       $v0, $v0, 0x28D0
    ctx->pc = 0x6f7cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10448));
    // 0x6f7cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f7cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f7cc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f7cc8: 0x800008  jr          $a0
    ctx->pc = 0x6F7CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F7CD0u: goto label_6f7cd0;
            case 0x6F7CDCu: goto label_6f7cdc;
            case 0x6F7CF4u: goto label_6f7cf4;
            case 0x6F7D10u: goto label_6f7d10;
            case 0x6F7D20u: goto label_6f7d20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7CC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F7CD0u;
label_6f7cd0:
    // 0x6f7cd0: 0x8f82c788  lw          $v0, -0x3878($gp)
    ctx->pc = 0x6f7cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7cd4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6F7CD4u;
    {
        const bool branch_taken_0x6f7cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7CD4u;
        // 0x6f7cd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7cd4) {
            ctx->pc = 0x6F7D38u;
            goto label_6f7d38;
        }
    }
    ctx->pc = 0x6F7CDCu;
label_6f7cdc:
    // 0x6f7cdc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6f7cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6f7ce0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6f7ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6f7ce4: 0xc1bdd8e  jal         func_6F7638
    ctx->pc = 0x6F7CE4u;
    SET_GPR_U32(ctx, 31, 0x6F7CECu);
    ctx->pc = 0x6F7CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7CE4u;
    // 0x6f7ce8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7638u, 0x6F7CE4u, 0x6F7CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7CECu;
label_6f7cec:
    // 0x6f7cec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6F7CECu;
    {
        const bool branch_taken_0x6f7cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7CECu;
        // 0x6f7cf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7cec) {
            ctx->pc = 0x6F7D3Cu;
            goto label_6f7d3c;
        }
    }
    ctx->pc = 0x6F7CF4u;
label_6f7cf4:
    // 0x6f7cf4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6f7cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6f7cf8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6f7cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6f7cfc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6f7cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6f7d00: 0xc1bdda6  jal         func_6F7698
    ctx->pc = 0x6F7D00u;
    SET_GPR_U32(ctx, 31, 0x6F7D08u);
    ctx->pc = 0x6F7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D00u;
    // 0x6f7d04: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7698u, 0x6F7D00u, 0x6F7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D08u;
label_6f7d08:
    // 0x6f7d08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6F7D08u;
    {
        const bool branch_taken_0x6f7d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D08u;
        // 0x6f7d0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d08) {
            ctx->pc = 0x6F7D3Cu;
            goto label_6f7d3c;
        }
    }
    ctx->pc = 0x6F7D10u;
label_6f7d10:
    // 0x6f7d10: 0xc1bdf16  jal         func_6F7C58
    ctx->pc = 0x6F7D10u;
    SET_GPR_U32(ctx, 31, 0x6F7D18u);
    ctx->pc = 0x6F7C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7C58u, 0x6F7D10u, 0x6F7D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D18u;
label_6f7d18:
    // 0x6f7d18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F7D18u;
    {
        const bool branch_taken_0x6f7d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D18u;
        // 0x6f7d1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d18) {
            ctx->pc = 0x6F7D38u;
            goto label_6f7d38;
        }
    }
    ctx->pc = 0x6F7D20u;
label_6f7d20:
    // 0x6f7d20: 0xc1bdeaa  jal         func_6F7AA8
    ctx->pc = 0x6F7D20u;
    SET_GPR_U32(ctx, 31, 0x6F7D28u);
    ctx->pc = 0x6F7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AA8u, 0x6F7D20u, 0x6F7D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D28u;
label_6f7d28:
    // 0x6f7d28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F7D28u;
    {
        const bool branch_taken_0x6f7d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D28u;
        // 0x6f7d2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d28) {
            ctx->pc = 0x6F7D3Cu;
            goto label_6f7d3c;
        }
    }
    ctx->pc = 0x6F7D30u;
label_6f7d30:
    // 0x6f7d30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6F7D30u;
    {
        const bool branch_taken_0x6f7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D30u;
        // 0x6f7d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d30) {
            ctx->pc = 0x6F7D3Cu;
            goto label_6f7d3c;
        }
    }
    ctx->pc = 0x6F7D38u;
label_6f7d38:
    // 0x6f7d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f7d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f7d3c:
    // 0x6f7d3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f7d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f7d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f7d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7d44: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D44u;
        // 0x6f7d48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7D4Cu;
    // 0x6f7d4c: 0x0  nop
    ctx->pc = 0x6f7d4cu;
    // NOP
    // 0x6f7d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f7d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f7d54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f7d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f7d58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f7d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f7d5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f7d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7d60: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7D60u;
    SET_GPR_U32(ctx, 31, 0x6F7D68u);
    ctx->pc = 0x6F7D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D60u;
    // 0x6f7d64: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7D60u, 0x6F7D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D68u;
label_6f7d68:
    // 0x6f7d68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f7d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7d6c: 0xc18fdb6  jal         func_63F6D8
    ctx->pc = 0x6F7D6Cu;
    SET_GPR_U32(ctx, 31, 0x6F7D74u);
    ctx->pc = 0x6F7D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D6Cu;
    // 0x6f7d70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6D8u, 0x6F7D6Cu, 0x6F7D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D74u;
label_6f7d74:
    // 0x6f7d74: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6f7d74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7d78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f7d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7d7c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F7D7Cu;
    {
        const bool branch_taken_0x6f7d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D7Cu;
        // 0x6f7d80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d7c) {
            ctx->pc = 0x6F7DB4u;
            goto label_6f7db4;
        }
    }
    ctx->pc = 0x6F7D84u;
    // 0x6f7d84: 0xc1bdfae  jal         func_6F7EB8
    ctx->pc = 0x6F7D84u;
    SET_GPR_U32(ctx, 31, 0x6F7D8Cu);
    ctx->pc = 0x6F7EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7EB8u, 0x6F7D84u, 0x6F7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7D8Cu;
label_6f7d8c:
    // 0x6f7d8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f7d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f7d90: 0x844229ee  lh          $v0, 0x29EE($v0)
    ctx->pc = 0x6f7d90u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x9129EEu));
    // 0x6f7d94: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F7D94u;
    {
        const bool branch_taken_0x6f7d94 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6F7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7D94u;
        // 0x6f7d98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7d94) {
            ctx->pc = 0x6F7DB4u;
            goto label_6f7db4;
        }
    }
    ctx->pc = 0x6F7D9Cu;
    // 0x6f7d9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7D9Cu;
    SET_GPR_U32(ctx, 31, 0x6F7DA4u);
    ctx->pc = 0x6F7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7D9Cu;
    // 0x6f7da0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7D9Cu, 0x6F7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7DA4u;
label_6f7da4:
    // 0x6f7da4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f7da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7da8: 0xc18fdbe  jal         func_63F6F8
    ctx->pc = 0x6F7DA8u;
    SET_GPR_U32(ctx, 31, 0x6F7DB0u);
    ctx->pc = 0x6F7DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7DA8u;
    // 0x6f7dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6F8u, 0x6F7DA8u, 0x6F7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7DB0u;
label_6f7db0:
    // 0x6f7db0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f7db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f7db4:
    // 0x6f7db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f7db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f7db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f7db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7DBCu;
        // 0x6f7dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7DC4u;
    // 0x6f7dc4: 0x0  nop
    ctx->pc = 0x6f7dc4u;
    // NOP
    // 0x6f7dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f7dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f7dcc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f7dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f7dd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f7dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f7dd4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F7DD4u;
    SET_GPR_U32(ctx, 31, 0x6F7DDCu);
    ctx->pc = 0x6F7DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7DD4u;
    // 0x6f7dd8: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F7DD4u, 0x6F7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7DDCu;
label_6f7ddc:
    // 0x6f7ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f7ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7de0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7de4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7DE4u;
        // 0x6f7de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7DECu;
    // 0x6f7dec: 0x0  nop
    ctx->pc = 0x6f7decu;
    // NOP
    // 0x6f7df0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7DF8u;
    // 0x6f7df8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7E00u;
    // 0x6f7e00: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E00u;
        // 0x6f7e04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7E08u;
    // 0x6f7e08: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E08u;
        // 0x6f7e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7E10u;
    // 0x6f7e10: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7E18u;
    // 0x6f7e18: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f7e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f7e1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f7e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f7e20: 0x244229e8  addiu       $v0, $v0, 0x29E8
    ctx->pc = 0x6f7e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10728));
    // 0x6f7e24: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x6f7e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x6f7e28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f7e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f7e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E2Cu;
        // 0x6f7e30: 0x84820000  lh          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7E34u;
    // 0x6f7e34: 0x0  nop
    ctx->pc = 0x6f7e34u;
    // NOP
    // 0x6f7e38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f7e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f7e3c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f7e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f7e40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f7e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f7e44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f7e48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f7e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f7e4c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f7e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7e50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f7e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f7e54: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F7E54u;
    {
        const bool branch_taken_0x6f7e54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E54u;
        // 0x6f7e58: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7e54) {
            ctx->pc = 0x6F7E90u;
            goto label_6f7e90;
        }
    }
    ctx->pc = 0x6F7E5Cu;
    // 0x6f7e5c: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6f7e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f7e60: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6F7E60u;
    {
        const bool branch_taken_0x6f7e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7e60) {
            ctx->pc = 0x6F7E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7E60u;
            // 0x6f7e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7E94u;
            goto label_6f7e94;
        }
    }
    ctx->pc = 0x6F7E68u;
    // 0x6f7e68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f7e6c: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F7E6Cu;
    {
        const bool branch_taken_0x6f7e6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E6Cu;
        // 0x6f7e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7e6c) {
            ctx->pc = 0x6F7E94u;
            goto label_6f7e94;
        }
    }
    ctx->pc = 0x6F7E74u;
    // 0x6f7e74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f7e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f7e78: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6f7e78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6f7e7c: 0x84e729ee  lh          $a3, 0x29EE($a3)
    ctx->pc = 0x6f7e7cu;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x9129EEu));
    // 0x6f7e80: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f7e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f7e84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f7e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7e88: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F7E88u;
    SET_GPR_U32(ctx, 31, 0x6F7E90u);
    ctx->pc = 0x6F7E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7E88u;
    // 0x6f7e8c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F7E88u, 0x6F7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7E90u;
label_6f7e90:
    // 0x6f7e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f7e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f7e94:
    // 0x6f7e94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f7e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7e98: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F7E98u;
    SET_GPR_U32(ctx, 31, 0x6F7EA0u);
    ctx->pc = 0x6F7E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7E98u;
    // 0x6f7e9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F7E98u, 0x6F7EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7EA0u;
label_6f7ea0:
    // 0x6f7ea0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f7ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7ea4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f7ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7ea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f7ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7eac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7EACu;
        // 0x6f7eb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7EB4u;
    // 0x6f7eb4: 0x0  nop
    ctx->pc = 0x6f7eb4u;
    // NOP
}
