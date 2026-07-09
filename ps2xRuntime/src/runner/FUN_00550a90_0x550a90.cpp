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

// Function: FUN_00550a90
// Address: 0x550a90 - 0x550b68
void FUN_00550a90_0x550a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00550a90_0x550a90");
#endif

    switch (ctx->pc) {
        case 0x550ab8u: goto label_550ab8;
        default: break;
    }

    ctx->pc = 0x550a90u;

    // 0x550a90: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x550a90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550a94: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x550a94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x550a98: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x550a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x550a9c: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x550A9Cu;
    {
        const bool branch_taken_0x550a9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x550AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550A9Cu;
        // 0x550aa0: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x550a9c) {
            ctx->pc = 0x550ADCu;
            goto label_550adc;
        }
    }
    ctx->pc = 0x550AA4u;
    // 0x550aa4: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x550aa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x550aa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x550AA8u;
    {
        const bool branch_taken_0x550aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550AA8u;
        // 0x550aac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550aa8) {
            ctx->pc = 0x550AC0u;
            goto label_550ac0;
        }
    }
    ctx->pc = 0x550AB0u;
    // 0x550ab0: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x550AB0u;
    {
        const bool branch_taken_0x550ab0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x550AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550AB0u;
        // 0x550ab4: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550ab0) {
            ctx->pc = 0x550AE0u;
            goto label_550ae0;
        }
    }
    ctx->pc = 0x550AB8u;
label_550ab8:
    // 0x550ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x550AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550AC0u;
label_550ac0:
    // 0x550ac0: 0x28c2000b  slti        $v0, $a2, 0xB
    ctx->pc = 0x550ac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x550ac4: 0x0  nop
    ctx->pc = 0x550ac4u;
    // NOP
    // 0x550ac8: 0x0  nop
    ctx->pc = 0x550ac8u;
    // NOP
    // 0x550acc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x550ACCu;
    {
        const bool branch_taken_0x550acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550ACCu;
        // 0x550ad0: 0x28c20009  slti        $v0, $a2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x550acc) {
            ctx->pc = 0x550AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_550ab8;
        }
    }
    ctx->pc = 0x550AD4u;
    // 0x550ad4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x550AD4u;
    {
        const bool branch_taken_0x550ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x550ad4) {
            ctx->pc = 0x550B60u;
            goto label_550b60;
        }
    }
    ctx->pc = 0x550ADCu;
label_550adc:
    // 0x550adc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x550adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_550ae0:
    // 0x550ae0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x550ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x550ae4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x550AE4u;
    {
        const bool branch_taken_0x550ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550AE4u;
        // 0x550ae8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550ae4) {
            ctx->pc = 0x550AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_550ab8;
        }
    }
    ctx->pc = 0x550AECu;
    // 0x550aec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x550aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x550af0: 0x244244e0  addiu       $v0, $v0, 0x44E0
    ctx->pc = 0x550af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17632));
    // 0x550af4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x550af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x550af8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x550af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x550afc: 0x800008  jr          $a0
    ctx->pc = 0x550AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x550B04u: goto label_550b04;
            case 0x550B14u: goto label_550b14;
            case 0x550B24u: goto label_550b24;
            case 0x550B34u: goto label_550b34;
            case 0x550B44u: goto label_550b44;
            case 0x550B54u: goto label_550b54;
            case 0x550B60u: goto label_550b60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550AFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x550B04u;
label_550b04:
    // 0x550b04: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x550b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x550b08: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x550b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x550b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x550B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B0Cu;
        // 0x550b10: 0xa0e20001  sb          $v0, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550B14u;
label_550b14:
    // 0x550b14: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x550b14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x550b18: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x550b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x550b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x550B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B1Cu;
        // 0x550b20: 0xa0e20001  sb          $v0, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550B24u;
label_550b24:
    // 0x550b24: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x550b24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x550b28: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x550b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x550b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x550B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B2Cu;
        // 0x550b30: 0xa0e20001  sb          $v0, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550B34u;
label_550b34:
    // 0x550b34: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x550b34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x550b38: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x550b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x550b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x550B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B3Cu;
        // 0x550b40: 0xa0e20001  sb          $v0, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550B44u;
label_550b44:
    // 0x550b44: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x550b44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x550b48: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x550b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x550b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x550B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550B4Cu;
        // 0x550b50: 0xa0e20001  sb          $v0, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550B54u;
label_550b54:
    // 0x550b54: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x550b54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x550b58: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x550b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x550b5c: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x550b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
label_550b60:
    // 0x550b60: 0x3e00008  jr          $ra
    ctx->pc = 0x550B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550B68u;
}
