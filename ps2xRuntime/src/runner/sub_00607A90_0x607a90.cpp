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

// Function: sub_00607A90
// Address: 0x607a90 - 0x607c58
void sub_00607A90_0x607a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00607A90_0x607a90");
#endif

    switch (ctx->pc) {
        case 0x607aecu: goto label_607aec;
        case 0x607b18u: goto label_607b18;
        case 0x607bd4u: goto label_607bd4;
        case 0x607bdcu: goto label_607bdc;
        default: break;
    }

    ctx->pc = 0x607a90u;

    // 0x607a90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x607a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x607a94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x607a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x607a98: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x607a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x607a9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x607a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607aa0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x607aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x607aa4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x607aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607aa8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x607aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x607aac: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x607aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607ab0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x607ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x607ab4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x607ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607ab8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x607ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x607abc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x607abcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607ac0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x607ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x607ac4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x607ac4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x607ac8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x607ac8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x607acc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x607accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x607ad0: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x607ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x607ad4: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x607ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x607ad8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x607ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x607adc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x607adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x607ae0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x607ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x607ae4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x607AE4u;
    SET_GPR_U32(ctx, 31, 0x607AECu);
    ctx->pc = 0x607AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607AE4u;
    // 0x607ae8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x607AE4u, 0x607AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607AECu;
label_607aec:
    // 0x607aec: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x607AECu;
    {
        const bool branch_taken_0x607aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x607AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607AECu;
        // 0x607af0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607aec) {
            ctx->pc = 0x607C2Cu;
            goto label_607c2c;
        }
    }
    ctx->pc = 0x607AF4u;
    // 0x607af4: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x607af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607af8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x607af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607afc: 0x0  nop
    ctx->pc = 0x607afcu;
    // NOP
    // 0x607b00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x607b00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607b04: 0x0  nop
    ctx->pc = 0x607b04u;
    // NOP
    // 0x607b08: 0x45020049  bc1fl       . + 4 + (0x49 << 2)
    ctx->pc = 0x607B08u;
    {
        const bool branch_taken_0x607b08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x607b08) {
            ctx->pc = 0x607B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607B08u;
            // 0x607b0c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607C30u;
            goto label_607c30;
        }
    }
    ctx->pc = 0x607B10u;
    // 0x607b10: 0xc147494  jal         func_51D250
    ctx->pc = 0x607B10u;
    SET_GPR_U32(ctx, 31, 0x607B18u);
    ctx->pc = 0x607B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607B10u;
    // 0x607b14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x607B10u, 0x607B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607B18u;
label_607b18:
    // 0x607b18: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x607B18u;
    {
        const bool branch_taken_0x607b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x607b18) {
            ctx->pc = 0x607B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607B18u;
            // 0x607b1c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607C2Cu;
            goto label_607c2c;
        }
    }
    ctx->pc = 0x607B20u;
    // 0x607b20: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x607b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x607b24: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x607b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x607b28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x607b28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x607b2c: 0x1464003e  bne         $v1, $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x607B2Cu;
    {
        const bool branch_taken_0x607b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x607B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607B2Cu;
        // 0x607b30: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607b2c) {
            ctx->pc = 0x607C28u;
            goto label_607c28;
        }
    }
    ctx->pc = 0x607B34u;
    // 0x607b34: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x607b34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x607b38: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x607b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x607b3c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x607b3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x607b40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607b44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x607b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607b48: 0x0  nop
    ctx->pc = 0x607b48u;
    // NOP
    // 0x607b4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x607b4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x607b50: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x607b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x607b54: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x607b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x607b58: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x607b58u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x607b5c: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x607b5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607b60: 0x0  nop
    ctx->pc = 0x607b60u;
    // NOP
    // 0x607b64: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x607B64u;
    {
        const bool branch_taken_0x607b64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x607b64) {
            ctx->pc = 0x607B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607B64u;
            // 0x607b68: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x607B80u;
            goto label_607b80;
        }
    }
    ctx->pc = 0x607B6Cu;
    // 0x607b6c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x607b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x607b70: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x607b70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x607b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607b78: 0x0  nop
    ctx->pc = 0x607b78u;
    // NOP
    // 0x607b7c: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x607b7cu;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_607b80:
    // 0x607b80: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x607b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x607b84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x607b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x607b88: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x607b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x607b8c: 0x3c01becc  lui         $at, 0xBECC
    ctx->pc = 0x607b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48844 << 16));
    // 0x607b90: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x607b90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x607b94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x607b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x607b98: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x607b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x607b9c: 0x46140501  sub.s       $f20, $f0, $f20
    ctx->pc = 0x607b9cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x607ba0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x607ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x607ba4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607ba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607ba8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x607ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x607bac: 0x34219998  ori         $at, $at, 0x9998
    ctx->pc = 0x607bacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39320);
    // 0x607bb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607bb4: 0x91040001  lbu         $a0, 0x1($t0)
    ctx->pc = 0x607bb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x607bb8: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x607bb8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x607bbc: 0x91050002  lbu         $a1, 0x2($t0)
    ctx->pc = 0x607bbcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x607bc0: 0x0  nop
    ctx->pc = 0x607bc0u;
    // NOP
    // 0x607bc4: 0x0  nop
    ctx->pc = 0x607bc4u;
    // NOP
    // 0x607bc8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x607bc8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x607bcc: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x607BCCu;
    SET_GPR_U32(ctx, 31, 0x607BD4u);
    ctx->pc = 0x607BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607BCCu;
    // 0x607bd0: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x607BCCu, 0x607BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607BD4u;
label_607bd4:
    // 0x607bd4: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x607BD4u;
    SET_GPR_U32(ctx, 31, 0x607BDCu);
    ctx->pc = 0x607BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607BD4u;
    // 0x607bd8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x607BD4u, 0x607BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607BDCu;
label_607bdc:
    // 0x607bdc: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x607bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607be0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x607be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607be4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x607be4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x607be8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x607be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607bec: 0x0  nop
    ctx->pc = 0x607becu;
    // NOP
    // 0x607bf0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x607BF0u;
    {
        const bool branch_taken_0x607bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x607BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607BF0u;
        // 0x607bf4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607bf0) {
            ctx->pc = 0x607C2Cu;
            goto label_607c2c;
        }
    }
    ctx->pc = 0x607BF8u;
    // 0x607bf8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x607BF8u;
    {
        const bool branch_taken_0x607bf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x607BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607BF8u;
        // 0x607bfc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607bf8) {
            ctx->pc = 0x607C28u;
            goto label_607c28;
        }
    }
    ctx->pc = 0x607C00u;
    // 0x607c00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x607c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x607c04: 0x14540009  bne         $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x607C04u;
    {
        const bool branch_taken_0x607c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x607C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607C04u;
        // 0x607c08: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607c04) {
            ctx->pc = 0x607C2Cu;
            goto label_607c2c;
        }
    }
    ctx->pc = 0x607C0Cu;
    // 0x607c0c: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x607c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x607c10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607c10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607c14: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x607c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x607c18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x607c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x607c1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x607c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x607c20: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x607c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x607c24: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x607c24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_607c28:
    // 0x607c28: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x607c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_607c2c:
    // 0x607c2c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x607c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_607c30:
    // 0x607c30: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x607c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x607c34: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x607c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x607c38: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x607c38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x607c3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x607c3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x607c40: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x607c40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x607c44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x607c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x607c48: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x607c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x607c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x607C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x607C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607C4Cu;
        // 0x607c50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x607C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x607C54u;
    // 0x607c54: 0x0  nop
    ctx->pc = 0x607c54u;
    // NOP
}
