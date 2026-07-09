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

// Function: sub_006125B8
// Address: 0x6125b8 - 0x6126f0
void sub_006125B8_0x6125b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006125B8_0x6125b8");
#endif

    switch (ctx->pc) {
        case 0x6125f0u: goto label_6125f0;
        case 0x61260cu: goto label_61260c;
        case 0x61262cu: goto label_61262c;
        case 0x612648u: goto label_612648;
        case 0x6126a8u: goto label_6126a8;
        default: break;
    }

    ctx->pc = 0x6125b8u;

    // 0x6125b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6125b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6125bc: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x6125bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x6125c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6125c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6125c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6125c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6125c8: 0x2470000c  addiu       $s0, $v1, 0xC
    ctx->pc = 0x6125c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6125cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6125ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6125d0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x6125d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6125d4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6125d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6125d8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x6125d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x6125dc: 0x14510018  bne         $v0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x6125DCu;
    {
        const bool branch_taken_0x6125dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6125E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6125DCu;
        // 0x6125e0: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6125dc) {
            ctx->pc = 0x612640u;
            goto label_612640;
        }
    }
    ctx->pc = 0x6125E4u;
    // 0x6125e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6125e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6125e8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6125E8u;
    SET_GPR_U32(ctx, 31, 0x6125F0u);
    ctx->pc = 0x6125ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6125E8u;
    // 0x6125ec: 0xc4540f80  lwc1        $f20, 0xF80($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 3968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6125E8u, 0x6125F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6125F0u;
label_6125f0:
    // 0x6125f0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6125f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6125f4: 0x0  nop
    ctx->pc = 0x6125f4u;
    // NOP
    // 0x6125f8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x6125F8u;
    {
        const bool branch_taken_0x6125f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6125FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6125F8u;
        // 0x6125fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6125f8) {
            ctx->pc = 0x612634u;
            goto label_612634;
        }
    }
    ctx->pc = 0x612600u;
    // 0x612600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612604: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612604u;
    SET_GPR_U32(ctx, 31, 0x61260Cu);
    ctx->pc = 0x612608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612604u;
    // 0x612608: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612604u, 0x61260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61260Cu;
label_61260c:
    // 0x61260c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61260cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x612610: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x612610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x612614: 0x0  nop
    ctx->pc = 0x612614u;
    // NOP
    // 0x612618: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x612618u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x61261c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61261cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x612620: 0x4601a040  add.s       $f1, $f20, $f1
    ctx->pc = 0x612620u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x612624: 0xc1848fc  jal         func_6123F0
    ctx->pc = 0x612624u;
    SET_GPR_U32(ctx, 31, 0x61262Cu);
    ctx->pc = 0x612628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612624u;
    // 0x612628: 0xe6010024  swc1        $f1, 0x24($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6123F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6123F0u, 0x612624u, 0x61262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61262Cu;
label_61262c:
    // 0x61262c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x61262Cu;
    {
        const bool branch_taken_0x61262c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61262Cu;
        // 0x612630: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61262c) {
            ctx->pc = 0x6126D8u;
            goto label_6126d8;
        }
    }
    ctx->pc = 0x612634u;
label_612634:
    // 0x612634: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x612634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612638: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x612638u;
    {
        const bool branch_taken_0x612638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612638u;
        // 0x61263c: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x612638) {
            ctx->pc = 0x6126CCu;
            goto label_6126cc;
        }
    }
    ctx->pc = 0x612640u;
label_612640:
    // 0x612640: 0xc184888  jal         func_612220
    ctx->pc = 0x612640u;
    SET_GPR_U32(ctx, 31, 0x612648u);
    ctx->pc = 0x612220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612220u, 0x612640u, 0x612648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612648u;
label_612648:
    // 0x612648: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x612648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x61264c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x612650: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x612650u;
    {
        const bool branch_taken_0x612650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x612650) {
            ctx->pc = 0x612654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612650u;
            // 0x612654: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6126D8u;
            goto label_6126d8;
        }
    }
    ctx->pc = 0x612658u;
    // 0x612658: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x612658u;
    {
        const bool branch_taken_0x612658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612658u;
        // 0x61265c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612658) {
            ctx->pc = 0x61267Cu;
            goto label_61267c;
        }
    }
    ctx->pc = 0x612660u;
    // 0x612660: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x612660u;
    {
        const bool branch_taken_0x612660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x612660) {
            ctx->pc = 0x612664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612660u;
            // 0x612664: 0xc6010020  lwc1        $f1, 0x20($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x612680u;
            goto label_612680;
        }
    }
    ctx->pc = 0x612668u;
    // 0x612668: 0x5471001b  bnel        $v1, $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x612668u;
    {
        const bool branch_taken_0x612668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x612668) {
            ctx->pc = 0x61266Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612668u;
            // 0x61266c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6126D8u;
            goto label_6126d8;
        }
    }
    ctx->pc = 0x612670u;
    // 0x612670: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x612670u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612674: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x612674u;
    {
        const bool branch_taken_0x612674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612674u;
        // 0x612678: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x612674) {
            ctx->pc = 0x6126CCu;
            goto label_6126cc;
        }
    }
    ctx->pc = 0x61267Cu;
label_61267c:
    // 0x61267c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x61267cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_612680:
    // 0x612680: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x612680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x612684: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x612684u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x612688: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61268c: 0x0  nop
    ctx->pc = 0x61268cu;
    // NOP
    // 0x612690: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x612690u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612694: 0x0  nop
    ctx->pc = 0x612694u;
    // NOP
    // 0x612698: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x612698u;
    {
        const bool branch_taken_0x612698 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x612698) {
            ctx->pc = 0x61269Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612698u;
            // 0x61269c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6126D8u;
            goto label_6126d8;
        }
    }
    ctx->pc = 0x6126A0u;
    // 0x6126a0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6126A0u;
    SET_GPR_U32(ctx, 31, 0x6126A8u);
    ctx->pc = 0x6126A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6126A0u;
    // 0x6126a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6126A0u, 0x6126A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6126A8u;
label_6126a8:
    // 0x6126a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6126a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6126ac: 0xc4410f80  lwc1        $f1, 0xF80($v0)
    ctx->pc = 0x6126acu;
    { uint32_t bits = FAST_READ32(0x930F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6126b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6126b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6126b4: 0x0  nop
    ctx->pc = 0x6126b4u;
    // NOP
    // 0x6126b8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6126B8u;
    {
        const bool branch_taken_0x6126b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6126BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6126B8u;
        // 0x6126bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6126b8) {
            ctx->pc = 0x6126D4u;
            goto label_6126d4;
        }
    }
    ctx->pc = 0x6126C0u;
    // 0x6126c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6126c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6126c4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x6126c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x6126c8: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x6126c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_6126cc:
    // 0x6126cc: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x6126ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x6126d0: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x6126d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_6126d4:
    // 0x6126d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6126d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6126d8:
    // 0x6126d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6126d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6126dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6126dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6126e0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x6126e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6126e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6126E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6126E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6126E4u;
        // 0x6126e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6126E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6126ECu;
    // 0x6126ec: 0x0  nop
    ctx->pc = 0x6126ecu;
    // NOP
}
