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

// Function: FUN_004e1e30
// Address: 0x4e1e30 - 0x4e1f58
void FUN_004e1e30_0x4e1e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e1e30_0x4e1e30");
#endif

    switch (ctx->pc) {
        case 0x4e1e80u: goto label_4e1e80;
        case 0x4e1e9cu: goto label_4e1e9c;
        case 0x4e1ed0u: goto label_4e1ed0;
        case 0x4e1edcu: goto label_4e1edc;
        case 0x4e1f1cu: goto label_4e1f1c;
        default: break;
    }

    ctx->pc = 0x4e1e30u;

    // 0x4e1e30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4e1e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4e1e34: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x4e1e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x4e1e38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4e1e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4e1e3c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4e1e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4e1e40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e1e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1e44: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4e1e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4e1e48: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4e1e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4e1e4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e1e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e1e50: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e1e54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4e1e54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e1e58: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E1E58u;
    {
        const bool branch_taken_0x4e1e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E1E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1E58u;
        // 0x4e1e5c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1e58) {
            ctx->pc = 0x4E1E68u;
            goto label_4e1e68;
        }
    }
    ctx->pc = 0x4E1E60u;
    // 0x4e1e60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1E60u;
    {
        const bool branch_taken_0x4e1e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1E60u;
        // 0x4e1e64: 0x26500150  addiu       $s0, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1e60) {
            ctx->pc = 0x4E1E78u;
            goto label_4e1e78;
        }
    }
    ctx->pc = 0x4E1E68u;
label_4e1e68:
    // 0x4e1e68: 0x38430064  xori        $v1, $v0, 0x64
    ctx->pc = 0x4e1e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
    // 0x4e1e6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e1e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1e70: 0x26420150  addiu       $v0, $s2, 0x150
    ctx->pc = 0x4e1e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e1e74: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x4e1e74u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_4e1e78:
    // 0x4e1e78: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E1E78u;
    SET_GPR_U32(ctx, 31, 0x4E1E80u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E1E78u, 0x4E1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1E80u;
label_4e1e80:
    // 0x4e1e80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e1e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1e84: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E1E84u;
    {
        const bool branch_taken_0x4e1e84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e1e84) {
            ctx->pc = 0x4E1E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1E84u;
            // 0x4e1e88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1EF0u;
            goto label_4e1ef0;
        }
    }
    ctx->pc = 0x4E1E8Cu;
    // 0x4e1e8c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4e1e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4e1e90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e1e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e1e94: 0xc14e162  jal         func_538588
    ctx->pc = 0x4E1E94u;
    SET_GPR_U32(ctx, 31, 0x4E1E9Cu);
    ctx->pc = 0x4E1E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1E94u;
    // 0x4e1e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538588u, 0x4E1E94u, 0x4E1E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1E9Cu;
label_4e1e9c:
    // 0x4e1e9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e1e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e1ea0: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4e1ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e1ea4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e1ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e1ea8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e1ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e1eac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e1eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e1eb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e1eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1eb4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e1eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e1eb8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4e1eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e1ebc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4e1ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e1ec0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4e1ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e1ec4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4e1ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e1ec8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E1EC8u;
    SET_GPR_U32(ctx, 31, 0x4E1ED0u);
    ctx->pc = 0x4E1ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1EC8u;
    // 0x4e1ecc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E1EC8u, 0x4E1ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1ED0u;
label_4e1ed0:
    // 0x4e1ed0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e1ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e1ed4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E1ED4u;
    SET_GPR_U32(ctx, 31, 0x4E1EDCu);
    ctx->pc = 0x4E1ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1ED4u;
    // 0x4e1ed8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E1ED4u, 0x4E1EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1EDCu;
label_4e1edc:
    // 0x4e1edc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e1edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e1ee0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e1ee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e1ee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1ee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1ee8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4e1ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4e1eec: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x4e1eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_4e1ef0:
    // 0x4e1ef0: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1EF0u;
    {
        const bool branch_taken_0x4e1ef0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1EF0u;
        // 0x4e1ef4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1ef0) {
            ctx->pc = 0x4E1F08u;
            goto label_4e1f08;
        }
    }
    ctx->pc = 0x4E1EF8u;
    // 0x4e1ef8: 0x92020021  lbu         $v0, 0x21($s0)
    ctx->pc = 0x4e1ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x4e1efc: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x4e1efcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x4e1f00: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E1F00u;
    {
        const bool branch_taken_0x4e1f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1F00u;
        // 0x4e1f04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1f00) {
            ctx->pc = 0x4E1F0Cu;
            goto label_4e1f0c;
        }
    }
    ctx->pc = 0x4E1F08u;
label_4e1f08:
    // 0x4e1f08: 0xa2020020  sb          $v0, 0x20($s0)
    ctx->pc = 0x4e1f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 2));
label_4e1f0c:
    // 0x4e1f0c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x4E1F0Cu;
    {
        const bool branch_taken_0x4e1f0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1F0Cu;
        // 0x4e1f10: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1f0c) {
            ctx->pc = 0x4E1F3Cu;
            goto label_4e1f3c;
        }
    }
    ctx->pc = 0x4E1F14u;
    // 0x4e1f14: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4E1F14u;
    SET_GPR_U32(ctx, 31, 0x4E1F1Cu);
    ctx->pc = 0x4E1F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1F14u;
    // 0x4e1f18: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4E1F14u, 0x4E1F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1F1Cu;
label_4e1f1c:
    // 0x4e1f1c: 0x3c014144  lui         $at, 0x4144
    ctx->pc = 0x4e1f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16708 << 16));
    // 0x4e1f20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1f20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1f24: 0x0  nop
    ctx->pc = 0x4e1f24u;
    // NOP
    // 0x4e1f28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e1f28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1f2c: 0x0  nop
    ctx->pc = 0x4e1f2cu;
    // NOP
    // 0x4e1f30: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E1F30u;
    {
        const bool branch_taken_0x4e1f30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1F30u;
        // 0x4e1f34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1f30) {
            ctx->pc = 0x4E1F3Cu;
            goto label_4e1f3c;
        }
    }
    ctx->pc = 0x4E1F38u;
    // 0x4e1f38: 0xa202001f  sb          $v0, 0x1F($s0)
    ctx->pc = 0x4e1f38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 2));
label_4e1f3c:
    // 0x4e1f3c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4e1f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e1f40: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4e1f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e1f44: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4e1f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e1f48: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4e1f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e1f4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e1f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e1f50: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1F50u;
        // 0x4e1f54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E1F58u;
}
