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

// Function: FUN_00525738
// Address: 0x525738 - 0x525910
void FUN_00525738_0x525738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00525738_0x525738");
#endif

    switch (ctx->pc) {
        case 0x525774u: goto label_525774;
        case 0x52579cu: goto label_52579c;
        case 0x5257b0u: goto label_5257b0;
        case 0x5257c4u: goto label_5257c4;
        case 0x5257d4u: goto label_5257d4;
        case 0x5257e4u: goto label_5257e4;
        case 0x525800u: goto label_525800;
        case 0x5258b0u: goto label_5258b0;
        case 0x5258c8u: goto label_5258c8;
        default: break;
    }

    ctx->pc = 0x525738u;

    // 0x525738: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x525738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x52573c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x52573cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x525740: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x525740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x525744: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x525744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x525748: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x525748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52574c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x52574cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x525750: 0x2451b378  addiu       $s1, $v0, -0x4C88
    ctx->pc = 0x525750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x525754: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x525754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x525758: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x525758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52575c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52575cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x525760: 0x86230082  lh          $v1, 0x82($s1)
    ctx->pc = 0x525760u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x525764: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x525764u;
    {
        const bool branch_taken_0x525764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x525768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525764u;
        // 0x525768: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525764) {
            ctx->pc = 0x525788u;
            goto label_525788;
        }
    }
    ctx->pc = 0x52576Cu;
    // 0x52576c: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x52576Cu;
    SET_GPR_U32(ctx, 31, 0x525774u);
    ctx->pc = 0x525770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52576Cu;
    // 0x525770: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x52576Cu, 0x525774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525774u;
label_525774:
    // 0x525774: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x525774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x525778: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525778u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52577c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52577cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525780: 0x0  nop
    ctx->pc = 0x525780u;
    // NOP
    // 0x525784: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x525784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
label_525788:
    // 0x525788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x525788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52578c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x52578cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x525790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x525790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525794: 0xc149466  jal         func_525198
    ctx->pc = 0x525794u;
    SET_GPR_U32(ctx, 31, 0x52579Cu);
    ctx->pc = 0x525798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525794u;
    // 0x525798: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525198u, 0x525794u, 0x52579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52579Cu;
label_52579c:
    // 0x52579c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x52579cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5257a0: 0x10510034  beq         $v0, $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x5257A0u;
    {
        const bool branch_taken_0x5257a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5257A0u;
        // 0x5257a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5257a0) {
            ctx->pc = 0x525874u;
            goto label_525874;
        }
    }
    ctx->pc = 0x5257A8u;
    // 0x5257a8: 0xc12e6a8  jal         func_4B9AA0
    ctx->pc = 0x5257A8u;
    SET_GPR_U32(ctx, 31, 0x5257B0u);
    ctx->pc = 0x5257ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5257A8u;
    // 0x5257ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9AA0u, 0x5257A8u, 0x5257B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5257B0u;
label_5257b0:
    // 0x5257b0: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x5257b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5257b4: 0x1051002f  beq         $v0, $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x5257B4u;
    {
        const bool branch_taken_0x5257b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5257B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5257B4u;
        // 0x5257b8: 0xc7ac001c  lwc1        $f12, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5257b4) {
            ctx->pc = 0x525874u;
            goto label_525874;
        }
    }
    ctx->pc = 0x5257BCu;
    // 0x5257bc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x5257BCu;
    SET_GPR_U32(ctx, 31, 0x5257C4u);
    ctx->pc = 0x5257C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5257BCu;
    // 0x5257c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x5257BCu, 0x5257C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5257C4u;
label_5257c4:
    // 0x5257c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5257c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5257c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5257c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5257cc: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x5257CCu;
    SET_GPR_U32(ctx, 31, 0x5257D4u);
    ctx->pc = 0x5257D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5257CCu;
    // 0x5257d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x5257CCu, 0x5257D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5257D4u;
label_5257d4:
    // 0x5257d4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5257D4u;
    {
        const bool branch_taken_0x5257d4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5257D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5257D4u;
        // 0x5257d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5257d4) {
            ctx->pc = 0x5257E8u;
            goto label_5257e8;
        }
    }
    ctx->pc = 0x5257DCu;
    // 0x5257dc: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x5257DCu;
    SET_GPR_U32(ctx, 31, 0x5257E4u);
    ctx->pc = 0x5257E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5257DCu;
    // 0x5257e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x5257DCu, 0x5257E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5257E4u;
label_5257e4:
    // 0x5257e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5257e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5257e8:
    // 0x5257e8: 0x3405ff4c  ori         $a1, $zero, 0xFF4C
    ctx->pc = 0x5257e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65356);
    // 0x5257ec: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x5257ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x5257f0: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x5257f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x5257f4: 0x52fb8  dsll        $a1, $a1, 30
    ctx->pc = 0x5257f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 30);
    // 0x5257f8: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x5257F8u;
    SET_GPR_U32(ctx, 31, 0x525800u);
    ctx->pc = 0x5257FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5257F8u;
    // 0x5257fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x5257F8u, 0x525800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525800u;
label_525800:
    // 0x525800: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x525800u;
    {
        const bool branch_taken_0x525800 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x525804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525800u;
        // 0x525804: 0xc7a2001c  lwc1        $f2, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x525800) {
            ctx->pc = 0x525874u;
            goto label_525874;
        }
    }
    ctx->pc = 0x525808u;
    // 0x525808: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x525808u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52580c: 0x0  nop
    ctx->pc = 0x52580cu;
    // NOP
    // 0x525810: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x525810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x525814: 0x0  nop
    ctx->pc = 0x525814u;
    // NOP
    // 0x525818: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x525818u;
    {
        const bool branch_taken_0x525818 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x525818) {
            ctx->pc = 0x525840u;
            goto label_525840;
        }
    }
    ctx->pc = 0x525820u;
    // 0x525820: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x525820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x525824: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x525824u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x525828: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52582c: 0x3c014a8e  lui         $at, 0x4A8E
    ctx->pc = 0x52582cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19086 << 16));
    // 0x525830: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x525830u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x525834: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x525838: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x525838u;
    {
        const bool branch_taken_0x525838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525838u;
        // 0x52583c: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x525838) {
            ctx->pc = 0x52585Cu;
            goto label_52585c;
        }
    }
    ctx->pc = 0x525840u;
label_525840:
    // 0x525840: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x525840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x525844: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x525844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x525848: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52584c: 0x3c014a8e  lui         $at, 0x4A8E
    ctx->pc = 0x52584cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19086 << 16));
    // 0x525850: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x525850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x525854: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x525858: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x525858u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_52585c:
    // 0x52585c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x52585cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x525860: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x525860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x525864: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x525864u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x525868: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x525868u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x52586c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x525870: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x525870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_525874:
    // 0x525874: 0x2644b378  addiu       $a0, $s2, -0x4C88
    ctx->pc = 0x525874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x525878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x525878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52587c: 0x9082008e  lbu         $v0, 0x8E($a0)
    ctx->pc = 0x52587cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 142)));
    // 0x525880: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x525880u;
    {
        const bool branch_taken_0x525880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x525880) {
            ctx->pc = 0x525884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x525880u;
            // 0x525884: 0x8c860044  lw          $a2, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x525898u;
            goto label_525898;
        }
    }
    ctx->pc = 0x525888u;
    // 0x525888: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x525888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52588c: 0xa080008e  sb          $zero, 0x8E($a0)
    ctx->pc = 0x52588cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 142), (uint8_t)GPR_U32(ctx, 0));
    // 0x525890: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x525890u;
    {
        const bool branch_taken_0x525890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525890u;
        // 0x525894: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525890) {
            ctx->pc = 0x5258B0u;
            goto label_5258b0;
        }
    }
    ctx->pc = 0x525898u;
label_525898:
    // 0x525898: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x525898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52589c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x52589cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5258a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5258a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5258a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5258a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5258a8: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x5258A8u;
    SET_GPR_U32(ctx, 31, 0x5258B0u);
    ctx->pc = 0x5258ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5258A8u;
    // 0x5258ac: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x5258A8u, 0x5258B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5258B0u;
label_5258b0:
    // 0x5258b0: 0x2650b378  addiu       $s0, $s2, -0x4C88
    ctx->pc = 0x5258b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947704));
    // 0x5258b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5258b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5258b8: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x5258b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x5258bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5258bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5258c0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5258C0u;
    SET_GPR_U32(ctx, 31, 0x5258C8u);
    ctx->pc = 0x5258C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5258C0u;
    // 0x5258c4: 0x63023  negu        $a2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5258C0u, 0x5258C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5258C8u;
label_5258c8:
    // 0x5258c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5258c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5258cc: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x5258ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x5258d0: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x5258d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5258d4: 0x26030030  addiu       $v1, $s0, 0x30
    ctx->pc = 0x5258d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x5258d8: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x5258d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5258dc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x5258dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5258e0: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x5258e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x5258e4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5258e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5258e8: 0xe6030024  swc1        $f3, 0x24($s0)
    ctx->pc = 0x5258e8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x5258ec: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x5258ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5258f0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5258f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5258f4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5258f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5258f8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5258f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5258fc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x5258fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x525900: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x525900u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x525904: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x525904u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x525908: 0x3e00008  jr          $ra
    ctx->pc = 0x525908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525908u;
        // 0x52590c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525910u;
}
