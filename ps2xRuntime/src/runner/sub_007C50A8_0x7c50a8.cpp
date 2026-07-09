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

// Function: sub_007C50A8
// Address: 0x7c50a8 - 0x7c51e0
void sub_007C50A8_0x7c50a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C50A8_0x7c50a8");
#endif

    switch (ctx->pc) {
        case 0x7c50c8u: goto label_7c50c8;
        case 0x7c5130u: goto label_7c5130;
        default: break;
    }

    ctx->pc = 0x7c50a8u;

    // 0x7c50a8: 0x8f841c74  lw          $a0, 0x1C74($gp)
    ctx->pc = 0x7c50a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c50ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c50acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c50b0: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C50B0u;
    {
        const bool branch_taken_0x7c50b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C50B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C50B0u;
        // 0x7c50b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c50b0) {
            ctx->pc = 0x7C510Cu;
            goto label_7c510c;
        }
    }
    ctx->pc = 0x7C50B8u;
    // 0x7c50b8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c50bc: 0x24458608  addiu       $a1, $v0, -0x79F8
    ctx->pc = 0x7c50bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936072));
    // 0x7c50c0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7c50c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7c50c4: 0x0  nop
    ctx->pc = 0x7c50c4u;
    // NOP
label_7c50c8:
    // 0x7c50c8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7C50C8u;
    {
        const bool branch_taken_0x7c50c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c50c8) {
            ctx->pc = 0x7C50CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C50C8u;
            // 0x7c50cc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5104u;
            goto label_7c5104;
        }
    }
    ctx->pc = 0x7C50D0u;
    // 0x7c50d0: 0x28e20010  slti        $v0, $a3, 0x10
    ctx->pc = 0x7c50d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7c50d4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7C50D4u;
    {
        const bool branch_taken_0x7c50d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c50d4) {
            ctx->pc = 0x7C50D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C50D4u;
            // 0x7c50d8: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5104u;
            goto label_7c5104;
        }
    }
    ctx->pc = 0x7C50DCu;
    // 0x7c50dc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7c50dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7c50e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7c50e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7c50e4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7c50e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7c50e8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x7c50e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c50ec: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x7c50ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x7c50f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7c50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c50f4: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x7c50f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x7c50f8: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x7c50f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x7c50fc: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7c50fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7c5100: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x7c5100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7c5104:
    // 0x7c5104: 0x5480fff0  bnel        $a0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7C5104u;
    {
        const bool branch_taken_0x7c5104 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5104) {
            ctx->pc = 0x7C5108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5104u;
            // 0x7c5108: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C50C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c50c8;
        }
    }
    ctx->pc = 0x7C510Cu;
label_7c510c:
    // 0x7c510c: 0xaf871c7c  sw          $a3, 0x1C7C($gp)
    ctx->pc = 0x7c510cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7292), GPR_U32(ctx, 7));
    // 0x7c5110: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7c5110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5114: 0x8f821c7c  lw          $v0, 0x1C7C($gp)
    ctx->pc = 0x7c5114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7292)));
    // 0x7c5118: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x7c5118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c511c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7C511Cu;
    {
        const bool branch_taken_0x7c511c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C511Cu;
        // 0x7c5120: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c511c) {
            ctx->pc = 0x7C51D4u;
            goto label_7c51d4;
        }
    }
    ctx->pc = 0x7C5124u;
    // 0x7c5124: 0x24488608  addiu       $t0, $v0, -0x79F8
    ctx->pc = 0x7c5124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936072));
    // 0x7c5128: 0x2509fff0  addiu       $t1, $t0, -0x10
    ctx->pc = 0x7c5128u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
    // 0x7c512c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x7c512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_7c5130:
    // 0x7c5130: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x7c5130u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x7c5134: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7c5134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7c5138: 0xc82821  addu        $a1, $a2, $t0
    ctx->pc = 0x7c5138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x7c513c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7c513cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7c5140: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7c5140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c5144: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c5144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c5148: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7c5148u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c514c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7C514Cu;
    {
        const bool branch_taken_0x7c514c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C514Cu;
        // 0x7c5150: 0xc91021  addu        $v0, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c514c) {
            ctx->pc = 0x7C51C0u;
            goto label_7c51c0;
        }
    }
    ctx->pc = 0x7C5154u;
    // 0x7c5154: 0x28e40002  slti        $a0, $a3, 0x2
    ctx->pc = 0x7c5154u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7c5158: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x7c5158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7c515c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x7c515cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7c5160: 0x6846000f  ldl         $a2, 0xF($v0)
    ctx->pc = 0x7c5160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7c5164: 0x6c460008  ldr         $a2, 0x8($v0)
    ctx->pc = 0x7c5164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7c5168: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7c5168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c516c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7c516cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c5170: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x7c5170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c5174: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x7c5174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c5178: 0x24e3fffe  addiu       $v1, $a3, -0x2
    ctx->pc = 0x7c5178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    // 0x7c517c: 0x68ac0007  ldl         $t4, 0x7($a1)
    ctx->pc = 0x7c517cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x7c5180: 0x6cac0000  ldr         $t4, 0x0($a1)
    ctx->pc = 0x7c5180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x7c5184: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x7c5184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7c5188: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x7c5188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7c518c: 0xb04c0007  sdl         $t4, 0x7($v0)
    ctx->pc = 0x7c518cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c5190: 0xb44c0000  sdr         $t4, 0x0($v0)
    ctx->pc = 0x7c5190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c5194: 0xb046000f  sdl         $a2, 0xF($v0)
    ctx->pc = 0x7c5194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c5198: 0xb4460008  sdr         $a2, 0x8($v0)
    ctx->pc = 0x7c5198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c519c: 0x64380a  movz        $a3, $v1, $a0
    ctx->pc = 0x7c519cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x7c51a0: 0x6bac0007  ldl         $t4, 0x7($sp)
    ctx->pc = 0x7c51a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x7c51a4: 0x6fac0000  ldr         $t4, 0x0($sp)
    ctx->pc = 0x7c51a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x7c51a8: 0x6ba2000f  ldl         $v0, 0xF($sp)
    ctx->pc = 0x7c51a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7c51ac: 0x6fa20008  ldr         $v0, 0x8($sp)
    ctx->pc = 0x7c51acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7c51b0: 0xb0ac0007  sdl         $t4, 0x7($a1)
    ctx->pc = 0x7c51b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c51b4: 0xb4ac0000  sdr         $t4, 0x0($a1)
    ctx->pc = 0x7c51b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c51b8: 0xb0a2000f  sdl         $v0, 0xF($a1)
    ctx->pc = 0x7c51b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7c51bc: 0xb4a20008  sdr         $v0, 0x8($a1)
    ctx->pc = 0x7c51bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7c51c0:
    // 0x7c51c0: 0x8f821c7c  lw          $v0, 0x1C7C($gp)
    ctx->pc = 0x7c51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7292)));
    // 0x7c51c4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7c51c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7c51c8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x7c51c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c51cc: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x7C51CCu;
    {
        const bool branch_taken_0x7c51cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C51CCu;
        // 0x7c51d0: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c51cc) {
            ctx->pc = 0x7C5130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5130;
        }
    }
    ctx->pc = 0x7C51D4u;
label_7c51d4:
    // 0x7c51d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C51D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C51D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C51D4u;
        // 0x7c51d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C51D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C51DCu;
    // 0x7c51dc: 0x0  nop
    ctx->pc = 0x7c51dcu;
    // NOP
}
