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

// Function: FUN_0052eb10
// Address: 0x52eb10 - 0x52ebf0
void FUN_0052eb10_0x52eb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052eb10_0x52eb10");
#endif

    switch (ctx->pc) {
        case 0x52eb2cu: goto label_52eb2c;
        default: break;
    }

    ctx->pc = 0x52eb10u;

    // 0x52eb10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52eb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52eb14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52eb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52eb18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52eb18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eb1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52eb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52eb20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52eb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52eb24: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52EB24u;
    SET_GPR_U32(ctx, 31, 0x52EB2Cu);
    ctx->pc = 0x52EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EB24u;
    // 0x52eb28: 0x261100f8  addiu       $s1, $s0, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52EB24u, 0x52EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EB2Cu;
label_52eb2c:
    // 0x52eb2c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52eb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52eb30: 0x8e0400f8  lw          $a0, 0xF8($s0)
    ctx->pc = 0x52eb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x52eb34: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52eb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52eb38: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52eb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52eb3c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x52eb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x52eb40: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x52eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x52eb44: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x52EB44u;
    {
        const bool branch_taken_0x52eb44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EB44u;
        // 0x52eb48: 0x30820400  andi        $v0, $a0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eb44) {
            ctx->pc = 0x52EBD4u;
            goto label_52ebd4;
        }
    }
    ctx->pc = 0x52EB4Cu;
    // 0x52eb4c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x52EB4Cu;
    {
        const bool branch_taken_0x52eb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52eb4c) {
            ctx->pc = 0x52EB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52EB4Cu;
            // 0x52eb50: 0xae0000d8  sw          $zero, 0xD8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52EB54u;
            goto label_52eb54;
        }
    }
    ctx->pc = 0x52EB54u;
label_52eb54:
    // 0x52eb54: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52eb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52eb58: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x52eb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x52eb5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52eb5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52eb60: 0x0  nop
    ctx->pc = 0x52eb60u;
    // NOP
    // 0x52eb64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x52eb64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52eb68: 0x0  nop
    ctx->pc = 0x52eb68u;
    // NOP
    // 0x52eb6c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x52EB6Cu;
    {
        const bool branch_taken_0x52eb6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EB6Cu;
        // 0x52eb70: 0x8e0200f8  lw          $v0, 0xF8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eb6c) {
            ctx->pc = 0x52EBA4u;
            goto label_52eba4;
        }
    }
    ctx->pc = 0x52EB74u;
    // 0x52eb74: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x52eb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x52eb78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52EB78u;
    {
        const bool branch_taken_0x52eb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EB78u;
        // 0x52eb7c: 0x3c0200f1  lui         $v0, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eb78) {
            ctx->pc = 0x52EB88u;
            goto label_52eb88;
        }
    }
    ctx->pc = 0x52EB80u;
    // 0x52eb80: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x52eb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
    // 0x52eb84: 0xae0200d8  sw          $v0, 0xD8($s0)
    ctx->pc = 0x52eb84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
label_52eb88:
    // 0x52eb88: 0x8e0200f8  lw          $v0, 0xF8($s0)
    ctx->pc = 0x52eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x52eb8c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x52eb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x52eb90: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x52EB90u;
    {
        const bool branch_taken_0x52eb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EB90u;
        // 0x52eb94: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eb90) {
            ctx->pc = 0x52EBD8u;
            goto label_52ebd8;
        }
    }
    ctx->pc = 0x52EB98u;
    // 0x52eb98: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x52eb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x52eb9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x52EB9Cu;
    {
        const bool branch_taken_0x52eb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EB9Cu;
        // 0x52eba0: 0xae0200d8  sw          $v0, 0xD8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eb9c) {
            ctx->pc = 0x52EBD8u;
            goto label_52ebd8;
        }
    }
    ctx->pc = 0x52EBA4u;
label_52eba4:
    // 0x52eba4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x52eba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x52eba8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52EBA8u;
    {
        const bool branch_taken_0x52eba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EBA8u;
        // 0x52ebac: 0x3c0200e3  lui         $v0, 0xE3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)227 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eba8) {
            ctx->pc = 0x52EBB8u;
            goto label_52ebb8;
        }
    }
    ctx->pc = 0x52EBB0u;
    // 0x52ebb0: 0x34428e39  ori         $v0, $v0, 0x8E39
    ctx->pc = 0x52ebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36409);
    // 0x52ebb4: 0xae0200d8  sw          $v0, 0xD8($s0)
    ctx->pc = 0x52ebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
label_52ebb8:
    // 0x52ebb8: 0x8e0200f8  lw          $v0, 0xF8($s0)
    ctx->pc = 0x52ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x52ebbc: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x52ebbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x52ebc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52EBC0u;
    {
        const bool branch_taken_0x52ebc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EBC0u;
        // 0x52ebc4: 0x3c02001c  lui         $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ebc0) {
            ctx->pc = 0x52EBD8u;
            goto label_52ebd8;
        }
    }
    ctx->pc = 0x52EBC8u;
    // 0x52ebc8: 0x344271c7  ori         $v0, $v0, 0x71C7
    ctx->pc = 0x52ebc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29127);
    // 0x52ebcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52EBCCu;
    {
        const bool branch_taken_0x52ebcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EBCCu;
        // 0x52ebd0: 0xae0200d8  sw          $v0, 0xD8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ebcc) {
            ctx->pc = 0x52EBD8u;
            goto label_52ebd8;
        }
    }
    ctx->pc = 0x52EBD4u;
label_52ebd4:
    // 0x52ebd4: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x52ebd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
label_52ebd8:
    // 0x52ebd8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x52ebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x52ebdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52ebdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52ebe0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52ebe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52ebe4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52ebe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52ebe8: 0x3e00008  jr          $ra
    ctx->pc = 0x52EBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EBE8u;
        // 0x52ebec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52EBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52EBF0u;
}
