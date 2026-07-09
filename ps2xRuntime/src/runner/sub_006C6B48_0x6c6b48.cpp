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

// Function: sub_006C6B48
// Address: 0x6c6b48 - 0x6c6c18
void sub_006C6B48_0x6c6b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6B48_0x6c6b48");
#endif

    switch (ctx->pc) {
        case 0x6c6b70u: goto label_6c6b70;
        case 0x6c6bbcu: goto label_6c6bbc;
        case 0x6c6bd4u: goto label_6c6bd4;
        case 0x6c6bf4u: goto label_6c6bf4;
        default: break;
    }

    ctx->pc = 0x6c6b48u;

    // 0x6c6b48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c6b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c6b4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c6b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c6b50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c6b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6b54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c6b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c6b58: 0x8f84bc44  lw          $a0, -0x43BC($gp)
    ctx->pc = 0x6c6b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c6b5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c6b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6b60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6c6b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6c6b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c6b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c6b68: 0xc19134c  jal         func_644D30
    ctx->pc = 0x6C6B68u;
    SET_GPR_U32(ctx, 31, 0x6C6B70u);
    ctx->pc = 0x6C6B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6B68u;
    // 0x6c6b6c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x6C6B68u, 0x6C6B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6B70u;
label_6c6b70:
    // 0x6c6b70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c6b70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6b74: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6c6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c6b78: 0x5222001f  beql        $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C6B78u;
    {
        const bool branch_taken_0x6c6b78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c6b78) {
            ctx->pc = 0x6C6B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C6B78u;
            // 0x6c6b7c: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C6BF8u;
            goto label_6c6bf8;
        }
    }
    ctx->pc = 0x6C6B80u;
    // 0x6c6b80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c6b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c6b84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c6b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c6b88: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6B88u;
    {
        const bool branch_taken_0x6c6b88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c6b88) {
            ctx->pc = 0x6C6B98u;
            goto label_6c6b98;
        }
    }
    ctx->pc = 0x6C6B90u;
    // 0x6c6b90: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6C6B90u;
    {
        const bool branch_taken_0x6c6b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6B90u;
        // 0x6c6b94: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6b90) {
            ctx->pc = 0x6C6BF8u;
            goto label_6c6bf8;
        }
    }
    ctx->pc = 0x6C6B98u;
label_6c6b98:
    // 0x6c6b98: 0x6000010  bltz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C6B98u;
    {
        const bool branch_taken_0x6c6b98 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6C6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6B98u;
        // 0x6c6b9c: 0x203102a  slt         $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6b98) {
            ctx->pc = 0x6C6BDCu;
            goto label_6c6bdc;
        }
    }
    ctx->pc = 0x6C6BA0u;
    // 0x6c6ba0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C6BA0u;
    {
        const bool branch_taken_0x6c6ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6BA0u;
        // 0x6c6ba4: 0x8f83bc44  lw          $v1, -0x43BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6ba0) {
            ctx->pc = 0x6C6BDCu;
            goto label_6c6bdc;
        }
    }
    ctx->pc = 0x6C6BA8u;
    // 0x6c6ba8: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x6c6ba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6c6bac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6BACu;
    {
        const bool branch_taken_0x6c6bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6BACu;
        // 0x6c6bb0: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6bac) {
            ctx->pc = 0x6C6BC4u;
            goto label_6c6bc4;
        }
    }
    ctx->pc = 0x6C6BB4u;
    // 0x6c6bb4: 0xc1b16c2  jal         func_6C5B08
    ctx->pc = 0x6C6BB4u;
    SET_GPR_U32(ctx, 31, 0x6C6BBCu);
    ctx->pc = 0x6C6BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6BB4u;
    // 0x6c6bb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5B08u, 0x6C6BB4u, 0x6C6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6BBCu;
label_6c6bbc:
    // 0x6c6bbc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6C6BBCu;
    {
        const bool branch_taken_0x6c6bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6BBCu;
        // 0x6c6bc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6bbc) {
            ctx->pc = 0x6C6BF8u;
            goto label_6c6bf8;
        }
    }
    ctx->pc = 0x6C6BC4u;
label_6c6bc4:
    // 0x6c6bc4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C6BC4u;
    {
        const bool branch_taken_0x6c6bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6BC4u;
        // 0x6c6bc8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6bc4) {
            ctx->pc = 0x6C6BFCu;
            goto label_6c6bfc;
        }
    }
    ctx->pc = 0x6C6BCCu;
    // 0x6c6bcc: 0xc1b170a  jal         func_6C5C28
    ctx->pc = 0x6C6BCCu;
    SET_GPR_U32(ctx, 31, 0x6C6BD4u);
    ctx->pc = 0x6C6BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6BCCu;
    // 0x6c6bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5C28u, 0x6C6BCCu, 0x6C6BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6BD4u;
label_6c6bd4:
    // 0x6c6bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C6BD4u;
    {
        const bool branch_taken_0x6c6bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6BD4u;
        // 0x6c6bd8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6bd4) {
            ctx->pc = 0x6C6BF8u;
            goto label_6c6bf8;
        }
    }
    ctx->pc = 0x6C6BDCu;
label_6c6bdc:
    // 0x6c6bdc: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c6bdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
    // 0x6c6be0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6c6be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c6be4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6BE4u;
    {
        const bool branch_taken_0x6c6be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6BE4u;
        // 0x6c6be8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6be4) {
            ctx->pc = 0x6C6BFCu;
            goto label_6c6bfc;
        }
    }
    ctx->pc = 0x6C6BECu;
    // 0x6c6bec: 0xc1b1752  jal         func_6C5D48
    ctx->pc = 0x6C6BECu;
    SET_GPR_U32(ctx, 31, 0x6C6BF4u);
    ctx->pc = 0x6C6BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6BECu;
    // 0x6c6bf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5D48u, 0x6C6BECu, 0x6C6BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6BF4u;
label_6c6bf4:
    // 0x6c6bf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6c6bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c6bf8:
    // 0x6c6bf8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6c6bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6c6bfc:
    // 0x6c6bfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c6bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c6c00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c6c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6c04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6c6c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c6c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6C0Cu;
        // 0x6c6c10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6C14u;
    // 0x6c6c14: 0x0  nop
    ctx->pc = 0x6c6c14u;
    // NOP
}
