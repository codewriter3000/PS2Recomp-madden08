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

// Function: FUN_00382ae0
// Address: 0x382ae0 - 0x382b70
void FUN_00382ae0_0x382ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382ae0_0x382ae0");
#endif

    switch (ctx->pc) {
        case 0x382ae0u: goto label_382ae0;
        case 0x382ae4u: goto label_382ae4;
        case 0x382ae8u: goto label_382ae8;
        case 0x382aecu: goto label_382aec;
        case 0x382af0u: goto label_382af0;
        case 0x382af4u: goto label_382af4;
        case 0x382af8u: goto label_382af8;
        case 0x382afcu: goto label_382afc;
        case 0x382b00u: goto label_382b00;
        case 0x382b04u: goto label_382b04;
        case 0x382b08u: goto label_382b08;
        case 0x382b0cu: goto label_382b0c;
        case 0x382b10u: goto label_382b10;
        case 0x382b14u: goto label_382b14;
        case 0x382b18u: goto label_382b18;
        case 0x382b1cu: goto label_382b1c;
        case 0x382b20u: goto label_382b20;
        case 0x382b24u: goto label_382b24;
        case 0x382b28u: goto label_382b28;
        case 0x382b2cu: goto label_382b2c;
        case 0x382b30u: goto label_382b30;
        case 0x382b34u: goto label_382b34;
        case 0x382b38u: goto label_382b38;
        case 0x382b3cu: goto label_382b3c;
        case 0x382b40u: goto label_382b40;
        case 0x382b44u: goto label_382b44;
        case 0x382b48u: goto label_382b48;
        case 0x382b4cu: goto label_382b4c;
        case 0x382b50u: goto label_382b50;
        case 0x382b54u: goto label_382b54;
        case 0x382b58u: goto label_382b58;
        case 0x382b5cu: goto label_382b5c;
        case 0x382b60u: goto label_382b60;
        case 0x382b64u: goto label_382b64;
        case 0x382b68u: goto label_382b68;
        case 0x382b6cu: goto label_382b6c;
        default: break;
    }

    ctx->pc = 0x382ae0u;

label_382ae0:
    // 0x382ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382ae4:
    // 0x382ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382ae8:
    // 0x382ae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382aec:
    // 0x382aec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382af0:
    // 0x382af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382af4:
    // 0x382af4: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x382af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_382af8:
    // 0x382af8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x382af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_382afc:
    // 0x382afc: 0x84640108  lh          $a0, 0x108($v1)
    ctx->pc = 0x382afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 264)));
label_382b00:
    // 0x382b00: 0x8c62010c  lw          $v0, 0x10C($v1)
    ctx->pc = 0x382b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 268)));
label_382b04:
    // 0x382b04: 0x40f809  jalr        $v0
label_382b08:
    if (ctx->pc == 0x382B08u) {
        ctx->pc = 0x382B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B04u;
        // 0x382b08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B0Cu;
        goto label_382b0c;
    }
    ctx->pc = 0x382B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382B0Cu);
        ctx->pc = 0x382B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B04u;
        // 0x382b08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382B04u, 0x382B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382B0Cu;
label_382b0c:
    // 0x382b0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x382b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382b10:
    // 0x382b10: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_382b14:
    if (ctx->pc == 0x382B14u) {
        ctx->pc = 0x382B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B10u;
        // 0x382b14: 0x26250018  addiu       $a1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B18u;
        goto label_382b18;
    }
    ctx->pc = 0x382B10u;
    {
        const bool branch_taken_0x382b10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x382B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B10u;
        // 0x382b14: 0x26250018  addiu       $a1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382b10) {
            ctx->pc = 0x382B44u;
            goto label_382b44;
        }
    }
    ctx->pc = 0x382B18u;
label_382b18:
    // 0x382b18: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x382b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_382b1c:
    // 0x382b1c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x382b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_382b20:
    // 0x382b20: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x382b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_382b24:
    // 0x382b24: 0x40f809  jalr        $v0
label_382b28:
    if (ctx->pc == 0x382B28u) {
        ctx->pc = 0x382B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B24u;
        // 0x382b28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B2Cu;
        goto label_382b2c;
    }
    ctx->pc = 0x382B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382B2Cu);
        ctx->pc = 0x382B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B24u;
        // 0x382b28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382B24u, 0x382B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382B2Cu;
label_382b2c:
    // 0x382b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x382b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382b30:
    // 0x382b30: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x382b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_382b34:
    // 0x382b34: 0xc115d5a  jal         func_457568
label_382b38:
    if (ctx->pc == 0x382B38u) {
        ctx->pc = 0x382B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B34u;
        // 0x382b38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B3Cu;
        goto label_382b3c;
    }
    ctx->pc = 0x382B34u;
    SET_GPR_U32(ctx, 31, 0x382B3Cu);
    ctx->pc = 0x382B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382B34u;
    // 0x382b38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382B34u, 0x382B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382B3Cu;
label_382b3c:
    // 0x382b3c: 0x10000007  b           . + 4 + (0x7 << 2)
label_382b40:
    if (ctx->pc == 0x382B40u) {
        ctx->pc = 0x382B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B3Cu;
        // 0x382b40: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B44u;
        goto label_382b44;
    }
    ctx->pc = 0x382B3Cu;
    {
        const bool branch_taken_0x382b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B3Cu;
        // 0x382b40: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382b3c) {
            ctx->pc = 0x382B5Cu;
            goto label_382b5c;
        }
    }
    ctx->pc = 0x382B44u;
label_382b44:
    // 0x382b44: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382b48:
    // 0x382b48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382b48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382b4c:
    // 0x382b4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382b50:
    // 0x382b50: 0x24a50150  addiu       $a1, $a1, 0x150
    ctx->pc = 0x382b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
label_382b54:
    // 0x382b54: 0xc0e3cea  jal         func_38F3A8
label_382b58:
    if (ctx->pc == 0x382B58u) {
        ctx->pc = 0x382B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B54u;
        // 0x382b58: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B5Cu;
        goto label_382b5c;
    }
    ctx->pc = 0x382B54u;
    SET_GPR_U32(ctx, 31, 0x382B5Cu);
    ctx->pc = 0x382B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382B54u;
    // 0x382b58: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382B54u, 0x382B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382B5Cu;
label_382b5c:
    // 0x382b5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382b60:
    // 0x382b60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382b64:
    // 0x382b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382b68:
    // 0x382b68: 0x3e00008  jr          $ra
label_382b6c:
    if (ctx->pc == 0x382B6Cu) {
        ctx->pc = 0x382B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B68u;
        // 0x382b6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382B70u;
        goto label_fallthrough_0x382b68;
    }
    ctx->pc = 0x382B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382B68u;
        // 0x382b6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x382b68:
    ctx->pc = 0x382B70u;
}
