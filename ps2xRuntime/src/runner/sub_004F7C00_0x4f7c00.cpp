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

// Function: sub_004F7C00
// Address: 0x4f7c00 - 0x4f7eb8
void sub_004F7C00_0x4f7c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F7C00_0x4f7c00");
#endif

    switch (ctx->pc) {
        case 0x4f7c98u: goto label_4f7c98;
        case 0x4f7ca4u: goto label_4f7ca4;
        case 0x4f7cb4u: goto label_4f7cb4;
        case 0x4f7cf8u: goto label_4f7cf8;
        case 0x4f7d30u: goto label_4f7d30;
        case 0x4f7d94u: goto label_4f7d94;
        case 0x4f7da4u: goto label_4f7da4;
        case 0x4f7e08u: goto label_4f7e08;
        case 0x4f7e20u: goto label_4f7e20;
        case 0x4f7e2cu: goto label_4f7e2c;
        case 0x4f7e40u: goto label_4f7e40;
        case 0x4f7e4cu: goto label_4f7e4c;
        case 0x4f7e58u: goto label_4f7e58;
        case 0x4f7e78u: goto label_4f7e78;
        default: break;
    }

    ctx->pc = 0x4f7c00u;

    // 0x4f7c00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f7c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f7c04: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4f7c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4f7c08: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f7c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f7c0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f7c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f7c10: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4f7c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4f7c14: 0x3c100080  lui         $s0, 0x80
    ctx->pc = 0x4f7c14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
    // 0x4f7c18: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x4f7c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x4f7c1c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x4f7c1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7c20: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4f7c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4f7c24: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x4f7c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x4f7c28: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f7c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f7c2c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4f7c2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7c30: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f7c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f7c34: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x4f7c34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x4f7c38: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4f7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4f7c3c: 0x26f401b0  addiu       $s4, $s7, 0x1B0
    ctx->pc = 0x4f7c3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 432));
    // 0x4f7c40: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f7c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f7c44: 0x24d501b0  addiu       $s5, $a2, 0x1B0
    ctx->pc = 0x4f7c44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x4f7c48: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f7c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f7c4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4f7c4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7c50: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4f7c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4f7c54: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f7c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f7c58: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f7c58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4f7c5c: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x4f7c5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f7c60: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f7c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f7c64: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f7c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7c68: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x4f7c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x4f7c6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f7c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7c70: 0xafaa0034  sw          $t2, 0x34($sp)
    ctx->pc = 0x4f7c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 10));
    // 0x4f7c74: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4f7c74u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4f7c78: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x4f7c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f7c7c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x4f7c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f7c80: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x4f7c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x4f7c84: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4f7c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f7c88: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4f7c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f7c8c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4f7c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x4f7c90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7C90u;
    SET_GPR_U32(ctx, 31, 0x4F7C98u);
    ctx->pc = 0x4F7C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7C90u;
    // 0x4f7c94: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7C90u, 0x4F7C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7C98u;
label_4f7c98:
    // 0x4f7c98: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f7c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f7c9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7C9Cu;
    SET_GPR_U32(ctx, 31, 0x4F7CA4u);
    ctx->pc = 0x4F7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7C9Cu;
    // 0x4f7ca0: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7C9Cu, 0x4F7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7CA4u;
label_4f7ca4:
    // 0x4f7ca4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f7ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f7ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7cac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7CACu;
    SET_GPR_U32(ctx, 31, 0x4F7CB4u);
    ctx->pc = 0x4F7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7CACu;
    // 0x4f7cb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7CACu, 0x4F7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7CB4u;
label_4f7cb4:
    // 0x4f7cb4: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x4f7cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x4f7cb8: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x4f7cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x4f7cbc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f7cbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7cc0: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x4F7CC0u;
    {
        const bool branch_taken_0x4f7cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7CC0u;
        // 0x4f7cc4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7cc0) {
            ctx->pc = 0x4F7E7Cu;
            goto label_4f7e7c;
        }
    }
    ctx->pc = 0x4F7CC8u;
    // 0x4f7cc8: 0x8ee30400  lw          $v1, 0x400($s7)
    ctx->pc = 0x4f7cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 1024)));
    // 0x4f7ccc: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F7CCCu;
    {
        const bool branch_taken_0x4f7ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f7ccc) {
            ctx->pc = 0x4F7D38u;
            goto label_4f7d38;
        }
    }
    ctx->pc = 0x4F7CD4u;
    // 0x4f7cd4: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x4f7cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f7cd8: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x4f7cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7cdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f7cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7ce0: 0x0  nop
    ctx->pc = 0x4f7ce0u;
    // NOP
    // 0x4f7ce4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4F7CE4u;
    {
        const bool branch_taken_0x4f7ce4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7ce4) {
            ctx->pc = 0x4F7D38u;
            goto label_4f7d38;
        }
    }
    ctx->pc = 0x4F7CECu;
    // 0x4f7cec: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x4f7cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4f7cf0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7CF0u;
    SET_GPR_U32(ctx, 31, 0x4F7CF8u);
    ctx->pc = 0x4F7CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7CF0u;
    // 0x4f7cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7CF0u, 0x4F7CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7CF8u;
label_4f7cf8:
    // 0x4f7cf8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4f7cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4f7cfc: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4f7cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4f7d00: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f7d00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7d04: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4F7D04u;
    {
        const bool branch_taken_0x4f7d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f7d04) {
            ctx->pc = 0x4F7D38u;
            goto label_4f7d38;
        }
    }
    ctx->pc = 0x4F7D0Cu;
    // 0x4f7d0c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4f7d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4f7d10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7d14: 0x0  nop
    ctx->pc = 0x4f7d14u;
    // NOP
    // 0x4f7d18: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7d1c: 0x0  nop
    ctx->pc = 0x4f7d1cu;
    // NOP
    // 0x4f7d20: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F7D20u;
    {
        const bool branch_taken_0x4f7d20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7d20) {
            ctx->pc = 0x4F7D38u;
            goto label_4f7d38;
        }
    }
    ctx->pc = 0x4F7D28u;
    // 0x4f7d28: 0xc181888  jal         func_606220
    ctx->pc = 0x4F7D28u;
    SET_GPR_U32(ctx, 31, 0x4F7D30u);
    ctx->pc = 0x4F7D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7D28u;
    // 0x4f7d2c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4F7D28u, 0x4F7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7D30u;
label_4f7d30:
    // 0x4f7d30: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4F7D30u;
    {
        const bool branch_taken_0x4f7d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7D30u;
        // 0x4f7d34: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7d30) {
            ctx->pc = 0x4F7E80u;
            goto label_4f7e80;
        }
    }
    ctx->pc = 0x4F7D38u;
label_4f7d38:
    // 0x4f7d38: 0x12400031  beqz        $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x4F7D38u;
    {
        const bool branch_taken_0x4f7d38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f7d38) {
            ctx->pc = 0x4F7E00u;
            goto label_4f7e00;
        }
    }
    ctx->pc = 0x4F7D40u;
    // 0x4f7d40: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x4f7d40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x4f7d44: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f7d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f7d48: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F7D48u;
    {
        const bool branch_taken_0x4f7d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f7d48) {
            ctx->pc = 0x4F7DB4u;
            goto label_4f7db4;
        }
    }
    ctx->pc = 0x4F7D50u;
    // 0x4f7d50: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4f7d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7d54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f7d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f7d58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f7d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f7d5c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4f7d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f7d60: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f7d60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f7d64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f7d64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7d68: 0x0  nop
    ctx->pc = 0x4f7d68u;
    // NOP
    // 0x4f7d6c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4F7D6Cu;
    {
        const bool branch_taken_0x4f7d6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7d6c) {
            ctx->pc = 0x4F7DB4u;
            goto label_4f7db4;
        }
    }
    ctx->pc = 0x4F7D74u;
    // 0x4f7d74: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x4f7d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7d78: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f7d78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f7d7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f7d7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7d80: 0x0  nop
    ctx->pc = 0x4f7d80u;
    // NOP
    // 0x4f7d84: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4F7D84u;
    {
        const bool branch_taken_0x4f7d84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7D84u;
        // 0x4f7d88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7d84) {
            ctx->pc = 0x4F7DB4u;
            goto label_4f7db4;
        }
    }
    ctx->pc = 0x4F7D8Cu;
    // 0x4f7d8c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F7D8Cu;
    SET_GPR_U32(ctx, 31, 0x4F7D94u);
    ctx->pc = 0x4F7D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7D8Cu;
    // 0x4f7d90: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F7D8Cu, 0x4F7D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7D94u;
label_4f7d94:
    // 0x4f7d94: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f7d94u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f7d98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f7d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7d9c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F7D9Cu;
    SET_GPR_U32(ctx, 31, 0x4F7DA4u);
    ctx->pc = 0x4F7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7D9Cu;
    // 0x4f7da0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F7D9Cu, 0x4F7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7DA4u;
label_4f7da4:
    // 0x4f7da4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7da8: 0x0  nop
    ctx->pc = 0x4f7da8u;
    // NOP
    // 0x4f7dac: 0x45030033  bc1tl       . + 4 + (0x33 << 2)
    ctx->pc = 0x4F7DACu;
    {
        const bool branch_taken_0x4f7dac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7dac) {
            ctx->pc = 0x4F7DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7DACu;
            // 0x4f7db0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7E7Cu;
            goto label_4f7e7c;
        }
    }
    ctx->pc = 0x4F7DB4u;
label_4f7db4:
    // 0x4f7db4: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F7DB4u;
    {
        const bool branch_taken_0x4f7db4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7DB4u;
        // 0x4f7db8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7db4) {
            ctx->pc = 0x4F7E00u;
            goto label_4f7e00;
        }
    }
    ctx->pc = 0x4F7DBCu;
    // 0x4f7dbc: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4f7dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4f7dc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7dc4: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x4f7dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f7dc8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f7dc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f7dcc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f7dccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7dd0: 0x0  nop
    ctx->pc = 0x4f7dd0u;
    // NOP
    // 0x4f7dd4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4F7DD4u;
    {
        const bool branch_taken_0x4f7dd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7DD4u;
        // 0x4f7dd8: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7dd4) {
            ctx->pc = 0x4F7DF8u;
            goto label_4f7df8;
        }
    }
    ctx->pc = 0x4F7DDCu;
    // 0x4f7ddc: 0x8e4201d0  lw          $v0, 0x1D0($s2)
    ctx->pc = 0x4f7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4f7de0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f7de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f7de4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4f7de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4f7de8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f7de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f7dec: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4f7decu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7df0: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4F7DF0u;
    {
        const bool branch_taken_0x4f7df0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7DF0u;
        // 0x4f7df4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7df0) {
            ctx->pc = 0x4F7E7Cu;
            goto label_4f7e7c;
        }
    }
    ctx->pc = 0x4F7DF8u;
label_4f7df8:
    // 0x4f7df8: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F7DF8u;
    {
        const bool branch_taken_0x4f7df8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f7df8) {
            ctx->pc = 0x4F7E50u;
            goto label_4f7e50;
        }
    }
    ctx->pc = 0x4F7E00u;
label_4f7e00:
    // 0x4f7e00: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4F7E00u;
    SET_GPR_U32(ctx, 31, 0x4F7E08u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4F7E00u, 0x4F7E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E08u;
label_4f7e08:
    // 0x4f7e08: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F7E08u;
    {
        const bool branch_taken_0x4f7e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7E08u;
        // 0x4f7e0c: 0x245001b0  addiu       $s0, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7e08) {
            ctx->pc = 0x4F7E50u;
            goto label_4f7e50;
        }
    }
    ctx->pc = 0x4F7E10u;
    // 0x4f7e10: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f7e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f7e14: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f7e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7e18: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7E18u;
    SET_GPR_U32(ctx, 31, 0x4F7E20u);
    ctx->pc = 0x4F7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7E18u;
    // 0x4f7e1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7E18u, 0x4F7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E20u;
label_4f7e20:
    // 0x4f7e20: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f7e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f7e24: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7E24u;
    SET_GPR_U32(ctx, 31, 0x4F7E2Cu);
    ctx->pc = 0x4F7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7E24u;
    // 0x4f7e28: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7E24u, 0x4F7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E2Cu;
label_4f7e2c:
    // 0x4f7e2c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f7e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f7e30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f7e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f7e34: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f7e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7e38: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7E38u;
    SET_GPR_U32(ctx, 31, 0x4F7E40u);
    ctx->pc = 0x4F7E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7E38u;
    // 0x4f7e3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7E38u, 0x4F7E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E40u;
label_4f7e40:
    // 0x4f7e40: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f7e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f7e44: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7E44u;
    SET_GPR_U32(ctx, 31, 0x4F7E4Cu);
    ctx->pc = 0x4F7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7E44u;
    // 0x4f7e48: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7E44u, 0x4F7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E4Cu;
label_4f7e4c:
    // 0x4f7e4c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4f7e4cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4f7e50:
    // 0x4f7e50: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4F7E50u;
    SET_GPR_U32(ctx, 31, 0x4F7E58u);
    ctx->pc = 0x4F7E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7E50u;
    // 0x4f7e54: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4F7E50u, 0x4F7E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E58u;
label_4f7e58:
    // 0x4f7e58: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x4f7e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x4f7e5c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x4f7e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x4f7e60: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4f7e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4f7e64: 0x3610c71c  ori         $s0, $s0, 0xC71C
    ctx->pc = 0x4f7e64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)50972);
    // 0x4f7e68: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x4f7e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4f7e6c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x4f7e6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x4f7e70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7E70u;
    SET_GPR_U32(ctx, 31, 0x4F7E78u);
    ctx->pc = 0x4F7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7E70u;
    // 0x4f7e74: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7E70u, 0x4F7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7E78u;
label_4f7e78:
    // 0x4f7e78: 0x50b02a  slt         $s6, $v0, $s0
    ctx->pc = 0x4f7e78u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_4f7e7c:
    // 0x4f7e7c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4f7e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4f7e80:
    // 0x4f7e80: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f7e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f7e84: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f7e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f7e88: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f7e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f7e8c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f7e8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f7e90: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f7e90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f7e94: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4f7e94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f7e98: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4f7e98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f7e9c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4f7e9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f7ea0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4f7ea0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f7ea4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f7ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f7ea8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f7ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f7eac: 0x3e00008  jr          $ra
    ctx->pc = 0x4F7EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7EACu;
        // 0x4f7eb0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F7EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F7EB4u;
    // 0x4f7eb4: 0x0  nop
    ctx->pc = 0x4f7eb4u;
    // NOP
}
