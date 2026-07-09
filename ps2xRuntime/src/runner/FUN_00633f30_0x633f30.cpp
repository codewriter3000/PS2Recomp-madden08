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

// Function: FUN_00633f30
// Address: 0x633f30 - 0x6340f8
void FUN_00633f30_0x633f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00633f30_0x633f30");
#endif

    switch (ctx->pc) {
        case 0x633f58u: goto label_633f58;
        case 0x633f78u: goto label_633f78;
        case 0x633f90u: goto label_633f90;
        case 0x633fbcu: goto label_633fbc;
        case 0x633fd0u: goto label_633fd0;
        case 0x633ff0u: goto label_633ff0;
        case 0x634070u: goto label_634070;
        case 0x634088u: goto label_634088;
        case 0x634098u: goto label_634098;
        case 0x6340b4u: goto label_6340b4;
        case 0x6340c8u: goto label_6340c8;
        case 0x6340d8u: goto label_6340d8;
        default: break;
    }

    ctx->pc = 0x633f30u;

    // 0x633f30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x633f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x633f34: 0x3c05434e  lui         $a1, 0x434E
    ctx->pc = 0x633f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
    // 0x633f38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x633f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x633f3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633f40: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x633f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x633f44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x633f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x633f48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x633f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x633f4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x633f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x633f50: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x633F50u;
    SET_GPR_U32(ctx, 31, 0x633F58u);
    ctx->pc = 0x633F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633F50u;
    // 0x633f54: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x633F50u, 0x633F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633F58u;
label_633f58:
    // 0x633f58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633f5c: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x633F5Cu;
    {
        const bool branch_taken_0x633f5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633F5Cu;
        // 0x633f60: 0xaf809ea8  sw          $zero, -0x6158($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942376), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633f5c) {
            ctx->pc = 0x634088u;
            goto label_634088;
        }
    }
    ctx->pc = 0x633F64u;
    // 0x633f64: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x633f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x633f68: 0x24040396  addiu       $a0, $zero, 0x396
    ctx->pc = 0x633f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 918));
    // 0x633f6c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x633f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x633f70: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x633F70u;
    SET_GPR_U32(ctx, 31, 0x633F78u);
    ctx->pc = 0x633F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633F70u;
    // 0x633f74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x633F70u, 0x633F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633F78u;
label_633f78:
    // 0x633f78: 0x24050396  addiu       $a1, $zero, 0x396
    ctx->pc = 0x633f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 918));
    // 0x633f7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x633f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633f80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x633f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633f84: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x633f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x633f88: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x633F88u;
    SET_GPR_U32(ctx, 31, 0x633F90u);
    ctx->pc = 0x633F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633F88u;
    // 0x633f8c: 0xaf829ea8  sw          $v0, -0x6158($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942376), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x633F88u, 0x633F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633F90u;
label_633f90:
    // 0x633f90: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x633f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x633f94: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x633f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x633f98: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x633f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x633f9c: 0x24a51bd8  addiu       $a1, $a1, 0x1BD8
    ctx->pc = 0x633f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7128));
    // 0x633fa0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x633fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x633fa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633fa8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x633fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x633fac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x633facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633fb0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x633fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x633fb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633FB4u;
    SET_GPR_U32(ctx, 31, 0x633FBCu);
    ctx->pc = 0x633FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633FB4u;
    // 0x633fb8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633FB4u, 0x633FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633FBCu;
label_633fbc:
    // 0x633fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633fc0: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x633FC0u;
    {
        const bool branch_taken_0x633fc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633FC0u;
        // 0x633fc4: 0x3c13008c  lui         $s3, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633fc0) {
            ctx->pc = 0x63402Cu;
            goto label_63402c;
        }
    }
    ctx->pc = 0x633FC8u;
    // 0x633fc8: 0x24120036  addiu       $s2, $zero, 0x36
    ctx->pc = 0x633fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x633fcc: 0x24110012  addiu       $s1, $zero, 0x12
    ctx->pc = 0x633fccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_633fd0:
    // 0x633fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633fd4: 0x26651c38  addiu       $a1, $s3, 0x1C38
    ctx->pc = 0x633fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 7224));
    // 0x633fd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x633fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633fdc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x633fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x633fe0: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x633fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x633fe4: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x633fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x633fe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x633FE8u;
    SET_GPR_U32(ctx, 31, 0x633FF0u);
    ctx->pc = 0x633FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633FE8u;
    // 0x633fec: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x633FE8u, 0x633FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633FF0u;
label_633ff0:
    // 0x633ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633ff4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x633FF4u;
    {
        const bool branch_taken_0x633ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x633FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633FF4u;
        // 0x633ff8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633ff4) {
            ctx->pc = 0x63402Cu;
            goto label_63402c;
        }
    }
    ctx->pc = 0x633FFCu;
    // 0x633ffc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x633ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x634000: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x634000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x634004: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x634004u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x634008: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x634008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x63400c: 0x8f859ea8  lw          $a1, -0x6158($gp)
    ctx->pc = 0x63400cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942376)));
    // 0x634010: 0x93a6001c  lbu         $a2, 0x1C($sp)
    ctx->pc = 0x634010u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x634014: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x634014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x634018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x634018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63401c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x63401cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x634020: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x634020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x634024: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x634024u;
    {
        const bool branch_taken_0x634024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634024u;
        // 0x634028: 0xa0a60000  sb          $a2, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634024) {
            ctx->pc = 0x633FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_633fd0;
        }
    }
    ctx->pc = 0x63402Cu;
label_63402c:
    // 0x63402c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63402Cu;
    {
        const bool branch_taken_0x63402c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x634030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63402Cu;
        // 0x634030: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63402c) {
            ctx->pc = 0x634050u;
            goto label_634050;
        }
    }
    ctx->pc = 0x634034u;
    // 0x634034: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x634034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x634038: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x634038u;
    {
        const bool branch_taken_0x634038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634038u;
        // 0x63403c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634038) {
            ctx->pc = 0x634050u;
            goto label_634050;
        }
    }
    ctx->pc = 0x634040u;
    // 0x634040: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634040u;
    {
        const bool branch_taken_0x634040 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x634044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634040u;
        // 0x634044: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634040) {
            ctx->pc = 0x634050u;
            goto label_634050;
        }
    }
    ctx->pc = 0x634048u;
    // 0x634048: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634048u;
    {
        const bool branch_taken_0x634048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634048u;
        // 0x63404c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634048) {
            ctx->pc = 0x634058u;
            goto label_634058;
        }
    }
    ctx->pc = 0x634050u;
label_634050:
    // 0x634050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x634050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x634054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x634054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_634058:
    // 0x634058: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x634058u;
    {
        const bool branch_taken_0x634058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634058u;
        // 0x63405c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634058) {
            ctx->pc = 0x634078u;
            goto label_634078;
        }
    }
    ctx->pc = 0x634060u;
    // 0x634060: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x634060u;
    {
        const bool branch_taken_0x634060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x634064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634060u;
        // 0x634064: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634060) {
            ctx->pc = 0x634088u;
            goto label_634088;
        }
    }
    ctx->pc = 0x634068u;
    // 0x634068: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x634068u;
    SET_GPR_U32(ctx, 31, 0x634070u);
    ctx->pc = 0x63406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634068u;
    // 0x63406c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x634068u, 0x634070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634070u;
label_634070:
    // 0x634070: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x634070u;
    {
        const bool branch_taken_0x634070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634070u;
        // 0x634074: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634070) {
            ctx->pc = 0x634088u;
            goto label_634088;
        }
    }
    ctx->pc = 0x634078u;
label_634078:
    // 0x634078: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x634078u;
    {
        const bool branch_taken_0x634078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x634078) {
            ctx->pc = 0x63407Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634078u;
            // 0x63407c: 0x3c05434e  lui         $a1, 0x434E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63408Cu;
            goto label_63408c;
        }
    }
    ctx->pc = 0x634080u;
    // 0x634080: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x634080u;
    SET_GPR_U32(ctx, 31, 0x634088u);
    ctx->pc = 0x634084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634080u;
    // 0x634084: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x634080u, 0x634088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634088u;
label_634088:
    // 0x634088: 0x3c05434e  lui         $a1, 0x434E
    ctx->pc = 0x634088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
label_63408c:
    // 0x63408c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63408cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634090: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x634090u;
    SET_GPR_U32(ctx, 31, 0x634098u);
    ctx->pc = 0x634094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634090u;
    // 0x634094: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x634090u, 0x634098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634098u;
label_634098:
    // 0x634098: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x634098u;
    {
        const bool branch_taken_0x634098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x634098) {
            ctx->pc = 0x6340C8u;
            goto label_6340c8;
        }
    }
    ctx->pc = 0x6340A0u;
    // 0x6340a0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6340A0u;
    {
        const bool branch_taken_0x6340a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6340A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6340A0u;
        // 0x6340a4: 0x3c05434e  lui         $a1, 0x434E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6340a0) {
            ctx->pc = 0x6340BCu;
            goto label_6340bc;
        }
    }
    ctx->pc = 0x6340A8u;
    // 0x6340a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6340a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6340ac: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6340ACu;
    SET_GPR_U32(ctx, 31, 0x6340B4u);
    ctx->pc = 0x6340B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6340ACu;
    // 0x6340b0: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6340ACu, 0x6340B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6340B4u;
label_6340b4:
    // 0x6340b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6340B4u;
    {
        const bool branch_taken_0x6340b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6340B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6340B4u;
        // 0x6340b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6340b4) {
            ctx->pc = 0x6340C8u;
            goto label_6340c8;
        }
    }
    ctx->pc = 0x6340BCu;
label_6340bc:
    // 0x6340bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6340bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6340c0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6340C0u;
    SET_GPR_U32(ctx, 31, 0x6340C8u);
    ctx->pc = 0x6340C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6340C0u;
    // 0x6340c4: 0x34a54153  ori         $a1, $a1, 0x4153 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16723);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6340C0u, 0x6340C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6340C8u;
label_6340c8:
    // 0x6340c8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6340C8u;
    {
        const bool branch_taken_0x6340c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6340CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6340C8u;
        // 0x6340cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6340c8) {
            ctx->pc = 0x6340DCu;
            goto label_6340dc;
        }
    }
    ctx->pc = 0x6340D0u;
    // 0x6340d0: 0xc18d03e  jal         func_6340F8
    ctx->pc = 0x6340D0u;
    SET_GPR_U32(ctx, 31, 0x6340D8u);
    ctx->pc = 0x6340F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6340F8u, 0x6340D0u, 0x6340D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6340D8u;
label_6340d8:
    // 0x6340d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6340d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6340dc:
    // 0x6340dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6340dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6340e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6340e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6340e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6340e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6340e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6340e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6340ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6340ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6340f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6340F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6340F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6340F0u;
        // 0x6340f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6340F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6340F8u;
}
