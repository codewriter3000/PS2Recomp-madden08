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

// Function: FUN_001aaf30
// Address: 0x1aaf30 - 0x1ab3c0
void FUN_001aaf30_0x1aaf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001aaf30_0x1aaf30");
#endif

    switch (ctx->pc) {
        case 0x1aaf9cu: goto label_1aaf9c;
        case 0x1aafc4u: goto label_1aafc4;
        case 0x1aafe0u: goto label_1aafe0;
        case 0x1aaffcu: goto label_1aaffc;
        case 0x1ab018u: goto label_1ab018;
        case 0x1ab020u: goto label_1ab020;
        case 0x1ab058u: goto label_1ab058;
        case 0x1ab06cu: goto label_1ab06c;
        case 0x1ab090u: goto label_1ab090;
        case 0x1ab218u: goto label_1ab218;
        case 0x1ab278u: goto label_1ab278;
        case 0x1ab284u: goto label_1ab284;
        case 0x1ab2a4u: goto label_1ab2a4;
        case 0x1ab2b0u: goto label_1ab2b0;
        case 0x1ab2bcu: goto label_1ab2bc;
        case 0x1ab320u: goto label_1ab320;
        case 0x1ab35cu: goto label_1ab35c;
        case 0x1ab37cu: goto label_1ab37c;
        case 0x1ab38cu: goto label_1ab38c;
        default: break;
    }

    ctx->pc = 0x1aaf30u;

    // 0x1aaf30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1aaf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1aaf34: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1aaf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1aaf38: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1aaf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1aaf3c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x1aaf3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf40: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1aaf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1aaf44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1aaf44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf48: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1aaf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1aaf4c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1aaf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1aaf50: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1aaf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1aaf54: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1aaf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1aaf58: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1aaf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1aaf5c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1aaf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1aaf60: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1aaf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1aaf64: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x1aaf64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1aaf68: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x1aaf68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1aaf6c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x1aaf6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1aaf70: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x1aaf70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1aaf74: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1aaf74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1aaf78: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1aaf78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1aaf7c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1aaf7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1aaf80: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x1aaf80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1aaf84: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x1aaf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x1aaf88: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1aaf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1aaf8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1aaf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aaf90: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x1aaf90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x1aaf94: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x1AAF94u;
    SET_GPR_U32(ctx, 31, 0x1AAF9Cu);
    ctx->pc = 0x1AAF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF94u;
    // 0x1aaf98: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x1AAF94u, 0x1AAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF9Cu;
label_1aaf9c:
    // 0x1aaf9c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1aaf9cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafa0: 0x56e0008a  bnel        $s7, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x1AAFA0u;
    {
        const bool branch_taken_0x1aafa0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aafa0) {
            ctx->pc = 0x1AAFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAFA0u;
            // 0x1aafa4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB1CCu;
            goto label_1ab1cc;
        }
    }
    ctx->pc = 0x1AAFA8u;
    // 0x1aafa8: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1aafa8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aafac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1aafacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1aafb0: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1aafb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1aafb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aafb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafb8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1aafb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1aafbc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AAFBCu;
    SET_GPR_U32(ctx, 31, 0x1AAFC4u);
    ctx->pc = 0x1AAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFBCu;
    // 0x1aafc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AAFBCu, 0x1AAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFC4u;
label_1aafc4:
    // 0x1aafc4: 0x24110025  addiu       $s1, $zero, 0x25
    ctx->pc = 0x1aafc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1aafc8: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1aafc8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aafcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aafccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafd0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1aafd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1aafd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aafd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafd8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1AAFD8u;
    SET_GPR_U32(ctx, 31, 0x1AAFE0u);
    ctx->pc = 0x1AAFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFD8u;
    // 0x1aafdc: 0x912018  mult        $a0, $a0, $s1 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1AAFD8u, 0x1AAFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFE0u;
label_1aafe0:
    // 0x1aafe0: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x1aafe0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aafe4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1aafe4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafe8: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1aafe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1aafec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aafecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaff0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1aaff0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1aaff4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AAFF4u;
    SET_GPR_U32(ctx, 31, 0x1AAFFCu);
    ctx->pc = 0x1AAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFF4u;
    // 0x1aaff8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AAFF4u, 0x1AAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFFCu;
label_1aaffc:
    // 0x1aaffc: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x1aaffcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab000: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ab000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ab004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab008: 0xb10018  mult        $zero, $a1, $s1
    ctx->pc = 0x1ab008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ab00c: 0x2812  mflo        $a1
    ctx->pc = 0x1ab00cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ab010: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1AB010u;
    SET_GPR_U32(ctx, 31, 0x1AB018u);
    ctx->pc = 0x1AB014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB010u;
    // 0x1ab014: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1AB010u, 0x1AB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB018u;
label_1ab018:
    // 0x1ab018: 0x16e0006c  bnez        $s7, . + 4 + (0x6C << 2)
    ctx->pc = 0x1AB018u;
    {
        const bool branch_taken_0x1ab018 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB018u;
        // 0x1ab01c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab018) {
            ctx->pc = 0x1AB1CCu;
            goto label_1ab1cc;
        }
    }
    ctx->pc = 0x1AB020u;
label_1ab020:
    // 0x1ab020: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1ab020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ab024: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x1ab024u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ab028: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x1ab028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ab02c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1ab02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ab030: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab034: 0x114080  sll         $t0, $s1, 2
    ctx->pc = 0x1ab034u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1ab038: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x1ab038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab03c: 0x24a5c268  addiu       $a1, $a1, -0x3D98
    ctx->pc = 0x1ab03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951528));
    // 0x1ab040: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x1ab040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ab044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab048: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ab048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab04c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1ab04cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB050u;
    SET_GPR_U32(ctx, 31, 0x1AB058u);
    ctx->pc = 0x1AB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB050u;
    // 0x1ab054: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB050u, 0x1AB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB058u;
label_1ab058:
    // 0x1ab058: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1ab058u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab05c: 0x16e00058  bnez        $s7, . + 4 + (0x58 << 2)
    ctx->pc = 0x1AB05Cu;
    {
        const bool branch_taken_0x1ab05c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB05Cu;
        // 0x1ab060: 0x8fa70050  lw          $a3, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab05c) {
            ctx->pc = 0x1AB1C0u;
            goto label_1ab1c0;
        }
    }
    ctx->pc = 0x1AB064u;
    // 0x1ab064: 0xc1eba38  jal         func_7AE8E0
    ctx->pc = 0x1AB064u;
    SET_GPR_U32(ctx, 31, 0x1AB06Cu);
    ctx->pc = 0x1AB068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB064u;
    // 0x1ab068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8E0u, 0x1AB064u, 0x1AB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB06Cu;
label_1ab06c:
    // 0x1ab06c: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x1ab06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1ab070: 0x83a20010  lb          $v0, 0x10($sp)
    ctx->pc = 0x1ab070u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab074: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x1ab074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1ab078: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ab078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab07c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab080: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1AB080u;
    {
        const bool branch_taken_0x1ab080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB080u;
        // 0x1ab084: 0x3068ffff  andi        $t0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab080) {
            ctx->pc = 0x1AB1BCu;
            goto label_1ab1bc;
        }
    }
    ctx->pc = 0x1AB088u;
    // 0x1ab088: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x1ab088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ab08c: 0x0  nop
    ctx->pc = 0x1ab08cu;
    // NOP
label_1ab090:
    // 0x1ab090: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1ab090u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab094: 0x2483ffd0  addiu       $v1, $a0, -0x30
    ctx->pc = 0x1ab094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x1ab098: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1ab098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1ab09c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x1ab09cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x1ab0a0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x1ab0a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1ab0a4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1AB0A4u;
    {
        const bool branch_taken_0x1ab0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0A4u;
        // 0x1ab0a8: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0a4) {
            ctx->pc = 0x1AB190u;
            goto label_1ab190;
        }
    }
    ctx->pc = 0x1AB0ACu;
    // 0x1ab0ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ab0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ab0b0: 0x2442c2d0  addiu       $v0, $v0, -0x3D30
    ctx->pc = 0x1ab0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x1ab0b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ab0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ab0b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1ab0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab0bc: 0x800008  jr          $a0
    ctx->pc = 0x1AB0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AB0C4u: goto label_1ab0c4;
            case 0x1AB0D4u: goto label_1ab0d4;
            case 0x1AB0E4u: goto label_1ab0e4;
            case 0x1AB0F8u: goto label_1ab0f8;
            case 0x1AB10Cu: goto label_1ab10c;
            case 0x1AB120u: goto label_1ab120;
            case 0x1AB134u: goto label_1ab134;
            case 0x1AB148u: goto label_1ab148;
            case 0x1AB168u: goto label_1ab168;
            case 0x1AB178u: goto label_1ab178;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB0BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AB0C4u;
label_1ab0c4:
    // 0x1ab0c4: 0x2c82021  addu        $a0, $s6, $t0
    ctx->pc = 0x1ab0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab0c8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1ab0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ab0cc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1AB0CCu;
    {
        const bool branch_taken_0x1ab0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0CCu;
        // 0x1ab0d0: 0x2403005a  addiu       $v1, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0cc) {
            ctx->pc = 0x1AB184u;
            goto label_1ab184;
        }
    }
    ctx->pc = 0x1AB0D4u;
label_1ab0d4:
    // 0x1ab0d4: 0x2c82021  addu        $a0, $s6, $t0
    ctx->pc = 0x1ab0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab0d8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1ab0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ab0dc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1AB0DCu;
    {
        const bool branch_taken_0x1ab0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0DCu;
        // 0x1ab0e0: 0x2403004f  addiu       $v1, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0dc) {
            ctx->pc = 0x1AB184u;
            goto label_1ab184;
        }
    }
    ctx->pc = 0x1AB0E4u;
label_1ab0e4:
    // 0x1ab0e4: 0x2c81821  addu        $v1, $s6, $t0
    ctx->pc = 0x1ab0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab0e8: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1ab0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1ab0ec: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x1ab0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1ab0f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1AB0F0u;
    {
        const bool branch_taken_0x1ab0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0F0u;
        // 0x1ab0f4: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0f0) {
            ctx->pc = 0x1AB158u;
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB0F8u;
label_1ab0f8:
    // 0x1ab0f8: 0x2c81821  addu        $v1, $s6, $t0
    ctx->pc = 0x1ab0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab0fc: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1ab0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1ab100: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x1ab100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1ab104: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AB104u;
    {
        const bool branch_taken_0x1ab104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB104u;
        // 0x1ab108: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab104) {
            ctx->pc = 0x1AB158u;
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB10Cu;
label_1ab10c:
    // 0x1ab10c: 0x2c81821  addu        $v1, $s6, $t0
    ctx->pc = 0x1ab10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab110: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1ab110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1ab114: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x1ab114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1ab118: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1AB118u;
    {
        const bool branch_taken_0x1ab118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB118u;
        // 0x1ab11c: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab118) {
            ctx->pc = 0x1AB158u;
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB120u;
label_1ab120:
    // 0x1ab120: 0x2c81821  addu        $v1, $s6, $t0
    ctx->pc = 0x1ab120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab124: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1ab124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1ab128: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x1ab128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1ab12c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1AB12Cu;
    {
        const bool branch_taken_0x1ab12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB12Cu;
        // 0x1ab130: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab12c) {
            ctx->pc = 0x1AB158u;
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB134u;
label_1ab134:
    // 0x1ab134: 0x2c81821  addu        $v1, $s6, $t0
    ctx->pc = 0x1ab134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab138: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1ab138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1ab13c: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x1ab13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1ab140: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB140u;
    {
        const bool branch_taken_0x1ab140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB140u;
        // 0x1ab144: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab140) {
            ctx->pc = 0x1AB158u;
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB148u;
label_1ab148:
    // 0x1ab148: 0x2c81821  addu        $v1, $s6, $t0
    ctx->pc = 0x1ab148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab14c: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1ab14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1ab150: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x1ab150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1ab154: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x1ab154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_1ab158:
    // 0x1ab158: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x1ab158u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ab15c: 0x30a8ffff  andi        $t0, $a1, 0xFFFF
    ctx->pc = 0x1ab15cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1ab160: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1AB160u;
    {
        const bool branch_taken_0x1ab160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB160u;
        // 0x1ab164: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab160) {
            ctx->pc = 0x1AB1A0u;
            goto label_1ab1a0;
        }
    }
    ctx->pc = 0x1AB168u;
label_1ab168:
    // 0x1ab168: 0x2c82021  addu        $a0, $s6, $t0
    ctx->pc = 0x1ab168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab16c: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1ab16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ab170: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB170u;
    {
        const bool branch_taken_0x1ab170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB170u;
        // 0x1ab174: 0x24030045  addiu       $v1, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab170) {
            ctx->pc = 0x1AB184u;
            goto label_1ab184;
        }
    }
    ctx->pc = 0x1AB178u;
label_1ab178:
    // 0x1ab178: 0x2c82021  addu        $a0, $s6, $t0
    ctx->pc = 0x1ab178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab17c: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1ab17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ab180: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x1ab180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_1ab184:
    // 0x1ab184: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x1ab184u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ab188: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB188u;
    {
        const bool branch_taken_0x1ab188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB188u;
        // 0x1ab18c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab188) {
            ctx->pc = 0x1AB1A0u;
            goto label_1ab1a0;
        }
    }
    ctx->pc = 0x1AB190u;
label_1ab190:
    // 0x1ab190: 0x2c81021  addu        $v0, $s6, $t0
    ctx->pc = 0x1ab190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x1ab194: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x1ab194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ab198: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1ab198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ab19c: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1ab19cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ab1a0:
    // 0x1ab1a0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1ab1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ab1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab1a8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ab1a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ab1ac: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1ab1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ab1b0: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1ab1b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab1b4: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1AB1B4u;
    {
        const bool branch_taken_0x1ab1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1B4u;
        // 0x1ab1b8: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1b4) {
            ctx->pc = 0x1AB090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab090;
        }
    }
    ctx->pc = 0x1AB1BCu;
label_1ab1bc:
    // 0x1ab1bc: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x1ab1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1ab1c0:
    // 0x1ab1c0: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x1ab1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1ab1c4: 0x12e0ff96  beqz        $s7, . + 4 + (-0x6A << 2)
    ctx->pc = 0x1AB1C4u;
    {
        const bool branch_taken_0x1ab1c4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1C4u;
        // 0x1ab1c8: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1c4) {
            ctx->pc = 0x1AB020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab020;
        }
    }
    ctx->pc = 0x1AB1CCu;
label_1ab1cc:
    // 0x1ab1cc: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB1CCu;
    {
        const bool branch_taken_0x1ab1cc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1CCu;
        // 0x1ab1d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1cc) {
            ctx->pc = 0x1AB1F0u;
            goto label_1ab1f0;
        }
    }
    ctx->pc = 0x1AB1D4u;
    // 0x1ab1d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ab1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ab1d8: 0x12e20005  beq         $s7, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB1D8u;
    {
        const bool branch_taken_0x1ab1d8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1D8u;
        // 0x1ab1dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1d8) {
            ctx->pc = 0x1AB1F0u;
            goto label_1ab1f0;
        }
    }
    ctx->pc = 0x1AB1E0u;
    // 0x1ab1e0: 0x12e20003  beq         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB1E0u;
    {
        const bool branch_taken_0x1ab1e0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1E0u;
        // 0x1ab1e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1e0) {
            ctx->pc = 0x1AB1F0u;
            goto label_1ab1f0;
        }
    }
    ctx->pc = 0x1AB1E8u;
    // 0x1ab1e8: 0x56e20003  bnel        $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB1E8u;
    {
        const bool branch_taken_0x1ab1e8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab1e8) {
            ctx->pc = 0x1AB1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB1E8u;
            // 0x1ab1ec: 0x3b80b  movn        $s7, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB1F8u;
            goto label_1ab1f8;
        }
    }
    ctx->pc = 0x1AB1F0u;
label_1ab1f0:
    // 0x1ab1f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab1f4: 0x3b80b  movn        $s7, $zero, $v1
    ctx->pc = 0x1ab1f4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_1ab1f8:
    // 0x1ab1f8: 0x16e0005c  bnez        $s7, . + 4 + (0x5C << 2)
    ctx->pc = 0x1AB1F8u;
    {
        const bool branch_taken_0x1ab1f8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1F8u;
        // 0x1ab1fc: 0x8fa7004c  lw          $a3, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1f8) {
            ctx->pc = 0x1AB36Cu;
            goto label_1ab36c;
        }
    }
    ctx->pc = 0x1AB200u;
    // 0x1ab200: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1ab200u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab204: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab208: 0x2e4102a  slt         $v0, $s7, $a0
    ctx->pc = 0x1ab208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ab20c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1AB20Cu;
    {
        const bool branch_taken_0x1ab20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB20Cu;
        // 0x1ab210: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab20c) {
            ctx->pc = 0x1AB2F8u;
            goto label_1ab2f8;
        }
    }
    ctx->pc = 0x1AB214u;
    // 0x1ab214: 0x0  nop
    ctx->pc = 0x1ab214u;
    // NOP
label_1ab218:
    // 0x1ab218: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1ab218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ab21c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1ab21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1ab220: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1ab220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1ab224: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x1ab224u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1ab228: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1ab228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ab22c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AB22Cu;
    {
        const bool branch_taken_0x1ab22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB22Cu;
        // 0x1ab230: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab22c) {
            ctx->pc = 0x1AB2E0u;
            goto label_1ab2e0;
        }
    }
    ctx->pc = 0x1AB234u;
    // 0x1ab234: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1ab234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ab238: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x1ab238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ab23c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x1ab23cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ab240: 0x52400  sll         $a0, $a1, 16
    ctx->pc = 0x1ab240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1ab244: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1ab244u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1ab248: 0x879021  addu        $s2, $a0, $a3
    ctx->pc = 0x1ab248u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1ab24c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x1ab24cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ab250: 0x3c1e0001  lui         $fp, 0x1
    ctx->pc = 0x1ab250u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
    // 0x1ab254: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x1ab254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1ab258: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x1ab258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1ab25c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1ab25cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ab260: 0x569821  addu        $s3, $v0, $s6
    ctx->pc = 0x1ab260u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1ab264: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1ab264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1ab268: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x1ab268u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab26c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1ab26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ab270: 0x688821  addu        $s1, $v1, $t0
    ctx->pc = 0x1ab270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1ab274: 0x0  nop
    ctx->pc = 0x1ab274u;
    // NOP
label_1ab278:
    // 0x1ab278: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ab278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab27c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x1AB27Cu;
    SET_GPR_U32(ctx, 31, 0x1AB284u);
    ctx->pc = 0x1AB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB27Cu;
    // 0x1ab280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x1AB27Cu, 0x1AB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB284u;
label_1ab284:
    // 0x1ab284: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AB284u;
    {
        const bool branch_taken_0x1ab284 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1AB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB284u;
        // 0x1ab288: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab284) {
            ctx->pc = 0x1AB2BCu;
            goto label_1ab2bc;
        }
    }
    ctx->pc = 0x1AB28Cu;
    // 0x1ab28c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1ab28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ab290: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ab290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ab294: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ab294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab298: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1ab298u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x1ab29c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AB29Cu;
    SET_GPR_U32(ctx, 31, 0x1AB2A4u);
    ctx->pc = 0x1AB2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB29Cu;
    // 0x1ab2a0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AB29Cu, 0x1AB2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2A4u;
label_1ab2a4:
    // 0x1ab2a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ab2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab2a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AB2A8u;
    SET_GPR_U32(ctx, 31, 0x1AB2B0u);
    ctx->pc = 0x1AB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2A8u;
    // 0x1ab2ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AB2A8u, 0x1AB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2B0u;
label_1ab2b0:
    // 0x1ab2b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab2b4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x1AB2B4u;
    SET_GPR_U32(ctx, 31, 0x1AB2BCu);
    ctx->pc = 0x1AB2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2B4u;
    // 0x1ab2b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x1AB2B4u, 0x1AB2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2BCu;
label_1ab2bc:
    // 0x1ab2bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ab2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab2c0: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x1ab2c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab2c4: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x1ab2c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1ab2c8: 0x25e9021  addu        $s2, $s2, $fp
    ctx->pc = 0x1ab2c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x1ab2cc: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x1ab2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ab2d0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1ab2d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab2d4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ab2d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ab2d8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1AB2D8u;
    {
        const bool branch_taken_0x1ab2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2D8u;
        // 0x1ab2dc: 0x26100025  addiu       $s0, $s0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab2d8) {
            ctx->pc = 0x1AB278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab278;
        }
    }
    ctx->pc = 0x1AB2E0u;
label_1ab2e0:
    // 0x1ab2e0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1ab2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab2e4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1ab2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1ab2e8: 0x38c03  sra         $s1, $v1, 16
    ctx->pc = 0x1ab2e8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1ab2ec: 0x228102a  slt         $v0, $s1, $t0
    ctx->pc = 0x1ab2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1ab2f0: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1AB2F0u;
    {
        const bool branch_taken_0x1ab2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2F0u;
        // 0x1ab2f4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab2f0) {
            ctx->pc = 0x1AB218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab218;
        }
    }
    ctx->pc = 0x1AB2F8u;
label_1ab2f8:
    // 0x1ab2f8: 0x16e0001c  bnez        $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AB2F8u;
    {
        const bool branch_taken_0x1ab2f8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2F8u;
        // 0x1ab2fc: 0x8fa7004c  lw          $a3, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab2f8) {
            ctx->pc = 0x1AB36Cu;
            goto label_1ab36c;
        }
    }
    ctx->pc = 0x1AB300u;
    // 0x1ab300: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1ab300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ab304: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab308: 0x8fb0004c  lw          $s0, 0x4C($sp)
    ctx->pc = 0x1ab308u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ab30c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1ab30cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1ab310: 0x39400  sll         $s2, $v1, 16
    ctx->pc = 0x1ab310u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1ab314: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1ab314u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1ab318: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AB318u;
    {
        const bool branch_taken_0x1ab318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB318u;
        // 0x1ab31c: 0x3c140001  lui         $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab318) {
            ctx->pc = 0x1AB334u;
            goto label_1ab334;
        }
    }
    ctx->pc = 0x1AB320u;
label_1ab320:
    // 0x1ab320: 0x97a80040  lhu         $t0, 0x40($sp)
    ctx->pc = 0x1ab320u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab324: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x1ab324u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1ab328: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x1ab328u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1ab32c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1ab32cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1ab330: 0x2549021  addu        $s2, $s2, $s4
    ctx->pc = 0x1ab330u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_1ab334:
    // 0x1ab334: 0x228102a  slt         $v0, $s1, $t0
    ctx->pc = 0x1ab334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1ab338: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AB338u;
    {
        const bool branch_taken_0x1ab338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB338u;
        // 0x1ab33c: 0x8fa60044  lw          $a2, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab338) {
            ctx->pc = 0x1AB368u;
            goto label_1ab368;
        }
    }
    ctx->pc = 0x1AB340u;
    // 0x1ab340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab344: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x1ab344u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ab348: 0x26a5c2a0  addiu       $a1, $s5, -0x3D60
    ctx->pc = 0x1ab348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951584));
    // 0x1ab34c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1ab34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab350: 0x124403  sra         $t0, $s2, 16
    ctx->pc = 0x1ab350u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 18), 16));
    // 0x1ab354: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB354u;
    SET_GPR_U32(ctx, 31, 0x1AB35Cu);
    ctx->pc = 0x1AB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB354u;
    // 0x1ab358: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB354u, 0x1AB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB35Cu;
label_1ab35c:
    // 0x1ab35c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1ab35cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab360: 0x12e0ffef  beqz        $s7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1AB360u;
    {
        const bool branch_taken_0x1ab360 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB360u;
        // 0x1ab364: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab360) {
            ctx->pc = 0x1AB320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab320;
        }
    }
    ctx->pc = 0x1AB368u;
label_1ab368:
    // 0x1ab368: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x1ab368u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1ab36c:
    // 0x1ab36c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB36Cu;
    {
        const bool branch_taken_0x1ab36c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab36c) {
            ctx->pc = 0x1AB37Cu;
            goto label_1ab37c;
        }
    }
    ctx->pc = 0x1AB374u;
    // 0x1ab374: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AB374u;
    SET_GPR_U32(ctx, 31, 0x1AB37Cu);
    ctx->pc = 0x1AB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB374u;
    // 0x1ab378: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AB374u, 0x1AB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB37Cu;
label_1ab37c:
    // 0x1ab37c: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB37Cu;
    {
        const bool branch_taken_0x1ab37c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB37Cu;
        // 0x1ab380: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab37c) {
            ctx->pc = 0x1AB390u;
            goto label_1ab390;
        }
    }
    ctx->pc = 0x1AB384u;
    // 0x1ab384: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1AB384u;
    SET_GPR_U32(ctx, 31, 0x1AB38Cu);
    ctx->pc = 0x1AB388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB384u;
    // 0x1ab388: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1AB384u, 0x1AB38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB38Cu;
label_1ab38c:
    // 0x1ab38c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x1ab38cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ab390:
    // 0x1ab390: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1ab390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1ab394: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1ab394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ab398: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1ab398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ab39c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1ab39cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ab3a0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1ab3a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ab3a4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1ab3a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ab3a8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1ab3a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ab3ac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ab3acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ab3b0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1ab3b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ab3b4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ab3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB3B8u;
        // 0x1ab3bc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB3C0u;
}
