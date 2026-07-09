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

// Function: sub_00732700
// Address: 0x732700 - 0x7328c8
void sub_00732700_0x732700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00732700_0x732700");
#endif

    switch (ctx->pc) {
        case 0x732758u: goto label_732758;
        case 0x732760u: goto label_732760;
        case 0x7327c0u: goto label_7327c0;
        case 0x7327f4u: goto label_7327f4;
        case 0x732804u: goto label_732804;
        case 0x73280cu: goto label_73280c;
        default: break;
    }

    ctx->pc = 0x732700u;

    // 0x732700: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x732700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x732704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x732704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x732708: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x732708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x73270c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x73270cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732710: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x732710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x732714: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x732714u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x732718: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x732718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x73271c: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x73271Cu;
    {
        const bool branch_taken_0x73271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x732720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73271Cu;
        // 0x732720: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73271c) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x732724u;
    // 0x732724: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x732724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x732728: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x732728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x73272c: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x73272Cu;
    {
        const bool branch_taken_0x73272c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73272Cu;
        // 0x732730: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73272c) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x732734u;
    // 0x732734: 0x920300bd  lbu         $v1, 0xBD($s0)
    ctx->pc = 0x732734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 189)));
    // 0x732738: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x732738u;
    {
        const bool branch_taken_0x732738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732738u;
        // 0x73273c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732738) {
            ctx->pc = 0x7328ACu;
            goto label_7328ac;
        }
    }
    ctx->pc = 0x732740u;
    // 0x732740: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x732740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x732744: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x732744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x732748: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x732748u;
    {
        const bool branch_taken_0x732748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732748) {
            ctx->pc = 0x7327B8u;
            goto label_7327b8;
        }
    }
    ctx->pc = 0x732750u;
    // 0x732750: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x732750u;
    SET_GPR_U32(ctx, 31, 0x732758u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x732750u, 0x732758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732758u;
label_732758:
    // 0x732758: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x732758u;
    SET_GPR_U32(ctx, 31, 0x732760u);
    ctx->pc = 0x73275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732758u;
    // 0x73275c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x732758u, 0x732760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732760u;
label_732760:
    // 0x732760: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x732760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x732764: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x732764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x732768: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x732768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73276c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73276cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x732770: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x732770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x732774: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x732774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x732778: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x732778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x73277c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73277cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x732780: 0x46140501  sub.s       $f20, $f0, $f20
    ctx->pc = 0x732780u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x732784: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x732784u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x732788: 0x0  nop
    ctx->pc = 0x732788u;
    // NOP
    // 0x73278c: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x73278Cu;
    {
        const bool branch_taken_0x73278c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x732790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73278Cu;
        // 0x732790: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73278c) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x732794u;
    // 0x732794: 0x3c014118  lui         $at, 0x4118
    ctx->pc = 0x732794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16664 << 16));
    // 0x732798: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x732798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73279c: 0x0  nop
    ctx->pc = 0x73279cu;
    // NOP
    // 0x7327a0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7327a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7327a4: 0x0  nop
    ctx->pc = 0x7327a4u;
    // NOP
    // 0x7327a8: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x7327A8u;
    {
        const bool branch_taken_0x7327a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7327ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7327A8u;
        // 0x7327ac: 0x24110045  addiu       $s1, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7327a8) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x7327B0u;
    // 0x7327b0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x7327B0u;
    {
        const bool branch_taken_0x7327b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7327B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7327B0u;
        // 0x7327b4: 0x24110025  addiu       $s1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7327b0) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x7327B8u;
label_7327b8:
    // 0x7327b8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x7327B8u;
    SET_GPR_U32(ctx, 31, 0x7327C0u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x7327B8u, 0x7327C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7327C0u;
label_7327c0:
    // 0x7327c0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x7327c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x7327c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7327c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7327c8: 0x0  nop
    ctx->pc = 0x7327c8u;
    // NOP
    // 0x7327cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7327ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7327d0: 0x0  nop
    ctx->pc = 0x7327d0u;
    // NOP
    // 0x7327d4: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x7327D4u;
    {
        const bool branch_taken_0x7327d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7327D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7327D4u;
        // 0x7327d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7327d4) {
            ctx->pc = 0x7328ACu;
            goto label_7328ac;
        }
    }
    ctx->pc = 0x7327DCu;
    // 0x7327dc: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7327dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7327e0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x7327e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x7327e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7327E4u;
    {
        const bool branch_taken_0x7327e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7327E4u;
        // 0x7327e8: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7327e4) {
            ctx->pc = 0x7327FCu;
            goto label_7327fc;
        }
    }
    ctx->pc = 0x7327ECu;
    // 0x7327ec: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x7327ECu;
    SET_GPR_U32(ctx, 31, 0x7327F4u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x7327ECu, 0x7327F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7327F4u;
label_7327f4:
    // 0x7327f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7327F4u;
    {
        const bool branch_taken_0x7327f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7327f4) {
            ctx->pc = 0x732804u;
            goto label_732804;
        }
    }
    ctx->pc = 0x7327FCu;
label_7327fc:
    // 0x7327fc: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x7327FCu;
    SET_GPR_U32(ctx, 31, 0x732804u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x7327FCu, 0x732804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732804u;
label_732804:
    // 0x732804: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x732804u;
    SET_GPR_U32(ctx, 31, 0x73280Cu);
    ctx->pc = 0x732808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732804u;
    // 0x732808: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x732804u, 0x73280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73280Cu;
label_73280c:
    // 0x73280c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73280cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x732810: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x732810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x732814: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x732814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x732818: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x732818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73281c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73281cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x732820: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x732820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x732824: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x732824u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x732828: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x732828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x73282c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73282cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x732830: 0x0  nop
    ctx->pc = 0x732830u;
    // NOP
    // 0x732834: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x732834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x732838: 0x0  nop
    ctx->pc = 0x732838u;
    // NOP
    // 0x73283c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x73283Cu;
    {
        const bool branch_taken_0x73283c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73283c) {
            ctx->pc = 0x73284Cu;
            goto label_73284c;
        }
    }
    ctx->pc = 0x732844u;
    // 0x732844: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x732844u;
    {
        const bool branch_taken_0x732844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732844u;
        // 0x732848: 0x24110086  addiu       $s1, $zero, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732844) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x73284Cu;
label_73284c:
    // 0x73284c: 0x3c014118  lui         $at, 0x4118
    ctx->pc = 0x73284cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16664 << 16));
    // 0x732850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x732850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x732854: 0x0  nop
    ctx->pc = 0x732854u;
    // NOP
    // 0x732858: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x732858u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73285c: 0x0  nop
    ctx->pc = 0x73285cu;
    // NOP
    // 0x732860: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x732860u;
    {
        const bool branch_taken_0x732860 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x732860) {
            ctx->pc = 0x732894u;
            goto label_732894;
        }
    }
    ctx->pc = 0x732868u;
    // 0x732868: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x732868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x73286c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73286cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x732870: 0x0  nop
    ctx->pc = 0x732870u;
    // NOP
    // 0x732874: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x732874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x732878: 0x0  nop
    ctx->pc = 0x732878u;
    // NOP
    // 0x73287c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x73287Cu;
    {
        const bool branch_taken_0x73287c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73287c) {
            ctx->pc = 0x73288Cu;
            goto label_73288c;
        }
    }
    ctx->pc = 0x732884u;
    // 0x732884: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x732884u;
    {
        const bool branch_taken_0x732884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732884u;
        // 0x732888: 0x24110106  addiu       $s1, $zero, 0x106 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732884) {
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x73288Cu;
label_73288c:
    // 0x73288c: 0x3c014118  lui         $at, 0x4118
    ctx->pc = 0x73288cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16664 << 16));
    // 0x732890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x732890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_732894:
    // 0x732894: 0x0  nop
    ctx->pc = 0x732894u;
    // NOP
    // 0x732898: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x732898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73289c: 0x0  nop
    ctx->pc = 0x73289cu;
    // NOP
    // 0x7328a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7328A0u;
    {
        const bool branch_taken_0x7328a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7328a0) {
            ctx->pc = 0x7328A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7328A0u;
            // 0x7328a4: 0x24110206  addiu       $s1, $zero, 0x206 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7328A8u;
            goto label_7328a8;
        }
    }
    ctx->pc = 0x7328A8u;
label_7328a8:
    // 0x7328a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7328a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7328ac:
    // 0x7328ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7328acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7328b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7328b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7328b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7328b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7328b8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7328b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7328bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7328BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7328C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7328BCu;
        // 0x7328c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7328BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7328C4u;
    // 0x7328c4: 0x0  nop
    ctx->pc = 0x7328c4u;
    // NOP
}
