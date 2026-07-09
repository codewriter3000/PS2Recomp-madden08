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

// Function: sub_00709A60
// Address: 0x709a60 - 0x709bd8
void sub_00709A60_0x709a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709A60_0x709a60");
#endif

    switch (ctx->pc) {
        case 0x709aa4u: goto label_709aa4;
        case 0x709ab4u: goto label_709ab4;
        case 0x709adcu: goto label_709adc;
        case 0x709ae8u: goto label_709ae8;
        case 0x709b40u: goto label_709b40;
        case 0x709b54u: goto label_709b54;
        case 0x709b8cu: goto label_709b8c;
        case 0x709b9cu: goto label_709b9c;
        case 0x709bacu: goto label_709bac;
        case 0x709bbcu: goto label_709bbc;
        default: break;
    }

    ctx->pc = 0x709a60u;

    // 0x709a60: 0x3e00008  jr          $ra
    ctx->pc = 0x709A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A60u;
        // 0x709a64: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A68u;
    // 0x709a68: 0x2782cab8  addiu       $v0, $gp, -0x3548
    ctx->pc = 0x709a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953656));
    // 0x709a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x709A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A74u;
    // 0x709a74: 0x0  nop
    ctx->pc = 0x709a74u;
    // NOP
    // 0x709a78: 0x3e00008  jr          $ra
    ctx->pc = 0x709A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A78u;
        // 0x709a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A80u;
    // 0x709a80: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709a84: 0x3e00008  jr          $ra
    ctx->pc = 0x709A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A84u;
        // 0x709a88: 0x24424320  addiu       $v0, $v0, 0x4320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A8Cu;
    // 0x709a8c: 0x0  nop
    ctx->pc = 0x709a8cu;
    // NOP
    // 0x709a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709a94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x709a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709a9c: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x709A9Cu;
    SET_GPR_U32(ctx, 31, 0x709AA4u);
    ctx->pc = 0x709AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709A9Cu;
    // 0x709aa0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x709A9Cu, 0x709AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709AA4u;
label_709aa4:
    // 0x709aa4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709aa8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709aac: 0xc1f693a  jal         func_7DA4E8
    ctx->pc = 0x709AACu;
    SET_GPR_U32(ctx, 31, 0x709AB4u);
    ctx->pc = 0x709AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709AACu;
    // 0x709ab0: 0x24842468  addiu       $a0, $a0, 0x2468 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA4E8u, 0x709AACu, 0x709AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709AB4u;
label_709ab4:
    // 0x709ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709abc: 0x3e00008  jr          $ra
    ctx->pc = 0x709ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709ABCu;
        // 0x709ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709AC4u;
    // 0x709ac4: 0x0  nop
    ctx->pc = 0x709ac4u;
    // NOP
    // 0x709ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709acc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709accu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709ad4: 0xc1f6942  jal         func_7DA508
    ctx->pc = 0x709AD4u;
    SET_GPR_U32(ctx, 31, 0x709ADCu);
    ctx->pc = 0x709AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709AD4u;
    // 0x709ad8: 0x24842468  addiu       $a0, $a0, 0x2468 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA508u, 0x709AD4u, 0x709ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709ADCu;
label_709adc:
    // 0x709adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x709adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709ae0: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x709AE0u;
    SET_GPR_U32(ctx, 31, 0x709AE8u);
    ctx->pc = 0x709AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709AE0u;
    // 0x709ae4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x709AE0u, 0x709AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709AE8u;
label_709ae8:
    // 0x709ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709af0: 0x3e00008  jr          $ra
    ctx->pc = 0x709AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709AF0u;
        // 0x709af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709AF8u;
    // 0x709af8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x709af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x709afc: 0x3e00008  jr          $ra
    ctx->pc = 0x709AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709AFCu;
        // 0x709b00: 0x2442e8f0  addiu       $v0, $v0, -0x1710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961392));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709B04u;
    // 0x709b04: 0x0  nop
    ctx->pc = 0x709b04u;
    // NOP
    // 0x709b08: 0x3e00008  jr          $ra
    ctx->pc = 0x709B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709B08u;
        // 0x709b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709B10u;
    // 0x709b10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x709b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x709b14: 0x3e00008  jr          $ra
    ctx->pc = 0x709B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709B14u;
        // 0x709b18: 0x2442a230  addiu       $v0, $v0, -0x5DD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709B1Cu;
    // 0x709b1c: 0x0  nop
    ctx->pc = 0x709b1cu;
    // NOP
    // 0x709b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709b24: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709b28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709b34: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709b38: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709B38u;
    SET_GPR_U32(ctx, 31, 0x709B40u);
    ctx->pc = 0x709B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B38u;
    // 0x709b3c: 0x248420a8  addiu       $a0, $a0, 0x20A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709B38u, 0x709B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B40u;
label_709b40:
    // 0x709b40: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709b44: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x709b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x709b48: 0x248420e8  addiu       $a0, $a0, 0x20E8
    ctx->pc = 0x709b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8424));
    // 0x709b4c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709B4Cu;
    SET_GPR_U32(ctx, 31, 0x709B54u);
    ctx->pc = 0x709B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B4Cu;
    // 0x709b50: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709B4Cu, 0x709B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B54u;
label_709b54:
    // 0x709b54: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x709b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x709b58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709b5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709b64: 0x3e00008  jr          $ra
    ctx->pc = 0x709B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709B64u;
        // 0x709b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709B6Cu;
    // 0x709b6c: 0x0  nop
    ctx->pc = 0x709b6cu;
    // NOP
    // 0x709b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709b74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709b78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709b80: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709b84: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x709B84u;
    SET_GPR_U32(ctx, 31, 0x709B8Cu);
    ctx->pc = 0x709B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B84u;
    // 0x709b88: 0x248420a8  addiu       $a0, $a0, 0x20A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x709B84u, 0x709B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B8Cu;
label_709b8c:
    // 0x709b8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x709B8Cu;
    {
        const bool branch_taken_0x709b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709b8c) {
            ctx->pc = 0x709B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709B8Cu;
            // 0x709b90: 0x3c040085  lui         $a0, 0x85 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709BA0u;
            goto label_709ba0;
        }
    }
    ctx->pc = 0x709B94u;
    // 0x709b94: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709B94u;
    SET_GPR_U32(ctx, 31, 0x709B9Cu);
    ctx->pc = 0x709B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B94u;
    // 0x709b98: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709B94u, 0x709B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B9Cu;
label_709b9c:
    // 0x709b9c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
label_709ba0:
    // 0x709ba0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709ba4: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x709BA4u;
    SET_GPR_U32(ctx, 31, 0x709BACu);
    ctx->pc = 0x709BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709BA4u;
    // 0x709ba8: 0x248420e8  addiu       $a0, $a0, 0x20E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x709BA4u, 0x709BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709BACu;
label_709bac:
    // 0x709bac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x709BACu;
    {
        const bool branch_taken_0x709bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709bac) {
            ctx->pc = 0x709BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709BACu;
            // 0x709bb0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709BC0u;
            goto label_709bc0;
        }
    }
    ctx->pc = 0x709BB4u;
    // 0x709bb4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709BB4u;
    SET_GPR_U32(ctx, 31, 0x709BBCu);
    ctx->pc = 0x709BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709BB4u;
    // 0x709bb8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709BB4u, 0x709BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709BBCu;
label_709bbc:
    // 0x709bbc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x709bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_709bc0:
    // 0x709bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x709BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709BCCu;
        // 0x709bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709BD4u;
    // 0x709bd4: 0x0  nop
    ctx->pc = 0x709bd4u;
    // NOP
}
