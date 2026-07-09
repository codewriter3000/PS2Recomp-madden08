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

// Function: sub_0019BBD8
// Address: 0x19bbd8 - 0x19bcb0
void sub_0019BBD8_0x19bbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BBD8_0x19bbd8");
#endif

    switch (ctx->pc) {
        case 0x19bc1cu: goto label_19bc1c;
        case 0x19bc34u: goto label_19bc34;
        case 0x19bc7cu: goto label_19bc7c;
        case 0x19bc94u: goto label_19bc94;
        default: break;
    }

    ctx->pc = 0x19bbd8u;

    // 0x19bbd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19bbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19bbdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19bbe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19bbe4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19bbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19bbe8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19bbe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x19bbecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bbf0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19bbf4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19bbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19bbf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19bbf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19bbfc: 0x24a57b18  addiu       $a1, $a1, 0x7B18
    ctx->pc = 0x19bbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31512));
    // 0x19bc00: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19bc00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19bc04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc08: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19bc08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19bc0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bc0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc10: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19bc10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19bc14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BC14u;
    SET_GPR_U32(ctx, 31, 0x19BC1Cu);
    ctx->pc = 0x19BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BC14u;
    // 0x19bc18: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BC14u, 0x19BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC1Cu;
label_19bc1c:
    // 0x19bc1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc20: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BC20u;
    {
        const bool branch_taken_0x19bc20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC20u;
        // 0x19bc24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc20) {
            ctx->pc = 0x19BC38u;
            goto label_19bc38;
        }
    }
    ctx->pc = 0x19BC28u;
    // 0x19bc28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19bc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc2c: 0xc066dfc  jal         func_19B7F0
    ctx->pc = 0x19BC2Cu;
    SET_GPR_U32(ctx, 31, 0x19BC34u);
    ctx->pc = 0x19BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BC2Cu;
    // 0x19bc30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B7F0u, 0x19BC2Cu, 0x19BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC34u;
label_19bc34:
    // 0x19bc34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bc34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bc38:
    // 0x19bc38: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BC38u;
    {
        const bool branch_taken_0x19bc38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC38u;
        // 0x19bc3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc38) {
            ctx->pc = 0x19BC5Cu;
            goto label_19bc5c;
        }
    }
    ctx->pc = 0x19BC40u;
    // 0x19bc40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19bc44: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BC44u;
    {
        const bool branch_taken_0x19bc44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC44u;
        // 0x19bc48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc44) {
            ctx->pc = 0x19BC5Cu;
            goto label_19bc5c;
        }
    }
    ctx->pc = 0x19BC4Cu;
    // 0x19bc4c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BC4Cu;
    {
        const bool branch_taken_0x19bc4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC4Cu;
        // 0x19bc50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc4c) {
            ctx->pc = 0x19BC5Cu;
            goto label_19bc5c;
        }
    }
    ctx->pc = 0x19BC54u;
    // 0x19bc54: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BC54u;
    {
        const bool branch_taken_0x19bc54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC54u;
        // 0x19bc58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc54) {
            ctx->pc = 0x19BC64u;
            goto label_19bc64;
        }
    }
    ctx->pc = 0x19BC5Cu;
label_19bc5c:
    // 0x19bc5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bc60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19bc64:
    // 0x19bc64: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19BC64u;
    {
        const bool branch_taken_0x19bc64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC64u;
        // 0x19bc68: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc64) {
            ctx->pc = 0x19BC84u;
            goto label_19bc84;
        }
    }
    ctx->pc = 0x19BC6Cu;
    // 0x19bc6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19BC6Cu;
    {
        const bool branch_taken_0x19bc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC6Cu;
        // 0x19bc70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc6c) {
            ctx->pc = 0x19BC94u;
            goto label_19bc94;
        }
    }
    ctx->pc = 0x19BC74u;
    // 0x19bc74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BC74u;
    SET_GPR_U32(ctx, 31, 0x19BC7Cu);
    ctx->pc = 0x19BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BC74u;
    // 0x19bc78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BC74u, 0x19BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC7Cu;
label_19bc7c:
    // 0x19bc7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19BC7Cu;
    {
        const bool branch_taken_0x19bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC7Cu;
        // 0x19bc80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc7c) {
            ctx->pc = 0x19BC94u;
            goto label_19bc94;
        }
    }
    ctx->pc = 0x19BC84u;
label_19bc84:
    // 0x19bc84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BC84u;
    {
        const bool branch_taken_0x19bc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC84u;
        // 0x19bc88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc84) {
            ctx->pc = 0x19BC98u;
            goto label_19bc98;
        }
    }
    ctx->pc = 0x19BC8Cu;
    // 0x19bc8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19BC8Cu;
    SET_GPR_U32(ctx, 31, 0x19BC94u);
    ctx->pc = 0x19BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BC8Cu;
    // 0x19bc90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19BC8Cu, 0x19BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BC94u;
label_19bc94:
    // 0x19bc94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19bc94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bc98:
    // 0x19bc98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19bc98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bc9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19bc9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19bca0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19bca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bca4: 0x3e00008  jr          $ra
    ctx->pc = 0x19BCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BCA4u;
        // 0x19bca8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BCACu;
    // 0x19bcac: 0x0  nop
    ctx->pc = 0x19bcacu;
    // NOP
}
