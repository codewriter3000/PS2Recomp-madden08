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

// Function: sub_0052A950
// Address: 0x52a950 - 0x52aa98
void sub_0052A950_0x52a950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052A950_0x52a950");
#endif

    switch (ctx->pc) {
        case 0x52a970u: goto label_52a970;
        case 0x52a99cu: goto label_52a99c;
        case 0x52a9a4u: goto label_52a9a4;
        case 0x52a9fcu: goto label_52a9fc;
        case 0x52aa58u: goto label_52aa58;
        default: break;
    }

    ctx->pc = 0x52a950u;

    // 0x52a950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52a950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52a954: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52a954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52a958: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52a958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a95c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52a95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52a960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52a960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52a964: 0x261100f8  addiu       $s1, $s0, 0xF8
    ctx->pc = 0x52a964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    // 0x52a968: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52A968u;
    SET_GPR_U32(ctx, 31, 0x52A970u);
    ctx->pc = 0x52A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A968u;
    // 0x52a96c: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52A968u, 0x52A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A970u;
label_52a970:
    // 0x52a970: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52a970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52a974: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52a974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52a978: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52a978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52a97c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x52a97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x52a980: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x52a980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x52a984: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x52a984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52a988: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x52a988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52a98c: 0xb2020157  sdl         $v0, 0x157($s0)
    ctx->pc = 0x52a98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 343); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52a990: 0xb6020150  sdr         $v0, 0x150($s0)
    ctx->pc = 0x52a990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 336); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52a994: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x52A994u;
    SET_GPR_U32(ctx, 31, 0x52A99Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x52A994u, 0x52A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A99Cu;
label_52a99c:
    // 0x52a99c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x52A99Cu;
    SET_GPR_U32(ctx, 31, 0x52A9A4u);
    ctx->pc = 0x52A9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A99Cu;
    // 0x52a9a0: 0xe6200060  swc1        $f0, 0x60($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x52A99Cu, 0x52A9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A9A4u;
label_52a9a4:
    // 0x52a9a4: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x52a9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x52a9a8: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x52a9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x52a9ac: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x52a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x52a9b0: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x52a9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x52a9b4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x52A9B4u;
    {
        const bool branch_taken_0x52a9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A9B4u;
        // 0x52a9b8: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a9b4) {
            ctx->pc = 0x52AA7Cu;
            goto label_52aa7c;
        }
    }
    ctx->pc = 0x52A9BCu;
    // 0x52a9bc: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x52A9BCu;
    {
        const bool branch_taken_0x52a9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a9bc) {
            ctx->pc = 0x52A9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A9BCu;
            // 0x52a9c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AA80u;
            goto label_52aa80;
        }
    }
    ctx->pc = 0x52A9C4u;
    // 0x52a9c4: 0x5460002e  bnel        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x52A9C4u;
    {
        const bool branch_taken_0x52a9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x52a9c4) {
            ctx->pc = 0x52A9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A9C4u;
            // 0x52a9c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AA80u;
            goto label_52aa80;
        }
    }
    ctx->pc = 0x52A9CCu;
    // 0x52a9cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52a9d0: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x52a9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x52a9d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52a9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52a9d8: 0xa3828d69  sb          $v0, -0x7297($gp)
    ctx->pc = 0x52a9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937961), (uint8_t)GPR_U32(ctx, 2));
    // 0x52a9dc: 0xc620005c  lwc1        $f0, 0x5C($s1)
    ctx->pc = 0x52a9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a9e0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52a9e0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52a9e4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x52a9e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52a9e8: 0x0  nop
    ctx->pc = 0x52a9e8u;
    // NOP
    // 0x52a9ec: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x52A9ECu;
    {
        const bool branch_taken_0x52a9ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52a9ec) {
            ctx->pc = 0x52A9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A9ECu;
            // 0x52a9f0: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AA4Cu;
            goto label_52aa4c;
        }
    }
    ctx->pc = 0x52A9F4u;
    // 0x52a9f4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52A9F4u;
    SET_GPR_U32(ctx, 31, 0x52A9FCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52A9F4u, 0x52A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A9FCu;
label_52a9fc:
    // 0x52a9fc: 0xc620005c  lwc1        $f0, 0x5C($s1)
    ctx->pc = 0x52a9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52aa00: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x52aa00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52aa04: 0x0  nop
    ctx->pc = 0x52aa04u;
    // NOP
    // 0x52aa08: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x52AA08u;
    {
        const bool branch_taken_0x52aa08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52aa08) {
            ctx->pc = 0x52AA24u;
            goto label_52aa24;
        }
    }
    ctx->pc = 0x52AA10u;
    // 0x52aa10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x52aa10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x52aa14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52AA14u;
    {
        const bool branch_taken_0x52aa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52aa14) {
            ctx->pc = 0x52AA2Cu;
            goto label_52aa2c;
        }
    }
    ctx->pc = 0x52AA1Cu;
    // 0x52aa1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52AA1Cu;
    {
        const bool branch_taken_0x52aa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52aa1c) {
            ctx->pc = 0x52AA3Cu;
            goto label_52aa3c;
        }
    }
    ctx->pc = 0x52AA24u;
label_52aa24:
    // 0x52aa24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52AA24u;
    {
        const bool branch_taken_0x52aa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52aa24) {
            ctx->pc = 0x52AA3Cu;
            goto label_52aa3c;
        }
    }
    ctx->pc = 0x52AA2Cu;
label_52aa2c:
    // 0x52aa2c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x52aa2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x52aa30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52aa30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52aa34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x52AA34u;
    {
        const bool branch_taken_0x52aa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AA34u;
        // 0x52aa38: 0xe6200028  swc1        $f0, 0x28($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52aa34) {
            ctx->pc = 0x52AA4Cu;
            goto label_52aa4c;
        }
    }
    ctx->pc = 0x52AA3Cu;
label_52aa3c:
    // 0x52aa3c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x52aa3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x52aa40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52aa40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52aa44: 0x0  nop
    ctx->pc = 0x52aa44u;
    // NOP
    // 0x52aa48: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x52aa48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
label_52aa4c:
    // 0x52aa4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52aa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52aa50: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x52AA50u;
    SET_GPR_U32(ctx, 31, 0x52AA58u);
    ctx->pc = 0x52AA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52AA50u;
    // 0x52aa54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x52AA50u, 0x52AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52AA58u;
label_52aa58:
    // 0x52aa58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x52aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52aa5c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x52aa5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x52aa60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52aa60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52aa64: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52AA64u;
    {
        const bool branch_taken_0x52aa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52aa64) {
            ctx->pc = 0x52AA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52AA64u;
            // 0x52aa68: 0xe620002c  swc1        $f0, 0x2C($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52AA7Cu;
            goto label_52aa7c;
        }
    }
    ctx->pc = 0x52AA6Cu;
    // 0x52aa6c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x52aa6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x52aa70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52aa70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52aa74: 0x0  nop
    ctx->pc = 0x52aa74u;
    // NOP
    // 0x52aa78: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x52aa78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
label_52aa7c:
    // 0x52aa7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52aa7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52aa80:
    // 0x52aa80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52aa80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52aa84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52aa84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52aa88: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x52aa88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52aa8c: 0x3e00008  jr          $ra
    ctx->pc = 0x52AA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52AA8Cu;
        // 0x52aa90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52AA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52AA94u;
    // 0x52aa94: 0x0  nop
    ctx->pc = 0x52aa94u;
    // NOP
}
