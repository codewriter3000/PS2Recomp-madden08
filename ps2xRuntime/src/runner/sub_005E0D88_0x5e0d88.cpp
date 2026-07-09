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

// Function: sub_005E0D88
// Address: 0x5e0d88 - 0x5e0e58
void sub_005E0D88_0x5e0d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0D88_0x5e0d88");
#endif

    ctx->pc = 0x5e0d88u;

    // 0x5e0d88: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x5e0d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5e0d8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e0d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e0d90: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e0d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e0d94: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5e0d94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5e0d98: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x5e0d98u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x5e0d9c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x5e0d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0da0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5e0da0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5e0da4: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x5e0da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0da8: 0x0  nop
    ctx->pc = 0x5e0da8u;
    // NOP
    // 0x5e0dac: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5E0DACu;
    {
        const bool branch_taken_0x5e0dac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0DACu;
        // 0x5e0db0: 0x46000005  abs.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0dac) {
            ctx->pc = 0x5E0E1Cu;
            goto label_5e0e1c;
        }
    }
    ctx->pc = 0x5E0DB4u;
    // 0x5e0db4: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x5e0db4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0db8: 0x0  nop
    ctx->pc = 0x5e0db8u;
    // NOP
    // 0x5e0dbc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5E0DBCu;
    {
        const bool branch_taken_0x5e0dbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0DBCu;
        // 0x5e0dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0dbc) {
            ctx->pc = 0x5E0DC8u;
            goto label_5e0dc8;
        }
    }
    ctx->pc = 0x5E0DC4u;
    // 0x5e0dc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e0dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e0dc8:
    // 0x5e0dc8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5e0dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5e0dcc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5e0dccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5e0dd0: 0x0  nop
    ctx->pc = 0x5e0dd0u;
    // NOP
    // 0x5e0dd4: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x5e0dd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0dd8: 0x0  nop
    ctx->pc = 0x5e0dd8u;
    // NOP
    // 0x5e0ddc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5E0DDCu;
    {
        const bool branch_taken_0x5e0ddc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0DDCu;
        // 0x5e0de0: 0x46040881  sub.s       $f2, $f1, $f4 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0ddc) {
            ctx->pc = 0x5E0DECu;
            goto label_5e0dec;
        }
    }
    ctx->pc = 0x5E0DE4u;
    // 0x5e0de4: 0x46030881  sub.s       $f2, $f1, $f3
    ctx->pc = 0x5e0de4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x5e0de8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5e0de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5e0dec:
    // 0x5e0dec: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5e0decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5e0df0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5e0df0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5e0df4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e0df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e0df8: 0x0  nop
    ctx->pc = 0x5e0df8u;
    // NOP
    // 0x5e0dfc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e0dfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0e00: 0x0  nop
    ctx->pc = 0x5e0e00u;
    // NOP
    // 0x5e0e04: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5E0E04u;
    {
        const bool branch_taken_0x5e0e04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e0e04) {
            ctx->pc = 0x5E0E44u;
            goto label_5e0e44;
        }
    }
    ctx->pc = 0x5E0E0Cu;
    // 0x5e0e0c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5e0e0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5e0e10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5e0e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e0e14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5E0E14u;
    {
        const bool branch_taken_0x5e0e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0E14u;
        // 0x5e0e18: 0x460200a8  max.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = std::max(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0e14) {
            ctx->pc = 0x5E0E44u;
            goto label_5e0e44;
        }
    }
    ctx->pc = 0x5E0E1Cu;
label_5e0e1c:
    // 0x5e0e1c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5e0e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5e0e20: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5e0e20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5e0e24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e0e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e0e28: 0x0  nop
    ctx->pc = 0x5e0e28u;
    // NOP
    // 0x5e0e2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e0e2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0e30: 0x0  nop
    ctx->pc = 0x5e0e30u;
    // NOP
    // 0x5e0e34: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5E0E34u;
    {
        const bool branch_taken_0x5e0e34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e0e34) {
            ctx->pc = 0x5E0E44u;
            goto label_5e0e44;
        }
    }
    ctx->pc = 0x5E0E3Cu;
    // 0x5e0e3c: 0x46010081  sub.s       $f2, $f0, $f1
    ctx->pc = 0x5e0e3cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5e0e40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e0e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5e0e44:
    // 0x5e0e44: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E0E44u;
    {
        const bool branch_taken_0x5e0e44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e0e44) {
            ctx->pc = 0x5E0E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E0E44u;
            // 0x5e0e48: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0E4Cu;
            goto label_5e0e4c;
        }
    }
    ctx->pc = 0x5E0E4Cu;
label_5e0e4c:
    // 0x5e0e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0E54u;
    // 0x5e0e54: 0x0  nop
    ctx->pc = 0x5e0e54u;
    // NOP
}
