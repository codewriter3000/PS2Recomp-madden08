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

// Function: FUN_001b7ed0
// Address: 0x1b7ed0 - 0x1b8078
void FUN_001b7ed0_0x1b7ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b7ed0_0x1b7ed0");
#endif

    switch (ctx->pc) {
        case 0x1b7f38u: goto label_1b7f38;
        case 0x1b7f58u: goto label_1b7f58;
        case 0x1b7f70u: goto label_1b7f70;
        case 0x1b7f8cu: goto label_1b7f8c;
        case 0x1b7fe8u: goto label_1b7fe8;
        case 0x1b8030u: goto label_1b8030;
        case 0x1b8048u: goto label_1b8048;
        default: break;
    }

    ctx->pc = 0x1b7ed0u;

    // 0x1b7ed0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b7ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b7ed4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b7ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b7ed8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1b7ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1b7edc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b7ee0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1b7ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1b7ee4: 0x30f3ffff  andi        $s3, $a3, 0xFFFF
    ctx->pc = 0x1b7ee4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1b7ee8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1b7ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1b7eec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b7eecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ef0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1b7ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ef4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b7ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ef8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b7ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7efc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1b7efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1b7f00: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1b7f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1b7f04: 0x24a5de10  addiu       $a1, $a1, -0x21F0
    ctx->pc = 0x1b7f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958608));
    // 0x1b7f08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b7f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f10: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1b7f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1b7f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b7f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f18: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1b7f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1b7f1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b7f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b7f24: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b7f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b7f28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b7f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b7f2c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b7f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7F30u;
    SET_GPR_U32(ctx, 31, 0x1B7F38u);
    ctx->pc = 0x1B7F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F30u;
    // 0x1b7f34: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7F30u, 0x1B7F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F38u;
label_1b7f38:
    // 0x1b7f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f3c: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B7F3Cu;
    {
        const bool branch_taken_0x1b7f3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F3Cu;
        // 0x1b7f40: 0x213102b  sltu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f3c) {
            ctx->pc = 0x1B7FECu;
            goto label_1b7fec;
        }
    }
    ctx->pc = 0x1B7F44u;
    // 0x1b7f44: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B7F44u;
    {
        const bool branch_taken_0x1b7f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F44u;
        // 0x1b7f48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f44) {
            ctx->pc = 0x1B7FD4u;
            goto label_1b7fd4;
        }
    }
    ctx->pc = 0x1B7F4Cu;
    // 0x1b7f4c: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1b7f4cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1b7f50: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1b7f50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1b7f54: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x1b7f54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b7f58:
    // 0x1b7f58: 0x26e5a0e8  addiu       $a1, $s7, -0x5F18
    ctx->pc = 0x1b7f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942952));
    // 0x1b7f5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b7f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f60: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1b7f60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b7f64: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1b7f64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1b7f68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7F68u;
    SET_GPR_U32(ctx, 31, 0x1B7F70u);
    ctx->pc = 0x1B7F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F68u;
    // 0x1b7f6c: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7F68u, 0x1B7F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F70u;
label_1b7f70:
    // 0x1b7f70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f74: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B7F74u;
    {
        const bool branch_taken_0x1b7f74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F74u;
        // 0x1b7f78: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f74) {
            ctx->pc = 0x1B7FECu;
            goto label_1b7fec;
        }
    }
    ctx->pc = 0x1B7F7Cu;
    // 0x1b7f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f80: 0x26c5d6d0  addiu       $a1, $s6, -0x2930
    ctx->pc = 0x1b7f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956752));
    // 0x1b7f84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7F84u;
    SET_GPR_U32(ctx, 31, 0x1B7F8Cu);
    ctx->pc = 0x1B7F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F84u;
    // 0x1b7f88: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7F84u, 0x1B7F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F8Cu;
label_1b7f8c:
    // 0x1b7f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f90: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B7F90u;
    {
        const bool branch_taken_0x1b7f90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F90u;
        // 0x1b7f94: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f90) {
            ctx->pc = 0x1B7FECu;
            goto label_1b7fec;
        }
    }
    ctx->pc = 0x1B7F98u;
    // 0x1b7f98: 0x1454000a  bne         $v0, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7F98u;
    {
        const bool branch_taken_0x1b7f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1B7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F98u;
        // 0x1b7f9c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f98) {
            ctx->pc = 0x1B7FC4u;
            goto label_1b7fc4;
        }
    }
    ctx->pc = 0x1B7FA0u;
    // 0x1b7fa0: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7FA0u;
    {
        const bool branch_taken_0x1b7fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1B7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FA0u;
        // 0x1b7fa4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fa0) {
            ctx->pc = 0x1B7FB0u;
            goto label_1b7fb0;
        }
    }
    ctx->pc = 0x1B7FA8u;
    // 0x1b7fa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7FA8u;
    {
        const bool branch_taken_0x1b7fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FA8u;
        // 0x1b7fac: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fa8) {
            ctx->pc = 0x1B7FB4u;
            goto label_1b7fb4;
        }
    }
    ctx->pc = 0x1B7FB0u;
label_1b7fb0:
    // 0x1b7fb0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b7fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1b7fb4:
    // 0x1b7fb4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b7fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b7fb8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1b7fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1b7fbc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b7fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b7fc0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b7fc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b7fc4:
    // 0x1b7fc4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7FC4u;
    {
        const bool branch_taken_0x1b7fc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FC4u;
        // 0x1b7fc8: 0x233102b  sltu        $v0, $s1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fc4) {
            ctx->pc = 0x1B7FECu;
            goto label_1b7fec;
        }
    }
    ctx->pc = 0x1B7FCCu;
    // 0x1b7fcc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1B7FCCu;
    {
        const bool branch_taken_0x1b7fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FCCu;
        // 0x1b7fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fcc) {
            ctx->pc = 0x1B7F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7f58;
        }
    }
    ctx->pc = 0x1B7FD4u;
label_1b7fd4:
    // 0x1b7fd4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7FD4u;
    {
        const bool branch_taken_0x1b7fd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FD4u;
        // 0x1b7fd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fd4) {
            ctx->pc = 0x1B7FECu;
            goto label_1b7fec;
        }
    }
    ctx->pc = 0x1B7FDCu;
    // 0x1b7fdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b7fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7fe0: 0xc06de44  jal         func_1B7910
    ctx->pc = 0x1B7FE0u;
    SET_GPR_U32(ctx, 31, 0x1B7FE8u);
    ctx->pc = 0x1B7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7FE0u;
    // 0x1b7fe4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7910u, 0x1B7FE0u, 0x1B7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7FE8u;
label_1b7fe8:
    // 0x1b7fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7fec:
    // 0x1b7fec: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7FECu;
    {
        const bool branch_taken_0x1b7fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FECu;
        // 0x1b7ff0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fec) {
            ctx->pc = 0x1B8010u;
            goto label_1b8010;
        }
    }
    ctx->pc = 0x1B7FF4u;
    // 0x1b7ff4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b7ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7ff8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7FF8u;
    {
        const bool branch_taken_0x1b7ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FF8u;
        // 0x1b7ffc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ff8) {
            ctx->pc = 0x1B8010u;
            goto label_1b8010;
        }
    }
    ctx->pc = 0x1B8000u;
    // 0x1b8000: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8000u;
    {
        const bool branch_taken_0x1b8000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8000u;
        // 0x1b8004: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8000) {
            ctx->pc = 0x1B8010u;
            goto label_1b8010;
        }
    }
    ctx->pc = 0x1B8008u;
    // 0x1b8008: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8008u;
    {
        const bool branch_taken_0x1b8008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8008u;
        // 0x1b800c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8008) {
            ctx->pc = 0x1B8018u;
            goto label_1b8018;
        }
    }
    ctx->pc = 0x1B8010u;
label_1b8010:
    // 0x1b8010: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b8010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8018:
    // 0x1b8018: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8018u;
    {
        const bool branch_taken_0x1b8018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8018u;
        // 0x1b801c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8018) {
            ctx->pc = 0x1B8038u;
            goto label_1b8038;
        }
    }
    ctx->pc = 0x1B8020u;
    // 0x1b8020: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8020u;
    {
        const bool branch_taken_0x1b8020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8020u;
        // 0x1b8024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8020) {
            ctx->pc = 0x1B8048u;
            goto label_1b8048;
        }
    }
    ctx->pc = 0x1B8028u;
    // 0x1b8028: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B8028u;
    SET_GPR_U32(ctx, 31, 0x1B8030u);
    ctx->pc = 0x1B802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8028u;
    // 0x1b802c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B8028u, 0x1B8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8030u;
label_1b8030:
    // 0x1b8030: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8030u;
    {
        const bool branch_taken_0x1b8030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8030u;
        // 0x1b8034: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8030) {
            ctx->pc = 0x1B8048u;
            goto label_1b8048;
        }
    }
    ctx->pc = 0x1B8038u;
label_1b8038:
    // 0x1b8038: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8038u;
    {
        const bool branch_taken_0x1b8038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8038u;
        // 0x1b803c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8038) {
            ctx->pc = 0x1B804Cu;
            goto label_1b804c;
        }
    }
    ctx->pc = 0x1B8040u;
    // 0x1b8040: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B8040u;
    SET_GPR_U32(ctx, 31, 0x1B8048u);
    ctx->pc = 0x1B8044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8040u;
    // 0x1b8044: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B8040u, 0x1B8048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8048u;
label_1b8048:
    // 0x1b8048: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b8048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b804c:
    // 0x1b804c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1b804cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b8050: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1b8050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b8054: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1b8054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b8058: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1b8058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b805c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1b805cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8060: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b8060u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8064: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1b8064u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8068: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1b8068u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b806c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b806cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8070: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8070u;
        // 0x1b8074: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8078u;
}
