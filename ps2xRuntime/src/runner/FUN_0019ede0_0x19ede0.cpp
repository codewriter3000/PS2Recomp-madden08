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

// Function: FUN_0019ede0
// Address: 0x19ede0 - 0x19f160
void FUN_0019ede0_0x19ede0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019ede0_0x19ede0");
#endif

    switch (ctx->pc) {
        case 0x19ee24u: goto label_19ee24;
        case 0x19ee70u: goto label_19ee70;
        case 0x19eef0u: goto label_19eef0;
        case 0x19ef28u: goto label_19ef28;
        case 0x19ef38u: goto label_19ef38;
        case 0x19f0f8u: goto label_19f0f8;
        case 0x19f11cu: goto label_19f11c;
        case 0x19f12cu: goto label_19f12c;
        default: break;
    }

    ctx->pc = 0x19ede0u;

    // 0x19ede0: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x19ede0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x19ede4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19ede4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19ede8: 0xafa401e0  sw          $a0, 0x1E0($sp)
    ctx->pc = 0x19ede8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 4));
    // 0x19edec: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x19edecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x19edf0: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x19edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x19edf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19edf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19edf8: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x19edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x19edfc: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x19edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x19ee00: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x19ee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x19ee04: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x19ee04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x19ee08: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x19ee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x19ee0c: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x19ee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x19ee10: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x19ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x19ee14: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x19ee14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
    // 0x19ee18: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x19ee18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x19ee1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19EE1Cu;
    SET_GPR_U32(ctx, 31, 0x19EE24u);
    ctx->pc = 0x19EE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EE1Cu;
    // 0x19ee20: 0x27a60150  addiu       $a2, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19EE1Cu, 0x19EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE24u;
label_19ee24:
    // 0x19ee24: 0x93a30150  lbu         $v1, 0x150($sp)
    ctx->pc = 0x19ee24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x19ee28: 0x106000c1  beqz        $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x19EE28u;
    {
        const bool branch_taken_0x19ee28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE28u;
        // 0x19ee2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee28) {
            ctx->pc = 0x19F130u;
            goto label_19f130;
        }
    }
    ctx->pc = 0x19EE30u;
    // 0x19ee30: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x19ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x19ee34: 0x24448ef0  addiu       $a0, $v0, -0x7110
    ctx->pc = 0x19ee34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938352));
    // 0x19ee38: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x19ee38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x19ee3c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x19EE3Cu;
    {
        const bool branch_taken_0x19ee3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE3Cu;
        // 0x19ee40: 0x27a30160  addiu       $v1, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee3c) {
            ctx->pc = 0x19EEC4u;
            goto label_19eec4;
        }
    }
    ctx->pc = 0x19EE44u;
    // 0x19ee44: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x19ee44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x19ee48: 0x24820080  addiu       $v0, $a0, 0x80
    ctx->pc = 0x19ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x19ee4c: 0xafa501e8  sw          $a1, 0x1E8($sp)
    ctx->pc = 0x19ee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 5));
    // 0x19ee50: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x19ee50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19ee54: 0x27b10058  addiu       $s1, $sp, 0x58
    ctx->pc = 0x19ee54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x19ee58: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x19ee58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19ee5c: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x19ee5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x19ee60: 0x27b500d0  addiu       $s5, $sp, 0xD0
    ctx->pc = 0x19ee60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x19ee64: 0x27b600f8  addiu       $s6, $sp, 0xF8
    ctx->pc = 0x19ee64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x19ee68: 0x27b70120  addiu       $s7, $sp, 0x120
    ctx->pc = 0x19ee68u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x19ee6c: 0x27be000c  addiu       $fp, $sp, 0xC
    ctx->pc = 0x19ee6cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_19ee70:
    // 0x19ee70: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x19ee70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x19ee74: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x19ee74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x19ee78: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x19ee78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x19ee7c: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x19ee7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x19ee80: 0x68880017  ldl         $t0, 0x17($a0)
    ctx->pc = 0x19ee80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x19ee84: 0x6c880010  ldr         $t0, 0x10($a0)
    ctx->pc = 0x19ee84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x19ee88: 0x6885001f  ldl         $a1, 0x1F($a0)
    ctx->pc = 0x19ee88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x19ee8c: 0x6c850018  ldr         $a1, 0x18($a0)
    ctx->pc = 0x19ee8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x19ee90: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x19ee90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ee94: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x19ee94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ee98: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x19ee98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ee9c: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x19ee9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19eea0: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x19eea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19eea4: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x19eea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19eea8: 0xb065001f  sdl         $a1, 0x1F($v1)
    ctx->pc = 0x19eea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19eeac: 0xb4650018  sdr         $a1, 0x18($v1)
    ctx->pc = 0x19eeacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19eeb0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x19eeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x19eeb4: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x19EEB4u;
    {
        const bool branch_taken_0x19eeb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEB4u;
        // 0x19eeb8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eeb4) {
            ctx->pc = 0x19EE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ee70;
        }
    }
    ctx->pc = 0x19EEBCu;
    // 0x19eebc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x19EEBCu;
    {
        const bool branch_taken_0x19eebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEBCu;
        // 0x19eec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eebc) {
            ctx->pc = 0x19EF20u;
            goto label_19ef20;
        }
    }
    ctx->pc = 0x19EEC4u;
label_19eec4:
    // 0x19eec4: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x19eec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x19eec8: 0x24820080  addiu       $v0, $a0, 0x80
    ctx->pc = 0x19eec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x19eecc: 0xafa601e8  sw          $a2, 0x1E8($sp)
    ctx->pc = 0x19eeccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 6));
    // 0x19eed0: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x19eed0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19eed4: 0x27b10058  addiu       $s1, $sp, 0x58
    ctx->pc = 0x19eed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x19eed8: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x19eed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x19eedc: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x19eedcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x19eee0: 0x27b500d0  addiu       $s5, $sp, 0xD0
    ctx->pc = 0x19eee0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x19eee4: 0x27b600f8  addiu       $s6, $sp, 0xF8
    ctx->pc = 0x19eee4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x19eee8: 0x27b70120  addiu       $s7, $sp, 0x120
    ctx->pc = 0x19eee8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x19eeec: 0x27be000c  addiu       $fp, $sp, 0xC
    ctx->pc = 0x19eeecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_19eef0:
    // 0x19eef0: 0xdc870000  ld          $a3, 0x0($a0)
    ctx->pc = 0x19eef0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19eef4: 0xdc880008  ld          $t0, 0x8($a0)
    ctx->pc = 0x19eef4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19eef8: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x19eef8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19eefc: 0xdc860018  ld          $a2, 0x18($a0)
    ctx->pc = 0x19eefcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x19ef00: 0xfc670000  sd          $a3, 0x0($v1)
    ctx->pc = 0x19ef00u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 7));
    // 0x19ef04: 0xfc680008  sd          $t0, 0x8($v1)
    ctx->pc = 0x19ef04u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 8));
    // 0x19ef08: 0xfc650010  sd          $a1, 0x10($v1)
    ctx->pc = 0x19ef08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 5));
    // 0x19ef0c: 0xfc660018  sd          $a2, 0x18($v1)
    ctx->pc = 0x19ef0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 6));
    // 0x19ef10: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x19ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x19ef14: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19EF14u;
    {
        const bool branch_taken_0x19ef14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF14u;
        // 0x19ef18: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef14) {
            ctx->pc = 0x19EEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19eef0;
        }
    }
    ctx->pc = 0x19EF1Cu;
    // 0x19ef1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19ef1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ef20:
    // 0x19ef20: 0xc083bbe  jal         func_20EEF8
    ctx->pc = 0x19EF20u;
    SET_GPR_U32(ctx, 31, 0x19EF28u);
    ctx->pc = 0x19EF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EF20u;
    // 0x19ef24: 0xafa001e4  sw          $zero, 0x1E4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEF8u, 0x19EF20u, 0x19EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF28u;
label_19ef28:
    // 0x19ef28: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19EF28u;
    {
        const bool branch_taken_0x19ef28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF28u;
        // 0x19ef2c: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef28) {
            ctx->pc = 0x19EF48u;
            goto label_19ef48;
        }
    }
    ctx->pc = 0x19EF30u;
    // 0x19ef30: 0xc083ba0  jal         func_20EE80
    ctx->pc = 0x19EF30u;
    SET_GPR_U32(ctx, 31, 0x19EF38u);
    ctx->pc = 0x20EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE80u, 0x19EF30u, 0x19EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF38u;
label_19ef38:
    // 0x19ef38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ef38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ef3c: 0x2e070001  sltiu       $a3, $s0, 0x1
    ctx->pc = 0x19ef3cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19ef40: 0xafa701e4  sw          $a3, 0x1E4($sp)
    ctx->pc = 0x19ef40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 7));
    // 0x19ef44: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19ef44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_19ef48:
    // 0x19ef48: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19ef48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19ef4c: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x19ef4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x19ef50: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x19ef50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x19ef54: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x19ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x19ef58: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x19ef58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x19ef5c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x19ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x19ef60: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x19ef60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19ef64: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x19ef64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x19ef68: 0x340ab282  ori         $t2, $zero, 0xB282
    ctx->pc = 0x19ef68u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x19ef6c: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x19ef6cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x19ef70: 0x354a98a0  ori         $t2, $t2, 0x98A0
    ctx->pc = 0x19ef70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)39072);
    // 0x19ef74: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x19ef74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x19ef78: 0x354a8892  ori         $t2, $t2, 0x8892
    ctx->pc = 0x19ef78u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)34962);
    // 0x19ef7c: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x19ef7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x19ef80: 0x354a4750  ori         $t2, $t2, 0x4750
    ctx->pc = 0x19ef80u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
    // 0x19ef84: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x19ef84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    // 0x19ef88: 0x340d98a0  ori         $t5, $zero, 0x98A0
    ctx->pc = 0x19ef88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x19ef8c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x19ef8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x19ef90: 0x35adb282  ori         $t5, $t5, 0xB282
    ctx->pc = 0x19ef90u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)45698);
    // 0x19ef94: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x19ef94u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x19ef98: 0x35ad8892  ori         $t5, $t5, 0x8892
    ctx->pc = 0x19ef98u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)34962);
    // 0x19ef9c: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x19ef9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x19efa0: 0x35ad4750  ori         $t5, $t5, 0x4750
    ctx->pc = 0x19efa0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)18256);
    // 0x19efa4: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x19efa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
    // 0x19efa8: 0x340e98a0  ori         $t6, $zero, 0x98A0
    ctx->pc = 0x19efa8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x19efac: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x19efacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x19efb0: 0x35ceb282  ori         $t6, $t6, 0xB282
    ctx->pc = 0x19efb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)45698);
    // 0x19efb4: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x19efb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x19efb8: 0x35cea4b2  ori         $t6, $t6, 0xA4B2
    ctx->pc = 0x19efb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)42162);
    // 0x19efbc: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x19efbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x19efc0: 0x35ce4553  ori         $t6, $t6, 0x4553
    ctx->pc = 0x19efc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)17747);
    // 0x19efc4: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x19efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x19efc8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x19efc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19efcc: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x19efccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x19efd0: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x19efd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x19efd4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x19efd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x19efd8: 0x34840006  ori         $a0, $a0, 0x6
    ctx->pc = 0x19efd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    // 0x19efdc: 0xae350018  sw          $s5, 0x18($s1)
    ctx->pc = 0x19efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 21));
    // 0x19efe0: 0x340b98a0  ori         $t3, $zero, 0x98A0
    ctx->pc = 0x19efe0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x19efe4: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x19efe4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x19efe8: 0x356bb282  ori         $t3, $t3, 0xB282
    ctx->pc = 0x19efe8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)45698);
    // 0x19efec: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x19efecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x19eff0: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x19eff0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x19eff4: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x19eff4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x19eff8: 0x356b4743  ori         $t3, $t3, 0x4743
    ctx->pc = 0x19eff8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18243);
    // 0x19effc: 0xae340008  sw          $s4, 0x8($s1)
    ctx->pc = 0x19effcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 20));
    // 0x19f000: 0x340f98a0  ori         $t7, $zero, 0x98A0
    ctx->pc = 0x19f000u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x19f004: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x19f004u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x19f008: 0x35efb282  ori         $t7, $t7, 0xB282
    ctx->pc = 0x19f008u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)45698);
    // 0x19f00c: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x19f00cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x19f010: 0x35efe8c2  ori         $t7, $t7, 0xE8C2
    ctx->pc = 0x19f010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)59586);
    // 0x19f014: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x19f014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x19f018: 0x35ef4150  ori         $t7, $t7, 0x4150
    ctx->pc = 0x19f018u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16720);
    // 0x19f01c: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x19f01cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x19f020: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x19f020u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x19f024: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x19f024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x19f028: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x19f028u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x19f02c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x19f02cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x19f030: 0x240c000e  addiu       $t4, $zero, 0xE
    ctx->pc = 0x19f030u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19f034: 0xae570018  sw          $s7, 0x18($s2)
    ctx->pc = 0x19f034u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 23));
    // 0x19f038: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x19f038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x19f03c: 0xae560008  sw          $s6, 0x8($s2)
    ctx->pc = 0x19f03cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 22));
    // 0x19f040: 0x34635941  ori         $v1, $v1, 0x5941
    ctx->pc = 0x19f040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22849);
    // 0x19f044: 0xae860020  sw          $a2, 0x20($s4)
    ctx->pc = 0x19f044u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 6));
    // 0x19f048: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x19f048u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f04c: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x19f04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x19f050: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19f050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19f054: 0xafa500a8  sw          $a1, 0xA8($sp)
    ctx->pc = 0x19f054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
    // 0x19f058: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19f058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19f05c: 0xae850010  sw          $a1, 0x10($s4)
    ctx->pc = 0x19f05cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 5));
    // 0x19f060: 0xffad00c0  sd          $t5, 0xC0($sp)
    ctx->pc = 0x19f060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 13));
    // 0x19f064: 0xaea60020  sw          $a2, 0x20($s5)
    ctx->pc = 0x19f064u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 6));
    // 0x19f068: 0xffae00d8  sd          $t6, 0xD8($sp)
    ctx->pc = 0x19f068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 14));
    // 0x19f06c: 0xafa500d0  sw          $a1, 0xD0($sp)
    ctx->pc = 0x19f06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 5));
    // 0x19f070: 0xaea70010  sw          $a3, 0x10($s5)
    ctx->pc = 0x19f070u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 7));
    // 0x19f074: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x19f074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x19f078: 0xafa600e8  sw          $a2, 0xE8($sp)
    ctx->pc = 0x19f078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 6));
    // 0x19f07c: 0xaec40020  sw          $a0, 0x20($s6)
    ctx->pc = 0x19f07cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 4));
    // 0x19f080: 0xffab0100  sd          $t3, 0x100($sp)
    ctx->pc = 0x19f080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 11));
    // 0x19f084: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x19f084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x19f088: 0xaec70010  sw          $a3, 0x10($s6)
    ctx->pc = 0x19f088u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 7));
    // 0x19f08c: 0xafa70110  sw          $a3, 0x110($sp)
    ctx->pc = 0x19f08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 7));
    // 0x19f090: 0xaee40020  sw          $a0, 0x20($s7)
    ctx->pc = 0x19f090u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 32), GPR_U32(ctx, 4));
    // 0x19f094: 0xafa50120  sw          $a1, 0x120($sp)
    ctx->pc = 0x19f094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
    // 0x19f098: 0xffaf0128  sd          $t7, 0x128($sp)
    ctx->pc = 0x19f098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 15));
    // 0x19f09c: 0xaee70010  sw          $a3, 0x10($s7)
    ctx->pc = 0x19f09cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 7));
    // 0x19f0a0: 0xafac0138  sw          $t4, 0x138($sp)
    ctx->pc = 0x19f0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 12));
    // 0x19f0a4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x19f0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x19f0a8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19f0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19f0ac: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19f0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19f0b0: 0xafd30008  sw          $s3, 0x8($fp)
    ctx->pc = 0x19f0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 19));
    // 0x19f0b4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x19f0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x19f0b8: 0xafc90004  sw          $t1, 0x4($fp)
    ctx->pc = 0x19f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 9));
    // 0x19f0bc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x19f0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x19f0c0: 0x8fa701e8  lw          $a3, 0x1E8($sp)
    ctx->pc = 0x19f0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x19f0c4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x19f0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x19f0c8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x19F0C8u;
    {
        const bool branch_taken_0x19f0c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0C8u;
        // 0x19f0cc: 0xace90004  sw          $t1, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0c8) {
            ctx->pc = 0x19F0FCu;
            goto label_19f0fc;
        }
    }
    ctx->pc = 0x19F0D0u;
    // 0x19f0d0: 0x3c074d50  lui         $a3, 0x4D50
    ctx->pc = 0x19f0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19792 << 16));
    // 0x19f0d4: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x19f0d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x19f0d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19f0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19f0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0e4: 0x34e74554  ori         $a3, $a3, 0x4554
    ctx->pc = 0x19f0e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17748);
    // 0x19f0e8: 0x24090070  addiu       $t1, $zero, 0x70
    ctx->pc = 0x19f0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x19f0ec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19f0ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0f0: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x19F0F0u;
    SET_GPR_U32(ctx, 31, 0x19F0F8u);
    ctx->pc = 0x19F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F0F0u;
    // 0x19f0f4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x19F0F0u, 0x19F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0F8u;
label_19f0f8:
    // 0x19f0f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f0fc:
    // 0x19f0fc: 0x8fa801e4  lw          $t0, 0x1E4($sp)
    ctx->pc = 0x19f0fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x19f100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f104: 0x1502000a  bne         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19F104u;
    {
        const bool branch_taken_0x19f104 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F104u;
        // 0x19f108: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f104) {
            ctx->pc = 0x19F130u;
            goto label_19f130;
        }
    }
    ctx->pc = 0x19F10Cu;
    // 0x19f10c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F10Cu;
    {
        const bool branch_taken_0x19f10c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f10c) {
            ctx->pc = 0x19F124u;
            goto label_19f124;
        }
    }
    ctx->pc = 0x19F114u;
    // 0x19f114: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x19F114u;
    SET_GPR_U32(ctx, 31, 0x19F11Cu);
    ctx->pc = 0x19F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F114u;
    // 0x19f118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x19F114u, 0x19F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F11Cu;
label_19f11c:
    // 0x19f11c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F11Cu;
    {
        const bool branch_taken_0x19f11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F11Cu;
        // 0x19f120: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f11c) {
            ctx->pc = 0x19F12Cu;
            goto label_19f12c;
        }
    }
    ctx->pc = 0x19F124u;
label_19f124:
    // 0x19f124: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x19F124u;
    SET_GPR_U32(ctx, 31, 0x19F12Cu);
    ctx->pc = 0x19F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F124u;
    // 0x19f128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x19F124u, 0x19F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F12Cu;
label_19f12c:
    // 0x19f12c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19f12cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19f130:
    // 0x19f130: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x19f130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x19f134: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x19f134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x19f138: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x19f138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x19f13c: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x19f13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x19f140: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x19f140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x19f144: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x19f144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x19f148: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x19f148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x19f14c: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x19f14cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x19f150: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x19f150u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x19f154: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x19f154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x19f158: 0x3e00008  jr          $ra
    ctx->pc = 0x19F158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F158u;
        // 0x19f15c: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F160u;
}
