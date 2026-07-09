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

// Function: sub_006123F0
// Address: 0x6123f0 - 0x6125b8
void sub_006123F0_0x6123f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006123F0_0x6123f0");
#endif

    switch (ctx->pc) {
        case 0x612454u: goto label_612454;
        case 0x612460u: goto label_612460;
        case 0x61246cu: goto label_61246c;
        default: break;
    }

    ctx->pc = 0x6123f0u;

    // 0x6123f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6123f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6123f4: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x6123f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x6123f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6123f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6123fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6123fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x612400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x612400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x612404: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x612404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x612408: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x612408u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61240c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x61240cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x612410: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x612410u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x612414: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x612414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x612418: 0x1064005f  beq         $v1, $a0, . + 4 + (0x5F << 2)
    ctx->pc = 0x612418u;
    {
        const bool branch_taken_0x612418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x61241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612418u;
        // 0x61241c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612418) {
            ctx->pc = 0x612598u;
            goto label_612598;
        }
    }
    ctx->pc = 0x612420u;
    // 0x612420: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x612420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x612424: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x612424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x612428: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x612428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61242c: 0xc4400f80  lwc1        $f0, 0xF80($v0)
    ctx->pc = 0x61242cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 3968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x612430: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x612430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612434: 0x0  nop
    ctx->pc = 0x612434u;
    // NOP
    // 0x612438: 0x45020058  bc1fl       . + 4 + (0x58 << 2)
    ctx->pc = 0x612438u;
    {
        const bool branch_taken_0x612438 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x612438) {
            ctx->pc = 0x61243Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612438u;
            // 0x61243c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61259Cu;
            goto label_61259c;
        }
    }
    ctx->pc = 0x612440u;
    // 0x612440: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x612440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x612444: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x612444u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x612448: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x612448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61244c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61244Cu;
    SET_GPR_U32(ctx, 31, 0x612454u);
    ctx->pc = 0x612450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61244Cu;
    // 0x612450: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61244Cu, 0x612454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612454u;
label_612454:
    // 0x612454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612458: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612458u;
    SET_GPR_U32(ctx, 31, 0x612460u);
    ctx->pc = 0x61245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612458u;
    // 0x61245c: 0x46000580  add.s       $f22, $f0, $f0 (Delay Slot)
    ctx->f[22] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612458u, 0x612460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612460u;
label_612460:
    // 0x612460: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x612460u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x612464: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612464u;
    SET_GPR_U32(ctx, 31, 0x61246Cu);
    ctx->pc = 0x612468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612464u;
    // 0x612468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612464u, 0x61246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61246Cu;
label_61246c:
    // 0x61246c: 0xc6030020  lwc1        $f3, 0x20($s0)
    ctx->pc = 0x61246cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x612470: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x612470u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x612474: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x612474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x612478: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x612478u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61247c: 0x0  nop
    ctx->pc = 0x61247cu;
    // NOP
    // 0x612480: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x612480u;
    {
        const bool branch_taken_0x612480 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612480u;
        // 0x612484: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612480) {
            ctx->pc = 0x6124B8u;
            goto label_6124b8;
        }
    }
    ctx->pc = 0x612488u;
    // 0x612488: 0x3c013991  lui         $at, 0x3991
    ctx->pc = 0x612488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14737 << 16));
    // 0x61248c: 0x3421a2b4  ori         $at, $at, 0xA2B4
    ctx->pc = 0x61248cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41652);
    // 0x612490: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612494: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x612494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x612498: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x612498u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x61249c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61249cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6124a0: 0x0  nop
    ctx->pc = 0x6124a0u;
    // NOP
    // 0x6124a4: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x6124A4u;
    {
        const bool branch_taken_0x6124a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6124a4) {
            ctx->pc = 0x6124A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6124A4u;
            // 0x6124a8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6124B0u;
            goto label_6124b0;
        }
    }
    ctx->pc = 0x6124ACu;
    // 0x6124ac: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x6124acu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
label_6124b0:
    // 0x6124b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6124B0u;
    {
        const bool branch_taken_0x6124b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6124B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6124B0u;
        // 0x6124b4: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6124b0) {
            ctx->pc = 0x6124F0u;
            goto label_6124f0;
        }
    }
    ctx->pc = 0x6124B8u;
label_6124b8:
    // 0x6124b8: 0x3c013991  lui         $at, 0x3991
    ctx->pc = 0x6124b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14737 << 16));
    // 0x6124bc: 0x3421a2b4  ori         $at, $at, 0xA2B4
    ctx->pc = 0x6124bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41652);
    // 0x6124c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6124c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6124c4: 0x0  nop
    ctx->pc = 0x6124c4u;
    // NOP
    // 0x6124c8: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x6124c8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x6124cc: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x6124ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6124d0: 0x0  nop
    ctx->pc = 0x6124d0u;
    // NOP
    // 0x6124d4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x6124D4u;
    {
        const bool branch_taken_0x6124d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6124D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6124D4u;
        // 0x6124d8: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6124d4) {
            ctx->pc = 0x6124ECu;
            goto label_6124ec;
        }
    }
    ctx->pc = 0x6124DCu;
    // 0x6124dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6124dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6124e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6124e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6124e4: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x6124e4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
    // 0x6124e8: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x6124e8u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_6124ec:
    // 0x6124ec: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x6124ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_6124f0:
    // 0x6124f0: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x6124f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6124f4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x6124f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6124f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6124f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6124fc: 0x0  nop
    ctx->pc = 0x6124fcu;
    // NOP
    // 0x612500: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x612500u;
    {
        const bool branch_taken_0x612500 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x612500) {
            ctx->pc = 0x61252Cu;
            goto label_61252c;
        }
    }
    ctx->pc = 0x612508u;
    // 0x612508: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x612508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61250c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61250cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612510: 0x0  nop
    ctx->pc = 0x612510u;
    // NOP
    // 0x612514: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x612514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612518: 0x0  nop
    ctx->pc = 0x612518u;
    // NOP
    // 0x61251c: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x61251Cu;
    {
        const bool branch_taken_0x61251c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61251c) {
            ctx->pc = 0x612520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61251Cu;
            // 0x612520: 0x46150801  sub.s       $f0, $f1, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61254Cu;
            goto label_61254c;
        }
    }
    ctx->pc = 0x612524u;
    // 0x612524: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x612524u;
    {
        const bool branch_taken_0x612524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612524u;
        // 0x612528: 0x46150800  add.s       $f0, $f1, $f21 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612524) {
            ctx->pc = 0x61254Cu;
            goto label_61254c;
        }
    }
    ctx->pc = 0x61252Cu;
label_61252c:
    // 0x61252c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61252cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x612530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612534: 0x0  nop
    ctx->pc = 0x612534u;
    // NOP
    // 0x612538: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x612538u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61253c: 0x0  nop
    ctx->pc = 0x61253cu;
    // NOP
    // 0x612540: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x612540u;
    {
        const bool branch_taken_0x612540 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x612540) {
            ctx->pc = 0x612544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612540u;
            // 0x612544: 0x46150801  sub.s       $f0, $f1, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61254Cu;
            goto label_61254c;
        }
    }
    ctx->pc = 0x612548u;
    // 0x612548: 0x46150800  add.s       $f0, $f1, $f21
    ctx->pc = 0x612548u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
label_61254c:
    // 0x61254c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x61254cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x612550: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x612550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x612554: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x612554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612558: 0x0  nop
    ctx->pc = 0x612558u;
    // NOP
    // 0x61255c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61255cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612560: 0x0  nop
    ctx->pc = 0x612560u;
    // NOP
    // 0x612564: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x612564u;
    {
        const bool branch_taken_0x612564 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612564u;
        // 0x612568: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612564) {
            ctx->pc = 0x61257Cu;
            goto label_61257c;
        }
    }
    ctx->pc = 0x61256Cu;
    // 0x61256c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61256cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x612570: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612574: 0x0  nop
    ctx->pc = 0x612574u;
    // NOP
    // 0x612578: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x612578u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_61257c:
    // 0x61257c: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x61257cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x612580: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x612580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x612584: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x612584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x612588: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x612588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x61258c: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x61258cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x612590: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x612590u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x612594: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x612594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_612598:
    // 0x612598: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x612598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61259c:
    // 0x61259c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61259cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6125a0: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x6125a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6125a4: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x6125a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6125a8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x6125a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6125ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6125ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6125B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6125ACu;
        // 0x6125b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6125ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6125B4u;
    // 0x6125b4: 0x0  nop
    ctx->pc = 0x6125b4u;
    // NOP
}
