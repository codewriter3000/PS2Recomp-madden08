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

// Function: FUN_00680430
// Address: 0x680430 - 0x6804d8
void FUN_00680430_0x680430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680430_0x680430");
#endif

    switch (ctx->pc) {
        case 0x6804a8u: goto label_6804a8;
        default: break;
    }

    ctx->pc = 0x680430u;

    // 0x680430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x680430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x680434: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x680434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x680438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x680438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68043c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x680440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x680444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680448: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x680448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x68044c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x68044cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x680450: 0x0  nop
    ctx->pc = 0x680450u;
    // NOP
    // 0x680454: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x680454u;
    {
        const bool branch_taken_0x680454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x680454) {
            ctx->pc = 0x680458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680454u;
            // 0x680458: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x680470u;
            goto label_680470;
        }
    }
    ctx->pc = 0x68045Cu;
    // 0x68045c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x68045cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x680460: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x680460u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680464: 0x0  nop
    ctx->pc = 0x680464u;
    // NOP
    // 0x680468: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x680468u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x68046c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x68046cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_680470:
    // 0x680470: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x680470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x680474: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x680474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x680478: 0x0  nop
    ctx->pc = 0x680478u;
    // NOP
    // 0x68047c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x68047cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x680480: 0x0  nop
    ctx->pc = 0x680480u;
    // NOP
    // 0x680484: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x680484u;
    {
        const bool branch_taken_0x680484 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x680488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680484u;
        // 0x680488: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x680484) {
            ctx->pc = 0x68049Cu;
            goto label_68049c;
        }
    }
    ctx->pc = 0x68048Cu;
    // 0x68048c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x68048cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x680490: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x680490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680494: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x680494u;
    {
        const bool branch_taken_0x680494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x680498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680494u;
        // 0x680498: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x680494) {
            ctx->pc = 0x6804A0u;
            goto label_6804a0;
        }
    }
    ctx->pc = 0x68049Cu;
label_68049c:
    // 0x68049c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x68049cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_6804a0:
    // 0x6804a0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6804A0u;
    SET_GPR_U32(ctx, 31, 0x6804A8u);
    ctx->pc = 0x6804A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6804A0u;
    // 0x6804a4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6804A0u, 0x6804A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6804A8u;
label_6804a8:
    // 0x6804a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6804a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6804ac: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6804ACu;
    {
        const bool branch_taken_0x6804ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6804ac) {
            ctx->pc = 0x6804B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6804ACu;
            // 0x6804b0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6804B4u;
            goto label_6804b4;
        }
    }
    ctx->pc = 0x6804B4u;
label_6804b4:
    // 0x6804b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x6804b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6804b8: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x6804b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6804bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6804bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6804c0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x6804c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x6804c4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6804c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6804c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6804c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6804cc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x6804ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x6804d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6804D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6804D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6804D0u;
        // 0x6804d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6804D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6804D8u;
}
