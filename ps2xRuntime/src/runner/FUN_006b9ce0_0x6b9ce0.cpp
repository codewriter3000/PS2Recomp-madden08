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

// Function: FUN_006b9ce0
// Address: 0x6b9ce0 - 0x6b9db8
void FUN_006b9ce0_0x6b9ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b9ce0_0x6b9ce0");
#endif

    switch (ctx->pc) {
        case 0x6b9d24u: goto label_6b9d24;
        case 0x6b9d88u: goto label_6b9d88;
        default: break;
    }

    ctx->pc = 0x6b9ce0u;

    // 0x6b9ce0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6b9ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6b9ce4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b9ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b9ce8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b9ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b9cec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6b9cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9cf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6b9cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6b9cf4: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x6b9cf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b9cf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b9cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b9cfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6b9cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9d00: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b9d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b9d04: 0x2412002f  addiu       $s2, $zero, 0x2F
    ctx->pc = 0x6b9d04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6b9d08: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6b9d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b9d0c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6b9d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b9d10: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6b9d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9d14: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6b9d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9d18: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9d18u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9d1c: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6B9D1Cu;
    SET_GPR_U32(ctx, 31, 0x6B9D24u);
    ctx->pc = 0x6B9D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9D1Cu;
    // 0x6b9d20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6B9D1Cu, 0x6B9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9D24u;
label_6b9d24:
    // 0x6b9d24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b9d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9d28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9d2c: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6B9D2Cu;
    {
        const bool branch_taken_0x6b9d2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9D2Cu;
        // 0x6b9d30: 0xa2120000  sb          $s2, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9d2c) {
            ctx->pc = 0x6B9D90u;
            goto label_6b9d90;
        }
    }
    ctx->pc = 0x6B9D34u;
    // 0x6b9d34: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x6b9d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6b9d38: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B9D38u;
    {
        const bool branch_taken_0x6b9d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b9d38) {
            ctx->pc = 0x6B9D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9D38u;
            // 0x6b9d3c: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9D94u;
            goto label_6b9d94;
        }
    }
    ctx->pc = 0x6B9D40u;
    // 0x6b9d40: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x6b9d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b9d44: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x6b9d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x6b9d48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b9d48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9d4c: 0x0  nop
    ctx->pc = 0x6b9d4cu;
    // NOP
    // 0x6b9d50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6b9d50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b9d54: 0x0  nop
    ctx->pc = 0x6b9d54u;
    // NOP
    // 0x6b9d58: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x6B9D58u;
    {
        const bool branch_taken_0x6b9d58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b9d58) {
            ctx->pc = 0x6B9D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9D58u;
            // 0x6b9d5c: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9D94u;
            goto label_6b9d94;
        }
    }
    ctx->pc = 0x6B9D60u;
    // 0x6b9d60: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6b9d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b9d64: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6b9d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b9d68: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6b9d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9d6c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6b9d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b9d70: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b9d70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b9d74: 0x2626fffe  addiu       $a2, $s1, -0x2
    ctx->pc = 0x6b9d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x6b9d78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b9d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9d7c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6b9d7cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9d80: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6B9D80u;
    SET_GPR_U32(ctx, 31, 0x6B9D88u);
    ctx->pc = 0x6B9D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9D80u;
    // 0x6b9d84: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6B9D80u, 0x6B9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9D88u;
label_6b9d88:
    // 0x6b9d88: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x6b9d88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b9d8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b9d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6b9d90:
    // 0x6b9d90: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x6b9d90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_6b9d94:
    // 0x6b9d94: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6b9d94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9d98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b9d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b9d9c: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x6b9d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x6b9da0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6b9da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b9da4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9da4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b9da8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b9da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b9dac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b9dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9db0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9DB0u;
        // 0x6b9db4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9DB8u;
}
