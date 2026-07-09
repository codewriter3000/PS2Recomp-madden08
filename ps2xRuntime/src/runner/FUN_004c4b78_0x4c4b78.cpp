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

// Function: FUN_004c4b78
// Address: 0x4c4b78 - 0x4c5048
void FUN_004c4b78_0x4c4b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c4b78_0x4c4b78");
#endif

    switch (ctx->pc) {
        case 0x4c4bf4u: goto label_4c4bf4;
        case 0x4c4cf0u: goto label_4c4cf0;
        case 0x4c4cfcu: goto label_4c4cfc;
        case 0x4c4d30u: goto label_4c4d30;
        case 0x4c4d4cu: goto label_4c4d4c;
        case 0x4c4e9cu: goto label_4c4e9c;
        case 0x4c5004u: goto label_4c5004;
        case 0x4c5010u: goto label_4c5010;
        default: break;
    }

    ctx->pc = 0x4c4b78u;

    // 0x4c4b78: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4c4b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4c4b7c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4c4b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4c4b80: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4c4b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4c4b84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4c4b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4b88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4c4b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4c4b8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c4b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4b90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4c4b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4c4b94: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4c4b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4c4b98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4c4b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4c4b9c: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x4c4b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ba0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4c4ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4c4ba4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c4ba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ba8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4c4ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4c4bac: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x4c4bacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4bb0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4c4bb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4c4bb4: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4c4bb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c4bb8: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x4c4bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c4bbc: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4c4bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c4bc0: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4c4bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c4bc4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4c4bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4c4bc8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c4bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4bcc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c4bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4bd0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4c4bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4c4bd4: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x4c4bd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c4bd8: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x4c4bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c4bdc: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x4c4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x4c4be0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4c4be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4be4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4c4be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c4be8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4c4be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x4c4bec: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4C4BECu;
    SET_GPR_U32(ctx, 31, 0x4C4BF4u);
    ctx->pc = 0x4C4BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4BECu;
    // 0x4c4bf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4C4BECu, 0x4C4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4BF4u;
label_4c4bf4:
    // 0x4c4bf4: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x4c4bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c4bf8: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x4c4bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4c4bfc: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4c4bfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4c00: 0x0  nop
    ctx->pc = 0x4c4c00u;
    // NOP
    // 0x4c4c04: 0x4500009c  bc1f        . + 4 + (0x9C << 2)
    ctx->pc = 0x4C4C04u;
    {
        const bool branch_taken_0x4c4c04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4C04u;
        // 0x4c4c08: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4c04) {
            ctx->pc = 0x4C4E78u;
            goto label_4c4e78;
        }
    }
    ctx->pc = 0x4C4C0Cu;
    // 0x4c4c0c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c4c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c4c10: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4c10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4c14: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4c4c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4c4c18: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c4c18u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c4c1c: 0x46050034  c.lt.s      $f0, $f5
    ctx->pc = 0x4c4c1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4c20: 0x0  nop
    ctx->pc = 0x4c4c20u;
    // NOP
    // 0x4c4c24: 0x450000fd  bc1f        . + 4 + (0xFD << 2)
    ctx->pc = 0x4C4C24u;
    {
        const bool branch_taken_0x4c4c24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4C24u;
        // 0x4c4c28: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4c24) {
            ctx->pc = 0x4C501Cu;
            goto label_4c501c;
        }
    }
    ctx->pc = 0x4C4C2Cu;
    // 0x4c4c2c: 0x46031101  sub.s       $f4, $f2, $f3
    ctx->pc = 0x4c4c2cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4c4c30: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4c4c30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c4c34: 0x0  nop
    ctx->pc = 0x4c4c34u;
    // NOP
    // 0x4c4c38: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4c4c38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4c3c: 0x0  nop
    ctx->pc = 0x4c4c3cu;
    // NOP
    // 0x4c4c40: 0x45020032  bc1fl       . + 4 + (0x32 << 2)
    ctx->pc = 0x4C4C40u;
    {
        const bool branch_taken_0x4c4c40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4c40) {
            ctx->pc = 0x4C4C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4C40u;
            // 0x4c4c44: 0xc6600004  lwc1        $f0, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4D0Cu;
            goto label_4c4d0c;
        }
    }
    ctx->pc = 0x4C4C48u;
    // 0x4c4c48: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4c4c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4c4c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c4c4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4c50: 0x0  nop
    ctx->pc = 0x4c4c50u;
    // NOP
    // 0x4c4c54: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4C4C54u;
    {
        const bool branch_taken_0x4c4c54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4c54) {
            ctx->pc = 0x4C4C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4C54u;
            // 0x4c4c58: 0xc6420004  lwc1        $f2, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4C68u;
            goto label_4c4c68;
        }
    }
    ctx->pc = 0x4C4C5Cu;
    // 0x4c4c5c: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x4c4c5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x4c4c60: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4c4c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4c4c64: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x4c4c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4c4c68:
    // 0x4c4c68: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c4c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4c6c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4c4c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c4c70: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c4c70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c4c74: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x4c4c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4c4c78: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c4c78u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c4c7c: 0x0  nop
    ctx->pc = 0x4c4c7cu;
    // NOP
    // 0x4c4c80: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x4c4c80u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[0];
    // 0x4c4c84: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4c4c84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4c4c88: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4c4c88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4c4c8c: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x4c4c8cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x4c4c90: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x4c4c90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4c94: 0x0  nop
    ctx->pc = 0x4c4c94u;
    // NOP
    // 0x4c4c98: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4C4C98u;
    {
        const bool branch_taken_0x4c4c98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4C98u;
        // 0x4c4c9c: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4c98) {
            ctx->pc = 0x4C4D08u;
            goto label_4c4d08;
        }
    }
    ctx->pc = 0x4C4CA0u;
    // 0x4c4ca0: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x4c4ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x4c4ca4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4ca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4ca8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4cac: 0x0  nop
    ctx->pc = 0x4c4cacu;
    // NOP
    // 0x4c4cb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4c4cb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4cb4: 0x0  nop
    ctx->pc = 0x4c4cb4u;
    // NOP
    // 0x4c4cb8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4CB8u;
    {
        const bool branch_taken_0x4c4cb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4cb8) {
            ctx->pc = 0x4C4CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4CB8u;
            // 0x4c4cbc: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4CD8u;
            goto label_4c4cd8;
        }
    }
    ctx->pc = 0x4C4CC0u;
    // 0x4c4cc0: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x4c4cc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x4c4cc4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4cc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4cc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4cc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4ccc: 0x0  nop
    ctx->pc = 0x4c4cccu;
    // NOP
    // 0x4c4cd0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4c4cd0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4c4cd4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4c4cd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4c4cd8:
    // 0x4c4cd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c4cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4cdc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c4cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ce0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c4ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ce4: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4c4ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4ce8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C4CE8u;
    SET_GPR_U32(ctx, 31, 0x4C4CF0u);
    ctx->pc = 0x4C4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4CE8u;
    // 0x4c4cec: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C4CE8u, 0x4C4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4CF0u;
label_4c4cf0:
    // 0x4c4cf0: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c4cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c4cf4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C4CF4u;
    SET_GPR_U32(ctx, 31, 0x4C4CFCu);
    ctx->pc = 0x4C4CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4CF4u;
    // 0x4c4cf8: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C4CF4u, 0x4C4CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4CFCu;
label_4c4cfc:
    // 0x4c4cfc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c4cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c4d00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c4d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c4d04: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x4c4d04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_4c4d08:
    // 0x4c4d08: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4c4d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4c4d0c:
    // 0x4c4d0c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c4d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c4d10: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c4d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c4d14: 0x0  nop
    ctx->pc = 0x4c4d14u;
    // NOP
    // 0x4c4d18: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c4d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4d1c: 0x0  nop
    ctx->pc = 0x4c4d1cu;
    // NOP
    // 0x4c4d20: 0x450000bf  bc1f        . + 4 + (0xBF << 2)
    ctx->pc = 0x4C4D20u;
    {
        const bool branch_taken_0x4c4d20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4D20u;
        // 0x4c4d24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4d20) {
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4D28u;
    // 0x4c4d28: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C4D28u;
    SET_GPR_U32(ctx, 31, 0x4C4D30u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C4D28u, 0x4C4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4D30u;
label_4c4d30:
    // 0x4c4d30: 0x104000ba  beqz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x4C4D30u;
    {
        const bool branch_taken_0x4c4d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4D30u;
        // 0x4c4d34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4d30) {
            ctx->pc = 0x4C501Cu;
            goto label_4c501c;
        }
    }
    ctx->pc = 0x4C4D38u;
    // 0x4c4d38: 0x12a200b8  beq         $s5, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x4C4D38u;
    {
        const bool branch_taken_0x4c4d38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C4D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4D38u;
        // 0x4c4d3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4d38) {
            ctx->pc = 0x4C501Cu;
            goto label_4c501c;
        }
    }
    ctx->pc = 0x4C4D40u;
    // 0x4c4d40: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x4c4d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c4d44: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4C4D44u;
    SET_GPR_U32(ctx, 31, 0x4C4D4Cu);
    ctx->pc = 0x4C4D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4D44u;
    // 0x4c4d48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4C4D44u, 0x4C4D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4D4Cu;
label_4c4d4c:
    // 0x4c4d4c: 0xc7a50020  lwc1        $f5, 0x20($sp)
    ctx->pc = 0x4c4d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4c4d50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c4d50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4d54: 0x0  nop
    ctx->pc = 0x4c4d54u;
    // NOP
    // 0x4c4d58: 0x46002832  c.eq.s      $f5, $f0
    ctx->pc = 0x4c4d58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4d5c: 0x0  nop
    ctx->pc = 0x4c4d5cu;
    // NOP
    // 0x4c4d60: 0x450100af  bc1t        . + 4 + (0xAF << 2)
    ctx->pc = 0x4C4D60u;
    {
        const bool branch_taken_0x4c4d60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4D60u;
        // 0x4c4d64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4d60) {
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4D68u;
    // 0x4c4d68: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x4c4d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c4d6c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x4c4d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4c4d70: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c4d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4d74: 0x46011901  sub.s       $f4, $f3, $f1
    ctx->pc = 0x4c4d74u;
    ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x4c4d78: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x4c4d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c4d7c: 0x0  nop
    ctx->pc = 0x4c4d7cu;
    // NOP
    // 0x4c4d80: 0x0  nop
    ctx->pc = 0x4c4d80u;
    // NOP
    // 0x4c4d84: 0x46052103  div.s       $f4, $f4, $f5
    ctx->pc = 0x4c4d84u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[5];
    // 0x4c4d88: 0x46002105  abs.s       $f4, $f4
    ctx->pc = 0x4c4d88u;
    ctx->f[4] = FPU_ABS_S(ctx->f[4]);
    // 0x4c4d8c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4c4d8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4c4d90: 0x46042842  mul.s       $f1, $f5, $f4
    ctx->pc = 0x4c4d90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x4c4d94: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c4d94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c4d98: 0x460308c0  add.s       $f3, $f1, $f3
    ctx->pc = 0x4c4d98u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4c4d9c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c4d9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4da0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4c4da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4c4da4: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4C4DA4u;
    {
        const bool branch_taken_0x4c4da4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4DA4u;
        // 0x4c4da8: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4da4) {
            ctx->pc = 0x4C4E20u;
            goto label_4c4e20;
        }
    }
    ctx->pc = 0x4C4DACu;
    // 0x4c4dac: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x4c4dacu;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x4c4db0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c4db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c4db4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4db8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4dbc: 0x0  nop
    ctx->pc = 0x4c4dbcu;
    // NOP
    // 0x4c4dc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c4dc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4dc4: 0x0  nop
    ctx->pc = 0x4c4dc4u;
    // NOP
    // 0x4c4dc8: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x4C4DC8u;
    {
        const bool branch_taken_0x4c4dc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4dc8) {
            ctx->pc = 0x4C4DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4DC8u;
            // 0x4c4dcc: 0xc6600000  lwc1        $f0, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4E04u;
            goto label_4c4e04;
        }
    }
    ctx->pc = 0x4C4DD0u;
    // 0x4c4dd0: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x4c4dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x4c4dd4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4dd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4dd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4ddc: 0x0  nop
    ctx->pc = 0x4c4ddcu;
    // NOP
    // 0x4c4de0: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4c4de0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4de4: 0x0  nop
    ctx->pc = 0x4c4de4u;
    // NOP
    // 0x4c4de8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4DE8u;
    {
        const bool branch_taken_0x4c4de8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4de8) {
            ctx->pc = 0x4C4DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4DE8u;
            // 0x4c4dec: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4E08u;
            goto label_4c4e08;
        }
    }
    ctx->pc = 0x4C4DF0u;
    // 0x4c4df0: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x4c4df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x4c4df4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4df4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4df8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4dfc: 0x0  nop
    ctx->pc = 0x4c4dfcu;
    // NOP
    // 0x4c4e00: 0x46001829  min.s       $f0, $f3, $f0
    ctx->pc = 0x4c4e00u;
    ctx->f[0] = std::min(ctx->f[3], ctx->f[0]);
label_4c4e04:
    // 0x4c4e04: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4c4e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4c4e08:
    // 0x4c4e08: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c4e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c4e0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4e10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c4e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4e14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c4e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4e18: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x4C4E18u;
    {
        const bool branch_taken_0x4c4e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4E18u;
        // 0x4c4e1c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4e18) {
            ctx->pc = 0x4C4FFCu;
            goto label_4c4ffc;
        }
    }
    ctx->pc = 0x4C4E20u;
label_4c4e20:
    // 0x4c4e20: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x4c4e20u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x4c4e24: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c4e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c4e28: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4e28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4e2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4e30: 0x0  nop
    ctx->pc = 0x4c4e30u;
    // NOP
    // 0x4c4e34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c4e34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4e38: 0x0  nop
    ctx->pc = 0x4c4e38u;
    // NOP
    // 0x4c4e3c: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x4C4E3Cu;
    {
        const bool branch_taken_0x4c4e3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4E3Cu;
        // 0x4c4e40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4e3c) {
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4E44u;
    // 0x4c4e44: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x4c4e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x4c4e48: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4e4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4e50: 0x0  nop
    ctx->pc = 0x4c4e50u;
    // NOP
    // 0x4c4e54: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4c4e54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4e58: 0x0  nop
    ctx->pc = 0x4c4e58u;
    // NOP
    // 0x4c4e5c: 0x45020063  bc1fl       . + 4 + (0x63 << 2)
    ctx->pc = 0x4C4E5Cu;
    {
        const bool branch_taken_0x4c4e5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4e5c) {
            ctx->pc = 0x4C4E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4E5Cu;
            // 0x4c4e60: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4FECu;
            goto label_4c4fec;
        }
    }
    ctx->pc = 0x4C4E64u;
    // 0x4c4e64: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x4c4e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x4c4e68: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4e68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4e6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4e70: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4C4E70u;
    {
        const bool branch_taken_0x4c4e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4E70u;
        // 0x4c4e74: 0x46001829  min.s       $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4e70) {
            ctx->pc = 0x4C4FE8u;
            goto label_4c4fe8;
        }
    }
    ctx->pc = 0x4C4E78u;
label_4c4e78:
    // 0x4c4e78: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c4e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c4e7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c4e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c4e80: 0x0  nop
    ctx->pc = 0x4c4e80u;
    // NOP
    // 0x4c4e84: 0x46141834  c.lt.s      $f3, $f20
    ctx->pc = 0x4c4e84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4e88: 0x0  nop
    ctx->pc = 0x4c4e88u;
    // NOP
    // 0x4c4e8c: 0x45000064  bc1f        . + 4 + (0x64 << 2)
    ctx->pc = 0x4C4E8Cu;
    {
        const bool branch_taken_0x4c4e8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4E8Cu;
        // 0x4c4e90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4e8c) {
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4E94u;
    // 0x4c4e94: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C4E94u;
    SET_GPR_U32(ctx, 31, 0x4C4E9Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C4E94u, 0x4C4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4E9Cu;
label_4c4e9c:
    // 0x4c4e9c: 0x50400060  beql        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x4C4E9Cu;
    {
        const bool branch_taken_0x4c4e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c4e9c) {
            ctx->pc = 0x4C4EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4E9Cu;
            // 0x4c4ea0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4EA4u;
    // 0x4c4ea4: 0xc6260004  lwc1        $f6, 0x4($s1)
    ctx->pc = 0x4c4ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x4c4ea8: 0x46143034  c.lt.s      $f6, $f20
    ctx->pc = 0x4c4ea8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4eac: 0x0  nop
    ctx->pc = 0x4c4eacu;
    // NOP
    // 0x4c4eb0: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x4C4EB0u;
    {
        const bool branch_taken_0x4c4eb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4EB0u;
        // 0x4c4eb4: 0xc7a20020  lwc1        $f2, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4eb0) {
            ctx->pc = 0x4C501Cu;
            goto label_4c501c;
        }
    }
    ctx->pc = 0x4C4EB8u;
    // 0x4c4eb8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c4eb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4ebc: 0x0  nop
    ctx->pc = 0x4c4ebcu;
    // NOP
    // 0x4c4ec0: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x4c4ec0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4ec4: 0x0  nop
    ctx->pc = 0x4c4ec4u;
    // NOP
    // 0x4c4ec8: 0x45030055  bc1tl       . + 4 + (0x55 << 2)
    ctx->pc = 0x4C4EC8u;
    {
        const bool branch_taken_0x4c4ec8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4ec8) {
            ctx->pc = 0x4C4ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4EC8u;
            // 0x4c4ecc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4ED0u;
    // 0x4c4ed0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4c4ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c4ed4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c4ed4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4ed8: 0x0  nop
    ctx->pc = 0x4c4ed8u;
    // NOP
    // 0x4c4edc: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x4C4EDCu;
    {
        const bool branch_taken_0x4c4edc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4EDCu;
        // 0x4c4ee0: 0xc7a50000  lwc1        $f5, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4edc) {
            ctx->pc = 0x4C501Cu;
            goto label_4c501c;
        }
    }
    ctx->pc = 0x4C4EE4u;
    // 0x4c4ee4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4c4ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c4ee8: 0x46050101  sub.s       $f4, $f0, $f5
    ctx->pc = 0x4c4ee8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x4c4eec: 0x0  nop
    ctx->pc = 0x4c4eecu;
    // NOP
    // 0x4c4ef0: 0x0  nop
    ctx->pc = 0x4c4ef0u;
    // NOP
    // 0x4c4ef4: 0x46022103  div.s       $f4, $f4, $f2
    ctx->pc = 0x4c4ef4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[2];
    // 0x4c4ef8: 0x46002105  abs.s       $f4, $f4
    ctx->pc = 0x4c4ef8u;
    ctx->f[4] = FPU_ABS_S(ctx->f[4]);
    // 0x4c4efc: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4c4efcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4c4f00: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x4c4f00u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x4c4f04: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x4c4f04u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x4c4f08: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4c4f08u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4c4f0c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4c4f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4f10: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x4c4f10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4c4f14: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4C4F14u;
    {
        const bool branch_taken_0x4c4f14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4F14u;
        // 0x4c4f18: 0xe7a20020  swc1        $f2, 0x20($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4f14) {
            ctx->pc = 0x4C4F90u;
            goto label_4c4f90;
        }
    }
    ctx->pc = 0x4C4F1Cu;
    // 0x4c4f1c: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x4c4f1cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x4c4f20: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c4f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c4f24: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4f24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4f28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4f28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4f2c: 0x0  nop
    ctx->pc = 0x4c4f2cu;
    // NOP
    // 0x4c4f30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c4f30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4f34: 0x0  nop
    ctx->pc = 0x4c4f34u;
    // NOP
    // 0x4c4f38: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4C4F38u;
    {
        const bool branch_taken_0x4c4f38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4f38) {
            ctx->pc = 0x4C4F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4F38u;
            // 0x4c4f3c: 0xe7a50020  swc1        $f5, 0x20($sp) (Delay Slot)
            { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4F78u;
            goto label_4c4f78;
        }
    }
    ctx->pc = 0x4C4F40u;
    // 0x4c4f40: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x4c4f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x4c4f44: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4f44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4f48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4f48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4f4c: 0x0  nop
    ctx->pc = 0x4c4f4cu;
    // NOP
    // 0x4c4f50: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4c4f50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4f54: 0x0  nop
    ctx->pc = 0x4c4f54u;
    // NOP
    // 0x4c4f58: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4F58u;
    {
        const bool branch_taken_0x4c4f58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4f58) {
            ctx->pc = 0x4C4F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4F58u;
            // 0x4c4f5c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4F78u;
            goto label_4c4f78;
        }
    }
    ctx->pc = 0x4C4F60u;
    // 0x4c4f60: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x4c4f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x4c4f64: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4f64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4f68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4f6c: 0x0  nop
    ctx->pc = 0x4c4f6cu;
    // NOP
    // 0x4c4f70: 0x46001029  min.s       $f0, $f2, $f0
    ctx->pc = 0x4c4f70u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
    // 0x4c4f74: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4c4f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4c4f78:
    // 0x4c4f78: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c4f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c4f7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4f80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c4f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4f84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c4f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4f88: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4C4F88u;
    {
        const bool branch_taken_0x4c4f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4F88u;
        // 0x4c4f8c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4f88) {
            ctx->pc = 0x4C4FFCu;
            goto label_4c4ffc;
        }
    }
    ctx->pc = 0x4C4F90u;
label_4c4f90:
    // 0x4c4f90: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x4c4f90u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x4c4f94: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c4f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c4f98: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4f9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4fa0: 0x0  nop
    ctx->pc = 0x4c4fa0u;
    // NOP
    // 0x4c4fa4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c4fa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4fa8: 0x0  nop
    ctx->pc = 0x4c4fa8u;
    // NOP
    // 0x4c4fac: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x4C4FACu;
    {
        const bool branch_taken_0x4c4fac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4FACu;
        // 0x4c4fb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4fac) {
            ctx->pc = 0x4C5020u;
            goto label_4c5020;
        }
    }
    ctx->pc = 0x4C4FB4u;
    // 0x4c4fb4: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x4c4fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x4c4fb8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4fb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4fbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4fbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4fc0: 0x0  nop
    ctx->pc = 0x4c4fc0u;
    // NOP
    // 0x4c4fc4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4c4fc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4fc8: 0x0  nop
    ctx->pc = 0x4c4fc8u;
    // NOP
    // 0x4c4fcc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4FCCu;
    {
        const bool branch_taken_0x4c4fcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4fcc) {
            ctx->pc = 0x4C4FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4FCCu;
            // 0x4c4fd0: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4FECu;
            goto label_4c4fec;
        }
    }
    ctx->pc = 0x4C4FD4u;
    // 0x4c4fd4: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x4c4fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x4c4fd8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c4fd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c4fdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4fe0: 0x0  nop
    ctx->pc = 0x4c4fe0u;
    // NOP
    // 0x4c4fe4: 0x46001029  min.s       $f0, $f2, $f0
    ctx->pc = 0x4c4fe4u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
label_4c4fe8:
    // 0x4c4fe8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4c4fe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4c4fec:
    // 0x4c4fec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c4fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ff0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c4ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ff4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c4ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4ff8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4c4ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4c4ffc:
    // 0x4c4ffc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C4FFCu;
    SET_GPR_U32(ctx, 31, 0x4C5004u);
    ctx->pc = 0x4C5000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4FFCu;
    // 0x4c5000: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C4FFCu, 0x4C5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5004u;
label_4c5004:
    // 0x4c5004: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c5004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c5008: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C5008u;
    SET_GPR_U32(ctx, 31, 0x4C5010u);
    ctx->pc = 0x4C500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5008u;
    // 0x4c500c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C5008u, 0x4C5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5010u;
label_4c5010:
    // 0x4c5010: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c5010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c5014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c5014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c5018: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x4c5018u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_4c501c:
    // 0x4c501c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4c501cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4c5020:
    // 0x4c5020: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4c5020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c5024: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4c5024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c5028: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4c5028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c502c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4c502cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c5030: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4c5030u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c5034: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4c5034u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c5038: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c5038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c503c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4c503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c5040: 0x3e00008  jr          $ra
    ctx->pc = 0x4C5040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5040u;
        // 0x4c5044: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C5040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C5048u;
}
