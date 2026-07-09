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

// Function: FUN_001ab948
// Address: 0x1ab948 - 0x1abac0
void FUN_001ab948_0x1ab948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ab948_0x1ab948");
#endif

    switch (ctx->pc) {
        case 0x1ab978u: goto label_1ab978;
        case 0x1ab988u: goto label_1ab988;
        case 0x1ab990u: goto label_1ab990;
        case 0x1ab99cu: goto label_1ab99c;
        case 0x1ab9a4u: goto label_1ab9a4;
        case 0x1ab9d4u: goto label_1ab9d4;
        case 0x1ab9e8u: goto label_1ab9e8;
        case 0x1ab9f8u: goto label_1ab9f8;
        case 0x1aba14u: goto label_1aba14;
        case 0x1aba64u: goto label_1aba64;
        case 0x1aba7cu: goto label_1aba7c;
        default: break;
    }

    ctx->pc = 0x1ab948u;

    // 0x1ab948: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ab948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ab94c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1ab94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1ab950: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ab950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ab954: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ab954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab958: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1ab958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1ab95c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1ab95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1ab960: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1ab960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1ab964: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1ab964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1ab968: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1ab968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1ab96c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ab96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ab970: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1AB970u;
    SET_GPR_U32(ctx, 31, 0x1AB978u);
    ctx->pc = 0x1AB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB970u;
    // 0x1ab974: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1AB970u, 0x1AB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB978u;
label_1ab978:
    // 0x1ab978: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ab978u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab97c: 0x12a00045  beqz        $s5, . + 4 + (0x45 << 2)
    ctx->pc = 0x1AB97Cu;
    {
        const bool branch_taken_0x1ab97c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB97Cu;
        // 0x1ab980: 0x3c160012  lui         $s6, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab97c) {
            ctx->pc = 0x1ABA94u;
            goto label_1aba94;
        }
    }
    ctx->pc = 0x1AB984u;
    // 0x1ab984: 0x0  nop
    ctx->pc = 0x1ab984u;
    // NOP
label_1ab988:
    // 0x1ab988: 0xc194700  jal         func_651C00
    ctx->pc = 0x1AB988u;
    SET_GPR_U32(ctx, 31, 0x1AB990u);
    ctx->pc = 0x1AB98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB988u;
    // 0x1ab98c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1AB988u, 0x1AB990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB990u;
label_1ab990:
    // 0x1ab990: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ab990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab994: 0xc192ef2  jal         func_64BBC8
    ctx->pc = 0x1AB994u;
    SET_GPR_U32(ctx, 31, 0x1AB99Cu);
    ctx->pc = 0x1AB998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB994u;
    // 0x1ab998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64BBC8u, 0x1AB994u, 0x1AB99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB99Cu;
label_1ab99c:
    // 0x1ab99c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1AB99Cu;
    SET_GPR_U32(ctx, 31, 0x1AB9A4u);
    ctx->pc = 0x1AB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB99Cu;
    // 0x1ab9a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1AB99Cu, 0x1AB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9A4u;
label_1ab9a4:
    // 0x1ab9a4: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1AB9A4u;
    {
        const bool branch_taken_0x1ab9a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9A4u;
        // 0x1ab9a8: 0x26c5c580  addiu       $a1, $s6, -0x3A80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294952320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9a4) {
            ctx->pc = 0x1ABA94u;
            goto label_1aba94;
        }
    }
    ctx->pc = 0x1AB9ACu;
    // 0x1ab9ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ab9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ab9b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ab9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ab9b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ab9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ab9b8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ab9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab9bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ab9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ab9c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9c4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ab9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ab9c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ab9c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB9CCu;
    SET_GPR_U32(ctx, 31, 0x1AB9D4u);
    ctx->pc = 0x1AB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9CCu;
    // 0x1ab9d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB9CCu, 0x1AB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9D4u;
label_1ab9d4:
    // 0x1ab9d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9d8: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AB9D8u;
    {
        const bool branch_taken_0x1ab9d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9D8u;
        // 0x1ab9dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9d8) {
            ctx->pc = 0x1ABA20u;
            goto label_1aba20;
        }
    }
    ctx->pc = 0x1AB9E0u;
    // 0x1ab9e0: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1ab9e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x1ab9e4: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1ab9e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
label_1ab9e8:
    // 0x1ab9e8: 0x2665c5c0  addiu       $a1, $s3, -0x3A40
    ctx->pc = 0x1ab9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952384));
    // 0x1ab9ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ab9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB9F0u;
    SET_GPR_U32(ctx, 31, 0x1AB9F8u);
    ctx->pc = 0x1AB9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9F0u;
    // 0x1ab9f4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB9F0u, 0x1AB9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9F8u;
label_1ab9f8:
    // 0x1ab9f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab9f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab9fc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB9FCu;
    {
        const bool branch_taken_0x1ab9fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9FCu;
        // 0x1aba00: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9fc) {
            ctx->pc = 0x1ABA20u;
            goto label_1aba20;
        }
    }
    ctx->pc = 0x1ABA04u;
    // 0x1aba04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba08: 0x2645c5e0  addiu       $a1, $s2, -0x3A20
    ctx->pc = 0x1aba08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952416));
    // 0x1aba0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABA0Cu;
    SET_GPR_U32(ctx, 31, 0x1ABA14u);
    ctx->pc = 0x1ABA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA0Cu;
    // 0x1aba10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABA0Cu, 0x1ABA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA14u;
label_1aba14:
    // 0x1aba14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aba14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba18: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1ABA18u;
    {
        const bool branch_taken_0x1aba18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA18u;
        // 0x1aba1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba18) {
            ctx->pc = 0x1AB9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab9e8;
        }
    }
    ctx->pc = 0x1ABA20u;
label_1aba20:
    // 0x1aba20: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABA20u;
    {
        const bool branch_taken_0x1aba20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA20u;
        // 0x1aba24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba20) {
            ctx->pc = 0x1ABA44u;
            goto label_1aba44;
        }
    }
    ctx->pc = 0x1ABA28u;
    // 0x1aba28: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1aba28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1aba2c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABA2Cu;
    {
        const bool branch_taken_0x1aba2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA2Cu;
        // 0x1aba30: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba2c) {
            ctx->pc = 0x1ABA44u;
            goto label_1aba44;
        }
    }
    ctx->pc = 0x1ABA34u;
    // 0x1aba34: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABA34u;
    {
        const bool branch_taken_0x1aba34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA34u;
        // 0x1aba38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba34) {
            ctx->pc = 0x1ABA44u;
            goto label_1aba44;
        }
    }
    ctx->pc = 0x1ABA3Cu;
    // 0x1aba3c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABA3Cu;
    {
        const bool branch_taken_0x1aba3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA3Cu;
        // 0x1aba40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba3c) {
            ctx->pc = 0x1ABA4Cu;
            goto label_1aba4c;
        }
    }
    ctx->pc = 0x1ABA44u;
label_1aba44:
    // 0x1aba44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aba44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aba48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aba48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aba4c:
    // 0x1aba4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABA4Cu;
    {
        const bool branch_taken_0x1aba4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA4Cu;
        // 0x1aba50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba4c) {
            ctx->pc = 0x1ABA6Cu;
            goto label_1aba6c;
        }
    }
    ctx->pc = 0x1ABA54u;
    // 0x1aba54: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ABA54u;
    {
        const bool branch_taken_0x1aba54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA54u;
        // 0x1aba58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba54) {
            ctx->pc = 0x1ABA7Cu;
            goto label_1aba7c;
        }
    }
    ctx->pc = 0x1ABA5Cu;
    // 0x1aba5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ABA5Cu;
    SET_GPR_U32(ctx, 31, 0x1ABA64u);
    ctx->pc = 0x1ABA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA5Cu;
    // 0x1aba60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ABA5Cu, 0x1ABA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA64u;
label_1aba64:
    // 0x1aba64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABA64u;
    {
        const bool branch_taken_0x1aba64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA64u;
        // 0x1aba68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba64) {
            ctx->pc = 0x1ABA7Cu;
            goto label_1aba7c;
        }
    }
    ctx->pc = 0x1ABA6Cu;
label_1aba6c:
    // 0x1aba6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABA6Cu;
    {
        const bool branch_taken_0x1aba6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aba6c) {
            ctx->pc = 0x1ABA7Cu;
            goto label_1aba7c;
        }
    }
    ctx->pc = 0x1ABA74u;
    // 0x1aba74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ABA74u;
    SET_GPR_U32(ctx, 31, 0x1ABA7Cu);
    ctx->pc = 0x1ABA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA74u;
    // 0x1aba78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ABA74u, 0x1ABA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA7Cu;
label_1aba7c:
    // 0x1aba7c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABA7Cu;
    {
        const bool branch_taken_0x1aba7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA7Cu;
        // 0x1aba80: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba7c) {
            ctx->pc = 0x1ABA94u;
            goto label_1aba94;
        }
    }
    ctx->pc = 0x1ABA84u;
    // 0x1aba84: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1aba84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aba88: 0x295182b  sltu        $v1, $s4, $s5
    ctx->pc = 0x1aba88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1aba8c: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1ABA8Cu;
    {
        const bool branch_taken_0x1aba8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aba8c) {
            ctx->pc = 0x1AB988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab988;
        }
    }
    ctx->pc = 0x1ABA94u;
label_1aba94:
    // 0x1aba94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1aba94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba98: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1aba98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aba9c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1aba9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1abaa0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1abaa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1abaa4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1abaa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1abaa8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1abaa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1abaac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1abaacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1abab0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1abab0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1abab4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1abab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABAB8u;
        // 0x1ababc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABAC0u;
}
