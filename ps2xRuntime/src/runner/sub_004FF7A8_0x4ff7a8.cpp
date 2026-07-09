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

// Function: sub_004FF7A8
// Address: 0x4ff7a8 - 0x4ff8c0
void sub_004FF7A8_0x4ff7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FF7A8_0x4ff7a8");
#endif

    switch (ctx->pc) {
        case 0x4ff7c0u: goto label_4ff7c0;
        case 0x4ff858u: goto label_4ff858;
        case 0x4ff868u: goto label_4ff868;
        case 0x4ff870u: goto label_4ff870;
        default: break;
    }

    ctx->pc = 0x4ff7a8u;

    // 0x4ff7a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ff7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ff7ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ff7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ff7b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ff7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ff7b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ff7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ff7b8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FF7B8u;
    SET_GPR_U32(ctx, 31, 0x4FF7C0u);
    ctx->pc = 0x4FF7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF7B8u;
    // 0x4ff7bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FF7B8u, 0x4FF7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF7C0u;
label_4ff7c0:
    // 0x4ff7c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ff7c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ff7c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ff7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff7c8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4ff7c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4ff7cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4ff7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ff7d0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4ff7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ff7d4: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4FF7D4u;
    {
        const bool branch_taken_0x4ff7d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF7D4u;
        // 0x4ff7d8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff7d4) {
            ctx->pc = 0x4FF8A4u;
            goto label_4ff8a4;
        }
    }
    ctx->pc = 0x4FF7DCu;
    // 0x4ff7dc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4ff7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4ff7e0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4ff7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4ff7e4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4ff7e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff7e8: 0x1464002f  bne         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4FF7E8u;
    {
        const bool branch_taken_0x4ff7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4FF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF7E8u;
        // 0x4ff7ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff7e8) {
            ctx->pc = 0x4FF8A8u;
            goto label_4ff8a8;
        }
    }
    ctx->pc = 0x4FF7F0u;
    // 0x4ff7f0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4ff7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ff7f4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4ff7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4ff7f8: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4ff7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4ff7fc: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FF7FCu;
    {
        const bool branch_taken_0x4ff7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF7FCu;
        // 0x4ff800: 0xc60301cc  lwc1        $f3, 0x1CC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff7fc) {
            ctx->pc = 0x4FF840u;
            goto label_4ff840;
        }
    }
    ctx->pc = 0x4FF804u;
    // 0x4ff804: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x4ff804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x4ff808: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FF808u;
    {
        const bool branch_taken_0x4ff808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF808u;
        // 0x4ff80c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff808) {
            ctx->pc = 0x4FF840u;
            goto label_4ff840;
        }
    }
    ctx->pc = 0x4FF810u;
    // 0x4ff810: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ff810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ff814: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ff814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ff818: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ff818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ff81c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4ff81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4ff820: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ff820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ff824: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ff824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ff828: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ff828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ff82c: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x4ff82cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[0] = ctx->f[3] / ctx->f[0];
    // 0x4ff830: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4ff830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ff834: 0x0  nop
    ctx->pc = 0x4ff834u;
    // NOP
    // 0x4ff838: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x4FF838u;
    {
        const bool branch_taken_0x4ff838 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FF83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF838u;
        // 0x4ff83c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff838) {
            ctx->pc = 0x4FF8A4u;
            goto label_4ff8a4;
        }
    }
    ctx->pc = 0x4FF840u;
label_4ff840:
    // 0x4ff840: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4ff840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4ff844: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ff844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ff848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ff848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff84c: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x4ff84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4ff850: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4FF850u;
    SET_GPR_U32(ctx, 31, 0x4FF858u);
    ctx->pc = 0x4FF854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF850u;
    // 0x4ff854: 0x460c1b02  mul.s       $f12, $f3, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4FF850u, 0x4FF858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF858u;
label_4ff858:
    // 0x4ff858: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4ff858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ff85c: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x4ff85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4ff860: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4FF860u;
    SET_GPR_U32(ctx, 31, 0x4FF868u);
    ctx->pc = 0x4FF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF860u;
    // 0x4ff864: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4FF860u, 0x4FF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF868u;
label_4ff868:
    // 0x4ff868: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FF868u;
    SET_GPR_U32(ctx, 31, 0x4FF870u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FF868u, 0x4FF870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF870u;
label_4ff870:
    // 0x4ff870: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ff870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ff874: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ff874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ff878: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ff878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ff87c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4ff87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4ff880: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4ff880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4ff884: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4ff884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ff888: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4ff888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ff88c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4ff88cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ff890: 0x0  nop
    ctx->pc = 0x4ff890u;
    // NOP
    // 0x4ff894: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FF894u;
    {
        const bool branch_taken_0x4ff894 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF894u;
        // 0x4ff898: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff894) {
            ctx->pc = 0x4FF8A0u;
            goto label_4ff8a0;
        }
    }
    ctx->pc = 0x4FF89Cu;
    // 0x4ff89c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ff89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ff8a0:
    // 0x4ff8a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ff8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4ff8a4:
    // 0x4ff8a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ff8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ff8a8:
    // 0x4ff8a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ff8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ff8ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ff8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ff8b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ff8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ff8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF8B4u;
        // 0x4ff8b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF8BCu;
    // 0x4ff8bc: 0x0  nop
    ctx->pc = 0x4ff8bcu;
    // NOP
}
