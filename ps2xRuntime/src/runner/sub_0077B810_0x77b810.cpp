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

// Function: sub_0077B810
// Address: 0x77b810 - 0x77b980
void sub_0077B810_0x77b810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077B810_0x77b810");
#endif

    switch (ctx->pc) {
        case 0x77b828u: goto label_77b828;
        case 0x77b840u: goto label_77b840;
        case 0x77b86cu: goto label_77b86c;
        case 0x77b884u: goto label_77b884;
        case 0x77b8a4u: goto label_77b8a4;
        case 0x77b970u: goto label_77b970;
        default: break;
    }

    ctx->pc = 0x77b810u;

    // 0x77b810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x77b810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77b814: 0x9382d5a0  lbu         $v0, -0x2A60($gp)
    ctx->pc = 0x77b814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956448)));
    // 0x77b818: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x77B818u;
    {
        const bool branch_taken_0x77b818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B818u;
        // 0x77b81c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b818) {
            ctx->pc = 0x77B970u;
            goto label_77b970;
        }
    }
    ctx->pc = 0x77B820u;
    // 0x77b820: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x77B820u;
    SET_GPR_U32(ctx, 31, 0x77B828u);
    ctx->pc = 0x77B824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B820u;
    // 0x77b824: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x77B820u, 0x77B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B828u;
label_77b828:
    // 0x77b828: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x77B828u;
    {
        const bool branch_taken_0x77b828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B828u;
        // 0x77b82c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b828) {
            ctx->pc = 0x77B970u;
            goto label_77b970;
        }
    }
    ctx->pc = 0x77B830u;
    // 0x77b830: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77B830u;
    {
        const bool branch_taken_0x77b830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B830u;
        // 0x77b834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b830) {
            ctx->pc = 0x77B848u;
            goto label_77b848;
        }
    }
    ctx->pc = 0x77B838u;
    // 0x77b838: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x77B838u;
    SET_GPR_U32(ctx, 31, 0x77B840u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x77B838u, 0x77B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B840u;
label_77b840:
    // 0x77b840: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x77B840u;
    {
        const bool branch_taken_0x77b840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B840u;
        // 0x77b844: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b840) {
            ctx->pc = 0x77B84Cu;
            goto label_77b84c;
        }
    }
    ctx->pc = 0x77B848u;
label_77b848:
    // 0x77b848: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x77b848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_77b84c:
    // 0x77b84c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x77B84Cu;
    {
        const bool branch_taken_0x77b84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B84Cu;
        // 0x77b850: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b84c) {
            ctx->pc = 0x77B974u;
            goto label_77b974;
        }
    }
    ctx->pc = 0x77B854u;
    // 0x77b854: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77b854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77b858: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x77b858u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x77b85c: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x77B85Cu;
    {
        const bool branch_taken_0x77b85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x77b85c) {
            ctx->pc = 0x77B974u;
            goto label_77b974;
        }
    }
    ctx->pc = 0x77B864u;
    // 0x77b864: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x77B864u;
    SET_GPR_U32(ctx, 31, 0x77B86Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x77B864u, 0x77B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B86Cu;
label_77b86c:
    // 0x77b86c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x77b86cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x77b870: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x77b870u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x77b874: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x77B874u;
    {
        const bool branch_taken_0x77b874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B874u;
        // 0x77b878: 0xc781d608  lwc1        $f1, -0x29F8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b874) {
            ctx->pc = 0x77B8F4u;
            goto label_77b8f4;
        }
    }
    ctx->pc = 0x77B87Cu;
    // 0x77b87c: 0xc184d56  jal         func_613558
    ctx->pc = 0x77B87Cu;
    SET_GPR_U32(ctx, 31, 0x77B884u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x77B87Cu, 0x77B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B884u;
label_77b884:
    // 0x77b884: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x77b884u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77b888: 0x0  nop
    ctx->pc = 0x77b888u;
    // NOP
    // 0x77b88c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x77b88cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77b890: 0x0  nop
    ctx->pc = 0x77b890u;
    // NOP
    // 0x77b894: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x77B894u;
    {
        const bool branch_taken_0x77b894 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B894u;
        // 0x77b898: 0xc781d608  lwc1        $f1, -0x29F8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b894) {
            ctx->pc = 0x77B8F4u;
            goto label_77b8f4;
        }
    }
    ctx->pc = 0x77B89Cu;
    // 0x77b89c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x77B89Cu;
    SET_GPR_U32(ctx, 31, 0x77B8A4u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x77B89Cu, 0x77B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B8A4u;
label_77b8a4:
    // 0x77b8a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x77b8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b8a8: 0x8f82d60c  lw          $v0, -0x29F4($gp)
    ctx->pc = 0x77b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956556)));
    // 0x77b8ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77b8b0: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77B8B0u;
    {
        const bool branch_taken_0x77b8b0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x77b8b0) {
            ctx->pc = 0x77B8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B8B0u;
            // 0x77b8b4: 0x21042  srl         $v0, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B8CCu;
            goto label_77b8cc;
        }
    }
    ctx->pc = 0x77B8B8u;
    // 0x77b8b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x77b8b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77b8bc: 0x0  nop
    ctx->pc = 0x77b8bcu;
    // NOP
    // 0x77b8c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x77b8c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x77b8c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x77B8C4u;
    {
        const bool branch_taken_0x77b8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B8C4u;
        // 0x77b8c8: 0xc4600020  lwc1        $f0, 0x20($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b8c4) {
            ctx->pc = 0x77B8E0u;
            goto label_77b8e0;
        }
    }
    ctx->pc = 0x77B8CCu;
label_77b8cc:
    // 0x77b8cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x77b8ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77b8d0: 0x0  nop
    ctx->pc = 0x77b8d0u;
    // NOP
    // 0x77b8d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x77b8d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x77b8d8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x77b8d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x77b8dc: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x77b8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_77b8e0:
    // 0x77b8e0: 0x0  nop
    ctx->pc = 0x77b8e0u;
    // NOP
    // 0x77b8e4: 0x0  nop
    ctx->pc = 0x77b8e4u;
    // NOP
    // 0x77b8e8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x77b8e8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x77b8ec: 0xe780d608  swc1        $f0, -0x29F8($gp)
    ctx->pc = 0x77b8ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956552), bits); }
    // 0x77b8f0: 0xc781d608  lwc1        $f1, -0x29F8($gp)
    ctx->pc = 0x77b8f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_77b8f4:
    // 0x77b8f4: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x77b8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x77b8f8: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x77b8f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x77b8fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77b8fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77b900: 0x0  nop
    ctx->pc = 0x77b900u;
    // NOP
    // 0x77b904: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x77b904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77b908: 0x0  nop
    ctx->pc = 0x77b908u;
    // NOP
    // 0x77b90c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x77B90Cu;
    {
        const bool branch_taken_0x77b90c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B90Cu;
        // 0x77b910: 0xc780d604  lwc1        $f0, -0x29FC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b90c) {
            ctx->pc = 0x77B970u;
            goto label_77b970;
        }
    }
    ctx->pc = 0x77B914u;
    // 0x77b914: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x77b914u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77b918: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x77b918u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x77b91c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x77b91cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77b920: 0x0  nop
    ctx->pc = 0x77b920u;
    // NOP
    // 0x77b924: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x77B924u;
    {
        const bool branch_taken_0x77b924 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x77b924) {
            ctx->pc = 0x77B928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B924u;
            // 0x77b928: 0xe782d604  swc1        $f2, -0x29FC($gp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956548), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B940u;
            goto label_77b940;
        }
    }
    ctx->pc = 0x77B92Cu;
    // 0x77b92c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77b92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77b930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77b930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77b934: 0x0  nop
    ctx->pc = 0x77b934u;
    // NOP
    // 0x77b938: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x77b938u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x77b93c: 0xe780d604  swc1        $f0, -0x29FC($gp)
    ctx->pc = 0x77b93cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956548), bits); }
label_77b940:
    // 0x77b940: 0x8f82d5a4  lw          $v0, -0x2A5C($gp)
    ctx->pc = 0x77b940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956452)));
    // 0x77b944: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x77b944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77b948: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x77b948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77b94c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x77b94cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77b950: 0xaf82d5a4  sw          $v0, -0x2A5C($gp)
    ctx->pc = 0x77b950u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956452), GPR_U32(ctx, 2));
    // 0x77b954: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77B954u;
    {
        const bool branch_taken_0x77b954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77b954) {
            ctx->pc = 0x77B958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B954u;
            // 0x77b958: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B95Cu;
            goto label_77b95c;
        }
    }
    ctx->pc = 0x77B95Cu;
label_77b95c:
    // 0x77b95c: 0x2010  mfhi        $a0
    ctx->pc = 0x77b95cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x77b960: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x77B960u;
    {
        const bool branch_taken_0x77b960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x77B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B960u;
        // 0x77b964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b960) {
            ctx->pc = 0x77B974u;
            goto label_77b974;
        }
    }
    ctx->pc = 0x77B968u;
    // 0x77b968: 0xc1ded14  jal         func_77B450
    ctx->pc = 0x77B968u;
    SET_GPR_U32(ctx, 31, 0x77B970u);
    ctx->pc = 0x77B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B968u;
    // 0x77b96c: 0xc78cd604  lwc1        $f12, -0x29FC($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B450u, 0x77B968u, 0x77B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B970u;
label_77b970:
    // 0x77b970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_77b974:
    // 0x77b974: 0x3e00008  jr          $ra
    ctx->pc = 0x77B974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B974u;
        // 0x77b978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B97Cu;
    // 0x77b97c: 0x0  nop
    ctx->pc = 0x77b97cu;
    // NOP
}
