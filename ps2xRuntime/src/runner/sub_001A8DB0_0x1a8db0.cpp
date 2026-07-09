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

// Function: sub_001A8DB0
// Address: 0x1a8db0 - 0x1a8eb8
void sub_001A8DB0_0x1a8db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8DB0_0x1a8db0");
#endif

    switch (ctx->pc) {
        case 0x1a8e00u: goto label_1a8e00;
        case 0x1a8e10u: goto label_1a8e10;
        case 0x1a8e34u: goto label_1a8e34;
        case 0x1a8e48u: goto label_1a8e48;
        case 0x1a8e5cu: goto label_1a8e5c;
        default: break;
    }

    ctx->pc = 0x1a8db0u;

    // 0x1a8db0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a8db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a8db4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a8db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a8db8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a8db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a8dbc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1a8dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a8dc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a8dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a8dc4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x1a8dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8dc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a8dcc: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x1a8dccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a8dd0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a8dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a8dd4: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1a8dd4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1a8dd8: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x1a8dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a8ddc: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x1a8ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a8de0: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x1a8de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a8de4: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x1a8de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a8de8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1a8de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8dec: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1a8decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8df0: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1a8df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8df4: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x1a8df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a8df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8dfc: 0x0  nop
    ctx->pc = 0x1a8dfcu;
    // NOP
label_1a8e00:
    // 0x1a8e00: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1a8e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1a8e04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a8e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8E08u;
    SET_GPR_U32(ctx, 31, 0x1A8E10u);
    ctx->pc = 0x1A8E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E08u;
    // 0x1a8e0c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8E08u, 0x1A8E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E10u;
label_1a8e10:
    // 0x1a8e10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8e10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e14: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A8E14u;
    {
        const bool branch_taken_0x1a8e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E14u;
        // 0x1a8e18: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e14) {
            ctx->pc = 0x1A8E68u;
            goto label_1a8e68;
        }
    }
    ctx->pc = 0x1A8E1Cu;
    // 0x1a8e1c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1a8e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1a8e20: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x1a8e20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x1a8e24: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1a8e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1a8e28: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x1a8e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x1a8e2c: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x1A8E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A8E34u);
    ctx->pc = 0x1A8E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E2Cu;
    // 0x1a8e30: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x1A8E2Cu, 0x1A8E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E34u;
label_1a8e34:
    // 0x1a8e34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8e34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e38: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A8E38u;
    {
        const bool branch_taken_0x1a8e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8e38) {
            ctx->pc = 0x1A8E68u;
            goto label_1a8e68;
        }
    }
    ctx->pc = 0x1A8E40u;
    // 0x1a8e40: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1A8E40u;
    SET_GPR_U32(ctx, 31, 0x1A8E48u);
    ctx->pc = 0x1A8E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E40u;
    // 0x1a8e44: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1A8E40u, 0x1A8E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E48u;
label_1a8e48:
    // 0x1a8e48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8e48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e4c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8E4Cu;
    {
        const bool branch_taken_0x1a8e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8e4c) {
            ctx->pc = 0x1A8E68u;
            goto label_1a8e68;
        }
    }
    ctx->pc = 0x1A8E54u;
    // 0x1a8e54: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1A8E54u;
    SET_GPR_U32(ctx, 31, 0x1A8E5Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1A8E54u, 0x1A8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E5Cu;
label_1a8e5c:
    // 0x1a8e5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8e5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e60: 0x1060ffe7  beqz        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A8E60u;
    {
        const bool branch_taken_0x1a8e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E60u;
        // 0x1a8e64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e60) {
            ctx->pc = 0x1A8E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8e00;
        }
    }
    ctx->pc = 0x1A8E68u;
label_1a8e68:
    // 0x1a8e68: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8E68u;
    {
        const bool branch_taken_0x1a8e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E68u;
        // 0x1a8e6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e68) {
            ctx->pc = 0x1A8E8Cu;
            goto label_1a8e8c;
        }
    }
    ctx->pc = 0x1A8E70u;
    // 0x1a8e70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a8e74: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8E74u;
    {
        const bool branch_taken_0x1a8e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E74u;
        // 0x1a8e78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e74) {
            ctx->pc = 0x1A8E8Cu;
            goto label_1a8e8c;
        }
    }
    ctx->pc = 0x1A8E7Cu;
    // 0x1a8e7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8E7Cu;
    {
        const bool branch_taken_0x1a8e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E7Cu;
        // 0x1a8e80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e7c) {
            ctx->pc = 0x1A8E8Cu;
            goto label_1a8e8c;
        }
    }
    ctx->pc = 0x1A8E84u;
    // 0x1a8e84: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8E84u;
    {
        const bool branch_taken_0x1a8e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E84u;
        // 0x1a8e88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e84) {
            ctx->pc = 0x1A8E94u;
            goto label_1a8e94;
        }
    }
    ctx->pc = 0x1A8E8Cu;
label_1a8e8c:
    // 0x1a8e8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a8e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8e90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a8e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8e94:
    // 0x1a8e94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a8e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a8e98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a8e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8e9c: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1a8e9cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1a8ea0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a8ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8ea4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8ea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a8ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8eac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8EACu;
        // 0x1a8eb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8EB4u;
    // 0x1a8eb4: 0x0  nop
    ctx->pc = 0x1a8eb4u;
    // NOP
}
