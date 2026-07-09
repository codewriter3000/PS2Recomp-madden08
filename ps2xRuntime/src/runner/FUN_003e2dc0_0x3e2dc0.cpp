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

// Function: FUN_003e2dc0
// Address: 0x3e2dc0 - 0x3e2f88
void FUN_003e2dc0_0x3e2dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e2dc0_0x3e2dc0");
#endif

    switch (ctx->pc) {
        case 0x3e2e84u: goto label_3e2e84;
        case 0x3e2f4cu: goto label_3e2f4c;
        default: break;
    }

    ctx->pc = 0x3e2dc0u;

    // 0x3e2dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e2dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e2dc4: 0x3c026362  lui         $v0, 0x6362
    ctx->pc = 0x3e2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25442 << 16));
    // 0x3e2dc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e2dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e2dcc: 0x34426670  ori         $v0, $v0, 0x6670
    ctx->pc = 0x3e2dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26224);
    // 0x3e2dd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2dd8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3e2dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2ddc: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E2DDCu;
    {
        const bool branch_taken_0x3e2ddc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2DDCu;
        // 0x3e2de0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ddc) {
            ctx->pc = 0x3E2E0Cu;
            goto label_3e2e0c;
        }
    }
    ctx->pc = 0x3E2DE4u;
    // 0x3e2de4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E2DE4u;
    {
        const bool branch_taken_0x3e2de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2DE4u;
        // 0x3e2de8: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2de4) {
            ctx->pc = 0x3E2E0Cu;
            goto label_3e2e0c;
        }
    }
    ctx->pc = 0x3E2DECu;
    // 0x3e2dec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E2DECu;
    {
        const bool branch_taken_0x3e2dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2DECu;
        // 0x3e2df0: 0x3c026362  lui         $v0, 0x6362 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25442 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2dec) {
            ctx->pc = 0x3E2E10u;
            goto label_3e2e10;
        }
    }
    ctx->pc = 0x3E2DF4u;
    // 0x3e2df4: 0x8a030003  lwl         $v1, 0x3($s0)
    ctx->pc = 0x3e2df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x3e2df8: 0x9a030000  lwr         $v1, 0x0($s0)
    ctx->pc = 0x3e2df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x3e2dfc: 0xa8830003  swl         $v1, 0x3($a0)
    ctx->pc = 0x3e2dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e2e00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e2e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2e04: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x3E2E04u;
    {
        const bool branch_taken_0x3e2e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E04u;
        // 0x3e2e08: 0xb8830000  swr         $v1, 0x0($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e04) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2E0Cu;
label_3e2e0c:
    // 0x3e2e0c: 0x3c026362  lui         $v0, 0x6362
    ctx->pc = 0x3e2e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25442 << 16));
label_3e2e10:
    // 0x3e2e10: 0x34427570  ori         $v0, $v0, 0x7570
    ctx->pc = 0x3e2e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30064);
    // 0x3e2e14: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E2E14u;
    {
        const bool branch_taken_0x3e2e14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E14u;
        // 0x3e2e18: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e14) {
            ctx->pc = 0x3E2E48u;
            goto label_3e2e48;
        }
    }
    ctx->pc = 0x3E2E1Cu;
    // 0x3e2e1c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E2E1Cu;
    {
        const bool branch_taken_0x3e2e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E1Cu;
        // 0x3e2e20: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e1c) {
            ctx->pc = 0x3E2E44u;
            goto label_3e2e44;
        }
    }
    ctx->pc = 0x3E2E24u;
    // 0x3e2e24: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E2E24u;
    {
        const bool branch_taken_0x3e2e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E24u;
        // 0x3e2e28: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e24) {
            ctx->pc = 0x3E2E48u;
            goto label_3e2e48;
        }
    }
    ctx->pc = 0x3E2E2Cu;
    // 0x3e2e2c: 0x8a030007  lwl         $v1, 0x7($s0)
    ctx->pc = 0x3e2e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x3e2e30: 0x9a030004  lwr         $v1, 0x4($s0)
    ctx->pc = 0x3e2e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x3e2e34: 0xa8830003  swl         $v1, 0x3($a0)
    ctx->pc = 0x3e2e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e2e38: 0xb8830000  swr         $v1, 0x0($a0)
    ctx->pc = 0x3e2e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e2e3c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x3E2E3Cu;
    {
        const bool branch_taken_0x3e2e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E3Cu;
        // 0x3e2e40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e3c) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2E44u;
label_3e2e44:
    // 0x3e2e44: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x3e2e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
label_3e2e48:
    // 0x3e2e48: 0x3442696d  ori         $v0, $v0, 0x696D
    ctx->pc = 0x3e2e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26989);
    // 0x3e2e4c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2E4Cu;
    {
        const bool branch_taken_0x3e2e4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E4Cu;
        // 0x3e2e50: 0x3c02686f  lui         $v0, 0x686F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26735 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e4c) {
            ctx->pc = 0x3E2E5Cu;
            goto label_3e2e5c;
        }
    }
    ctx->pc = 0x3E2E54u;
    // 0x3e2e54: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x3E2E54u;
    {
        const bool branch_taken_0x3e2e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E54u;
        // 0x3e2e58: 0x8e020118  lw          $v0, 0x118($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e54) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2E5Cu;
label_3e2e5c:
    // 0x3e2e5c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3e2e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3e2e60: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E2E60u;
    {
        const bool branch_taken_0x3e2e60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E60u;
        // 0x3e2e64: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e60) {
            ctx->pc = 0x3E2E94u;
            goto label_3e2e94;
        }
    }
    ctx->pc = 0x3E2E68u;
    // 0x3e2e68: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E2E68u;
    {
        const bool branch_taken_0x3e2e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E68u;
        // 0x3e2e6c: 0x3442676d  ori         $v0, $v0, 0x676D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e68) {
            ctx->pc = 0x3E2E98u;
            goto label_3e2e98;
        }
    }
    ctx->pc = 0x3E2E70u;
    // 0x3e2e70: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x3e2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e2e74: 0x58400007  blezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E2E74u;
    {
        const bool branch_taken_0x3e2e74 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3e2e74) {
            ctx->pc = 0x3E2E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2E74u;
            // 0x3e2e78: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2E94u;
            goto label_3e2e94;
        }
    }
    ctx->pc = 0x3E2E7Cu;
    // 0x3e2e7c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E2E7Cu;
    SET_GPR_U32(ctx, 31, 0x3E2E84u);
    ctx->pc = 0x3E2E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2E7Cu;
    // 0x3e2e80: 0x26050218  addiu       $a1, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E2E7Cu, 0x3E2E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2E84u;
label_3e2e84:
    // 0x3e2e84: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2e88: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3e2e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3e2e8c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x3E2E8Cu;
    {
        const bool branch_taken_0x3e2e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2E8Cu;
        // 0x3e2e90: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2e8c) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2E94u;
label_3e2e94:
    // 0x3e2e94: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x3e2e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_3e2e98:
    // 0x3e2e98: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2E98u;
    {
        const bool branch_taken_0x3e2e98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e2e98) {
            ctx->pc = 0x3E2E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2E98u;
            // 0x3e2e9c: 0x3c026c62  lui         $v0, 0x6C62 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27746 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2EACu;
            goto label_3e2eac;
        }
    }
    ctx->pc = 0x3E2EA0u;
    // 0x3e2ea0: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2ea4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x3E2EA4u;
    {
        const bool branch_taken_0x3e2ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EA4u;
        // 0x3e2ea8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ea4) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2EACu;
label_3e2eac:
    // 0x3e2eac: 0x34427566  ori         $v0, $v0, 0x7566
    ctx->pc = 0x3e2eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30054);
    // 0x3e2eb0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2EB0u;
    {
        const bool branch_taken_0x3e2eb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EB0u;
        // 0x3e2eb4: 0x3c026d69  lui         $v0, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2eb0) {
            ctx->pc = 0x3E2EC0u;
            goto label_3e2ec0;
        }
    }
    ctx->pc = 0x3E2EB8u;
    // 0x3e2eb8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x3E2EB8u;
    {
        const bool branch_taken_0x3e2eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EB8u;
        // 0x3e2ebc: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2eb8) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2EC0u;
label_3e2ec0:
    // 0x3e2ec0: 0x34426e70  ori         $v0, $v0, 0x6E70
    ctx->pc = 0x3e2ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28272);
    // 0x3e2ec4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2EC4u;
    {
        const bool branch_taken_0x3e2ec4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EC4u;
        // 0x3e2ec8: 0x3c026d6e  lui         $v0, 0x6D6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28014 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ec4) {
            ctx->pc = 0x3E2ED4u;
            goto label_3e2ed4;
        }
    }
    ctx->pc = 0x3E2ECCu;
    // 0x3e2ecc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3E2ECCu;
    {
        const bool branch_taken_0x3e2ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2ECCu;
        // 0x3e2ed0: 0x8e02011c  lw          $v0, 0x11C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ecc) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2ED4u;
label_3e2ed4:
    // 0x3e2ed4: 0x3442676c  ori         $v0, $v0, 0x676C
    ctx->pc = 0x3e2ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26476);
    // 0x3e2ed8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2ED8u;
    {
        const bool branch_taken_0x3e2ed8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2ED8u;
        // 0x3e2edc: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ed8) {
            ctx->pc = 0x3E2EE8u;
            goto label_3e2ee8;
        }
    }
    ctx->pc = 0x3E2EE0u;
    // 0x3e2ee0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3E2EE0u;
    {
        const bool branch_taken_0x3e2ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EE0u;
        // 0x3e2ee4: 0x920201a9  lbu         $v0, 0x1A9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 425)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ee0) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2EE8u;
label_3e2ee8:
    // 0x3e2ee8: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x3e2ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
    // 0x3e2eec: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2EECu;
    {
        const bool branch_taken_0x3e2eec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EECu;
        // 0x3e2ef0: 0x3c026d77  lui         $v0, 0x6D77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28023 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2eec) {
            ctx->pc = 0x3E2EFCu;
            goto label_3e2efc;
        }
    }
    ctx->pc = 0x3E2EF4u;
    // 0x3e2ef4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3E2EF4u;
    {
        const bool branch_taken_0x3e2ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2EF4u;
        // 0x3e2ef8: 0x8e020120  lw          $v0, 0x120($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ef4) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2EFCu;
label_3e2efc:
    // 0x3e2efc: 0x34426964  ori         $v0, $v0, 0x6964
    ctx->pc = 0x3e2efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26980);
    // 0x3e2f00: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2F00u;
    {
        const bool branch_taken_0x3e2f00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F00u;
        // 0x3e2f04: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f00) {
            ctx->pc = 0x3E2F10u;
            goto label_3e2f10;
        }
    }
    ctx->pc = 0x3E2F08u;
    // 0x3e2f08: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3E2F08u;
    {
        const bool branch_taken_0x3e2f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F08u;
        // 0x3e2f0c: 0x8e020124  lw          $v0, 0x124($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f08) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2F10u;
label_3e2f10:
    // 0x3e2f10: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3e2f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3e2f14: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2F14u;
    {
        const bool branch_taken_0x3e2f14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F14u;
        // 0x3e2f18: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f14) {
            ctx->pc = 0x3E2F24u;
            goto label_3e2f24;
        }
    }
    ctx->pc = 0x3E2F1Cu;
    // 0x3e2f1c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3E2F1Cu;
    {
        const bool branch_taken_0x3e2f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F1Cu;
        // 0x3e2f20: 0x920201ad  lbu         $v0, 0x1AD($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 429)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f1c) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2F24u;
label_3e2f24:
    // 0x3e2f24: 0x34426c66  ori         $v0, $v0, 0x6C66
    ctx->pc = 0x3e2f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27750);
    // 0x3e2f28: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2F28u;
    {
        const bool branch_taken_0x3e2f28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F28u;
        // 0x3e2f2c: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f28) {
            ctx->pc = 0x3E2F38u;
            goto label_3e2f38;
        }
    }
    ctx->pc = 0x3E2F30u;
    // 0x3e2f30: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3E2F30u;
    {
        const bool branch_taken_0x3e2f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F30u;
        // 0x3e2f34: 0x8e020108  lw          $v0, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f30) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2F38u;
label_3e2f38:
    // 0x3e2f38: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3e2f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
    // 0x3e2f3c: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E2F3Cu;
    {
        const bool branch_taken_0x3e2f3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F3Cu;
        // 0x3e2f40: 0x3c027475  lui         $v0, 0x7475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29813 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f3c) {
            ctx->pc = 0x3E2F54u;
            goto label_3e2f54;
        }
    }
    ctx->pc = 0x3E2F44u;
    // 0x3e2f44: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E2F44u;
    SET_GPR_U32(ctx, 31, 0x3E2F4Cu);
    ctx->pc = 0x3E2F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2F44u;
    // 0x3e2f48: 0x26050128  addiu       $a1, $s0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E2F44u, 0x3E2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2F4Cu;
label_3e2f4c:
    // 0x3e2f4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3E2F4Cu;
    {
        const bool branch_taken_0x3e2f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F4Cu;
        // 0x3e2f50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f4c) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2F54u;
label_3e2f54:
    // 0x3e2f54: 0x34426e6c  ori         $v0, $v0, 0x6E6C
    ctx->pc = 0x3e2f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28268);
    // 0x3e2f58: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2F58u;
    {
        const bool branch_taken_0x3e2f58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F58u;
        // 0x3e2f5c: 0x3c027479  lui         $v0, 0x7479 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29817 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f58) {
            ctx->pc = 0x3E2F68u;
            goto label_3e2f68;
        }
    }
    ctx->pc = 0x3E2F60u;
    // 0x3e2f60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E2F60u;
    {
        const bool branch_taken_0x3e2f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F60u;
        // 0x3e2f64: 0x920201aa  lbu         $v0, 0x1AA($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 426)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f60) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2F68u;
label_3e2f68:
    // 0x3e2f68: 0x34427065  ori         $v0, $v0, 0x7065
    ctx->pc = 0x3e2f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28773);
    // 0x3e2f6c: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E2F6Cu;
    {
        const bool branch_taken_0x3e2f6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F6Cu;
        // 0x3e2f70: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2f6c) {
            ctx->pc = 0x3E2F78u;
            goto label_3e2f78;
        }
    }
    ctx->pc = 0x3E2F74u;
    // 0x3e2f74: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x3e2f74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3e2f78:
    // 0x3e2f78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e2f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2f80: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2F80u;
        // 0x3e2f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2F88u;
}
