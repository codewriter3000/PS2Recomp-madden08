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

// Function: FUN_001a8cc0
// Address: 0x1a8cc0 - 0x1a8db0
void FUN_001a8cc0_0x1a8cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a8cc0_0x1a8cc0");
#endif

    switch (ctx->pc) {
        case 0x1a8d10u: goto label_1a8d10;
        case 0x1a8d20u: goto label_1a8d20;
        case 0x1a8d44u: goto label_1a8d44;
        case 0x1a8d58u: goto label_1a8d58;
        default: break;
    }

    ctx->pc = 0x1a8cc0u;

    // 0x1a8cc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a8cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a8cc4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a8cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a8cc8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a8cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a8ccc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1a8cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a8cd0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a8cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a8cd4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x1a8cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8cd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a8cdc: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x1a8cdcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a8ce0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a8ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a8ce4: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1a8ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1a8ce8: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x1a8ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a8cec: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x1a8cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a8cf0: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x1a8cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a8cf4: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x1a8cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a8cf8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1a8cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8cfc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1a8cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8d00: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1a8d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8d04: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x1a8d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8d08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d0c: 0x0  nop
    ctx->pc = 0x1a8d0cu;
    // NOP
label_1a8d10:
    // 0x1a8d10: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1a8d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1a8d14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a8d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8D18u;
    SET_GPR_U32(ctx, 31, 0x1A8D20u);
    ctx->pc = 0x1A8D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D18u;
    // 0x1a8d1c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8D18u, 0x1A8D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D20u;
label_1a8d20:
    // 0x1a8d20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8d20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d24: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A8D24u;
    {
        const bool branch_taken_0x1a8d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D24u;
        // 0x1a8d28: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d24) {
            ctx->pc = 0x1A8D64u;
            goto label_1a8d64;
        }
    }
    ctx->pc = 0x1A8D2Cu;
    // 0x1a8d2c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1a8d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1a8d30: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x1a8d30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x1a8d34: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1a8d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1a8d38: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x1a8d38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x1a8d3c: 0xc192602  jal         func_649808
    ctx->pc = 0x1A8D3Cu;
    SET_GPR_U32(ctx, 31, 0x1A8D44u);
    ctx->pc = 0x1A8D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D3Cu;
    // 0x1a8d40: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x1A8D3Cu, 0x1A8D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D44u;
label_1a8d44:
    // 0x1a8d44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8d44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d48: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8D48u;
    {
        const bool branch_taken_0x1a8d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d48) {
            ctx->pc = 0x1A8D64u;
            goto label_1a8d64;
        }
    }
    ctx->pc = 0x1A8D50u;
    // 0x1a8d50: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1A8D50u;
    SET_GPR_U32(ctx, 31, 0x1A8D58u);
    ctx->pc = 0x1A8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D50u;
    // 0x1a8d54: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1A8D50u, 0x1A8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D58u;
label_1a8d58:
    // 0x1a8d58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8d58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d5c: 0x1060ffec  beqz        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A8D5Cu;
    {
        const bool branch_taken_0x1a8d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D5Cu;
        // 0x1a8d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d5c) {
            ctx->pc = 0x1A8D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8d10;
        }
    }
    ctx->pc = 0x1A8D64u;
label_1a8d64:
    // 0x1a8d64: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8D64u;
    {
        const bool branch_taken_0x1a8d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D64u;
        // 0x1a8d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d64) {
            ctx->pc = 0x1A8D88u;
            goto label_1a8d88;
        }
    }
    ctx->pc = 0x1A8D6Cu;
    // 0x1a8d6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a8d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a8d70: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8D70u;
    {
        const bool branch_taken_0x1a8d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D70u;
        // 0x1a8d74: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d70) {
            ctx->pc = 0x1A8D88u;
            goto label_1a8d88;
        }
    }
    ctx->pc = 0x1A8D78u;
    // 0x1a8d78: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8D78u;
    {
        const bool branch_taken_0x1a8d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D78u;
        // 0x1a8d7c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d78) {
            ctx->pc = 0x1A8D88u;
            goto label_1a8d88;
        }
    }
    ctx->pc = 0x1A8D80u;
    // 0x1a8d80: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8D80u;
    {
        const bool branch_taken_0x1a8d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D80u;
        // 0x1a8d84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d80) {
            ctx->pc = 0x1A8D90u;
            goto label_1a8d90;
        }
    }
    ctx->pc = 0x1A8D88u;
label_1a8d88:
    // 0x1a8d88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a8d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8d8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a8d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8d90:
    // 0x1a8d90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a8d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a8d94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a8d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8d98: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1a8d98u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1a8d9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a8d9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8da0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8da0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8da4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a8da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8da8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8DA8u;
        // 0x1a8dac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8DB0u;
}
