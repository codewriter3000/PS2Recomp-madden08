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

// Function: sub_004CFAA8
// Address: 0x4cfaa8 - 0x4cfb88
void sub_004CFAA8_0x4cfaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CFAA8_0x4cfaa8");
#endif

    switch (ctx->pc) {
        case 0x4cfaecu: goto label_4cfaec;
        case 0x4cfb3cu: goto label_4cfb3c;
        case 0x4cfb60u: goto label_4cfb60;
        case 0x4cfb68u: goto label_4cfb68;
        default: break;
    }

    ctx->pc = 0x4cfaa8u;

    // 0x4cfaa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4cfaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4cfaac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4cfaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4cfab0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4cfab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4cfab4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4cfab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfab8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4cfab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4cfabc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cfabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfac0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4cfac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4cfac4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4cfac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfac8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4cfac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4cfacc: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4CFACCu;
    {
        const bool branch_taken_0x4cfacc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFACCu;
        // 0x4cfad0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfacc) {
            ctx->pc = 0x4CFB68u;
            goto label_4cfb68;
        }
    }
    ctx->pc = 0x4CFAD4u;
    // 0x4cfad4: 0x52400025  beql        $s2, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4CFAD4u;
    {
        const bool branch_taken_0x4cfad4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfad4) {
            ctx->pc = 0x4CFAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFAD4u;
            // 0x4cfad8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFB6Cu;
            goto label_4cfb6c;
        }
    }
    ctx->pc = 0x4CFADCu;
    // 0x4cfadc: 0x52000023  beql        $s0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x4CFADCu;
    {
        const bool branch_taken_0x4cfadc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfadc) {
            ctx->pc = 0x4CFAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFADCu;
            // 0x4cfae0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFB6Cu;
            goto label_4cfb6c;
        }
    }
    ctx->pc = 0x4CFAE4u;
    // 0x4cfae4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CFAE4u;
    SET_GPR_U32(ctx, 31, 0x4CFAECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CFAE4u, 0x4CFAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFAECu;
label_4cfaec:
    // 0x4cfaec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cfaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cfaf0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4cfaf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4cfaf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cfaf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfaf8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cfaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cfafc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cfafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cfb00: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4cfb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4cfb04: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4cfb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4cfb08: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4cfb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4cfb0c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4cfb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4cfb10: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4cfb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cfb14: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4cfb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cfb18: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4cfb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfb1c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4cfb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfb20: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cfb20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cfb24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cfb24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfb28: 0x0  nop
    ctx->pc = 0x4cfb28u;
    // NOP
    // 0x4cfb2c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4CFB2Cu;
    {
        const bool branch_taken_0x4cfb2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFB2Cu;
        // 0x4cfb30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfb2c) {
            ctx->pc = 0x4CFB4Cu;
            goto label_4cfb4c;
        }
    }
    ctx->pc = 0x4CFB34u;
    // 0x4cfb34: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4CFB34u;
    SET_GPR_U32(ctx, 31, 0x4CFB3Cu);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4CFB34u, 0x4CFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFB3Cu;
label_4cfb3c:
    // 0x4cfb3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CFB3Cu;
    {
        const bool branch_taken_0x4cfb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFB3Cu;
        // 0x4cfb40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfb3c) {
            ctx->pc = 0x4CFB4Cu;
            goto label_4cfb4c;
        }
    }
    ctx->pc = 0x4CFB44u;
    // 0x4cfb44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CFB44u;
    {
        const bool branch_taken_0x4cfb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFB44u;
        // 0x4cfb48: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfb44) {
            ctx->pc = 0x4CFB60u;
            goto label_4cfb60;
        }
    }
    ctx->pc = 0x4CFB4Cu;
label_4cfb4c:
    // 0x4cfb4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4cfb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfb50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4cfb50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfb54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4cfb54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfb58: 0xc133ee2  jal         func_4CFB88
    ctx->pc = 0x4CFB58u;
    SET_GPR_U32(ctx, 31, 0x4CFB60u);
    ctx->pc = 0x4CFB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFB58u;
    // 0x4cfb5c: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFB88u, 0x4CFB58u, 0x4CFB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFB60u;
label_4cfb60:
    // 0x4cfb60: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4CFB60u;
    SET_GPR_U32(ctx, 31, 0x4CFB68u);
    ctx->pc = 0x4CFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFB60u;
    // 0x4cfb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4CFB60u, 0x4CFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFB68u;
label_4cfb68:
    // 0x4cfb68: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4cfb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4cfb6c:
    // 0x4cfb6c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4cfb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cfb70: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4cfb70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cfb74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4cfb74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cfb78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4cfb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cfb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x4CFB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFB7Cu;
        // 0x4cfb80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CFB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CFB84u;
    // 0x4cfb84: 0x0  nop
    ctx->pc = 0x4cfb84u;
    // NOP
}
