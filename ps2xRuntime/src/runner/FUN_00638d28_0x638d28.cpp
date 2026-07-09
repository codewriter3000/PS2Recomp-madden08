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

// Function: FUN_00638d28
// Address: 0x638d28 - 0x639140
void FUN_00638d28_0x638d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00638d28_0x638d28");
#endif

    switch (ctx->pc) {
        case 0x638d98u: goto label_638d98;
        case 0x638da4u: goto label_638da4;
        case 0x638decu: goto label_638dec;
        case 0x638e04u: goto label_638e04;
        case 0x638e1cu: goto label_638e1c;
        case 0x638e28u: goto label_638e28;
        case 0x638e48u: goto label_638e48;
        case 0x638e60u: goto label_638e60;
        case 0x638ee0u: goto label_638ee0;
        case 0x638fd8u: goto label_638fd8;
        case 0x639000u: goto label_639000;
        case 0x639018u: goto label_639018;
        case 0x6390d4u: goto label_6390d4;
        default: break;
    }

    ctx->pc = 0x638d28u;

    // 0x638d28: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x638d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x638d2c: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x638d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x638d30: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x638d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x638d34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x638d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638d38: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x638d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x638d3c: 0x24110064  addiu       $s1, $zero, 0x64
    ctx->pc = 0x638d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x638d40: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x638d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x638d44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x638d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638d48: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x638d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x638d4c: 0x2413007d  addiu       $s3, $zero, 0x7D
    ctx->pc = 0x638d4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x638d50: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x638d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x638d54: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x638d54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x638d58: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x638d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x638d5c: 0x27b500c0  addiu       $s5, $sp, 0xC0
    ctx->pc = 0x638d5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x638d60: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x638d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x638d64: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x638d64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x638d68: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x638d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x638d6c: 0x27b70110  addiu       $s7, $sp, 0x110
    ctx->pc = 0x638d6cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x638d70: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x638d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x638d74: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x638d74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x638d78: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x638d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x638d7c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x638d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x638d80: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x638d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x638d84: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x638d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x638d88: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x638d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638d8c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x638d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638d90: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x638d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x638d94: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x638d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_638d98:
    // 0x638d98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x638d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638d9c: 0xc18e83e  jal         func_63A0F8
    ctx->pc = 0x638D9Cu;
    SET_GPR_U32(ctx, 31, 0x638DA4u);
    ctx->pc = 0x638DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638D9Cu;
    // 0x638da0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A0F8u, 0x638D9Cu, 0x638DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638DA4u;
label_638da4:
    // 0x638da4: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x638da4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x638da8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x638da8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x638dac: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x638dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x638db0: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x638db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x638db4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x638db4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x638db8: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x638db8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x638dbc: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x638DBCu;
    {
        const bool branch_taken_0x638dbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x638dbc) {
            ctx->pc = 0x638DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x638DBCu;
            // 0x638dc0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x638DC4u;
            goto label_638dc4;
        }
    }
    ctx->pc = 0x638DC4u;
label_638dc4:
    // 0x638dc4: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x638dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x638dc8: 0x71001a  div         $zero, $v1, $s1
    ctx->pc = 0x638dc8u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x638dcc: 0x1812  mflo        $v1
    ctx->pc = 0x638dccu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x638dd0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x638DD0u;
    {
        const bool branch_taken_0x638dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x638DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638DD0u;
        // 0x638dd4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638dd0) {
            ctx->pc = 0x638D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638d98;
        }
    }
    ctx->pc = 0x638DD8u;
    // 0x638dd8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x638dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ddc: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x638ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x638de0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x638de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638de4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x638DE4u;
    SET_GPR_U32(ctx, 31, 0x638DECu);
    ctx->pc = 0x638DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638DE4u;
    // 0x638de8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x638DE4u, 0x638DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638DECu;
label_638dec:
    // 0x638dec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x638decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638df0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x638df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638df4: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x638df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x638df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x638df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638dfc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x638DFCu;
    SET_GPR_U32(ctx, 31, 0x638E04u);
    ctx->pc = 0x638E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638DFCu;
    // 0x638e00: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x638DFCu, 0x638E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638E04u;
label_638e04:
    // 0x638e04: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x638e04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x638e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e0c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x638e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x638e10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x638e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e14: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x638E14u;
    SET_GPR_U32(ctx, 31, 0x638E1Cu);
    ctx->pc = 0x638E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638E14u;
    // 0x638e18: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x638E14u, 0x638E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638E1Cu;
label_638e1c:
    // 0x638e1c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x638e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x638e20: 0xafa0016c  sw          $zero, 0x16C($sp)
    ctx->pc = 0x638e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
    // 0x638e24: 0x0  nop
    ctx->pc = 0x638e24u;
    // NOP
label_638e28:
    // 0x638e28: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x638e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e30: 0x260536d0  addiu       $a1, $s0, 0x36D0
    ctx->pc = 0x638e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 14032));
    // 0x638e34: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x638e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e38: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x638e38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x638e3c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x638e3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x638E40u;
    SET_GPR_U32(ctx, 31, 0x638E48u);
    ctx->pc = 0x638E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638E40u;
    // 0x638e44: 0x27aa0164  addiu       $t2, $sp, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x638E40u, 0x638E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638E48u;
label_638e48:
    // 0x638e48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x638e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e4c: 0x14e0000f  bnez        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x638E4Cu;
    {
        const bool branch_taken_0x638e4c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x638E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638E4Cu;
        // 0x638e50: 0x8fa50164  lw          $a1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638e4c) {
            ctx->pc = 0x638E8Cu;
            goto label_638e8c;
        }
    }
    ctx->pc = 0x638E54u;
    // 0x638e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638e58: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x638E58u;
    SET_GPR_U32(ctx, 31, 0x638E60u);
    ctx->pc = 0x638E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638E58u;
    // 0x638e5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x638E58u, 0x638E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638E60u;
label_638e60:
    // 0x638e60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x638e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x638e64: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x638e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x638e68: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x638e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x638e6c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x638e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x638e70: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x638e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x638e74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x638e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x638e78: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x638e78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x638e7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x638e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x638e80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x638e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x638e84: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x638E84u;
    {
        const bool branch_taken_0x638e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638E84u;
        // 0x638e88: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638e84) {
            ctx->pc = 0x638E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638e28;
        }
    }
    ctx->pc = 0x638E8Cu;
label_638e8c:
    // 0x638e8c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x638E8Cu;
    {
        const bool branch_taken_0x638e8c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x638E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638E8Cu;
        // 0x638e90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638e8c) {
            ctx->pc = 0x638EB0u;
            goto label_638eb0;
        }
    }
    ctx->pc = 0x638E94u;
    // 0x638e94: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x638e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x638e98: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x638E98u;
    {
        const bool branch_taken_0x638e98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x638E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638E98u;
        // 0x638e9c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638e98) {
            ctx->pc = 0x638EB0u;
            goto label_638eb0;
        }
    }
    ctx->pc = 0x638EA0u;
    // 0x638ea0: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638EA0u;
    {
        const bool branch_taken_0x638ea0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x638EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638EA0u;
        // 0x638ea4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638ea0) {
            ctx->pc = 0x638EB0u;
            goto label_638eb0;
        }
    }
    ctx->pc = 0x638EA8u;
    // 0x638ea8: 0x14e20003  bne         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638EA8u;
    {
        const bool branch_taken_0x638ea8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x638EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638EA8u;
        // 0x638eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638ea8) {
            ctx->pc = 0x638EB8u;
            goto label_638eb8;
        }
    }
    ctx->pc = 0x638EB0u;
label_638eb0:
    // 0x638eb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x638eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x638eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x638eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_638eb8:
    // 0x638eb8: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x638EB8u;
    {
        const bool branch_taken_0x638eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x638eb8) {
            ctx->pc = 0x638F84u;
            goto label_638f84;
        }
    }
    ctx->pc = 0x638EC0u;
    // 0x638ec0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x638ec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ec4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x638ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ec8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x638ec8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ecc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x638eccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x638ed0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x638ed0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ed4: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x638ed4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x638ed8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x638ed8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638edc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x638edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_638ee0:
    // 0x638ee0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x638ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ee4: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x638ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x638ee8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x638ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x638eec: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x638EECu;
    {
        const bool branch_taken_0x638eec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x638eec) {
            ctx->pc = 0x638F54u;
            goto label_638f54;
        }
    }
    ctx->pc = 0x638EF4u;
    // 0x638ef4: 0x14ad0009  bne         $a1, $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x638EF4u;
    {
        const bool branch_taken_0x638ef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 13));
        ctx->pc = 0x638EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638EF4u;
        // 0x638ef8: 0x1062021  addu        $a0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638ef4) {
            ctx->pc = 0x638F1Cu;
            goto label_638f1c;
        }
    }
    ctx->pc = 0x638EFCu;
    // 0x638efc: 0x1262821  addu        $a1, $t1, $a2
    ctx->pc = 0x638efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x638f00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x638f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x638f04: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x638f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x638f08: 0x183202a  slt         $a0, $t4, $v1
    ctx->pc = 0x638f08u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x638f0c: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x638f0cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x638f10: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x638f10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x638f14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x638F14u;
    {
        const bool branch_taken_0x638f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638F14u;
        // 0x638f18: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638f14) {
            ctx->pc = 0x638F3Cu;
            goto label_638f3c;
        }
    }
    ctx->pc = 0x638F1Cu;
label_638f1c:
    // 0x638f1c: 0x50ab0001  beql        $a1, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x638F1Cu;
    {
        const bool branch_taken_0x638f1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        if (branch_taken_0x638f1c) {
            ctx->pc = 0x638F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x638F1Cu;
            // 0x638f20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x638F24u;
            goto label_638f24;
        }
    }
    ctx->pc = 0x638F24u;
label_638f24:
    // 0x638f24: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x638f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x638f28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x638f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x638f2c: 0x1262021  addu        $a0, $t1, $a2
    ctx->pc = 0x638f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x638f30: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x638f30u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x638f34: 0x1012  mflo        $v0
    ctx->pc = 0x638f34u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x638f38: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x638f38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_638f3c:
    // 0x638f3c: 0x1062821  addu        $a1, $t0, $a2
    ctx->pc = 0x638f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x638f40: 0x1461021  addu        $v0, $t2, $a2
    ctx->pc = 0x638f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x638f44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x638f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x638f48: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x638f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x638f4c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x638f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x638f50: 0x2649821  addu        $s3, $s3, $a0
    ctx->pc = 0x638f50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_638f54:
    // 0x638f54: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x638F54u;
    {
        const bool branch_taken_0x638f54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x638F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638F54u;
        // 0x638f58: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638f54) {
            ctx->pc = 0x638F74u;
            goto label_638f74;
        }
    }
    ctx->pc = 0x638F5Cu;
    // 0x638f5c: 0x271001b  divu        $zero, $s3, $s1
    ctx->pc = 0x638f5cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x638f60: 0x522b0001  beql        $s1, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x638F60u;
    {
        const bool branch_taken_0x638f60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 11));
        if (branch_taken_0x638f60) {
            ctx->pc = 0x638F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x638F60u;
            // 0x638f64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x638F68u;
            goto label_638f68;
        }
    }
    ctx->pc = 0x638F68u;
label_638f68:
    // 0x638f68: 0x1012  mflo        $v0
    ctx->pc = 0x638f68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x638f6c: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x638f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x638f70: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x638f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_638f74:
    // 0x638f74: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x638f74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x638f78: 0x2e030011  sltiu       $v1, $s0, 0x11
    ctx->pc = 0x638f78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x638f7c: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x638F7Cu;
    {
        const bool branch_taken_0x638f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x638F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638F7Cu;
        // 0x638f80: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638f7c) {
            ctx->pc = 0x638EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638ee0;
        }
    }
    ctx->pc = 0x638F84u;
label_638f84:
    // 0x638f84: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x638F84u;
    {
        const bool branch_taken_0x638f84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x638F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638F84u;
        // 0x638f88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638f84) {
            ctx->pc = 0x638FA8u;
            goto label_638fa8;
        }
    }
    ctx->pc = 0x638F8Cu;
    // 0x638f8c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x638f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x638f90: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x638F90u;
    {
        const bool branch_taken_0x638f90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x638F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638F90u;
        // 0x638f94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638f90) {
            ctx->pc = 0x638FA8u;
            goto label_638fa8;
        }
    }
    ctx->pc = 0x638F98u;
    // 0x638f98: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638F98u;
    {
        const bool branch_taken_0x638f98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x638F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638F98u;
        // 0x638f9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638f98) {
            ctx->pc = 0x638FA8u;
            goto label_638fa8;
        }
    }
    ctx->pc = 0x638FA0u;
    // 0x638fa0: 0x14e20003  bne         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638FA0u;
    {
        const bool branch_taken_0x638fa0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x638FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638FA0u;
        // 0x638fa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638fa0) {
            ctx->pc = 0x638FB0u;
            goto label_638fb0;
        }
    }
    ctx->pc = 0x638FA8u;
label_638fa8:
    // 0x638fa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x638fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x638fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x638facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_638fb0:
    // 0x638fb0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638FB0u;
    {
        const bool branch_taken_0x638fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x638fb0) {
            ctx->pc = 0x638FC0u;
            goto label_638fc0;
        }
    }
    ctx->pc = 0x638FB8u;
    // 0x638fb8: 0xa7c00004  sh          $zero, 0x4($fp)
    ctx->pc = 0x638fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x638fbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x638fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_638fc0:
    // 0x638fc0: 0x14e00047  bnez        $a3, . + 4 + (0x47 << 2)
    ctx->pc = 0x638FC0u;
    {
        const bool branch_taken_0x638fc0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x638FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638FC0u;
        // 0x638fc4: 0x27a20164  addiu       $v0, $sp, 0x164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638fc0) {
            ctx->pc = 0x6390E0u;
            goto label_6390e0;
        }
    }
    ctx->pc = 0x638FC8u;
    // 0x638fc8: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x638fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x638fcc: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x638fccu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x638fd0: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x638fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x638fd4: 0x0  nop
    ctx->pc = 0x638fd4u;
    // NOP
label_638fd8:
    // 0x638fd8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x638fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638fe0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x638fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x638fe4: 0x26653708  addiu       $a1, $s3, 0x3708
    ctx->pc = 0x638fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 14088));
    // 0x638fe8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x638fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638fec: 0x27a80168  addiu       $t0, $sp, 0x168
    ctx->pc = 0x638fecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x638ff0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x638ff0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638ff4: 0x27aa0160  addiu       $t2, $sp, 0x160
    ctx->pc = 0x638ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x638ff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x638FF8u;
    SET_GPR_U32(ctx, 31, 0x639000u);
    ctx->pc = 0x638FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638FF8u;
    // 0x638ffc: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x638FF8u, 0x639000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639000u;
label_639000:
    // 0x639000: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x639000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639004: 0x14e00036  bnez        $a3, . + 4 + (0x36 << 2)
    ctx->pc = 0x639004u;
    {
        const bool branch_taken_0x639004 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x639008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639004u;
        // 0x639008: 0x8fa50164  lw          $a1, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639004) {
            ctx->pc = 0x6390E0u;
            goto label_6390e0;
        }
    }
    ctx->pc = 0x63900Cu;
    // 0x63900c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63900cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639010: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x639010u;
    SET_GPR_U32(ctx, 31, 0x639018u);
    ctx->pc = 0x639014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639010u;
    // 0x639014: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x639010u, 0x639018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639018u;
label_639018:
    // 0x639018: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x639018u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x63901c: 0x2c61821  addu        $v1, $s6, $a2
    ctx->pc = 0x63901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x639020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639024: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x639024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x639028: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x639028u;
    {
        const bool branch_taken_0x639028 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x63902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639028u;
        // 0x63902c: 0x2a61821  addu        $v1, $s5, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639028) {
            ctx->pc = 0x639064u;
            goto label_639064;
        }
    }
    ctx->pc = 0x639030u;
    // 0x639030: 0x2a62021  addu        $a0, $s5, $a2
    ctx->pc = 0x639030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x639034: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x639034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x639038: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x639038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63903c: 0x2e62821  addu        $a1, $s7, $a2
    ctx->pc = 0x63903cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x639040: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x639040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x639044: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x639044u;
    {
        const bool branch_taken_0x639044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x639044) {
            ctx->pc = 0x639048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639044u;
            // 0x639048: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63904Cu;
            goto label_63904c;
        }
    }
    ctx->pc = 0x63904Cu;
label_63904c:
    // 0x63904c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x63904cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x639050: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x639050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x639054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x639054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x639058: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x639058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x63905c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x63905Cu;
    {
        const bool branch_taken_0x63905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63905Cu;
        // 0x639060: 0x441018  mult        $v0, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x63905c) {
            ctx->pc = 0x639094u;
            goto label_639094;
        }
    }
    ctx->pc = 0x639064u;
label_639064:
    // 0x639064: 0x2e62021  addu        $a0, $s7, $a2
    ctx->pc = 0x639064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x639068: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x639068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x63906c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63906Cu;
    {
        const bool branch_taken_0x63906c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x63906c) {
            ctx->pc = 0x639070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63906Cu;
            // 0x639070: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x639074u;
            goto label_639074;
        }
    }
    ctx->pc = 0x639074u;
label_639074:
    // 0x639074: 0x8fa6016c  lw          $a2, 0x16C($sp)
    ctx->pc = 0x639074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x639078: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x639078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63907c: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x63907cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x639080: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x639080u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x639084: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x639084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x639088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x639088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63908c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x63908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x639090: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x639090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_639094:
    // 0x639094: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x639094u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x639098: 0x1012  mflo        $v0
    ctx->pc = 0x639098u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x63909c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x63909cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6390a0: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6390A0u;
    {
        const bool branch_taken_0x6390a0 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x6390A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390A0u;
        // 0x6390a4: 0x29030064  slti        $v1, $t0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390a0) {
            ctx->pc = 0x6390B0u;
            goto label_6390b0;
        }
    }
    ctx->pc = 0x6390A8u;
    // 0x6390a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6390A8u;
    {
        const bool branch_taken_0x6390a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6390ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390A8u;
        // 0x6390ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390a8) {
            ctx->pc = 0x6390B8u;
            goto label_6390b8;
        }
    }
    ctx->pc = 0x6390B0u;
label_6390b0:
    // 0x6390b0: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x6390b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x6390b4: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x6390b4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
label_6390b8:
    // 0x6390b8: 0x8faa0168  lw          $t2, 0x168($sp)
    ctx->pc = 0x6390b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x6390bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6390bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6390c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6390c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6390c4: 0x26253750  addiu       $a1, $s1, 0x3750
    ctx->pc = 0x6390c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14160));
    // 0x6390c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6390c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6390cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6390CCu;
    SET_GPR_U32(ctx, 31, 0x6390D4u);
    ctx->pc = 0x6390D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6390CCu;
    // 0x6390d0: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6390CCu, 0x6390D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6390D4u;
label_6390d4:
    // 0x6390d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6390d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6390d8: 0x10e0ffbf  beqz        $a3, . + 4 + (-0x41 << 2)
    ctx->pc = 0x6390D8u;
    {
        const bool branch_taken_0x6390d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6390DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390D8u;
        // 0x6390dc: 0x27a20164  addiu       $v0, $sp, 0x164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390d8) {
            ctx->pc = 0x638FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_638fd8;
        }
    }
    ctx->pc = 0x6390E0u;
label_6390e0:
    // 0x6390e0: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x6390E0u;
    {
        const bool branch_taken_0x6390e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6390E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390E0u;
        // 0x6390e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390e0) {
            ctx->pc = 0x639104u;
            goto label_639104;
        }
    }
    ctx->pc = 0x6390E8u;
    // 0x6390e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6390e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6390ec: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6390ECu;
    {
        const bool branch_taken_0x6390ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6390F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390ECu;
        // 0x6390f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390ec) {
            ctx->pc = 0x639104u;
            goto label_639104;
        }
    }
    ctx->pc = 0x6390F4u;
    // 0x6390f4: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6390F4u;
    {
        const bool branch_taken_0x6390f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6390F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390F4u;
        // 0x6390f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390f4) {
            ctx->pc = 0x639104u;
            goto label_639104;
        }
    }
    ctx->pc = 0x6390FCu;
    // 0x6390fc: 0x14e20003  bne         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6390FCu;
    {
        const bool branch_taken_0x6390fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x639100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6390FCu;
        // 0x639100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6390fc) {
            ctx->pc = 0x63910Cu;
            goto label_63910c;
        }
    }
    ctx->pc = 0x639104u;
label_639104:
    // 0x639104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639108: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x639108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63910c:
    // 0x63910c: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x63910cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x639110: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x639110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x639114: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x639114u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x639118: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x639118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x63911c: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x63911cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x639120: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x639120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x639124: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x639124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x639128: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x639128u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x63912c: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x63912cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x639130: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x639130u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x639134: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x639134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x639138: 0x3e00008  jr          $ra
    ctx->pc = 0x639138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639138u;
        // 0x63913c: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639140u;
}
