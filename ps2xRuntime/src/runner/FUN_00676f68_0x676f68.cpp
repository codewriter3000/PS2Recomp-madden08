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

// Function: FUN_00676f68
// Address: 0x676f68 - 0x6770a0
void FUN_00676f68_0x676f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00676f68_0x676f68");
#endif

    switch (ctx->pc) {
        case 0x676f94u: goto label_676f94;
        case 0x676fc8u: goto label_676fc8;
        case 0x676fe0u: goto label_676fe0;
        case 0x676ff4u: goto label_676ff4;
        case 0x67704cu: goto label_67704c;
        case 0x677064u: goto label_677064;
        case 0x67707cu: goto label_67707c;
        default: break;
    }

    ctx->pc = 0x676f68u;

    // 0x676f68: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x676f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x676f6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x676f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676f70: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x676f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x676f74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x676f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676f78: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x676f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x676f7c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x676f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x676f80: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x676f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x676f84: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x676f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x676f88: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x676f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x676f8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x676F8Cu;
    SET_GPR_U32(ctx, 31, 0x676F94u);
    ctx->pc = 0x676F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676F8Cu;
    // 0x676f90: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x676F8Cu, 0x676F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676F94u;
label_676f94:
    // 0x676f94: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x676f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x676f98: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x676f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x676f9c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x676f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x676fa0: 0x24a570d0  addiu       $a1, $a1, 0x70D0
    ctx->pc = 0x676fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28880));
    // 0x676fa4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x676fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x676fa8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x676fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x676fac: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x676facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x676fb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x676fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676fb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x676fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x676fb8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x676fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x676fbc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x676fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x676fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676FC0u;
    SET_GPR_U32(ctx, 31, 0x676FC8u);
    ctx->pc = 0x676FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676FC0u;
    // 0x676fc4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676FC0u, 0x676FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676FC8u;
label_676fc8:
    // 0x676fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x676fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676fcc: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x676FCCu;
    {
        const bool branch_taken_0x676fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x676FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676FCCu;
        // 0x676fd0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676fcc) {
            ctx->pc = 0x677020u;
            goto label_677020;
        }
    }
    ctx->pc = 0x676FD4u;
    // 0x676fd4: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x676fd4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x676fd8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x676fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x676fdc: 0x0  nop
    ctx->pc = 0x676fdcu;
    // NOP
label_676fe0:
    // 0x676fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676fe4: 0x26657010  addiu       $a1, $s3, 0x7010
    ctx->pc = 0x676fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28688));
    // 0x676fe8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x676fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676FECu;
    SET_GPR_U32(ctx, 31, 0x676FF4u);
    ctx->pc = 0x676FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676FECu;
    // 0x676ff0: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676FECu, 0x676FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676FF4u;
label_676ff4:
    // 0x676ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x676ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676ff8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x676FF8u;
    {
        const bool branch_taken_0x676ff8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x676FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676FF8u;
        // 0x676ffc: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676ff8) {
            ctx->pc = 0x67701Cu;
            goto label_67701c;
        }
    }
    ctx->pc = 0x677000u;
    // 0x677000: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x677000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x677004: 0x2e43001c  sltiu       $v1, $s2, 0x1C
    ctx->pc = 0x677004u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x677008: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x677008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x67700c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x67700Cu;
    {
        const bool branch_taken_0x67700c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x677010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67700Cu;
        // 0x677010: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67700c) {
            ctx->pc = 0x676FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_676fe0;
        }
    }
    ctx->pc = 0x677014u;
    // 0x677014: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x677014u;
    {
        const bool branch_taken_0x677014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677014u;
        // 0x677018: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677014) {
            ctx->pc = 0x67703Cu;
            goto label_67703c;
        }
    }
    ctx->pc = 0x67701Cu;
label_67701c:
    // 0x67701c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_677020:
    // 0x677020: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x677020u;
    {
        const bool branch_taken_0x677020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x677024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677020u;
        // 0x677024: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677020) {
            ctx->pc = 0x677038u;
            goto label_677038;
        }
    }
    ctx->pc = 0x677028u;
    // 0x677028: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x677028u;
    {
        const bool branch_taken_0x677028 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677028u;
        // 0x67702c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677028) {
            ctx->pc = 0x677038u;
            goto label_677038;
        }
    }
    ctx->pc = 0x677030u;
    // 0x677030: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x677030u;
    {
        const bool branch_taken_0x677030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x677034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677030u;
        // 0x677034: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677030) {
            ctx->pc = 0x677054u;
            goto label_677054;
        }
    }
    ctx->pc = 0x677038u;
label_677038:
    // 0x677038: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x677038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67703c:
    // 0x67703c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67703Cu;
    {
        const bool branch_taken_0x67703c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x677040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67703Cu;
        // 0x677040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67703c) {
            ctx->pc = 0x677064u;
            goto label_677064;
        }
    }
    ctx->pc = 0x677044u;
    // 0x677044: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x677044u;
    SET_GPR_U32(ctx, 31, 0x67704Cu);
    ctx->pc = 0x677048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677044u;
    // 0x677048: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x677044u, 0x67704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67704Cu;
label_67704c:
    // 0x67704c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67704Cu;
    {
        const bool branch_taken_0x67704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67704Cu;
        // 0x677050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67704c) {
            ctx->pc = 0x677064u;
            goto label_677064;
        }
    }
    ctx->pc = 0x677054u;
label_677054:
    // 0x677054: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x677054u;
    {
        const bool branch_taken_0x677054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x677054) {
            ctx->pc = 0x677064u;
            goto label_677064;
        }
    }
    ctx->pc = 0x67705Cu;
    // 0x67705c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67705Cu;
    SET_GPR_U32(ctx, 31, 0x677064u);
    ctx->pc = 0x677060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67705Cu;
    // 0x677060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67705Cu, 0x677064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677064u;
label_677064:
    // 0x677064: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x677064u;
    {
        const bool branch_taken_0x677064 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x677068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677064u;
        // 0x677068: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677064) {
            ctx->pc = 0x677084u;
            goto label_677084;
        }
    }
    ctx->pc = 0x67706Cu;
    // 0x67706c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x67706cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677070: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x677070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x677074: 0xc191b00  jal         func_646C00
    ctx->pc = 0x677074u;
    SET_GPR_U32(ctx, 31, 0x67707Cu);
    ctx->pc = 0x677078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677074u;
    // 0x677078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646C00u, 0x677074u, 0x67707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67707Cu;
label_67707c:
    // 0x67707c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67707cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677080: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x677080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_677084:
    // 0x677084: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x677084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x677088: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x677088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x67708c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x67708cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x677090: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x677090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x677094: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x677094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x677098: 0x3e00008  jr          $ra
    ctx->pc = 0x677098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677098u;
        // 0x67709c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6770A0u;
}
