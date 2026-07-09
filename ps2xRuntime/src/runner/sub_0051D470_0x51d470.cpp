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

// Function: sub_0051D470
// Address: 0x51d470 - 0x51d548
void sub_0051D470_0x51d470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D470_0x51d470");
#endif

    switch (ctx->pc) {
        case 0x51d498u: goto label_51d498;
        default: break;
    }

    ctx->pc = 0x51d470u;

    // 0x51d470: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x51d470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d474: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51d474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d478: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x51d478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d47c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x51d47cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51d480: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x51d480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x51d484: 0xc4e10010  lwc1        $f1, 0x10($a3)
    ctx->pc = 0x51d484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d488: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x51d488u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x51d48c: 0xc4e00014  lwc1        $f0, 0x14($a3)
    ctx->pc = 0x51d48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d490: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x51d490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x51d494: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x51d494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_51d498:
    // 0x51d498: 0xc82018  mult        $a0, $a2, $t0
    ctx->pc = 0x51d498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x51d49c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x51d49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d4a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x51d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x51d4a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x51d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x51d4a8: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x51d4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d4ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51d4acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51d4b0: 0x0  nop
    ctx->pc = 0x51d4b0u;
    // NOP
    // 0x51d4b4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x51D4B4u;
    {
        const bool branch_taken_0x51d4b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51d4b4) {
            ctx->pc = 0x51D4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51D4B4u;
            // 0x51d4b8: 0xc4410024  lwc1        $f1, 0x24($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51D4D8u;
            goto label_51d4d8;
        }
    }
    ctx->pc = 0x51D4BCu;
    // 0x51d4bc: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x51d4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d4c0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x51d4c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x51d4c4: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x51d4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d4c8: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x51d4c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x51d4cc: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x51d4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d4d0: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x51d4d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x51d4d4: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x51d4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_51d4d8:
    // 0x51d4d8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x51d4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d4dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51d4dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51d4e0: 0x0  nop
    ctx->pc = 0x51d4e0u;
    // NOP
    // 0x51d4e4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x51D4E4u;
    {
        const bool branch_taken_0x51d4e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51d4e4) {
            ctx->pc = 0x51D4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51D4E4u;
            // 0x51d4e8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51D508u;
            goto label_51d508;
        }
    }
    ctx->pc = 0x51D4ECu;
    // 0x51d4ec: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x51d4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d4f0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x51d4f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x51d4f4: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x51d4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d4f8: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x51d4f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x51d4fc: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x51d4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d500: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x51d500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x51d504: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x51d504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_51d508:
    // 0x51d508: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x51d508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51d50c: 0x50c0ffe2  beql        $a2, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x51D50Cu;
    {
        const bool branch_taken_0x51d50c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x51d50c) {
            ctx->pc = 0x51D510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51D50Cu;
            // 0x51d510: 0x8ce30004  lw          $v1, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51D498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51d498;
        }
    }
    ctx->pc = 0x51D514u;
    // 0x51d514: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x51d514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d518: 0x3c013de2  lui         $at, 0x3DE2
    ctx->pc = 0x51d518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15842 << 16));
    // 0x51d51c: 0x34215a8c  ori         $at, $at, 0x5A8C
    ctx->pc = 0x51d51cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23180);
    // 0x51d520: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51d520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51d524: 0x0  nop
    ctx->pc = 0x51d524u;
    // NOP
    // 0x51d528: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51d528u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51d52c: 0x3e00008  jr          $ra
    ctx->pc = 0x51D52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D52Cu;
        // 0x51d530: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D534u;
    // 0x51d534: 0x0  nop
    ctx->pc = 0x51d534u;
    // NOP
    // 0x51d538: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x51d538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x51d53c: 0x0  nop
    ctx->pc = 0x51d53cu;
    // NOP
    // 0x51d540: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x51d540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51d544: 0x0  nop
    ctx->pc = 0x51d544u;
    // NOP
}
