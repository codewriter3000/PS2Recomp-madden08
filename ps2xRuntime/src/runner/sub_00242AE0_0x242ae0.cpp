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

// Function: sub_00242AE0
// Address: 0x242ae0 - 0x242ba8
void sub_00242AE0_0x242ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242AE0_0x242ae0");
#endif

    switch (ctx->pc) {
        case 0x242b04u: goto label_242b04;
        case 0x242b1cu: goto label_242b1c;
        case 0x242b38u: goto label_242b38;
        case 0x242b40u: goto label_242b40;
        case 0x242b6cu: goto label_242b6c;
        case 0x242b74u: goto label_242b74;
        case 0x242b8cu: goto label_242b8c;
        default: break;
    }

    ctx->pc = 0x242ae0u;

    // 0x242ae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x242ae4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x242ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x242ae8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x242ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x242aec: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x242aecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x242af0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x242af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x242af4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x242af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242afc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x242AFCu;
    SET_GPR_U32(ctx, 31, 0x242B04u);
    ctx->pc = 0x242B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242AFCu;
    // 0x242b00: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x242AFCu, 0x242B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B04u;
label_242b04:
    // 0x242b04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x242b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b08: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x242b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x242b0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x242B0Cu;
    {
        const bool branch_taken_0x242b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x242b0c) {
            ctx->pc = 0x242B48u;
            goto label_242b48;
        }
    }
    ctx->pc = 0x242B14u;
    // 0x242b14: 0xc194700  jal         func_651C00
    ctx->pc = 0x242B14u;
    SET_GPR_U32(ctx, 31, 0x242B1Cu);
    ctx->pc = 0x242B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B14u;
    // 0x242b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x242B14u, 0x242B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B1Cu;
label_242b1c:
    // 0x242b1c: 0xa782e18e  sh          $v0, -0x1E72($gp)
    ctx->pc = 0x242b1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959502), (uint16_t)GPR_U32(ctx, 2));
    // 0x242b20: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x242b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x242b24: 0x24a5e4e8  addiu       $a1, $a1, -0x1B18
    ctx->pc = 0x242b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960360));
    // 0x242b28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x242b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b2c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x242b2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x242b30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x242B30u;
    SET_GPR_U32(ctx, 31, 0x242B38u);
    ctx->pc = 0x242B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B30u;
    // 0x242b34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x242B30u, 0x242B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B38u;
label_242b38:
    // 0x242b38: 0xc090c84  jal         func_243210
    ctx->pc = 0x242B38u;
    SET_GPR_U32(ctx, 31, 0x242B40u);
    ctx->pc = 0x243210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243210u, 0x242B38u, 0x242B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B40u;
label_242b40:
    // 0x242b40: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x242B40u;
    {
        const bool branch_taken_0x242b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B40u;
        // 0x242b44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b40) {
            ctx->pc = 0x242B90u;
            goto label_242b90;
        }
    }
    ctx->pc = 0x242B48u;
label_242b48:
    // 0x242b48: 0x1603000c  bne         $s0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x242B48u;
    {
        const bool branch_taken_0x242b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x242B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B48u;
        // 0x242b4c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b48) {
            ctx->pc = 0x242B7Cu;
            goto label_242b7c;
        }
    }
    ctx->pc = 0x242B50u;
    // 0x242b50: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x242b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x242b54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x242b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x242b58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b5c: 0x24a5b908  addiu       $a1, $a1, -0x46F8
    ctx->pc = 0x242b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949128));
    // 0x242b60: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x242b60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b64: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242B64u;
    SET_GPR_U32(ctx, 31, 0x242B6Cu);
    ctx->pc = 0x242B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B64u;
    // 0x242b68: 0xa782e18e  sh          $v0, -0x1E72($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959502), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242B64u, 0x242B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B6Cu;
label_242b6c:
    // 0x242b6c: 0xc090c84  jal         func_243210
    ctx->pc = 0x242B6Cu;
    SET_GPR_U32(ctx, 31, 0x242B74u);
    ctx->pc = 0x243210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243210u, 0x242B6Cu, 0x242B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B74u;
label_242b74:
    // 0x242b74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x242B74u;
    {
        const bool branch_taken_0x242b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B74u;
        // 0x242b78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b74) {
            ctx->pc = 0x242B90u;
            goto label_242b90;
        }
    }
    ctx->pc = 0x242B7Cu;
label_242b7c:
    // 0x242b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242b80: 0x24a5b910  addiu       $a1, $a1, -0x46F0
    ctx->pc = 0x242b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949136));
    // 0x242b84: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242B84u;
    SET_GPR_U32(ctx, 31, 0x242B8Cu);
    ctx->pc = 0x242B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B84u;
    // 0x242b88: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242B84u, 0x242B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B8Cu;
label_242b8c:
    // 0x242b8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x242b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_242b90:
    // 0x242b90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x242b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242b94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x242b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x242B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B9Cu;
        // 0x242ba0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242BA4u;
    // 0x242ba4: 0x0  nop
    ctx->pc = 0x242ba4u;
    // NOP
}
