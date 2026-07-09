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

// Function: sub_00555940
// Address: 0x555940 - 0x555a08
void sub_00555940_0x555940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00555940_0x555940");
#endif

    ctx->pc = 0x555940u;

    // 0x555940: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x555940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x555944: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x555944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x555948: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x555948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55594c: 0x460c1001  sub.s       $f0, $f2, $f12
    ctx->pc = 0x55594cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    // 0x555950: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x555950u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555954: 0x0  nop
    ctx->pc = 0x555954u;
    // NOP
    // 0x555958: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x555958u;
    {
        const bool branch_taken_0x555958 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x55595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555958u;
        // 0x55595c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555958) {
            ctx->pc = 0x5559A0u;
            goto label_5559a0;
        }
    }
    ctx->pc = 0x555960u;
    // 0x555960: 0x46026000  add.s       $f0, $f12, $f2
    ctx->pc = 0x555960u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x555964: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x555964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555968: 0x0  nop
    ctx->pc = 0x555968u;
    // NOP
    // 0x55596c: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x55596Cu;
    {
        const bool branch_taken_0x55596c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x55596c) {
            ctx->pc = 0x555970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55596Cu;
            // 0x555970: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5559A4u;
            goto label_5559a4;
        }
    }
    ctx->pc = 0x555974u;
    // 0x555974: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x555974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555978: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x555978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x55597c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x55597cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x555980: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x555980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x555984: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x555984u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x555988: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x555988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55598c: 0x0  nop
    ctx->pc = 0x55598cu;
    // NOP
    // 0x555990: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x555990u;
    {
        const bool branch_taken_0x555990 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x555990) {
            ctx->pc = 0x555994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555990u;
            // 0x555994: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5559A4u;
            goto label_5559a4;
        }
    }
    ctx->pc = 0x555998u;
    // 0x555998: 0x3e00008  jr          $ra
    ctx->pc = 0x555998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555998u;
        // 0x55599c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5559A0u;
label_5559a0:
    // 0x5559a0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x5559a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5559a4:
    // 0x5559a4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5559a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5559a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5559a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5559ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5559acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5559b0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5559b0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5559b4: 0x460c1001  sub.s       $f0, $f2, $f12
    ctx->pc = 0x5559b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    // 0x5559b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5559b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5559bc: 0x0  nop
    ctx->pc = 0x5559bcu;
    // NOP
    // 0x5559c0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5559C0u;
    {
        const bool branch_taken_0x5559c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5559c0) {
            ctx->pc = 0x5559FCu;
            goto label_5559fc;
        }
    }
    ctx->pc = 0x5559C8u;
    // 0x5559c8: 0x46026000  add.s       $f0, $f12, $f2
    ctx->pc = 0x5559c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x5559cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5559ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5559d0: 0x0  nop
    ctx->pc = 0x5559d0u;
    // NOP
    // 0x5559d4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5559D4u;
    {
        const bool branch_taken_0x5559d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5559d4) {
            ctx->pc = 0x5559FCu;
            goto label_5559fc;
        }
    }
    ctx->pc = 0x5559DCu;
    // 0x5559dc: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5559dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5559e0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5559e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5559e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5559e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5559e8: 0x0  nop
    ctx->pc = 0x5559e8u;
    // NOP
    // 0x5559ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5559ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5559f0: 0x0  nop
    ctx->pc = 0x5559f0u;
    // NOP
    // 0x5559f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5559F4u;
    {
        const bool branch_taken_0x5559f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5559f4) {
            ctx->pc = 0x5559F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5559F4u;
            // 0x5559f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5559FCu;
            goto label_5559fc;
        }
    }
    ctx->pc = 0x5559FCu;
label_5559fc:
    // 0x5559fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5559FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5559FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555A04u;
    // 0x555a04: 0x0  nop
    ctx->pc = 0x555a04u;
    // NOP
}
