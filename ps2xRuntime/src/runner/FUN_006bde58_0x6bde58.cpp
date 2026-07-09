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

// Function: FUN_006bde58
// Address: 0x6bde58 - 0x6bdf30
void FUN_006bde58_0x6bde58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bde58_0x6bde58");
#endif

    switch (ctx->pc) {
        case 0x6bde80u: goto label_6bde80;
        default: break;
    }

    ctx->pc = 0x6bde58u;

    // 0x6bde58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6bde58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6bde5c: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bde5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bde60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6bde60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6bde64: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x6bde64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x6bde68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bde68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bde6c: 0x24c66f30  addiu       $a2, $a2, 0x6F30
    ctx->pc = 0x6bde6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    // 0x6bde70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6bde70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bde74: 0x9085001c  lbu         $a1, 0x1C($a0)
    ctx->pc = 0x6bde74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6bde78: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BDE78u;
    SET_GPR_U32(ctx, 31, 0x6BDE80u);
    ctx->pc = 0x6BDE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDE78u;
    // 0x6bde7c: 0x248421b0  addiu       $a0, $a0, 0x21B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BDE78u, 0x6BDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDE80u;
label_6bde80:
    // 0x6bde80: 0x68450007  ldl         $a1, 0x7($v0)
    ctx->pc = 0x6bde80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bde84: 0x6c450000  ldr         $a1, 0x0($v0)
    ctx->pc = 0x6bde84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bde88: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x6bde88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bde8c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6bde8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6bde90: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bde90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bde94: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x6bde94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bde98: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6bde98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6bde9c: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x6bde9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bdea0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x6bdea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6bdea4: 0x90452254  lbu         $a1, 0x2254($v0)
    ctx->pc = 0x6bdea4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8788)));
    // 0x6bdea8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x6bdea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6bdeac: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x6bdeacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6bdeb0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BDEB0u;
    {
        const bool branch_taken_0x6bdeb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDEB0u;
        // 0x6bdeb4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdeb0) {
            ctx->pc = 0x6BDEC4u;
            goto label_6bdec4;
        }
    }
    ctx->pc = 0x6BDEB8u;
    // 0x6bdeb8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6bdeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6bdebc: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x6bdebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x6bdec0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6bdec0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6bdec4:
    // 0x6bdec4: 0x3c01bfc0  lui         $at, 0xBFC0
    ctx->pc = 0x6bdec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x6bdec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdecc: 0x0  nop
    ctx->pc = 0x6bdeccu;
    // NOP
    // 0x6bded0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bded0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bded4: 0x0  nop
    ctx->pc = 0x6bded4u;
    // NOP
    // 0x6bded8: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x6BDED8u;
    {
        const bool branch_taken_0x6bded8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BDEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDED8u;
        // 0x6bdedc: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bded8) {
            ctx->pc = 0x6BDF18u;
            goto label_6bdf18;
        }
    }
    ctx->pc = 0x6BDEE0u;
    // 0x6bdee0: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x6bdee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x6bdee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdee8: 0x0  nop
    ctx->pc = 0x6bdee8u;
    // NOP
    // 0x6bdeec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6bdeecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bdef0: 0x0  nop
    ctx->pc = 0x6bdef0u;
    // NOP
    // 0x6bdef4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x6BDEF4u;
    {
        const bool branch_taken_0x6bdef4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BDEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDEF4u;
        // 0x6bdef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdef4) {
            ctx->pc = 0x6BDF1Cu;
            goto label_6bdf1c;
        }
    }
    ctx->pc = 0x6BDEFCu;
    // 0x6bdefc: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x6bdefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x6bdf00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdf00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdf04: 0x0  nop
    ctx->pc = 0x6bdf04u;
    // NOP
    // 0x6bdf08: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6bdf08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bdf0c: 0x0  nop
    ctx->pc = 0x6bdf0cu;
    // NOP
    // 0x6bdf10: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x6BDF10u;
    {
        const bool branch_taken_0x6bdf10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6bdf10) {
            ctx->pc = 0x6BDF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BDF10u;
            // 0x6bdf14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BDF1Cu;
            goto label_6bdf1c;
        }
    }
    ctx->pc = 0x6BDF18u;
label_6bdf18:
    // 0x6bdf18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6bdf18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6bdf1c:
    // 0x6bdf1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6bdf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bdf20: 0x205100b  movn        $v0, $s0, $a1
    ctx->pc = 0x6bdf20u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6bdf24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6bdf24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bdf28: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDF28u;
        // 0x6bdf2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDF30u;
}
