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

// Function: sub_004E5F68
// Address: 0x4e5f68 - 0x4e6108
void sub_004E5F68_0x4e5f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E5F68_0x4e5f68");
#endif

    switch (ctx->pc) {
        case 0x4e5fb0u: goto label_4e5fb0;
        case 0x4e5fd8u: goto label_4e5fd8;
        case 0x4e5fe8u: goto label_4e5fe8;
        case 0x4e5ff8u: goto label_4e5ff8;
        case 0x4e6038u: goto label_4e6038;
        case 0x4e6040u: goto label_4e6040;
        case 0x4e604cu: goto label_4e604c;
        case 0x4e6094u: goto label_4e6094;
        case 0x4e60a4u: goto label_4e60a4;
        default: break;
    }

    ctx->pc = 0x4e5f68u;

    // 0x4e5f68: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e5f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e5f6c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x4e5f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4e5f70: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4e5f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4e5f74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e5f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5f78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4e5f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4e5f7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e5f7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5f80: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e5f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e5f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e5f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5f88: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e5f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e5f8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4e5f8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5f90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4e5f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4e5f94: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4e5f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4e5f98: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4e5f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4e5f9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e5f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e5fa0: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x4e5fa0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4e5fa4: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4e5fa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4e5fa8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E5FA8u;
    SET_GPR_U32(ctx, 31, 0x4E5FB0u);
    ctx->pc = 0x4E5FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5FA8u;
    // 0x4e5fac: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E5FA8u, 0x4E5FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5FB0u;
label_4e5fb0:
    // 0x4e5fb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e5fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5fb4: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x4e5fb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4e5fb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5fbc: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4E5FBCu;
    {
        const bool branch_taken_0x4e5fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E5FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5FBCu;
        // 0x4e5fc0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5fbc) {
            ctx->pc = 0x4E60D4u;
            goto label_4e60d4;
        }
    }
    ctx->pc = 0x4E5FC4u;
    // 0x4e5fc4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4e5fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e5fc8: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4E5FC8u;
    {
        const bool branch_taken_0x4e5fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5FC8u;
        // 0x4e5fcc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5fc8) {
            ctx->pc = 0x4E60D4u;
            goto label_4e60d4;
        }
    }
    ctx->pc = 0x4E5FD0u;
    // 0x4e5fd0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4E5FD0u;
    SET_GPR_U32(ctx, 31, 0x4E5FD8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4E5FD0u, 0x4E5FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5FD8u;
label_4e5fd8:
    // 0x4e5fd8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4E5FD8u;
    {
        const bool branch_taken_0x4e5fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5FD8u;
        // 0x4e5fdc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5fd8) {
            ctx->pc = 0x4E60D4u;
            goto label_4e60d4;
        }
    }
    ctx->pc = 0x4E5FE0u;
    // 0x4e5fe0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E5FE0u;
    SET_GPR_U32(ctx, 31, 0x4E5FE8u);
    ctx->pc = 0x4E5FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5FE0u;
    // 0x4e5fe4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E5FE0u, 0x4E5FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5FE8u;
label_4e5fe8:
    // 0x4e5fe8: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4e5fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4e5fec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e5fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e5ff0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E5FF0u;
    SET_GPR_U32(ctx, 31, 0x4E5FF8u);
    ctx->pc = 0x4E5FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5FF0u;
    // 0x4e5ff4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E5FF0u, 0x4E5FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5FF8u;
label_4e5ff8:
    // 0x4e5ff8: 0x24160009  addiu       $s6, $zero, 0x9
    ctx->pc = 0x4e5ff8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4e5ffc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e5ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e6000: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e6000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e6004: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e6004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e6008: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e6008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e600c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e600cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e6010: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e6010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e6014: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e6014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e6018: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4e6018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e601c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4e601cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e6020: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4e6020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6024: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4e6024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6028: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4e6028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e602c: 0x46010541  sub.s       $f21, $f0, $f1
    ctx->pc = 0x4e602cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e6030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4e6030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6034: 0x0  nop
    ctx->pc = 0x4e6034u;
    // NOP
label_4e6038:
    // 0x4e6038: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E6038u;
    SET_GPR_U32(ctx, 31, 0x4E6040u);
    ctx->pc = 0x4E603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6038u;
    // 0x4e603c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E6038u, 0x4E6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6040u;
label_4e6040:
    // 0x4e6040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e6040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6044: 0xc1397b6  jal         func_4E5ED8
    ctx->pc = 0x4E6044u;
    SET_GPR_U32(ctx, 31, 0x4E604Cu);
    ctx->pc = 0x4E6048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6044u;
    // 0x4e6048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5ED8u, 0x4E6044u, 0x4E604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E604Cu;
label_4e604c:
    // 0x4e604c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E604Cu;
    {
        const bool branch_taken_0x4e604c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e604c) {
            ctx->pc = 0x4E6050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E604Cu;
            // 0x4e6050: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E60B8u;
            goto label_4e60b8;
        }
    }
    ctx->pc = 0x4E6054u;
    // 0x4e6054: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E6054u;
    {
        const bool branch_taken_0x4e6054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6054u;
        // 0x4e6058: 0x261101b0  addiu       $s1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6054) {
            ctx->pc = 0x4E60B4u;
            goto label_4e60b4;
        }
    }
    ctx->pc = 0x4E605Cu;
    // 0x4e605c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4e605cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6060: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4e6060u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6064: 0x0  nop
    ctx->pc = 0x4e6064u;
    // NOP
    // 0x4e6068: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4E6068u;
    {
        const bool branch_taken_0x4e6068 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6068u;
        // 0x4e606c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6068) {
            ctx->pc = 0x4E60B8u;
            goto label_4e60b8;
        }
    }
    ctx->pc = 0x4E6070u;
    // 0x4e6070: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x4e6070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x4e6074: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E6074u;
    {
        const bool branch_taken_0x4e6074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6074u;
        // 0x4e6078: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6074) {
            ctx->pc = 0x4E609Cu;
            goto label_4e609c;
        }
    }
    ctx->pc = 0x4E607Cu;
    // 0x4e607c: 0x1456000e  bne         $v0, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x4E607Cu;
    {
        const bool branch_taken_0x4e607c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x4E6080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E607Cu;
        // 0x4e6080: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e607c) {
            ctx->pc = 0x4E60B8u;
            goto label_4e60b8;
        }
    }
    ctx->pc = 0x4E6084u;
    // 0x4e6084: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e6084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6088: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e6088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e608c: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x4E608Cu;
    SET_GPR_U32(ctx, 31, 0x4E6094u);
    ctx->pc = 0x4E6090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E608Cu;
    // 0x4e6090: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x4E608Cu, 0x4E6094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6094u;
label_4e6094:
    // 0x4e6094: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E6094u;
    {
        const bool branch_taken_0x4e6094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6094u;
        // 0x4e6098: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6094) {
            ctx->pc = 0x4E60B4u;
            goto label_4e60b4;
        }
    }
    ctx->pc = 0x4E609Cu;
label_4e609c:
    // 0x4e609c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4E609Cu;
    SET_GPR_U32(ctx, 31, 0x4E60A4u);
    ctx->pc = 0x4E60A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E609Cu;
    // 0x4e60a0: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4E609Cu, 0x4E60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E60A4u;
label_4e60a4:
    // 0x4e60a4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e60a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e60a8: 0x0  nop
    ctx->pc = 0x4e60a8u;
    // NOP
    // 0x4e60ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E60ACu;
    {
        const bool branch_taken_0x4e60ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e60ac) {
            ctx->pc = 0x4E60B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E60ACu;
            // 0x4e60b0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E60B4u;
            goto label_4e60b4;
        }
    }
    ctx->pc = 0x4E60B4u;
label_4e60b4:
    // 0x4e60b4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4e60b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4e60b8:
    // 0x4e60b8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4e60b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4e60bc: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x4e60bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e60c0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E60C0u;
    {
        const bool branch_taken_0x4e60c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E60C0u;
        // 0x4e60c4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e60c0) {
            ctx->pc = 0x4E60D4u;
            goto label_4e60d4;
        }
    }
    ctx->pc = 0x4E60C8u;
    // 0x4e60c8: 0x5280ffdb  beql        $s4, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x4E60C8u;
    {
        const bool branch_taken_0x4e60c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e60c8) {
            ctx->pc = 0x4E60CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E60C8u;
            // 0x4e60cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E6038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e6038;
        }
    }
    ctx->pc = 0x4E60D0u;
    // 0x4e60d0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4e60d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4e60d4:
    // 0x4e60d4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e60d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e60d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e60d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e60dc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4e60dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e60e0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4e60e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e60e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4e60e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e60e8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4e60e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e60ec: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4e60ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e60f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e60f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e60f4: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4e60f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e60f8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4e60f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e60fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E60FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E60FCu;
        // 0x4e6100: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E60FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6104u;
    // 0x4e6104: 0x0  nop
    ctx->pc = 0x4e6104u;
    // NOP
}
