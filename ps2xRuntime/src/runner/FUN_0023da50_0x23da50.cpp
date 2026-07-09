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

// Function: FUN_0023da50
// Address: 0x23da50 - 0x23dbb8
void FUN_0023da50_0x23da50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023da50_0x23da50");
#endif

    switch (ctx->pc) {
        case 0x23dac0u: goto label_23dac0;
        case 0x23db24u: goto label_23db24;
        case 0x23db38u: goto label_23db38;
        case 0x23db58u: goto label_23db58;
        case 0x23db74u: goto label_23db74;
        case 0x23db8cu: goto label_23db8c;
        case 0x23db9cu: goto label_23db9c;
        default: break;
    }

    ctx->pc = 0x23da50u;

    // 0x23da50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23da50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23da54: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23da54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23da58: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x23da58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x23da5c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x23da5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x23da60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23da60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da64: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x23da64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x23da68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23da68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x23da6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x23da70: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x23da70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23da74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23da78: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23da78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da7c: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x23da7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x23da80: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x23da80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23da84: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x23da84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23da88: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x23da88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x23da8c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x23da8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x23da90: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x23da90u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x23da94: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x23da94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23da98: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x23da98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23da9c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x23da9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23daa0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x23daa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23daa4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x23daa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x23daa8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x23daa8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x23daac: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x23daacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x23dab0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x23dab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x23dab4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23dab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dab8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23DAB8u;
    SET_GPR_U32(ctx, 31, 0x23DAC0u);
    ctx->pc = 0x23DABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DAB8u;
    // 0x23dabc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23DAB8u, 0x23DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DAC0u;
label_23dac0:
    // 0x23dac0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x23dac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x23dac4: 0x8f88df0c  lw          $t0, -0x20F4($gp)
    ctx->pc = 0x23dac4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23dac8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x23dac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x23dacc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x23daccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23dad0: 0x8d040034  lw          $a0, 0x34($t0)
    ctx->pc = 0x23dad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x23dad4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x23dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x23dad8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x23dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x23dadc: 0x18800027  blez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x23DADCu;
    {
        const bool branch_taken_0x23dadc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x23DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DADCu;
        // 0x23dae0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dadc) {
            ctx->pc = 0x23DB7Cu;
            goto label_23db7c;
        }
    }
    ctx->pc = 0x23DAE4u;
    // 0x23dae4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23dae8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x23dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23daec: 0x2442e178  addiu       $v0, $v0, -0x1E88
    ctx->pc = 0x23daecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959480));
    // 0x23daf0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23daf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23daf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23daf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23daf8: 0xa511000c  sh          $s1, 0xC($t0)
    ctx->pc = 0x23daf8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x23dafc: 0x25060008  addiu       $a2, $t0, 0x8
    ctx->pc = 0x23dafcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x23db00: 0xad110038  sw          $s1, 0x38($t0)
    ctx->pc = 0x23db00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 17));
    // 0x23db04: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x23db04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23db08: 0x24a5c7a0  addiu       $a1, $a1, -0x3860
    ctx->pc = 0x23db08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952864));
    // 0x23db0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23db0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23db10: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x23db10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23db14: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x23db14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x23db18: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x23db18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x23db1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23DB1Cu;
    SET_GPR_U32(ctx, 31, 0x23DB24u);
    ctx->pc = 0x23DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB1Cu;
    // 0x23db20: 0x27ab002c  addiu       $t3, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23DB1Cu, 0x23DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB24u;
label_23db24:
    // 0x23db24: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23DB24u;
    {
        const bool branch_taken_0x23db24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB24u;
        // 0x23db28: 0x2602fffd  addiu       $v0, $s0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db24) {
            ctx->pc = 0x23DB40u;
            goto label_23db40;
        }
    }
    ctx->pc = 0x23DB2Cu;
    // 0x23db2c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23db2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23db30: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x23DB30u;
    SET_GPR_U32(ctx, 31, 0x23DB38u);
    ctx->pc = 0x23DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB30u;
    // 0x23db34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x23DB30u, 0x23DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB38u;
label_23db38:
    // 0x23db38: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23DB38u;
    {
        const bool branch_taken_0x23db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB38u;
        // 0x23db3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db38) {
            ctx->pc = 0x23DB90u;
            goto label_23db90;
        }
    }
    ctx->pc = 0x23DB40u;
label_23db40:
    // 0x23db40: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x23db40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x23db44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23DB44u;
    {
        const bool branch_taken_0x23db44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB44u;
        // 0x23db48: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db44) {
            ctx->pc = 0x23DB60u;
            goto label_23db60;
        }
    }
    ctx->pc = 0x23DB4Cu;
    // 0x23db4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23db4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23db50: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23DB50u;
    SET_GPR_U32(ctx, 31, 0x23DB58u);
    ctx->pc = 0x23DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB50u;
    // 0x23db54: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23DB50u, 0x23DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB58u;
label_23db58:
    // 0x23db58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23DB58u;
    {
        const bool branch_taken_0x23db58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB58u;
        // 0x23db5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db58) {
            ctx->pc = 0x23DB90u;
            goto label_23db90;
        }
    }
    ctx->pc = 0x23DB60u;
label_23db60:
    // 0x23db60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23db60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23db64: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x23db64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23db68: 0x24a5b690  addiu       $a1, $a1, -0x4970
    ctx->pc = 0x23db68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    // 0x23db6c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23DB6Cu;
    SET_GPR_U32(ctx, 31, 0x23DB74u);
    ctx->pc = 0x23DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB6Cu;
    // 0x23db70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23DB6Cu, 0x23DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB74u;
label_23db74:
    // 0x23db74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23DB74u;
    {
        const bool branch_taken_0x23db74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB74u;
        // 0x23db78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db74) {
            ctx->pc = 0x23DB90u;
            goto label_23db90;
        }
    }
    ctx->pc = 0x23DB7Cu;
label_23db7c:
    // 0x23db7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23db7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23db80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23db80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23db84: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23DB84u;
    SET_GPR_U32(ctx, 31, 0x23DB8Cu);
    ctx->pc = 0x23DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB84u;
    // 0x23db88: 0x24a5b698  addiu       $a1, $a1, -0x4968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23DB84u, 0x23DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB8Cu;
label_23db8c:
    // 0x23db8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23db8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23db90:
    // 0x23db90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23db90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23db94: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x23DB94u;
    SET_GPR_U32(ctx, 31, 0x23DB9Cu);
    ctx->pc = 0x23DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DB94u;
    // 0x23db98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x23DB94u, 0x23DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DB9Cu;
label_23db9c:
    // 0x23db9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x23db9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23dba0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x23dba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23dba4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x23dba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23dba8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x23dba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23dbac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23dbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23dbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x23DBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBB0u;
        // 0x23dbb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DBB8u;
}
