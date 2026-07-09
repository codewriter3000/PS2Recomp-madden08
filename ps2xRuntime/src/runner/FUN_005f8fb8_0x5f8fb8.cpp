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

// Function: FUN_005f8fb8
// Address: 0x5f8fb8 - 0x5f9110
void FUN_005f8fb8_0x5f8fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f8fb8_0x5f8fb8");
#endif

    switch (ctx->pc) {
        case 0x5f9024u: goto label_5f9024;
        case 0x5f903cu: goto label_5f903c;
        case 0x5f9084u: goto label_5f9084;
        case 0x5f9098u: goto label_5f9098;
        case 0x5f90acu: goto label_5f90ac;
        case 0x5f90b8u: goto label_5f90b8;
        case 0x5f90d4u: goto label_5f90d4;
        case 0x5f90e4u: goto label_5f90e4;
        case 0x5f90fcu: goto label_5f90fc;
        default: break;
    }

    ctx->pc = 0x5f8fb8u;

    // 0x5f8fb8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5f8fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5f8fbc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f8fc0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5f8fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5f8fc4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f8fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5f8fc8: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5f8fc8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5f8fcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f8fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8fd0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5f8fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5f8fd4: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x5f8fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x5f8fd8: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x5f8fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5f8fdc: 0x2467db90  addiu       $a3, $v1, -0x2470
    ctx->pc = 0x5f8fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957968));
    // 0x5f8fe0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5f8fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f8fe4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5f8fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f8fe8: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x5f8fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5f8fec: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x5f8fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5f8ff0: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x5f8ff0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBA0u));
    // 0x5f8ff4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5f8ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f8ff8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5f8ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f8ffc: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x5f8ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f9000: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x5f9000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f9004: 0xa3a60050  sb          $a2, 0x50($sp)
    ctx->pc = 0x5f9004u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f9008: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x5f9008u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8BDBA1u));
    // 0x5f900c: 0xa3a20051  sb          $v0, 0x51($sp)
    ctx->pc = 0x5f900cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f9010: 0xa3a50060  sb          $a1, 0x60($sp)
    ctx->pc = 0x5f9010u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f9014: 0x27a40061  addiu       $a0, $sp, 0x61
    ctx->pc = 0x5f9014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    // 0x5f9018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f901c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F901Cu;
    SET_GPR_U32(ctx, 31, 0x5F9024u);
    ctx->pc = 0x5F9020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F901Cu;
    // 0x5f9020: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F901Cu, 0x5F9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9024u;
label_5f9024:
    // 0x5f9024: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f9024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f9028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f9028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f902c: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5f902cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5f9030: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x5f9030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x5f9034: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F9034u;
    SET_GPR_U32(ctx, 31, 0x5F903Cu);
    ctx->pc = 0x5F9038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9034u;
    // 0x5f9038: 0xa3a300d0  sb          $v1, 0xD0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F9034u, 0x5F903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F903Cu;
label_5f903c:
    // 0x5f903c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5f903cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f9040: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5f9040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5f9044: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5f9044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5f9048: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x5f9048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5f904c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5f904cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f9050: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x5f9050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5f9054: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F9054u;
    {
        const bool branch_taken_0x5f9054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9054u;
        // 0x5f9058: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9054) {
            ctx->pc = 0x5F9068u;
            goto label_5f9068;
        }
    }
    ctx->pc = 0x5F905Cu;
    // 0x5f905c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f905cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f9060: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9060u;
    {
        const bool branch_taken_0x5f9060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9060u;
        // 0x5f9064: 0x24a5dbc8  addiu       $a1, $a1, -0x2438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9060) {
            ctx->pc = 0x5F907Cu;
            goto label_5f907c;
        }
    }
    ctx->pc = 0x5F9068u;
label_5f9068:
    // 0x5f9068: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x5f9068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5f906c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F906Cu;
    {
        const bool branch_taken_0x5f906c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F906Cu;
        // 0x5f9070: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f906c) {
            ctx->pc = 0x5F908Cu;
            goto label_5f908c;
        }
    }
    ctx->pc = 0x5F9074u;
    // 0x5f9074: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f9074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f9078: 0x24a5dba8  addiu       $a1, $a1, -0x2458
    ctx->pc = 0x5f9078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957992));
label_5f907c:
    // 0x5f907c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F907Cu;
    SET_GPR_U32(ctx, 31, 0x5F9084u);
    ctx->pc = 0x5F9080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F907Cu;
    // 0x5f9080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F907Cu, 0x5F9084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9084u;
label_5f9084:
    // 0x5f9084: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F9084u;
    {
        const bool branch_taken_0x5f9084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9084u;
        // 0x5f9088: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9084) {
            ctx->pc = 0x5F90B0u;
            goto label_5f90b0;
        }
    }
    ctx->pc = 0x5F908Cu;
label_5f908c:
    // 0x5f908c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f908cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9090: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F9090u;
    SET_GPR_U32(ctx, 31, 0x5F9098u);
    ctx->pc = 0x5F9094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9090u;
    // 0x5f9094: 0x24a5e1c0  addiu       $a1, $a1, -0x1E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F9090u, 0x5F9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9098u;
label_5f9098:
    // 0x5f9098: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5f9098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5f909c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f909cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f90a0: 0x24a5e1d0  addiu       $a1, $a1, -0x1E30
    ctx->pc = 0x5f90a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959568));
    // 0x5f90a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F90A4u;
    SET_GPR_U32(ctx, 31, 0x5F90ACu);
    ctx->pc = 0x5F90A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F90A4u;
    // 0x5f90a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F90A4u, 0x5F90ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F90ACu;
label_5f90ac:
    // 0x5f90ac: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5f90acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5f90b0:
    // 0x5f90b0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F90B0u;
    SET_GPR_U32(ctx, 31, 0x5F90B8u);
    ctx->pc = 0x5F90B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F90B0u;
    // 0x5f90b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F90B0u, 0x5F90B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F90B8u;
label_5f90b8:
    // 0x5f90b8: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x5f90b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5f90bc: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5f90bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f90c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f90c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f90c4: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5f90c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5f90c8: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5f90c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5f90cc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F90CCu;
    SET_GPR_U32(ctx, 31, 0x5F90D4u);
    ctx->pc = 0x5F90D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F90CCu;
    // 0x5f90d0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F90CCu, 0x5F90D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F90D4u;
label_5f90d4:
    // 0x5f90d4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5f90d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f90d8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f90d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f90dc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F90DCu;
    SET_GPR_U32(ctx, 31, 0x5F90E4u);
    ctx->pc = 0x5F90E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F90DCu;
    // 0x5f90e0: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F90DCu, 0x5F90E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F90E4u;
label_5f90e4:
    // 0x5f90e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f90e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f90e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f90e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f90ec: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f90ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f90f0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5f90f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f90f4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F90F4u;
    SET_GPR_U32(ctx, 31, 0x5F90FCu);
    ctx->pc = 0x5F90F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F90F4u;
    // 0x5f90f8: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F90F4u, 0x5F90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F90FCu;
label_5f90fc:
    // 0x5f90fc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5f90fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5f9100: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5f9100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5f9104: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x5f9104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5f9108: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9108u;
        // 0x5f910c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9110u;
}
