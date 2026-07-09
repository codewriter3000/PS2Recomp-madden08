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

// Function: FUN_004d3f38
// Address: 0x4d3f38 - 0x4d41a0
void FUN_004d3f38_0x4d3f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d3f38_0x4d3f38");
#endif

    switch (ctx->pc) {
        case 0x4d3f78u: goto label_4d3f78;
        case 0x4d3f8cu: goto label_4d3f8c;
        case 0x4d3fb8u: goto label_4d3fb8;
        case 0x4d3fc0u: goto label_4d3fc0;
        case 0x4d3fd8u: goto label_4d3fd8;
        case 0x4d4040u: goto label_4d4040;
        case 0x4d404cu: goto label_4d404c;
        case 0x4d4064u: goto label_4d4064;
        case 0x4d40d8u: goto label_4d40d8;
        case 0x4d40e4u: goto label_4d40e4;
        default: break;
    }

    ctx->pc = 0x4d3f38u;

    // 0x4d3f38: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4d3f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4d3f3c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4d3f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4d3f40: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4d3f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4d3f44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d3f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3f48: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4d3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4d3f4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d3f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3f50: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x4d3f50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4d3f54: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4d3f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4d3f58: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4d3f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4d3f5c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4d3f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4d3f60: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4d3f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4d3f64: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4d3f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4d3f68: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4d3f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4d3f6c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d3f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d3f70: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4D3F70u;
    SET_GPR_U32(ctx, 31, 0x4D3F78u);
    ctx->pc = 0x4D3F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3F70u;
    // 0x4d3f74: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D3F70u, 0x4D3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3F78u;
label_4d3f78:
    // 0x4d3f78: 0x3c01c47a  lui         $at, 0xC47A
    ctx->pc = 0x4d3f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x4d3f7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d3f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d3f80: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x4d3f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x4d3f84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D3F84u;
    SET_GPR_U32(ctx, 31, 0x4D3F8Cu);
    ctx->pc = 0x4D3F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3F84u;
    // 0x4d3f88: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D3F84u, 0x4D3F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3F8Cu;
label_4d3f8c:
    // 0x4d3f8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d3f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d3f90: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d3f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d3f94: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d3f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d3f98: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d3f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4d3f9c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d3f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4d3fa0: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4d3fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d3fa4: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4d3fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d3fa8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4d3fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d3fac: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4d3facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d3fb0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4D3FB0u;
    SET_GPR_U32(ctx, 31, 0x4D3FB8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D3FB0u, 0x4D3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3FB8u;
label_4d3fb8:
    // 0x4d3fb8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x4d3fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x4d3fbc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4d3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_4d3fc0:
    // 0x4d3fc0: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x4d3fc0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4d3fc4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4d3fc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4d3fc8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x4d3fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4d3fcc: 0x9045013d  lbu         $a1, 0x13D($v0)
    ctx->pc = 0x4d3fccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 317)));
    // 0x4d3fd0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D3FD0u;
    SET_GPR_U32(ctx, 31, 0x4D3FD8u);
    ctx->pc = 0x4D3FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3FD0u;
    // 0x4d3fd4: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D3FD0u, 0x4D3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3FD8u;
label_4d3fd8:
    // 0x4d3fd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d3fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3fdc: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4d3fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4d3fe0: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x4D3FE0u;
    {
        const bool branch_taken_0x4d3fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3fe0) {
            ctx->pc = 0x4D3FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3FE0u;
            // 0x4d3fe4: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D415Cu;
            goto label_4d415c;
        }
    }
    ctx->pc = 0x4D3FE8u;
    // 0x4d3fe8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d3fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d3fec: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x4d3fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4d3ff0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d3ff0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3ff4: 0x10830058  beq         $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x4D3FF4u;
    {
        const bool branch_taken_0x4d3ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3FF4u;
        // 0x4d3ff8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ff4) {
            ctx->pc = 0x4D4158u;
            goto label_4d4158;
        }
    }
    ctx->pc = 0x4D3FFCu;
    // 0x4d3ffc: 0x10820056  beq         $a0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4D3FFCu;
    {
        const bool branch_taken_0x4d3ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D4000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3FFCu;
        // 0x4d4000: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ffc) {
            ctx->pc = 0x4D4158u;
            goto label_4d4158;
        }
    }
    ctx->pc = 0x4D4004u;
    // 0x4d4004: 0x10820055  beq         $a0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4D4004u;
    {
        const bool branch_taken_0x4d4004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4004u;
        // 0x4d4008: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4004) {
            ctx->pc = 0x4D415Cu;
            goto label_4d415c;
        }
    }
    ctx->pc = 0x4D400Cu;
    // 0x4d400c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4d400cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4010: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d4010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4014: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4d4014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4d4018: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d4018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d401c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d401cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d4020: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d4020u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d4024: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d4024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4028: 0x0  nop
    ctx->pc = 0x4d4028u;
    // NOP
    // 0x4d402c: 0x4500004b  bc1f        . + 4 + (0x4B << 2)
    ctx->pc = 0x4D402Cu;
    {
        const bool branch_taken_0x4d402c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D402Cu;
        // 0x4d4030: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d402c) {
            ctx->pc = 0x4D415Cu;
            goto label_4d415c;
        }
    }
    ctx->pc = 0x4D4034u;
    // 0x4d4034: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4d4034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4038: 0x24160016  addiu       $s6, $zero, 0x16
    ctx->pc = 0x4d4038u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4d403c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4d403cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_4d4040:
    // 0x4d4040: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x4d4040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x4d4044: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D4044u;
    SET_GPR_U32(ctx, 31, 0x4D404Cu);
    ctx->pc = 0x4D4048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4044u;
    // 0x4d4048: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4044u, 0x4D404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D404Cu;
label_4d404c:
    // 0x4d404c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d404cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4054: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4d4054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d4058: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4d4058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4d405c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4D405Cu;
    SET_GPR_U32(ctx, 31, 0x4D4064u);
    ctx->pc = 0x4D4060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D405Cu;
    // 0x4d4060: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D405Cu, 0x4D4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4064u;
label_4d4064:
    // 0x4d4064: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d4064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4068: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4d4068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4d406c: 0x50a20024  beql        $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4D406Cu;
    {
        const bool branch_taken_0x4d406c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d406c) {
            ctx->pc = 0x4D4070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D406Cu;
            // 0x4d4070: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4100u;
            goto label_4d4100;
        }
    }
    ctx->pc = 0x4D4074u;
    // 0x4d4074: 0x12120021  beq         $s0, $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x4D4074u;
    {
        const bool branch_taken_0x4d4074 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x4D4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4074u;
        // 0x4d4078: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4074) {
            ctx->pc = 0x4D40FCu;
            goto label_4d40fc;
        }
    }
    ctx->pc = 0x4D407Cu;
    // 0x4d407c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d4080: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x4d4080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4084: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d4084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d4088: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4d4088u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d408c: 0x54960006  bnel        $a0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D408Cu;
    {
        const bool branch_taken_0x4d408c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        if (branch_taken_0x4d408c) {
            ctx->pc = 0x4D4090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D408Cu;
            // 0x4d4090: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D40A8u;
            goto label_4d40a8;
        }
    }
    ctx->pc = 0x4D4094u;
    // 0x4d4094: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D4094u;
    {
        const bool branch_taken_0x4d4094 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4094) {
            ctx->pc = 0x4D4098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4094u;
            // 0x4d4098: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D40A8u;
            goto label_4d40a8;
        }
    }
    ctx->pc = 0x4D409Cu;
    // 0x4d409c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x4d409cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4d40a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4D40A0u;
    {
        const bool branch_taken_0x4d40a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D40A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D40A0u;
        // 0x4d40a4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d40a0) {
            ctx->pc = 0x4D40E4u;
            goto label_4d40e4;
        }
    }
    ctx->pc = 0x4D40A8u;
label_4d40a8:
    // 0x4d40a8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4d40a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4d40ac: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4d40acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d40b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d40b4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4d40b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d40b8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4D40B8u;
    {
        const bool branch_taken_0x4d40b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d40b8) {
            ctx->pc = 0x4D40BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D40B8u;
            // 0x4d40bc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D40E4u;
            goto label_4d40e4;
        }
    }
    ctx->pc = 0x4D40C0u;
    // 0x4d40c0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4d40c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d40c4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4d40c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4d40c8: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x4d40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4d40cc: 0x9045012f  lbu         $a1, 0x12F($v0)
    ctx->pc = 0x4d40ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 303)));
    // 0x4d40d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D40D0u;
    SET_GPR_U32(ctx, 31, 0x4D40D8u);
    ctx->pc = 0x4D40D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D40D0u;
    // 0x4d40d4: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D40D0u, 0x4D40D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D40D8u;
label_4d40d8:
    // 0x4d40d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d40d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d40dc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4D40DCu;
    SET_GPR_U32(ctx, 31, 0x4D40E4u);
    ctx->pc = 0x4D40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D40DCu;
    // 0x4d40e0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D40DCu, 0x4D40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D40E4u;
label_4d40e4:
    // 0x4d40e4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D40E4u;
    {
        const bool branch_taken_0x4d40e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D40E4u;
        // 0x4d40e8: 0x26840001  addiu       $a0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d40e4) {
            ctx->pc = 0x4D40FCu;
            goto label_4d40fc;
        }
    }
    ctx->pc = 0x4D40ECu;
    // 0x4d40ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4d40ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4d40f0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x4d40f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d40f4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4d40f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4d40f8: 0x82a00a  movz        $s4, $a0, $v0
    ctx->pc = 0x4d40f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
label_4d40fc:
    // 0x4d40fc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4d40fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4d4100:
    // 0x4d4100: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x4d4100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4d4104: 0x5440ffce  bnel        $v0, $zero, . + 4 + (-0x32 << 2)
    ctx->pc = 0x4D4104u;
    {
        const bool branch_taken_0x4d4104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4104) {
            ctx->pc = 0x4D4108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4104u;
            // 0x4d4108: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4040;
        }
    }
    ctx->pc = 0x4D410Cu;
    // 0x4d410c: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x4d410cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d4110: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D4110u;
    {
        const bool branch_taken_0x4d4110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4110u;
        // 0x4d4114: 0xc7a30004  lwc1        $f3, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4110) {
            ctx->pc = 0x4D4158u;
            goto label_4d4158;
        }
    }
    ctx->pc = 0x4D4118u;
    // 0x4d4118: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d4118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d411c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d411cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4120: 0xc64401b0  lwc1        $f4, 0x1B0($s2)
    ctx->pc = 0x4d4120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4d4124: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4d4124u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4d4128: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d4128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d412c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d412cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d4130: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x4d4130u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x4d4134: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d4134u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d4138: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d4138u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d413c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4d413cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4d4140: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4d4140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4144: 0x0  nop
    ctx->pc = 0x4d4144u;
    // NOP
    // 0x4d4148: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D4148u;
    {
        const bool branch_taken_0x4d4148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4148u;
        // 0x4d414c: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4148) {
            ctx->pc = 0x4D415Cu;
            goto label_4d415c;
        }
    }
    ctx->pc = 0x4D4150u;
    // 0x4d4150: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x4d4150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x4d4154: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x4d4154u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_4d4158:
    // 0x4d4158: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x4d4158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4d415c:
    // 0x4d415c: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x4d415cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d4160: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x4D4160u;
    {
        const bool branch_taken_0x4d4160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4160u;
        // 0x4d4164: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4160) {
            ctx->pc = 0x4D3FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3fc0;
        }
    }
    ctx->pc = 0x4D4168u;
    // 0x4d4168: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x4d4168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4d416c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4d416cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d4170: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4d4170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d4174: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4d4174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d4178: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4d4178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d417c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4d417cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d4180: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4d4180u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d4184: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4d4184u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d4188: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4d4188u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d418c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4d418cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d4190: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d4190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d4194: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4d4194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d4198: 0x3e00008  jr          $ra
    ctx->pc = 0x4D4198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4198u;
        // 0x4d419c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D4198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D41A0u;
}
