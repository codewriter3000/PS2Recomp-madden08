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

// Function: sub_005408D0
// Address: 0x5408d0 - 0x5409f0
void sub_005408D0_0x5408d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005408D0_0x5408d0");
#endif

    switch (ctx->pc) {
        case 0x5408f0u: goto label_5408f0;
        case 0x540900u: goto label_540900;
        case 0x540918u: goto label_540918;
        case 0x540950u: goto label_540950;
        case 0x540958u: goto label_540958;
        case 0x5409a0u: goto label_5409a0;
        default: break;
    }

    ctx->pc = 0x5408d0u;

    // 0x5408d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5408d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5408d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5408d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5408d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5408d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5408dc: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5408dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5408e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5408e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5408e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5408e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5408e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5408E8u;
    SET_GPR_U32(ctx, 31, 0x5408F0u);
    ctx->pc = 0x5408ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5408E8u;
    // 0x5408ec: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5408E8u, 0x5408F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5408F0u;
label_5408f0:
    // 0x5408f0: 0x56020039  bnel        $s0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5408F0u;
    {
        const bool branch_taken_0x5408f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5408f0) {
            ctx->pc = 0x5408F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5408F0u;
            // 0x5408f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5409D8u;
            goto label_5409d8;
        }
    }
    ctx->pc = 0x5408F8u;
    // 0x5408f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5408F8u;
    SET_GPR_U32(ctx, 31, 0x540900u);
    ctx->pc = 0x5408FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5408F8u;
    // 0x5408fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5408F8u, 0x540900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540900u;
label_540900:
    // 0x540900: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x540900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x540904: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x540904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x540908: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x540908u;
    {
        const bool branch_taken_0x540908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x54090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540908u;
        // 0x54090c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540908) {
            ctx->pc = 0x5409D8u;
            goto label_5409d8;
        }
    }
    ctx->pc = 0x540910u;
    // 0x540910: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x540910u;
    SET_GPR_U32(ctx, 31, 0x540918u);
    ctx->pc = 0x540914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x540910u;
    // 0x540914: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x540910u, 0x540918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540918u;
label_540918:
    // 0x540918: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x540918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54091c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x54091cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x540920: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x540920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x540924: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x540924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x540928: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x540928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54092c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x54092cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x540930: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x540930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x540934: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x540934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x540938: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x540938u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54093c: 0x0  nop
    ctx->pc = 0x54093cu;
    // NOP
    // 0x540940: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x540940u;
    {
        const bool branch_taken_0x540940 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x540940) {
            ctx->pc = 0x54098Cu;
            goto label_54098c;
        }
    }
    ctx->pc = 0x540948u;
    // 0x540948: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x540948u;
    SET_GPR_U32(ctx, 31, 0x540950u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x540948u, 0x540950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540950u;
label_540950:
    // 0x540950: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x540950u;
    SET_GPR_U32(ctx, 31, 0x540958u);
    ctx->pc = 0x540954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x540950u;
    // 0x540954: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x540950u, 0x540958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540958u;
label_540958:
    // 0x540958: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x540958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54095c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x54095cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x540960: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x540960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x540964: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x540964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x540968: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x540968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54096c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x54096cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x540970: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x540970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x540974: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x540974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x540978: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x540978u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x54097c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x54097cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x540980: 0x0  nop
    ctx->pc = 0x540980u;
    // NOP
    // 0x540984: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x540984u;
    {
        const bool branch_taken_0x540984 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x540984) {
            ctx->pc = 0x540988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x540984u;
            // 0x540988: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54098Cu;
            goto label_54098c;
        }
    }
    ctx->pc = 0x54098Cu;
label_54098c:
    // 0x54098c: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x54098Cu;
    {
        const bool branch_taken_0x54098c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x540990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54098Cu;
        // 0x540990: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54098c) {
            ctx->pc = 0x5409D4u;
            goto label_5409d4;
        }
    }
    ctx->pc = 0x540994u;
    // 0x540994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x540994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540998: 0x24454250  addiu       $a1, $v0, 0x4250
    ctx->pc = 0x540998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16976));
    // 0x54099c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x54099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_5409a0:
    // 0x5409a0: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x5409a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5409a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5409a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5409a8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x5409a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5409ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5409acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5409b0: 0x0  nop
    ctx->pc = 0x5409b0u;
    // NOP
    // 0x5409b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5409b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5409b8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5409b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5409bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5409bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5409c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5409c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5409c4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5409c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5409c8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x5409c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5409cc: 0x461fff4  bgez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x5409CCu;
    {
        const bool branch_taken_0x5409cc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x5409D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5409CCu;
        // 0x5409d0: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5409cc) {
            ctx->pc = 0x5409A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5409a0;
        }
    }
    ctx->pc = 0x5409D4u;
label_5409d4:
    // 0x5409d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5409d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5409d8:
    // 0x5409d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5409d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5409dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5409dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5409e0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5409e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5409e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5409E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5409E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5409E4u;
        // 0x5409e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5409E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5409ECu;
    // 0x5409ec: 0x0  nop
    ctx->pc = 0x5409ecu;
    // NOP
}
