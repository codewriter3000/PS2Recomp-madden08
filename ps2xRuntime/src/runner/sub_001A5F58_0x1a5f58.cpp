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

// Function: sub_001A5F58
// Address: 0x1a5f58 - 0x1a6328
void sub_001A5F58_0x1a5f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5F58_0x1a5f58");
#endif

    switch (ctx->pc) {
        case 0x1a5fb4u: goto label_1a5fb4;
        case 0x1a5fccu: goto label_1a5fcc;
        case 0x1a5ffcu: goto label_1a5ffc;
        case 0x1a601cu: goto label_1a601c;
        case 0x1a6038u: goto label_1a6038;
        case 0x1a6058u: goto label_1a6058;
        case 0x1a6088u: goto label_1a6088;
        case 0x1a60c0u: goto label_1a60c0;
        case 0x1a61c0u: goto label_1a61c0;
        case 0x1a61e8u: goto label_1a61e8;
        case 0x1a6280u: goto label_1a6280;
        case 0x1a62b0u: goto label_1a62b0;
        case 0x1a62c8u: goto label_1a62c8;
        case 0x1a62d0u: goto label_1a62d0;
        default: break;
    }

    ctx->pc = 0x1a5f58u;

    // 0x1a5f58: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1a5f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1a5f5c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1a5f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1a5f60: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1a5f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1a5f64: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x1a5f64u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a5f68: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1a5f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1a5f6c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1a5f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1a5f70: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1a5f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1a5f74: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1a5f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1a5f78: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1a5f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1a5f7c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1a5f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1a5f80: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1a5f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1a5f84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a5f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a5f88: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x1a5f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x1a5f8c: 0xafbd0040  sw          $sp, 0x40($sp)
    ctx->pc = 0x1a5f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 29));
    // 0x1a5f90: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x1a5f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a5f94: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x1a5f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a5f98: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x1a5f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a5f9c: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x1a5f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a5fa0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1a5fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a5fa4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1a5fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a5fa8: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1a5fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a5fac: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A5FACu;
    SET_GPR_U32(ctx, 31, 0x1A5FB4u);
    ctx->pc = 0x1A5FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5FACu;
    // 0x1a5fb0: 0xb7a30008  sdr         $v1, 0x8($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A5FACu, 0x1A5FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5FB4u;
label_1a5fb4:
    // 0x1a5fb4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1a5fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1a5fb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a5fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5fbc: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1a5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1a5fc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a5fc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5fc4: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x1A5FC4u;
    SET_GPR_U32(ctx, 31, 0x1A5FCCu);
    ctx->pc = 0x1A5FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5FC4u;
    // 0x1a5fc8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x1A5FC4u, 0x1A5FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5FCCu;
label_1a5fcc:
    // 0x1a5fcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a5fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5fd0: 0x560000c5  bnel        $s0, $zero, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1A5FD0u;
    {
        const bool branch_taken_0x1a5fd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5fd0) {
            ctx->pc = 0x1A5FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5FD0u;
            // 0x1a5fd4: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A62E8u;
            goto label_1a62e8;
        }
    }
    ctx->pc = 0x1A5FD8u;
    // 0x1a5fd8: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1a5fd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5fdc: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x1A5FDCu;
    {
        const bool branch_taken_0x1a5fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5FDCu;
        // 0x1a5fe0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5fdc) {
            ctx->pc = 0x1A62D0u;
            goto label_1a62d0;
        }
    }
    ctx->pc = 0x1A5FE4u;
    // 0x1a5fe4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a5fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a5fe8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a5fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5fec: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a5fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a5ff0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a5ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a5ff4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A5FF4u;
    SET_GPR_U32(ctx, 31, 0x1A5FFCu);
    ctx->pc = 0x1A5FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5FF4u;
    // 0x1a5ff8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A5FF4u, 0x1A5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5FFCu;
label_1a5ffc:
    // 0x1a5ffc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1a5ffcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6000: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1a6000u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a6004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a6008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a600c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1a600cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6010: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a6010u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a6014: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A6014u;
    SET_GPR_U32(ctx, 31, 0x1A601Cu);
    ctx->pc = 0x1A6018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6014u;
    // 0x1a6018: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A6014u, 0x1A601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A601Cu;
label_1a601c:
    // 0x1a601c: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x1a601cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1a6020: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1a6020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1a6024: 0xafa5004c  sw          $a1, 0x4C($sp)
    ctx->pc = 0x1a6024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
    // 0x1a6028: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a6028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a602c: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x1a602cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x1a6030: 0x27be001c  addiu       $fp, $sp, 0x1C
    ctx->pc = 0x1a6030u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1a6034: 0x0  nop
    ctx->pc = 0x1a6034u;
    // NOP
label_1a6038:
    // 0x1a6038: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1a6038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1a603c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1a603cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6040: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x1a6040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a6044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6048: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x1a6048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a604c: 0x2445aac0  addiu       $a1, $v0, -0x5540
    ctx->pc = 0x1a604cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945472));
    // 0x1a6050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6050u;
    SET_GPR_U32(ctx, 31, 0x1A6058u);
    ctx->pc = 0x1A6054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6050u;
    // 0x1a6054: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6050u, 0x1A6058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6058u;
label_1a6058:
    // 0x1a6058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a605c: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1A605Cu;
    {
        const bool branch_taken_0x1a605c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A605Cu;
        // 0x1a6060: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a605c) {
            ctx->pc = 0x1A619Cu;
            goto label_1a619c;
        }
    }
    ctx->pc = 0x1A6064u;
    // 0x1a6064: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x1a6064u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a6068: 0x2451ab00  addiu       $s1, $v0, -0x5500
    ctx->pc = 0x1a6068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945536));
    // 0x1a606c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a606cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6070: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6074: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1a6074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a6078: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1a6078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1a607c: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1a607cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1a6080: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A6080u;
    SET_GPR_U32(ctx, 31, 0x1A6088u);
    ctx->pc = 0x1A6084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6080u;
    // 0x1a6084: 0x27a9002c  addiu       $t1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A6080u, 0x1A6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6088u;
label_1a6088:
    // 0x1a6088: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1a6088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a608c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a608cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6090: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1a6090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1a6094: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1a6094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1a6098: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A6098u;
    {
        const bool branch_taken_0x1a6098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6098u;
        // 0x1a609c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6098) {
            ctx->pc = 0x1A619Cu;
            goto label_1a619c;
        }
    }
    ctx->pc = 0x1A60A0u;
    // 0x1a60a0: 0x8faa001c  lw          $t2, 0x1C($sp)
    ctx->pc = 0x1a60a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1a60a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a60a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a60a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60ac: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1a60acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a60b0: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1a60b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1a60b4: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x1a60b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1a60b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A60B8u;
    SET_GPR_U32(ctx, 31, 0x1A60C0u);
    ctx->pc = 0x1A60BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A60B8u;
    // 0x1a60bc: 0x27a9003c  addiu       $t1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A60B8u, 0x1A60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A60C0u;
label_1a60c0:
    // 0x1a60c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a60c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60c4: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1A60C4u;
    {
        const bool branch_taken_0x1a60c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A60C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A60C4u;
        // 0x1a60c8: 0x172880  sll         $a1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a60c4) {
            ctx->pc = 0x1A619Cu;
            goto label_1a619c;
        }
    }
    ctx->pc = 0x1A60CCu;
    // 0x1a60cc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1a60ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a60d0: 0xb51821  addu        $v1, $a1, $s5
    ctx->pc = 0x1a60d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x1a60d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a60d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a60d8: 0x16c40022  bne         $s6, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A60D8u;
    {
        const bool branch_taken_0x1a60d8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A60DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A60D8u;
        // 0x1a60dc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a60d8) {
            ctx->pc = 0x1A6164u;
            goto label_1a6164;
        }
    }
    ctx->pc = 0x1A60E0u;
    // 0x1a60e0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1a60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a60e4: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x1a60e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1a60e8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1a60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a60ec: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x1a60ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a60f0: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x1a60f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1a60f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a60f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a60f8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1a60f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1a60fc: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1a60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a6100: 0x1456000b  bne         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x1A6100u;
    {
        const bool branch_taken_0x1a6100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x1A6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6100u;
        // 0x1a6104: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6100) {
            ctx->pc = 0x1A6130u;
            goto label_1a6130;
        }
    }
    ctx->pc = 0x1A6108u;
    // 0x1a6108: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1a6108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a610c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A610Cu;
    {
        const bool branch_taken_0x1a610c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a610c) {
            ctx->pc = 0x1A6110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A610Cu;
            // 0x1a6110: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6114u;
            goto label_1a6114;
        }
    }
    ctx->pc = 0x1A6114u;
label_1a6114:
    // 0x1a6114: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x1a6114u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a6118: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a611c: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x1a611cu;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a6120: 0x1012  mflo        $v0
    ctx->pc = 0x1a6120u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a6124: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a6124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a6128: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1a6128u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1a612c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1a612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1a6130:
    // 0x1a6130: 0x14560018  bne         $v0, $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A6130u;
    {
        const bool branch_taken_0x1a6130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x1A6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6130u;
        // 0x1a6134: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6130) {
            ctx->pc = 0x1A6194u;
            goto label_1a6194;
        }
    }
    ctx->pc = 0x1A6138u;
    // 0x1a6138: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1a6138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a613c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A613Cu;
    {
        const bool branch_taken_0x1a613c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a613c) {
            ctx->pc = 0x1A6140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A613Cu;
            // 0x1a6140: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6144u;
            goto label_1a6144;
        }
    }
    ctx->pc = 0x1A6144u;
label_1a6144:
    // 0x1a6144: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a6144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a6148: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x1a6148u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a614c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a614cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a6150: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x1a6150u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a6154: 0x1012  mflo        $v0
    ctx->pc = 0x1a6154u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a6158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a6158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a615c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A615Cu;
    {
        const bool branch_taken_0x1a615c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A615Cu;
        // 0x1a6160: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a615c) {
            ctx->pc = 0x1A6190u;
            goto label_1a6190;
        }
    }
    ctx->pc = 0x1A6164u;
label_1a6164:
    // 0x1a6164: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1a6164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6168: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x1a6168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1a616c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1a616cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a6170: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1a6170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a6174: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1a6174u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1a6178: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1a6178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a617c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1a617cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a6180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6184: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a6184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a6188: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1a6188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a618c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1a618cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1a6190:
    // 0x1a6190: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x1a6190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_1a6194:
    // 0x1a6194: 0x1200ffa8  beqz        $s0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x1A6194u;
    {
        const bool branch_taken_0x1a6194 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6194u;
        // 0x1a6198: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6194) {
            ctx->pc = 0x1A6038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a6038;
        }
    }
    ctx->pc = 0x1A619Cu;
label_1a619c:
    // 0x1a619c: 0x3a020015  xori        $v0, $s0, 0x15
    ctx->pc = 0x1a619cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)21);
    // 0x1a61a0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1a61a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1a61a4: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A61A4u;
    {
        const bool branch_taken_0x1a61a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A61A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61A4u;
        // 0x1a61a8: 0x97a60010  lhu         $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a61a4) {
            ctx->pc = 0x1A62C0u;
            goto label_1a62c0;
        }
    }
    ctx->pc = 0x1A61ACu;
    // 0x1a61ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a61acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a61b0: 0x206102b  sltu        $v0, $s0, $a2
    ctx->pc = 0x1a61b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1a61b4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A61B4u;
    {
        const bool branch_taken_0x1a61b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A61B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61B4u;
        // 0x1a61b8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a61b4) {
            ctx->pc = 0x1A6254u;
            goto label_1a6254;
        }
    }
    ctx->pc = 0x1A61BCu;
    // 0x1a61bc: 0x0  nop
    ctx->pc = 0x1a61bcu;
    // NOP
label_1a61c0:
    // 0x1a61c0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1a61c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a61c4: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x1a61c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a61c8: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1a61c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a61cc: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1a61ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a61d0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A61D0u;
    {
        const bool branch_taken_0x1a61d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A61D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61D0u;
        // 0x1a61d4: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a61d0) {
            ctx->pc = 0x1A6244u;
            goto label_1a6244;
        }
    }
    ctx->pc = 0x1A61D8u;
    // 0x1a61d8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1a61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a61dc: 0x554021  addu        $t0, $v0, $s5
    ctx->pc = 0x1a61dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1a61e0: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x1a61e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a61e4: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x1a61e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a61e8:
    // 0x1a61e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a61e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a61ec: 0x923021  addu        $a2, $a0, $s2
    ctx->pc = 0x1a61ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1a61f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a61f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a61f4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1a61f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a61f8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A61F8u;
    {
        const bool branch_taken_0x1a61f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61F8u;
        // 0x1a61fc: 0x952021  addu        $a0, $a0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a61f8) {
            ctx->pc = 0x1A6228u;
            goto label_1a6228;
        }
    }
    ctx->pc = 0x1A6200u;
    // 0x1a6200: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1a6200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a6204: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1a6204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1a6208: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a6208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a620c: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x1a620cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x1a6210: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1a6210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a6214: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1a6214u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1a6218: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a6218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a621c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a621cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a6220: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1a6220u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1a6224: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1a6224u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1a6228:
    // 0x1a6228: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1a6228u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a622c: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1a622cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a6230: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1a6230u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a6234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6238: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1a6238u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a623c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1A623Cu;
    {
        const bool branch_taken_0x1a623c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a623c) {
            ctx->pc = 0x1A6240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A623Cu;
            // 0x1a6240: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A61E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a61e8;
        }
    }
    ctx->pc = 0x1A6244u;
label_1a6244:
    // 0x1a6244: 0x312500ff  andi        $a1, $t1, 0xFF
    ctx->pc = 0x1a6244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1a6248: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x1a6248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1a624c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A624Cu;
    {
        const bool branch_taken_0x1a624c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A624Cu;
        // 0x1a6250: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a624c) {
            ctx->pc = 0x1A61C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a61c0;
        }
    }
    ctx->pc = 0x1A6254u;
label_1a6254:
    // 0x1a6254: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A6254u;
    {
        const bool branch_taken_0x1a6254 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6254u;
        // 0x1a6258: 0x3083ffff  andi        $v1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6254) {
            ctx->pc = 0x1A62C0u;
            goto label_1a62c0;
        }
    }
    ctx->pc = 0x1A625Cu;
    // 0x1a625c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a625cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6260: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1a6260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a6264: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A6264u;
    {
        const bool branch_taken_0x1a6264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6264) {
            ctx->pc = 0x1A62A0u;
            goto label_1a62a0;
        }
    }
    ctx->pc = 0x1A626Cu;
    // 0x1a626c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1a626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a6270: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1a6270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a6274: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A6274u;
    {
        const bool branch_taken_0x1a6274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A6278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6274u;
        // 0x1a6278: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6274) {
            ctx->pc = 0x1A62A0u;
            goto label_1a62a0;
        }
    }
    ctx->pc = 0x1A627Cu;
    // 0x1a627c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1a627cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1a6280:
    // 0x1a6280: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a6280u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a6284: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x1a6284u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1a6288: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6288u;
    {
        const bool branch_taken_0x1a6288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6288u;
        // 0x1a628c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6288) {
            ctx->pc = 0x1A62A0u;
            goto label_1a62a0;
        }
    }
    ctx->pc = 0x1A6290u;
    // 0x1a6290: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a6290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a6294: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a6294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6298: 0x1064fff9  beq         $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A6298u;
    {
        const bool branch_taken_0x1a6298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1A629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6298u;
        // 0x1a629c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6298) {
            ctx->pc = 0x1A6280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a6280;
        }
    }
    ctx->pc = 0x1A62A0u;
label_1a62a0:
    // 0x1a62a0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A62A0u;
    {
        const bool branch_taken_0x1a62a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a62a0) {
            ctx->pc = 0x1A62C0u;
            goto label_1a62c0;
        }
    }
    ctx->pc = 0x1A62A8u;
    // 0x1a62a8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1A62A8u;
    SET_GPR_U32(ctx, 31, 0x1A62B0u);
    ctx->pc = 0x1A62ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A62A8u;
    // 0x1a62ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1A62A8u, 0x1A62B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A62B0u;
label_1a62b0:
    // 0x1a62b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a62b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a62b4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1a62b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1a62b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a62b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a62bc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1a62bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_1a62c0:
    // 0x1a62c0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A62C0u;
    SET_GPR_U32(ctx, 31, 0x1A62C8u);
    ctx->pc = 0x1A62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A62C0u;
    // 0x1a62c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A62C0u, 0x1A62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A62C8u;
label_1a62c8:
    // 0x1a62c8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A62C8u;
    SET_GPR_U32(ctx, 31, 0x1A62D0u);
    ctx->pc = 0x1A62CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A62C8u;
    // 0x1a62cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A62C8u, 0x1A62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A62D0u;
label_1a62d0:
    // 0x1a62d0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A62D0u;
    {
        const bool branch_taken_0x1a62d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A62D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A62D0u;
        // 0x1a62d4: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a62d0) {
            ctx->pc = 0x1A62E8u;
            goto label_1a62e8;
        }
    }
    ctx->pc = 0x1A62D8u;
    // 0x1a62d8: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1a62d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a62dc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x1a62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a62e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A62E0u;
    {
        const bool branch_taken_0x1a62e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A62E0u;
        // 0x1a62e4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a62e0) {
            ctx->pc = 0x1A62F0u;
            goto label_1a62f0;
        }
    }
    ctx->pc = 0x1A62E8u;
label_1a62e8:
    // 0x1a62e8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1a62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1a62ec: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1a62ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1a62f0:
    // 0x1a62f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a62f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a62f4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1a62f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a62f8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1a62f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a62fc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1a62fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a6300: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1a6300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a6304: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1a6304u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a6308: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1a6308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a630c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1a630cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a6310: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1a6310u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a6314: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1a6314u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a6318: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a6318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a631c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A631Cu;
        // 0x1a6320: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6324u;
    // 0x1a6324: 0x0  nop
    ctx->pc = 0x1a6324u;
    // NOP
}
