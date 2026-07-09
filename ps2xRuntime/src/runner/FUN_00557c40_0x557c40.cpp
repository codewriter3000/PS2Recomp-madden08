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

// Function: FUN_00557c40
// Address: 0x557c40 - 0x557d40
void FUN_00557c40_0x557c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00557c40_0x557c40");
#endif

    switch (ctx->pc) {
        case 0x557c64u: goto label_557c64;
        case 0x557c90u: goto label_557c90;
        case 0x557ca0u: goto label_557ca0;
        case 0x557ca8u: goto label_557ca8;
        case 0x557d14u: goto label_557d14;
        case 0x557d28u: goto label_557d28;
        default: break;
    }

    ctx->pc = 0x557c40u;

    // 0x557c40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x557c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x557c44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x557c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x557c48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x557c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x557c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x557c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557c50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x557c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x557c54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x557c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557c58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x557c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x557c5c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x557C5Cu;
    SET_GPR_U32(ctx, 31, 0x557C64u);
    ctx->pc = 0x557C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557C5Cu;
    // 0x557c60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x557C5Cu, 0x557C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557C64u;
label_557c64:
    // 0x557c64: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x557c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x557c68: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x557c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x557c6c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x557c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x557c70: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x557c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x557c74: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x557c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x557c78: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x557c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557c7c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x557c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x557c80: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x557c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557c84: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x557c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557c88: 0xc155694  jal         func_555A50
    ctx->pc = 0x557C88u;
    SET_GPR_U32(ctx, 31, 0x557C90u);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x557C88u, 0x557C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557C90u;
label_557c90:
    // 0x557c90: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x557C90u;
    {
        const bool branch_taken_0x557c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x557c90) {
            ctx->pc = 0x557C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557C90u;
            // 0x557c94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557D2Cu;
            goto label_557d2c;
        }
    }
    ctx->pc = 0x557C98u;
    // 0x557c98: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x557C98u;
    SET_GPR_U32(ctx, 31, 0x557CA0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x557C98u, 0x557CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557CA0u;
label_557ca0:
    // 0x557ca0: 0xc147474  jal         func_51D1D0
    ctx->pc = 0x557CA0u;
    SET_GPR_U32(ctx, 31, 0x557CA8u);
    ctx->pc = 0x557CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557CA0u;
    // 0x557ca4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D1D0u, 0x557CA0u, 0x557CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557CA8u;
label_557ca8:
    // 0x557ca8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x557ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557cac: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x557CACu;
    {
        const bool branch_taken_0x557cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x557CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557CACu;
        // 0x557cb0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557cac) {
            ctx->pc = 0x557D00u;
            goto label_557d00;
        }
    }
    ctx->pc = 0x557CB4u;
    // 0x557cb4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x557cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x557cb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x557cb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x557cbc: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x557CBCu;
    {
        const bool branch_taken_0x557cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x557CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557CBCu;
        // 0x557cc0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557cbc) {
            ctx->pc = 0x557CE4u;
            goto label_557ce4;
        }
    }
    ctx->pc = 0x557CC4u;
    // 0x557cc4: 0xc4a10160  lwc1        $f1, 0x160($a1)
    ctx->pc = 0x557cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557cc8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x557cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x557ccc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557cccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557cd0: 0x0  nop
    ctx->pc = 0x557cd0u;
    // NOP
    // 0x557cd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x557cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557cd8: 0x0  nop
    ctx->pc = 0x557cd8u;
    // NOP
    // 0x557cdc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x557CDCu;
    {
        const bool branch_taken_0x557cdc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x557cdc) {
            ctx->pc = 0x557CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557CDCu;
            // 0x557ce0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x557CE4u;
            goto label_557ce4;
        }
    }
    ctx->pc = 0x557CE4u;
label_557ce4:
    // 0x557ce4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x557CE4u;
    {
        const bool branch_taken_0x557ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x557CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557CE4u;
        // 0x557ce8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557ce4) {
            ctx->pc = 0x557D00u;
            goto label_557d00;
        }
    }
    ctx->pc = 0x557CECu;
    // 0x557cec: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x557cecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x557cf0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x557CF0u;
    {
        const bool branch_taken_0x557cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x557CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557CF0u;
        // 0x557cf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557cf0) {
            ctx->pc = 0x557D04u;
            goto label_557d04;
        }
    }
    ctx->pc = 0x557CF8u;
    // 0x557cf8: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x557CF8u;
    {
        const bool branch_taken_0x557cf8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x557CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557CF8u;
        // 0x557cfc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557cf8) {
            ctx->pc = 0x557D1Cu;
            goto label_557d1c;
        }
    }
    ctx->pc = 0x557D00u;
label_557d00:
    // 0x557d00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x557d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_557d04:
    // 0x557d04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x557d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557d08: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x557d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x557d0c: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557D0Cu;
    SET_GPR_U32(ctx, 31, 0x557D14u);
    ctx->pc = 0x557D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557D0Cu;
    // 0x557d10: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557D0Cu, 0x557D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557D14u;
label_557d14:
    // 0x557d14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x557D14u;
    {
        const bool branch_taken_0x557d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557D14u;
        // 0x557d18: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557d14) {
            ctx->pc = 0x557D2Cu;
            goto label_557d2c;
        }
    }
    ctx->pc = 0x557D1Cu;
label_557d1c:
    // 0x557d1c: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x557d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x557d20: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557D20u;
    SET_GPR_U32(ctx, 31, 0x557D28u);
    ctx->pc = 0x557D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557D20u;
    // 0x557d24: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557D20u, 0x557D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557D28u;
label_557d28:
    // 0x557d28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x557d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_557d2c:
    // 0x557d2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x557d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x557d30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x557d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x557d34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x557d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x557d38: 0x3e00008  jr          $ra
    ctx->pc = 0x557D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557D38u;
        // 0x557d3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557D40u;
}
