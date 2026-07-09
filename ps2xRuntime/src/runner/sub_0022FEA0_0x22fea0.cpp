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

// Function: sub_0022FEA0
// Address: 0x22fea0 - 0x22ff98
void sub_0022FEA0_0x22fea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FEA0_0x22fea0");
#endif

    switch (ctx->pc) {
        case 0x22fed8u: goto label_22fed8;
        case 0x22fef4u: goto label_22fef4;
        case 0x22ff10u: goto label_22ff10;
        case 0x22ff18u: goto label_22ff18;
        case 0x22ff20u: goto label_22ff20;
        case 0x22ff28u: goto label_22ff28;
        case 0x22ff48u: goto label_22ff48;
        case 0x22ff68u: goto label_22ff68;
        case 0x22ff7cu: goto label_22ff7c;
        default: break;
    }

    ctx->pc = 0x22fea0u;

    // 0x22fea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22fea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22fea4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22fea8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22fea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22feac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22feacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22feb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22feb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22feb4: 0x24a58568  addiu       $a1, $a1, -0x7A98
    ctx->pc = 0x22feb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935912));
    // 0x22feb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22febc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22febcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22fec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22fec4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22fec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fec8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x22fec8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x22fecc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x22feccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22fed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FED0u;
    SET_GPR_U32(ctx, 31, 0x22FED8u);
    ctx->pc = 0x22FED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FED0u;
    // 0x22fed4: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FED0u, 0x22FED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FED8u;
label_22fed8:
    // 0x22fed8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x22FED8u;
    {
        const bool branch_taken_0x22fed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FED8u;
        // 0x22fedc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fed8) {
            ctx->pc = 0x22FF80u;
            goto label_22ff80;
        }
    }
    ctx->pc = 0x22FEE0u;
    // 0x22fee0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x22fee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fee4: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x22FEE4u;
    {
        const bool branch_taken_0x22fee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEE4u;
        // 0x22fee8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fee4) {
            ctx->pc = 0x22FF84u;
            goto label_22ff84;
        }
    }
    ctx->pc = 0x22FEECu;
    // 0x22feec: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x22FEECu;
    SET_GPR_U32(ctx, 31, 0x22FEF4u);
    ctx->pc = 0x22FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FEECu;
    // 0x22fef0: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x22FEECu, 0x22FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FEF4u;
label_22fef4:
    // 0x22fef4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22fef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fef8: 0x12110020  beq         $s0, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x22FEF8u;
    {
        const bool branch_taken_0x22fef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x22FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEF8u;
        // 0x22fefc: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fef8) {
            ctx->pc = 0x22FF7Cu;
            goto label_22ff7c;
        }
    }
    ctx->pc = 0x22FF00u;
    // 0x22ff00: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x22FF00u;
    {
        const bool branch_taken_0x22ff00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF00u;
        // 0x22ff04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff00) {
            ctx->pc = 0x22FF80u;
            goto label_22ff80;
        }
    }
    ctx->pc = 0x22FF08u;
    // 0x22ff08: 0xc1b7c88  jal         func_6DF220
    ctx->pc = 0x22FF08u;
    SET_GPR_U32(ctx, 31, 0x22FF10u);
    ctx->pc = 0x6DF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF220u, 0x22FF08u, 0x22FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF10u;
label_22ff10:
    // 0x22ff10: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x22FF10u;
    SET_GPR_U32(ctx, 31, 0x22FF18u);
    ctx->pc = 0x22FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF10u;
    // 0x22ff14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x22FF10u, 0x22FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF18u;
label_22ff18:
    // 0x22ff18: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x22FF18u;
    SET_GPR_U32(ctx, 31, 0x22FF20u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x22FF18u, 0x22FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF20u;
label_22ff20:
    // 0x22ff20: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x22FF20u;
    SET_GPR_U32(ctx, 31, 0x22FF28u);
    ctx->pc = 0x22FF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF20u;
    // 0x22ff24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x22FF20u, 0x22FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF28u;
label_22ff28:
    // 0x22ff28: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22FF28u;
    {
        const bool branch_taken_0x22ff28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF28u;
        // 0x22ff2c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff28) {
            ctx->pc = 0x22FF38u;
            goto label_22ff38;
        }
    }
    ctx->pc = 0x22FF30u;
    // 0x22ff30: 0x56110007  bnel        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22FF30u;
    {
        const bool branch_taken_0x22ff30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x22ff30) {
            ctx->pc = 0x22FF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FF30u;
            // 0x22ff34: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FF50u;
            goto label_22ff50;
        }
    }
    ctx->pc = 0x22FF38u;
label_22ff38:
    // 0x22ff38: 0x16110011  bne         $s0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x22FF38u;
    {
        const bool branch_taken_0x22ff38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x22FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF38u;
        // 0x22ff3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff38) {
            ctx->pc = 0x22FF80u;
            goto label_22ff80;
        }
    }
    ctx->pc = 0x22FF40u;
    // 0x22ff40: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x22FF40u;
    SET_GPR_U32(ctx, 31, 0x22FF48u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x22FF40u, 0x22FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF48u;
label_22ff48:
    // 0x22ff48: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22FF48u;
    {
        const bool branch_taken_0x22ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF48u;
        // 0x22ff4c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff48) {
            ctx->pc = 0x22FF80u;
            goto label_22ff80;
        }
    }
    ctx->pc = 0x22FF50u;
label_22ff50:
    // 0x22ff50: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22FF50u;
    {
        const bool branch_taken_0x22ff50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF50u;
        // 0x22ff54: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff50) {
            ctx->pc = 0x22FF7Cu;
            goto label_22ff7c;
        }
    }
    ctx->pc = 0x22FF58u;
    // 0x22ff58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ff58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ff5c: 0x24a585c0  addiu       $a1, $a1, -0x7A40
    ctx->pc = 0x22ff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936000));
    // 0x22ff60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FF60u;
    SET_GPR_U32(ctx, 31, 0x22FF68u);
    ctx->pc = 0x22FF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF60u;
    // 0x22ff64: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FF60u, 0x22FF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF68u;
label_22ff68:
    // 0x22ff68: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x22ff68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22ff6c: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22FF6Cu;
    {
        const bool branch_taken_0x22ff6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x22FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF6Cu;
        // 0x22ff70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff6c) {
            ctx->pc = 0x22FF80u;
            goto label_22ff80;
        }
    }
    ctx->pc = 0x22FF74u;
    // 0x22ff74: 0xc11d6f0  jal         func_475BC0
    ctx->pc = 0x22FF74u;
    SET_GPR_U32(ctx, 31, 0x22FF7Cu);
    ctx->pc = 0x475BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475BC0u, 0x22FF74u, 0x22FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF7Cu;
label_22ff7c:
    // 0x22ff7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22ff7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_22ff80:
    // 0x22ff80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22ff80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_22ff84:
    // 0x22ff84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22ff84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ff88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22ff88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ff8c: 0x3e00008  jr          $ra
    ctx->pc = 0x22FF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF8Cu;
        // 0x22ff90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FF94u;
    // 0x22ff94: 0x0  nop
    ctx->pc = 0x22ff94u;
    // NOP
}
