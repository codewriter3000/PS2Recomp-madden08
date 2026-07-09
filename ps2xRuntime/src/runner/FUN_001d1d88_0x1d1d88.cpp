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

// Function: FUN_001d1d88
// Address: 0x1d1d88 - 0x1d1f20
void FUN_001d1d88_0x1d1d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d1d88_0x1d1d88");
#endif

    switch (ctx->pc) {
        case 0x1d1e00u: goto label_1d1e00;
        case 0x1d1e20u: goto label_1d1e20;
        case 0x1d1e3cu: goto label_1d1e3c;
        case 0x1d1e64u: goto label_1d1e64;
        case 0x1d1e84u: goto label_1d1e84;
        case 0x1d1ed8u: goto label_1d1ed8;
        case 0x1d1ef0u: goto label_1d1ef0;
        default: break;
    }

    ctx->pc = 0x1d1d88u;

    // 0x1d1d88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d1d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d1d8c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d1d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1d1d90: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1d1d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1d1d94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d1d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d1d98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1d1d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1d1d9c: 0x24763b18  addiu       $s6, $v1, 0x3B18
    ctx->pc = 0x1d1d9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 15128));
    // 0x1d1da0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1d1da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1d1da4: 0x4a100  sll         $s4, $a0, 4
    ctx->pc = 0x1d1da4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d1da8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1d1da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1d1dac: 0x26c30008  addiu       $v1, $s6, 0x8
    ctx->pc = 0x1d1dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1d1db0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1d1db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1d1db4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d1db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d1db8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1d1db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1d1dbc: 0x2839021  addu        $s2, $s4, $v1
    ctx->pc = 0x1d1dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1d1dc0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d1dc4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d1dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d1dc8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1d1dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1d1dcc: 0x24a56090  addiu       $a1, $a1, 0x6090
    ctx->pc = 0x1d1dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24720));
    // 0x1d1dd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d1dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d1dd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1dd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d1dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ddc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d1ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1de0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1d1de0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d1de4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d1de4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1de8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d1de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d1dec: 0x3c138000  lui         $s3, 0x8000
    ctx->pc = 0x1d1decu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    // 0x1d1df0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d1df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d1df4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d1df4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d1df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1DF8u;
    SET_GPR_U32(ctx, 31, 0x1D1E00u);
    ctx->pc = 0x1D1DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1DF8u;
    // 0x1d1dfc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1DF8u, 0x1D1E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E00u;
label_1d1e00:
    // 0x1d1e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e04: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D1E04u;
    {
        const bool branch_taken_0x1d1e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E04u;
        // 0x1d1e08: 0x26c2000c  addiu       $v0, $s6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e04) {
            ctx->pc = 0x1D1E94u;
            goto label_1d1e94;
        }
    }
    ctx->pc = 0x1D1E0Cu;
    // 0x1d1e0c: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1d1e0cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1d1e10: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1d1e10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e14: 0x2829021  addu        $s2, $s4, $v0
    ctx->pc = 0x1d1e14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d1e18: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1d1e18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1d1e1c: 0x0  nop
    ctx->pc = 0x1d1e1cu;
    // NOP
label_1d1e20:
    // 0x1d1e20: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x1d1e20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1d1e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e28: 0x26e560d0  addiu       $a1, $s7, 0x60D0
    ctx->pc = 0x1d1e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 24784));
    // 0x1d1e2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d1e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e30: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1d1e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d1e34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1E34u;
    SET_GPR_U32(ctx, 31, 0x1D1E3Cu);
    ctx->pc = 0x1D1E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E34u;
    // 0x1d1e38: 0x27a90014  addiu       $t1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1E34u, 0x1D1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E3Cu;
label_1d1e3c:
    // 0x1d1e3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e40: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D1E40u;
    {
        const bool branch_taken_0x1d1e40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E40u;
        // 0x1d1e44: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e40) {
            ctx->pc = 0x1D1E94u;
            goto label_1d1e94;
        }
    }
    ctx->pc = 0x1D1E48u;
    // 0x1d1e48: 0x14530008  bne         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1E48u;
    {
        const bool branch_taken_0x1d1e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1D1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E48u;
        // 0x1d1e4c: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e48) {
            ctx->pc = 0x1D1E6Cu;
            goto label_1d1e6c;
        }
    }
    ctx->pc = 0x1D1E50u;
    // 0x1d1e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e54: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1d1e54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1e58: 0x26856228  addiu       $a1, $s4, 0x6228
    ctx->pc = 0x1d1e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 25128));
    // 0x1d1e5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1E5Cu;
    SET_GPR_U32(ctx, 31, 0x1D1E64u);
    ctx->pc = 0x1D1E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E5Cu;
    // 0x1d1e60: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1E5Cu, 0x1D1E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E64u;
label_1d1e64:
    // 0x1d1e64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1E64u;
    {
        const bool branch_taken_0x1d1e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E64u;
        // 0x1d1e68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e64) {
            ctx->pc = 0x1D1E8Cu;
            goto label_1d1e8c;
        }
    }
    ctx->pc = 0x1D1E6Cu;
label_1d1e6c:
    // 0x1d1e6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e70: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1d1e70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1e74: 0x26856228  addiu       $a1, $s4, 0x6228
    ctx->pc = 0x1d1e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 25128));
    // 0x1d1e78: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d1e78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1E7Cu;
    SET_GPR_U32(ctx, 31, 0x1D1E84u);
    ctx->pc = 0x1D1E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E7Cu;
    // 0x1d1e80: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1E7Cu, 0x1D1E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E84u;
label_1d1e84:
    // 0x1d1e84: 0x8fb30014  lw          $s3, 0x14($sp)
    ctx->pc = 0x1d1e84u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1d1e88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d1e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d1e8c:
    // 0x1d1e8c: 0x1200ffe4  beqz        $s0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D1E8Cu;
    {
        const bool branch_taken_0x1d1e8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E8Cu;
        // 0x1d1e90: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e8c) {
            ctx->pc = 0x1D1E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1e20;
        }
    }
    ctx->pc = 0x1D1E94u;
label_1d1e94:
    // 0x1d1e94: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1E94u;
    {
        const bool branch_taken_0x1d1e94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E94u;
        // 0x1d1e98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e94) {
            ctx->pc = 0x1D1EB8u;
            goto label_1d1eb8;
        }
    }
    ctx->pc = 0x1D1E9Cu;
    // 0x1d1e9c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d1e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d1ea0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1EA0u;
    {
        const bool branch_taken_0x1d1ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1EA0u;
        // 0x1d1ea4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ea0) {
            ctx->pc = 0x1D1EB8u;
            goto label_1d1eb8;
        }
    }
    ctx->pc = 0x1D1EA8u;
    // 0x1d1ea8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1EA8u;
    {
        const bool branch_taken_0x1d1ea8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1EA8u;
        // 0x1d1eac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ea8) {
            ctx->pc = 0x1D1EB8u;
            goto label_1d1eb8;
        }
    }
    ctx->pc = 0x1D1EB0u;
    // 0x1d1eb0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1EB0u;
    {
        const bool branch_taken_0x1d1eb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1EB0u;
        // 0x1d1eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1eb0) {
            ctx->pc = 0x1D1EC0u;
            goto label_1d1ec0;
        }
    }
    ctx->pc = 0x1D1EB8u;
label_1d1eb8:
    // 0x1d1eb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d1eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d1ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d1ec0:
    // 0x1d1ec0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1EC0u;
    {
        const bool branch_taken_0x1d1ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1EC0u;
        // 0x1d1ec4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ec0) {
            ctx->pc = 0x1D1EE0u;
            goto label_1d1ee0;
        }
    }
    ctx->pc = 0x1D1EC8u;
    // 0x1d1ec8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1EC8u;
    {
        const bool branch_taken_0x1d1ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1EC8u;
        // 0x1d1ecc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ec8) {
            ctx->pc = 0x1D1EF0u;
            goto label_1d1ef0;
        }
    }
    ctx->pc = 0x1D1ED0u;
    // 0x1d1ed0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D1ED0u;
    SET_GPR_U32(ctx, 31, 0x1D1ED8u);
    ctx->pc = 0x1D1ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1ED0u;
    // 0x1d1ed4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D1ED0u, 0x1D1ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1ED8u;
label_1d1ed8:
    // 0x1d1ed8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1ED8u;
    {
        const bool branch_taken_0x1d1ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1ED8u;
        // 0x1d1edc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ed8) {
            ctx->pc = 0x1D1EF0u;
            goto label_1d1ef0;
        }
    }
    ctx->pc = 0x1D1EE0u;
label_1d1ee0:
    // 0x1d1ee0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1EE0u;
    {
        const bool branch_taken_0x1d1ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1EE0u;
        // 0x1d1ee4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ee0) {
            ctx->pc = 0x1D1EF4u;
            goto label_1d1ef4;
        }
    }
    ctx->pc = 0x1D1EE8u;
    // 0x1d1ee8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D1EE8u;
    SET_GPR_U32(ctx, 31, 0x1D1EF0u);
    ctx->pc = 0x1D1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1EE8u;
    // 0x1d1eec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D1EE8u, 0x1D1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EF0u;
label_1d1ef0:
    // 0x1d1ef0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d1ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d1ef4:
    // 0x1d1ef4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1d1ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d1ef8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1d1ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d1efc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1d1efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d1f00: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1d1f00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d1f04: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1d1f04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d1f08: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d1f08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d1f0c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1d1f0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1f10: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1d1f10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1f14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d1f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1f18: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1F18u;
        // 0x1d1f1c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1F20u;
}
