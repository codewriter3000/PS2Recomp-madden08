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

// Function: sub_004FC3C0
// Address: 0x4fc3c0 - 0x4fc4d8
void sub_004FC3C0_0x4fc3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FC3C0_0x4fc3c0");
#endif

    ctx->pc = 0x4fc3c0u;

    // 0x4fc3c0: 0x24830150  addiu       $v1, $a0, 0x150
    ctx->pc = 0x4fc3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4fc3c4: 0x80620054  lb          $v0, 0x54($v1)
    ctx->pc = 0x4fc3c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x4fc3c8: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FC3C8u;
    {
        const bool branch_taken_0x4fc3c8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4FC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC3C8u;
        // 0x4fc3cc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc3c8) {
            ctx->pc = 0x4FC3F4u;
            goto label_4fc3f4;
        }
    }
    ctx->pc = 0x4FC3D0u;
    // 0x4fc3d0: 0x90630050  lbu         $v1, 0x50($v1)
    ctx->pc = 0x4fc3d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x4fc3d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fc3d8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC3D8u;
    {
        const bool branch_taken_0x4fc3d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FC3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC3D8u;
        // 0x4fc3dc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc3d8) {
            ctx->pc = 0x4FC3ECu;
            goto label_4fc3ec;
        }
    }
    ctx->pc = 0x4FC3E0u;
    // 0x4fc3e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4fc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4fc3e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC3E4u;
    {
        const bool branch_taken_0x4fc3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC3E4u;
        // 0x4fc3e8: 0x2443b658  addiu       $v1, $v0, -0x49A8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc3e4) {
            ctx->pc = 0x4FC3F8u;
            goto label_4fc3f8;
        }
    }
    ctx->pc = 0x4FC3ECu;
label_4fc3ec:
    // 0x4fc3ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FC3ECu;
    {
        const bool branch_taken_0x4fc3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC3ECu;
        // 0x4fc3f0: 0x2443b638  addiu       $v1, $v0, -0x49C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc3ec) {
            ctx->pc = 0x4FC3F8u;
            goto label_4fc3f8;
        }
    }
    ctx->pc = 0x4FC3F4u;
label_4fc3f4:
    // 0x4fc3f4: 0x2443b678  addiu       $v1, $v0, -0x4988
    ctx->pc = 0x4fc3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948472));
label_4fc3f8:
    // 0x4fc3f8: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x4fc3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc3fc: 0x3c01c262  lui         $at, 0xC262
    ctx->pc = 0x4fc3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49762 << 16));
    // 0x4fc400: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc404: 0x0  nop
    ctx->pc = 0x4fc404u;
    // NOP
    // 0x4fc408: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fc408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc40c: 0x0  nop
    ctx->pc = 0x4fc40cu;
    // NOP
    // 0x4fc410: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4FC410u;
    {
        const bool branch_taken_0x4fc410 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC410u;
        // 0x4fc414: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc410) {
            ctx->pc = 0x4FC444u;
            goto label_4fc444;
        }
    }
    ctx->pc = 0x4FC418u;
    // 0x4fc418: 0x2403ffec  addiu       $v1, $zero, -0x14
    ctx->pc = 0x4fc418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967276));
    // 0x4fc41c: 0x3c01c268  lui         $at, 0xC268
    ctx->pc = 0x4fc41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49768 << 16));
    // 0x4fc420: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fc420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fc424: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x4fc424u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x4fc428: 0xc48001b4  lwc1        $f0, 0x1B4($a0)
    ctx->pc = 0x4fc428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fc42c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc42cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc430: 0x0  nop
    ctx->pc = 0x4fc430u;
    // NOP
    // 0x4fc434: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4FC434u;
    {
        const bool branch_taken_0x4fc434 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC434u;
        // 0x4fc438: 0x2443b698  addiu       $v1, $v0, -0x4968 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc434) {
            ctx->pc = 0x4FC444u;
            goto label_4fc444;
        }
    }
    ctx->pc = 0x4FC43Cu;
    // 0x4fc43c: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x4fc43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x4fc440: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x4fc440u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_4fc444:
    // 0x4fc444: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x4fc444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fc448: 0x3c0141ad  lui         $at, 0x41AD
    ctx->pc = 0x4fc448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16813 << 16));
    // 0x4fc44c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4fc44cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4fc450: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fc450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fc454: 0x0  nop
    ctx->pc = 0x4fc454u;
    // NOP
    // 0x4fc458: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fc458u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc45c: 0x0  nop
    ctx->pc = 0x4fc45cu;
    // NOP
    // 0x4fc460: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4FC460u;
    {
        const bool branch_taken_0x4fc460 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC460u;
        // 0x4fc464: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc460) {
            ctx->pc = 0x4FC48Cu;
            goto label_4fc48c;
        }
    }
    ctx->pc = 0x4FC468u;
    // 0x4fc468: 0xc48101d8  lwc1        $f1, 0x1D8($a0)
    ctx->pc = 0x4fc468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc46c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fc46cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc470: 0x0  nop
    ctx->pc = 0x4fc470u;
    // NOP
    // 0x4fc474: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc474u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc478: 0x0  nop
    ctx->pc = 0x4fc478u;
    // NOP
    // 0x4fc47c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4FC47Cu;
    {
        const bool branch_taken_0x4fc47c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC47Cu;
        // 0x4fc480: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc47c) {
            ctx->pc = 0x4FC48Cu;
            goto label_4fc48c;
        }
    }
    ctx->pc = 0x4FC484u;
    // 0x4fc484: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4FC484u;
    {
        const bool branch_taken_0x4fc484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC484u;
        // 0x4fc488: 0x2443b6d8  addiu       $v1, $v0, -0x4928 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc484) {
            ctx->pc = 0x4FC4CCu;
            goto label_4fc4cc;
        }
    }
    ctx->pc = 0x4FC48Cu;
label_4fc48c:
    // 0x4fc48c: 0x3c01c1ad  lui         $at, 0xC1AD
    ctx->pc = 0x4fc48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49581 << 16));
    // 0x4fc490: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4fc490u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4fc494: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc498: 0x0  nop
    ctx->pc = 0x4fc498u;
    // NOP
    // 0x4fc49c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4fc49cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc4a0: 0x0  nop
    ctx->pc = 0x4fc4a0u;
    // NOP
    // 0x4fc4a4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4FC4A4u;
    {
        const bool branch_taken_0x4fc4a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc4a4) {
            ctx->pc = 0x4FC4CCu;
            goto label_4fc4cc;
        }
    }
    ctx->pc = 0x4FC4ACu;
    // 0x4fc4ac: 0xc48101d8  lwc1        $f1, 0x1D8($a0)
    ctx->pc = 0x4fc4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc4b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fc4b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc4b4: 0x0  nop
    ctx->pc = 0x4fc4b4u;
    // NOP
    // 0x4fc4b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fc4b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc4bc: 0x0  nop
    ctx->pc = 0x4fc4bcu;
    // NOP
    // 0x4fc4c0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FC4C0u;
    {
        const bool branch_taken_0x4fc4c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC4C0u;
        // 0x4fc4c4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc4c0) {
            ctx->pc = 0x4FC4CCu;
            goto label_4fc4cc;
        }
    }
    ctx->pc = 0x4FC4C8u;
    // 0x4fc4c8: 0x2443b6f8  addiu       $v1, $v0, -0x4908
    ctx->pc = 0x4fc4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948600));
label_4fc4cc:
    // 0x4fc4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4FC4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC4CCu;
        // 0x4fc4d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FC4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FC4D4u;
    // 0x4fc4d4: 0x0  nop
    ctx->pc = 0x4fc4d4u;
    // NOP
}
