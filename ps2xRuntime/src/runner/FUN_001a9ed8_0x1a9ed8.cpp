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

// Function: FUN_001a9ed8
// Address: 0x1a9ed8 - 0x1aa140
void FUN_001a9ed8_0x1a9ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a9ed8_0x1a9ed8");
#endif

    switch (ctx->pc) {
        case 0x1a9f38u: goto label_1a9f38;
        case 0x1a9f54u: goto label_1a9f54;
        case 0x1a9f60u: goto label_1a9f60;
        case 0x1a9f74u: goto label_1a9f74;
        case 0x1a9fe4u: goto label_1a9fe4;
        case 0x1a9ffcu: goto label_1a9ffc;
        case 0x1aa024u: goto label_1aa024;
        case 0x1aa04cu: goto label_1aa04c;
        case 0x1aa070u: goto label_1aa070;
        case 0x1aa090u: goto label_1aa090;
        case 0x1aa0e0u: goto label_1aa0e0;
        case 0x1aa0fcu: goto label_1aa0fc;
        case 0x1aa110u: goto label_1aa110;
        default: break;
    }

    ctx->pc = 0x1a9ed8u;

    // 0x1a9ed8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a9ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a9edc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a9edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9ee0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1a9ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1a9ee4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a9ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a9ee8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a9ee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9eec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1a9eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1a9ef0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1a9ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1a9ef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a9ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ef8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a9ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9efc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a9efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a9f00: 0x24a5bf80  addiu       $a1, $a1, -0x4080
    ctx->pc = 0x1a9f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950784));
    // 0x1a9f04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a9f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1a9f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1a9f10: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1a9f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1a9f14: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a9f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a9f18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a9f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a9f1c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a9f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9f20: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1a9f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1a9f24: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1a9f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1a9f28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a9f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a9f2c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a9f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a9f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9F30u;
    SET_GPR_U32(ctx, 31, 0x1A9F38u);
    ctx->pc = 0x1A9F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F30u;
    // 0x1a9f34: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9F30u, 0x1A9F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F38u;
label_1a9f38:
    // 0x1a9f38: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a9f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a9f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f40: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a9f40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f44: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a9f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a9f48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a9f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f4c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A9F4Cu;
    SET_GPR_U32(ctx, 31, 0x1A9F54u);
    ctx->pc = 0x1A9F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F4Cu;
    // 0x1a9f50: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A9F4Cu, 0x1A9F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F54u;
label_1a9f54:
    // 0x1a9f54: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A9F54u;
    {
        const bool branch_taken_0x1a9f54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F54u;
        // 0x1a9f58: 0x3c150011  lui         $s5, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f54) {
            ctx->pc = 0x1A9FA0u;
            goto label_1a9fa0;
        }
    }
    ctx->pc = 0x1A9F5Cu;
    // 0x1a9f5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1a9f5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9f60:
    // 0x1a9f60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f64: 0x26a56b40  addiu       $a1, $s5, 0x6B40
    ctx->pc = 0x1a9f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 27456));
    // 0x1a9f68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a9f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9F6Cu;
    SET_GPR_U32(ctx, 31, 0x1A9F74u);
    ctx->pc = 0x1A9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F6Cu;
    // 0x1a9f70: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9F6Cu, 0x1A9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F74u;
label_1a9f74:
    // 0x1a9f74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f78: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9F78u;
    {
        const bool branch_taken_0x1a9f78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F78u;
        // 0x1a9f7c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f78) {
            ctx->pc = 0x1A9FA0u;
            goto label_1a9fa0;
        }
    }
    ctx->pc = 0x1A9F80u;
    // 0x1a9f80: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x1a9f80u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1a9f84: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x1a9f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x1a9f88: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1a9f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1a9f8c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1a9f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9f90: 0x541004  sllv        $v0, $s4, $v0
    ctx->pc = 0x1a9f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a9f94: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a9f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a9f98: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1A9F98u;
    {
        const bool branch_taken_0x1a9f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F98u;
        // 0x1a9f9c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f98) {
            ctx->pc = 0x1A9F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9f60;
        }
    }
    ctx->pc = 0x1A9FA0u;
label_1a9fa0:
    // 0x1a9fa0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A9FA0u;
    {
        const bool branch_taken_0x1a9fa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FA0u;
        // 0x1a9fa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fa0) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9FA8u;
    // 0x1a9fa8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a9fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a9fac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9FACu;
    {
        const bool branch_taken_0x1a9fac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FACu;
        // 0x1a9fb0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fac) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9FB4u;
    // 0x1a9fb4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9FB4u;
    {
        const bool branch_taken_0x1a9fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FB4u;
        // 0x1a9fb8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fb4) {
            ctx->pc = 0x1A9FC4u;
            goto label_1a9fc4;
        }
    }
    ctx->pc = 0x1A9FBCu;
    // 0x1a9fbc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9FBCu;
    {
        const bool branch_taken_0x1a9fbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FBCu;
        // 0x1a9fc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fbc) {
            ctx->pc = 0x1A9FCCu;
            goto label_1a9fcc;
        }
    }
    ctx->pc = 0x1A9FC4u;
label_1a9fc4:
    // 0x1a9fc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9fcc:
    // 0x1a9fcc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9FCCu;
    {
        const bool branch_taken_0x1a9fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FCCu;
        // 0x1a9fd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fcc) {
            ctx->pc = 0x1A9FECu;
            goto label_1a9fec;
        }
    }
    ctx->pc = 0x1A9FD4u;
    // 0x1a9fd4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9FD4u;
    {
        const bool branch_taken_0x1a9fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FD4u;
        // 0x1a9fd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fd4) {
            ctx->pc = 0x1A9FFCu;
            goto label_1a9ffc;
        }
    }
    ctx->pc = 0x1A9FDCu;
    // 0x1a9fdc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A9FDCu;
    SET_GPR_U32(ctx, 31, 0x1A9FE4u);
    ctx->pc = 0x1A9FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9FDCu;
    // 0x1a9fe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A9FDCu, 0x1A9FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FE4u;
label_1a9fe4:
    // 0x1a9fe4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9FE4u;
    {
        const bool branch_taken_0x1a9fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FE4u;
        // 0x1a9fe8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fe4) {
            ctx->pc = 0x1A9FFCu;
            goto label_1a9ffc;
        }
    }
    ctx->pc = 0x1A9FECu;
label_1a9fec:
    // 0x1a9fec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9FECu;
    {
        const bool branch_taken_0x1a9fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9fec) {
            ctx->pc = 0x1A9FFCu;
            goto label_1a9ffc;
        }
    }
    ctx->pc = 0x1A9FF4u;
    // 0x1a9ff4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A9FF4u;
    SET_GPR_U32(ctx, 31, 0x1A9FFCu);
    ctx->pc = 0x1A9FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9FF4u;
    // 0x1a9ff8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A9FF4u, 0x1A9FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FFCu;
label_1a9ffc:
    // 0x1a9ffc: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A9FFCu;
    {
        const bool branch_taken_0x1a9ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FFCu;
        // 0x1aa000: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ffc) {
            ctx->pc = 0x1AA118u;
            goto label_1aa118;
        }
    }
    ctx->pc = 0x1AA004u;
    // 0x1aa004: 0x241403f1  addiu       $s4, $zero, 0x3F1
    ctx->pc = 0x1aa004u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1aa008: 0x12340007  beq         $s1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA008u;
    {
        const bool branch_taken_0x1aa008 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA008u;
        // 0x1aa00c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa008) {
            ctx->pc = 0x1AA028u;
            goto label_1aa028;
        }
    }
    ctx->pc = 0x1AA010u;
    // 0x1aa010: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aa010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa014: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1aa014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1aa018: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1aa018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa01c: 0xc069df4  jal         func_1A77D0
    ctx->pc = 0x1AA01Cu;
    SET_GPR_U32(ctx, 31, 0x1AA024u);
    ctx->pc = 0x1AA020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA01Cu;
    // 0x1aa020: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A77D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A77D0u, 0x1AA01Cu, 0x1AA024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA024u;
label_1aa024:
    // 0x1aa024: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa028:
    // 0x1aa028: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1AA028u;
    {
        const bool branch_taken_0x1aa028 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA028u;
        // 0x1aa02c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa028) {
            ctx->pc = 0x1AA118u;
            goto label_1aa118;
        }
    }
    ctx->pc = 0x1AA030u;
    // 0x1aa030: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1aa030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa034: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aa034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa038: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa03c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aa03cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa040: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1aa040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa044: 0xc069d4c  jal         func_1A7530
    ctx->pc = 0x1AA044u;
    SET_GPR_U32(ctx, 31, 0x1AA04Cu);
    ctx->pc = 0x1AA048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA044u;
    // 0x1aa048: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7530u, 0x1AA044u, 0x1AA04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA04Cu;
label_1aa04c:
    // 0x1aa04c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa050: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1AA050u;
    {
        const bool branch_taken_0x1aa050 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA050u;
        // 0x1aa054: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa050) {
            ctx->pc = 0x1AA118u;
            goto label_1aa118;
        }
    }
    ctx->pc = 0x1AA058u;
    // 0x1aa058: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aa058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aa05c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1aa05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa060: 0x24a590b8  addiu       $a1, $a1, -0x6F48
    ctx->pc = 0x1aa060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938808));
    // 0x1aa064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA068u;
    SET_GPR_U32(ctx, 31, 0x1AA070u);
    ctx->pc = 0x1AA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA068u;
    // 0x1aa06c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA068u, 0x1AA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA070u;
label_1aa070:
    // 0x1aa070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa074: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1AA074u;
    {
        const bool branch_taken_0x1aa074 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA074u;
        // 0x1aa078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa074) {
            ctx->pc = 0x1AA118u;
            goto label_1aa118;
        }
    }
    ctx->pc = 0x1AA07Cu;
    // 0x1aa07c: 0x1274001b  beq         $s3, $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AA07Cu;
    {
        const bool branch_taken_0x1aa07c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x1aa07c) {
            ctx->pc = 0x1AA0ECu;
            goto label_1aa0ec;
        }
    }
    ctx->pc = 0x1AA084u;
    // 0x1aa084: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aa084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa088: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA088u;
    {
        const bool branch_taken_0x1aa088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA088u;
        // 0x1aa08c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa088) {
            ctx->pc = 0x1AA094u;
            goto label_1aa094;
        }
    }
    ctx->pc = 0x1AA090u;
label_1aa090:
    // 0x1aa090: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1aa090u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1aa094:
    // 0x1aa094: 0x2e22001a  sltiu       $v0, $s1, 0x1A
    ctx->pc = 0x1aa094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x1aa098: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AA098u;
    {
        const bool branch_taken_0x1aa098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA098u;
        // 0x1aa09c: 0x1110c2  srl         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa098) {
            ctx->pc = 0x1AA0ECu;
            goto label_1aa0ec;
        }
    }
    ctx->pc = 0x1AA0A0u;
    // 0x1aa0a0: 0x32240007  andi        $a0, $s1, 0x7
    ctx->pc = 0x1aa0a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x1aa0a4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x1aa0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1aa0a8: 0x942004  sllv        $a0, $s4, $a0
    ctx->pc = 0x1aa0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 4) & 0x1F));
    // 0x1aa0ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1aa0acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa0b0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1aa0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1aa0b4: 0x1464fff6  bne         $v1, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AA0B4u;
    {
        const bool branch_taken_0x1aa0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1AA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0B4u;
        // 0x1aa0b8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0b4) {
            ctx->pc = 0x1AA090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa090;
        }
    }
    ctx->pc = 0x1AA0BCu;
    // 0x1aa0bc: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x1aa0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x1aa0c0: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1aa0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1aa0c4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1aa0c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1aa0c8: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1aa0c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1aa0cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aa0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa0d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1aa0d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa0d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1aa0d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa0d8: 0xc192238  jal         func_6488E0
    ctx->pc = 0x1AA0D8u;
    SET_GPR_U32(ctx, 31, 0x1AA0E0u);
    ctx->pc = 0x1AA0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA0D8u;
    // 0x1aa0dc: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x1AA0D8u, 0x1AA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0E0u;
label_1aa0e0:
    // 0x1aa0e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa0e4: 0x1200ffea  beqz        $s0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1AA0E4u;
    {
        const bool branch_taken_0x1aa0e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0E4u;
        // 0x1aa0e8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0e4) {
            ctx->pc = 0x1AA090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1aa090;
        }
    }
    ctx->pc = 0x1AA0ECu;
label_1aa0ec:
    // 0x1aa0ec: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA0ECu;
    {
        const bool branch_taken_0x1aa0ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0ECu;
        // 0x1aa0f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0ec) {
            ctx->pc = 0x1AA118u;
            goto label_1aa118;
        }
    }
    ctx->pc = 0x1AA0F4u;
    // 0x1aa0f4: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1AA0F4u;
    SET_GPR_U32(ctx, 31, 0x1AA0FCu);
    ctx->pc = 0x1AA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA0F4u;
    // 0x1aa0f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1AA0F4u, 0x1AA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0FCu;
label_1aa0fc:
    // 0x1aa0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa100: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA100u;
    {
        const bool branch_taken_0x1aa100 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA100u;
        // 0x1aa104: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa100) {
            ctx->pc = 0x1AA118u;
            goto label_1aa118;
        }
    }
    ctx->pc = 0x1AA108u;
    // 0x1aa108: 0xc1910c0  jal         func_644300
    ctx->pc = 0x1AA108u;
    SET_GPR_U32(ctx, 31, 0x1AA110u);
    ctx->pc = 0x1AA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA108u;
    // 0x1aa10c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x1AA108u, 0x1AA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA110u;
label_1aa110:
    // 0x1aa110: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa114: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1aa114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1aa118:
    // 0x1aa118: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1aa118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aa11c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1aa11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aa120: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1aa120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aa124: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1aa124u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa128: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1aa128u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aa12c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1aa12cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aa130: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1aa130u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aa134: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1aa134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aa138: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA138u;
        // 0x1aa13c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA140u;
}
