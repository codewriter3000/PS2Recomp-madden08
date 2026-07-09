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

// Function: FUN_0043d380
// Address: 0x43d380 - 0x43d420
void FUN_0043d380_0x43d380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d380_0x43d380");
#endif

    ctx->pc = 0x43d380u;

    // 0x43d380: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d384: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x43d384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x43d388: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x43D388u;
    {
        const bool branch_taken_0x43d388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D388u;
        // 0x43d38c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d388) {
            ctx->pc = 0x43D418u;
            goto label_43d418;
        }
    }
    ctx->pc = 0x43D390u;
    // 0x43d390: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x43d390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x43d394: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x43D394u;
    {
        const bool branch_taken_0x43d394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x43d394) {
            ctx->pc = 0x43D418u;
            goto label_43d418;
        }
    }
    ctx->pc = 0x43D39Cu;
    // 0x43d39c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x43d39cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x43d3a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43D3A0u;
    {
        const bool branch_taken_0x43d3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D3A0u;
        // 0x43d3a4: 0xc4810034  lwc1        $f1, 0x34($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d3a0) {
            ctx->pc = 0x43D3D8u;
            goto label_43d3d8;
        }
    }
    ctx->pc = 0x43D3A8u;
    // 0x43d3a8: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x43d3a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x43d3ac: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x43d3acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x43d3b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43d3b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43d3b4: 0x0  nop
    ctx->pc = 0x43d3b4u;
    // NOP
    // 0x43d3b8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x43d3b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x43d3bc: 0xc4840028  lwc1        $f4, 0x28($a0)
    ctx->pc = 0x43d3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x43d3c0: 0xc483002c  lwc1        $f3, 0x2C($a0)
    ctx->pc = 0x43d3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x43d3c4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x43d3c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x43d3c8: 0x46012080  add.s       $f2, $f4, $f1
    ctx->pc = 0x43d3c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x43d3cc: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x43d3ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43d3d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x43D3D0u;
    {
        const bool branch_taken_0x43d3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D3D0u;
        // 0x43d3d4: 0xe4810034  swc1        $f1, 0x34($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d3d0) {
            ctx->pc = 0x43D404u;
            goto label_43d404;
        }
    }
    ctx->pc = 0x43D3D8u;
label_43d3d8:
    // 0x43d3d8: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x43d3d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x43d3dc: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x43d3dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x43d3e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43d3e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43d3e4: 0x0  nop
    ctx->pc = 0x43d3e4u;
    // NOP
    // 0x43d3e8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x43d3e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x43d3ec: 0xc4840028  lwc1        $f4, 0x28($a0)
    ctx->pc = 0x43d3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x43d3f0: 0xc483002c  lwc1        $f3, 0x2C($a0)
    ctx->pc = 0x43d3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x43d3f4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x43d3f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x43d3f8: 0x46012080  add.s       $f2, $f4, $f1
    ctx->pc = 0x43d3f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x43d3fc: 0xe4810034  swc1        $f1, 0x34($a0)
    ctx->pc = 0x43d3fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x43d400: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x43d400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_43d404:
    // 0x43d404: 0x0  nop
    ctx->pc = 0x43d404u;
    // NOP
    // 0x43d408: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x43D408u;
    {
        const bool branch_taken_0x43d408 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x43d408) {
            ctx->pc = 0x43D418u;
            goto label_43d418;
        }
    }
    ctx->pc = 0x43D410u;
    // 0x43d410: 0x46041801  sub.s       $f0, $f3, $f4
    ctx->pc = 0x43d410u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x43d414: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x43d414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
label_43d418:
    // 0x43d418: 0x3e00008  jr          $ra
    ctx->pc = 0x43D418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D420u;
}
