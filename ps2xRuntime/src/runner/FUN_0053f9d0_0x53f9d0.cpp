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

// Function: FUN_0053f9d0
// Address: 0x53f9d0 - 0x53fab8
void FUN_0053f9d0_0x53f9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053f9d0_0x53f9d0");
#endif

    switch (ctx->pc) {
        case 0x53f9f8u: goto label_53f9f8;
        case 0x53fa38u: goto label_53fa38;
        case 0x53fa40u: goto label_53fa40;
        case 0x53fa48u: goto label_53fa48;
        case 0x53fa5cu: goto label_53fa5c;
        case 0x53fa6cu: goto label_53fa6c;
        case 0x53fa7cu: goto label_53fa7c;
        case 0x53fa98u: goto label_53fa98;
        case 0x53faa8u: goto label_53faa8;
        default: break;
    }

    ctx->pc = 0x53f9d0u;

    // 0x53f9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53f9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53f9d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x53f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x53f9d8: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x53f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x53f9dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53f9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53f9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f9e4: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x53f9e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x53f9e8: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x53F9E8u;
    {
        const bool branch_taken_0x53f9e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F9E8u;
        // 0x53f9ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f9e8) {
            ctx->pc = 0x53FAACu;
            goto label_53faac;
        }
    }
    ctx->pc = 0x53F9F0u;
    // 0x53f9f0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x53F9F0u;
    SET_GPR_U32(ctx, 31, 0x53F9F8u);
    ctx->pc = 0x53F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F9F0u;
    // 0x53f9f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x53F9F0u, 0x53F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F9F8u;
label_53f9f8:
    // 0x53f9f8: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x53F9F8u;
    {
        const bool branch_taken_0x53f9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F9F8u;
        // 0x53f9fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f9f8) {
            ctx->pc = 0x53FAACu;
            goto label_53faac;
        }
    }
    ctx->pc = 0x53FA00u;
    // 0x53fa00: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x53fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x53fa04: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x53fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x53fa08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x53fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53fa0c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x53fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x53fa10: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53FA10u;
    {
        const bool branch_taken_0x53fa10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FA10u;
        // 0x53fa14: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fa10) {
            ctx->pc = 0x53FA30u;
            goto label_53fa30;
        }
    }
    ctx->pc = 0x53FA18u;
    // 0x53fa18: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53FA18u;
    {
        const bool branch_taken_0x53fa18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FA18u;
        // 0x53fa1c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fa18) {
            ctx->pc = 0x53FA30u;
            goto label_53fa30;
        }
    }
    ctx->pc = 0x53FA20u;
    // 0x53fa20: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53FA20u;
    {
        const bool branch_taken_0x53fa20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x53FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FA20u;
        // 0x53fa24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fa20) {
            ctx->pc = 0x53FA30u;
            goto label_53fa30;
        }
    }
    ctx->pc = 0x53FA28u;
    // 0x53fa28: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53FA28u;
    {
        const bool branch_taken_0x53fa28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x53fa28) {
            ctx->pc = 0x53FA74u;
            goto label_53fa74;
        }
    }
    ctx->pc = 0x53FA30u;
label_53fa30:
    // 0x53fa30: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x53FA30u;
    SET_GPR_U32(ctx, 31, 0x53FA38u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x53FA30u, 0x53FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA38u;
label_53fa38:
    // 0x53fa38: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x53FA38u;
    SET_GPR_U32(ctx, 31, 0x53FA40u);
    ctx->pc = 0x53FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FA38u;
    // 0x53fa3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x53FA38u, 0x53FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA40u;
label_53fa40:
    // 0x53fa40: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x53FA40u;
    SET_GPR_U32(ctx, 31, 0x53FA48u);
    ctx->pc = 0x53FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FA40u;
    // 0x53fa44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x53FA40u, 0x53FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA48u;
label_53fa48:
    // 0x53fa48: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x53FA48u;
    {
        const bool branch_taken_0x53fa48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FA48u;
        // 0x53fa4c: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fa48) {
            ctx->pc = 0x53FAA8u;
            goto label_53faa8;
        }
    }
    ctx->pc = 0x53FA50u;
    // 0x53fa50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53fa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fa54: 0xc18cd62  jal         func_633588
    ctx->pc = 0x53FA54u;
    SET_GPR_U32(ctx, 31, 0x53FA5Cu);
    ctx->pc = 0x53FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FA54u;
    // 0x53fa58: 0x8c500020  lw          $s0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633588u, 0x53FA54u, 0x53FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA5Cu;
label_53fa5c:
    // 0x53fa5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53fa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fa60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53fa60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fa64: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x53FA64u;
    SET_GPR_U32(ctx, 31, 0x53FA6Cu);
    ctx->pc = 0x53FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FA64u;
    // 0x53fa68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x53FA64u, 0x53FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA6Cu;
label_53fa6c:
    // 0x53fa6c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x53FA6Cu;
    {
        const bool branch_taken_0x53fa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FA6Cu;
        // 0x53fa70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fa6c) {
            ctx->pc = 0x53FAACu;
            goto label_53faac;
        }
    }
    ctx->pc = 0x53FA74u;
label_53fa74:
    // 0x53fa74: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x53FA74u;
    SET_GPR_U32(ctx, 31, 0x53FA7Cu);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x53FA74u, 0x53FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA7Cu;
label_53fa7c:
    // 0x53fa7c: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x53FA7Cu;
    {
        const bool branch_taken_0x53fa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x53FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FA7Cu;
        // 0x53fa80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53fa7c) {
            ctx->pc = 0x53FAACu;
            goto label_53faac;
        }
    }
    ctx->pc = 0x53FA84u;
    // 0x53fa84: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x53fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x53fa88: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x53fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x53fa8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53fa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fa90: 0xc18cd62  jal         func_633588
    ctx->pc = 0x53FA90u;
    SET_GPR_U32(ctx, 31, 0x53FA98u);
    ctx->pc = 0x53FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FA90u;
    // 0x53fa94: 0x8c500020  lw          $s0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633588u, 0x53FA90u, 0x53FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FA98u;
label_53fa98:
    // 0x53fa98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53fa98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53fa9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53fa9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53faa0: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x53FAA0u;
    SET_GPR_U32(ctx, 31, 0x53FAA8u);
    ctx->pc = 0x53FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53FAA0u;
    // 0x53faa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x53FAA0u, 0x53FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53FAA8u;
label_53faa8:
    // 0x53faa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53faa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_53faac:
    // 0x53faac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53faacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53fab0: 0x3e00008  jr          $ra
    ctx->pc = 0x53FAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53FAB0u;
        // 0x53fab4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53FAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53FAB8u;
}
