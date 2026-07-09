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

// Function: FUN_00495248
// Address: 0x495248 - 0x495308
void FUN_00495248_0x495248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00495248_0x495248");
#endif

    switch (ctx->pc) {
        case 0x4952c4u: goto label_4952c4;
        default: break;
    }

    ctx->pc = 0x495248u;

    // 0x495248: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x495248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49524c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x49524cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x495250: 0x24485328  addiu       $t0, $v0, 0x5328
    ctx->pc = 0x495250u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 21288));
    // 0x495254: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x495254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x495258: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x495258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49525c: 0x6904000f  ldl         $a0, 0xF($t0)
    ctx->pc = 0x49525cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x495260: 0x6d040008  ldr         $a0, 0x8($t0)
    ctx->pc = 0x495260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x495264: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x495264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x495268: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x495268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x49526c: 0xb0c3000b  sdl         $v1, 0xB($a2)
    ctx->pc = 0x49526cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x495270: 0xb4c30004  sdr         $v1, 0x4($a2)
    ctx->pc = 0x495270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x495274: 0xb0c40013  sdl         $a0, 0x13($a2)
    ctx->pc = 0x495274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x495278: 0xb4c4000c  sdr         $a0, 0xC($a2)
    ctx->pc = 0x495278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49527c: 0xb0c7001b  sdl         $a3, 0x1B($a2)
    ctx->pc = 0x49527cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x495280: 0xb4c70014  sdr         $a3, 0x14($a2)
    ctx->pc = 0x495280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x495284: 0x6903001f  ldl         $v1, 0x1F($t0)
    ctx->pc = 0x495284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x495288: 0x6d030018  ldr         $v1, 0x18($t0)
    ctx->pc = 0x495288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49528c: 0x69040027  ldl         $a0, 0x27($t0)
    ctx->pc = 0x49528cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x495290: 0x6d040020  ldr         $a0, 0x20($t0)
    ctx->pc = 0x495290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x495294: 0x8d070028  lw          $a3, 0x28($t0)
    ctx->pc = 0x495294u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x915350u));
    // 0x495298: 0xb0c30023  sdl         $v1, 0x23($a2)
    ctx->pc = 0x495298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49529c: 0xb4c3001c  sdr         $v1, 0x1C($a2)
    ctx->pc = 0x49529cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4952a0: 0xb0c4002b  sdl         $a0, 0x2B($a2)
    ctx->pc = 0x4952a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4952a4: 0xb4c40024  sdr         $a0, 0x24($a2)
    ctx->pc = 0x4952a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4952a8: 0xacc7002c  sw          $a3, 0x2C($a2)
    ctx->pc = 0x4952a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 7));
    // 0x4952ac: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4952acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4952b0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4952B0u;
    {
        const bool branch_taken_0x4952b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4952B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4952B0u;
        // 0x4952b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4952b0) {
            ctx->pc = 0x4952C0u;
            goto label_4952c0;
        }
    }
    ctx->pc = 0x4952B8u;
    // 0x4952b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4952B8u;
    {
        const bool branch_taken_0x4952b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4952BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4952B8u;
        // 0x4952bc: 0xacc50004  sw          $a1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4952b8) {
            ctx->pc = 0x4952F4u;
            goto label_4952f4;
        }
    }
    ctx->pc = 0x4952C0u;
label_4952c0:
    // 0x4952c0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x4952c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_4952c4:
    // 0x4952c4: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x4952c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4952c8: 0x2ce3000b  sltiu       $v1, $a3, 0xB
    ctx->pc = 0x4952c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4952cc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4952CCu;
    {
        const bool branch_taken_0x4952cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4952D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4952CCu;
        // 0x4952d0: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4952cc) {
            ctx->pc = 0x4952F4u;
            goto label_4952f4;
        }
    }
    ctx->pc = 0x4952D4u;
    // 0x4952d4: 0x24c30004  addiu       $v1, $a2, 0x4
    ctx->pc = 0x4952d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x4952d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4952d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4952dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4952dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4952e0: 0x14a4fff8  bne         $a1, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4952E0u;
    {
        const bool branch_taken_0x4952e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x4952E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4952E0u;
        // 0x4952e4: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4952e0) {
            ctx->pc = 0x4952C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4952c4;
        }
    }
    ctx->pc = 0x4952E8u;
    // 0x4952e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4952e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4952ec: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x4952ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x4952f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4952f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_4952f4:
    // 0x4952f4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4952f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4952f8: 0x50e20001  beql        $a3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4952F8u;
    {
        const bool branch_taken_0x4952f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x4952f8) {
            ctx->pc = 0x4952FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4952F8u;
            // 0x4952fc: 0xacc50004  sw          $a1, 0x4($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495300u;
            goto label_495300;
        }
    }
    ctx->pc = 0x495300u;
label_495300:
    // 0x495300: 0x3e00008  jr          $ra
    ctx->pc = 0x495300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x495300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x495308u;
}
