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

// Function: FUN_0025ed80
// Address: 0x25ed80 - 0x25ee48
void FUN_0025ed80_0x25ed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ed80_0x25ed80");
#endif

    switch (ctx->pc) {
        case 0x25edb8u: goto label_25edb8;
        case 0x25ee34u: goto label_25ee34;
        default: break;
    }

    ctx->pc = 0x25ed80u;

    // 0x25ed80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ed80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ed84: 0x8f83eb34  lw          $v1, -0x14CC($gp)
    ctx->pc = 0x25ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
    // 0x25ed88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25ed88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25ed8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ed8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ed94: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25ED94u;
    {
        const bool branch_taken_0x25ed94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED94u;
        // 0x25ed98: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed94) {
            ctx->pc = 0x25EDA4u;
            goto label_25eda4;
        }
    }
    ctx->pc = 0x25ED9Cu;
    // 0x25ed9c: 0x8f82eb30  lw          $v0, -0x14D0($gp)
    ctx->pc = 0x25ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
    // 0x25eda0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25eda0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25eda4:
    // 0x25eda4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25eda8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x25EDA8u;
    {
        const bool branch_taken_0x25eda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDA8u;
        // 0x25edac: 0x8f82eb34  lw          $v0, -0x14CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eda8) {
            ctx->pc = 0x25EDFCu;
            goto label_25edfc;
        }
    }
    ctx->pc = 0x25EDB0u;
    // 0x25edb0: 0x8f82eb30  lw          $v0, -0x14D0($gp)
    ctx->pc = 0x25edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
    // 0x25edb4: 0x0  nop
    ctx->pc = 0x25edb4u;
    // NOP
label_25edb8:
    // 0x25edb8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x25edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x25edbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x25edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x25edc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25edc4: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x25edc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x25edc8: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x25edc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x25edcc: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x25edccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x25edd0: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x25edd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x25edd4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x25edd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25edd8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x25edd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25eddc: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x25eddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25ede0: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x25ede0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25ede4: 0x8f82eb34  lw          $v0, -0x14CC($gp)
    ctx->pc = 0x25ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
    // 0x25ede8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25edec: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x25edecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25edf0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x25EDF0u;
    {
        const bool branch_taken_0x25edf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDF0u;
        // 0x25edf4: 0x8f82eb30  lw          $v0, -0x14D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25edf0) {
            ctx->pc = 0x25EDB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25edb8;
        }
    }
    ctx->pc = 0x25EDF8u;
    // 0x25edf8: 0x8f82eb34  lw          $v0, -0x14CC($gp)
    ctx->pc = 0x25edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
label_25edfc:
    // 0x25edfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ee00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x25ee04: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25EE04u;
    {
        const bool branch_taken_0x25ee04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x25EE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE04u;
        // 0x25ee08: 0xaf82eb34  sw          $v0, -0x14CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961972), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee04) {
            ctx->pc = 0x25EE20u;
            goto label_25ee20;
        }
    }
    ctx->pc = 0x25EE0Cu;
    // 0x25ee0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x25ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25ee10: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25EE10u;
    {
        const bool branch_taken_0x25ee10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE10u;
        // 0x25ee14: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee10) {
            ctx->pc = 0x25EE20u;
            goto label_25ee20;
        }
    }
    ctx->pc = 0x25EE18u;
    // 0x25ee18: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25EE18u;
    {
        const bool branch_taken_0x25ee18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE18u;
        // 0x25ee1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee18) {
            ctx->pc = 0x25EE38u;
            goto label_25ee38;
        }
    }
    ctx->pc = 0x25EE20u;
label_25ee20:
    // 0x25ee20: 0x8f82eb2c  lw          $v0, -0x14D4($gp)
    ctx->pc = 0x25ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25ee24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25EE24u;
    {
        const bool branch_taken_0x25ee24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE24u;
        // 0x25ee28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee24) {
            ctx->pc = 0x25EE38u;
            goto label_25ee38;
        }
    }
    ctx->pc = 0x25EE2Cu;
    // 0x25ee2c: 0xc18ce54  jal         func_633950
    ctx->pc = 0x25EE2Cu;
    SET_GPR_U32(ctx, 31, 0x25EE34u);
    ctx->pc = 0x25EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EE2Cu;
    // 0x25ee30: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x25EE2Cu, 0x25EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EE34u;
label_25ee34:
    // 0x25ee34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ee34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ee38:
    // 0x25ee38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ee38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ee3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25ee3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ee40: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE40u;
        // 0x25ee44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE48u;
}
