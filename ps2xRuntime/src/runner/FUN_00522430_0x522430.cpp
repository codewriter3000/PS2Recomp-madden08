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

// Function: FUN_00522430
// Address: 0x522430 - 0x5224a0
void FUN_00522430_0x522430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522430_0x522430");
#endif

    ctx->pc = 0x522430u;

    // 0x522430: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x522430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x522434: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x522434u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x522438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52243c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x52243cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522440: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x522440u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x522444: 0x0  nop
    ctx->pc = 0x522444u;
    // NOP
    // 0x522448: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x522448u;
    {
        const bool branch_taken_0x522448 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x522448) {
            ctx->pc = 0x52244Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522448u;
            // 0x52244c: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522468u;
            goto label_522468;
        }
    }
    ctx->pc = 0x522450u;
    // 0x522450: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x522450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x522454: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x522454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x522458: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52245c: 0x0  nop
    ctx->pc = 0x52245cu;
    // NOP
    // 0x522460: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x522460u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x522464: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x522464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_522468:
    // 0x522468: 0x3c01c282  lui         $at, 0xC282
    ctx->pc = 0x522468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49794 << 16));
    // 0x52246c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52246cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x522470: 0x0  nop
    ctx->pc = 0x522470u;
    // NOP
    // 0x522474: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x522474u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x522478: 0x0  nop
    ctx->pc = 0x522478u;
    // NOP
    // 0x52247c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52247Cu;
    {
        const bool branch_taken_0x52247c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x522480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52247Cu;
        // 0x522480: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52247c) {
            ctx->pc = 0x522494u;
            goto label_522494;
        }
    }
    ctx->pc = 0x522484u;
    // 0x522484: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x522484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x522488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52248c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52248Cu;
    {
        const bool branch_taken_0x52248c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52248Cu;
        // 0x522490: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52248c) {
            ctx->pc = 0x522498u;
            goto label_522498;
        }
    }
    ctx->pc = 0x522494u;
label_522494:
    // 0x522494: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x522494u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_522498:
    // 0x522498: 0x3e00008  jr          $ra
    ctx->pc = 0x522498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522498u;
        // 0x52249c: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5224A0u;
}
