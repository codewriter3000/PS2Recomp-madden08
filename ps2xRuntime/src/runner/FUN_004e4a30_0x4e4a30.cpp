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

// Function: FUN_004e4a30
// Address: 0x4e4a30 - 0x4e4ae8
void FUN_004e4a30_0x4e4a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e4a30_0x4e4a30");
#endif

    switch (ctx->pc) {
        case 0x4e4ab0u: goto label_4e4ab0;
        default: break;
    }

    ctx->pc = 0x4e4a30u;

    // 0x4e4a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4e4a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4e4a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e4a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e4a38: 0x90820238  lbu         $v0, 0x238($a0)
    ctx->pc = 0x4e4a38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 568)));
    // 0x4e4a3c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E4A3Cu;
    {
        const bool branch_taken_0x4e4a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4a3c) {
            ctx->pc = 0x4E4A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4A3Cu;
            // 0x4e4a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4AA8u;
            goto label_4e4aa8;
        }
    }
    ctx->pc = 0x4E4A44u;
    // 0x4e4a44: 0xc4810278  lwc1        $f1, 0x278($a0)
    ctx->pc = 0x4e4a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e4a48: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e4a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e4a4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4a4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4a50: 0x0  nop
    ctx->pc = 0x4e4a50u;
    // NOP
    // 0x4e4a54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e4a54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4a58: 0x0  nop
    ctx->pc = 0x4e4a58u;
    // NOP
    // 0x4e4a5c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4E4A5Cu;
    {
        const bool branch_taken_0x4e4a5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A5Cu;
        // 0x4e4a60: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4a5c) {
            ctx->pc = 0x4E4A80u;
            goto label_4e4a80;
        }
    }
    ctx->pc = 0x4E4A64u;
    // 0x4e4a64: 0x9084026f  lbu         $a0, 0x26F($a0)
    ctx->pc = 0x4e4a64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 623)));
    // 0x4e4a68: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4E4A68u;
    {
        const bool branch_taken_0x4e4a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A68u;
        // 0x4e4a6c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4a68) {
            ctx->pc = 0x4E4AD8u;
            goto label_4e4ad8;
        }
    }
    ctx->pc = 0x4E4A70u;
    // 0x4e4a70: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E4A70u;
    {
        const bool branch_taken_0x4e4a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A70u;
        // 0x4e4a74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4a70) {
            ctx->pc = 0x4E4AD8u;
            goto label_4e4ad8;
        }
    }
    ctx->pc = 0x4E4A78u;
    // 0x4e4a78: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4E4A78u;
    {
        const bool branch_taken_0x4e4a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A78u;
        // 0x4e4a7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4a78) {
            ctx->pc = 0x4E4AE0u;
            goto label_4e4ae0;
        }
    }
    ctx->pc = 0x4E4A80u;
label_4e4a80:
    // 0x4e4a80: 0x3c013fd4  lui         $at, 0x3FD4
    ctx->pc = 0x4e4a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16340 << 16));
    // 0x4e4a84: 0x34217ae1  ori         $at, $at, 0x7AE1
    ctx->pc = 0x4e4a84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)31457);
    // 0x4e4a88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4a88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4a8c: 0x0  nop
    ctx->pc = 0x4e4a8cu;
    // NOP
    // 0x4e4a90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e4a90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4a94: 0x0  nop
    ctx->pc = 0x4e4a94u;
    // NOP
    // 0x4e4a98: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4E4A98u;
    {
        const bool branch_taken_0x4e4a98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4A98u;
        // 0x4e4a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4a98) {
            ctx->pc = 0x4E4ADCu;
            goto label_4e4adc;
        }
    }
    ctx->pc = 0x4E4AA0u;
    // 0x4e4aa0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4E4AA0u;
    {
        const bool branch_taken_0x4e4aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AA0u;
        // 0x4e4aa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4aa0) {
            ctx->pc = 0x4E4ADCu;
            goto label_4e4adc;
        }
    }
    ctx->pc = 0x4E4AA8u;
label_4e4aa8:
    // 0x4e4aa8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E4AA8u;
    SET_GPR_U32(ctx, 31, 0x4E4AB0u);
    ctx->pc = 0x4E4AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4AA8u;
    // 0x4e4aac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E4AA8u, 0x4E4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4AB0u;
label_4e4ab0:
    // 0x4e4ab0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e4ab0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4ab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4ab8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E4AB8u;
    {
        const bool branch_taken_0x4e4ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AB8u;
        // 0x4e4abc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4ab8) {
            ctx->pc = 0x4E4ADCu;
            goto label_4e4adc;
        }
    }
    ctx->pc = 0x4E4AC0u;
    // 0x4e4ac0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E4AC0u;
    {
        const bool branch_taken_0x4e4ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AC0u;
        // 0x4e4ac4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4ac0) {
            ctx->pc = 0x4E4AD8u;
            goto label_4e4ad8;
        }
    }
    ctx->pc = 0x4E4AC8u;
    // 0x4e4ac8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E4AC8u;
    {
        const bool branch_taken_0x4e4ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AC8u;
        // 0x4e4acc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4ac8) {
            ctx->pc = 0x4E4AE0u;
            goto label_4e4ae0;
        }
    }
    ctx->pc = 0x4E4AD0u;
    // 0x4e4ad0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E4AD0u;
    {
        const bool branch_taken_0x4e4ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AD0u;
        // 0x4e4ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4ad0) {
            ctx->pc = 0x4E4AE0u;
            goto label_4e4ae0;
        }
    }
    ctx->pc = 0x4E4AD8u;
label_4e4ad8:
    // 0x4e4ad8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e4ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4e4adc:
    // 0x4e4adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e4adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4e4ae0:
    // 0x4e4ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4AE0u;
        // 0x4e4ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4AE8u;
}
