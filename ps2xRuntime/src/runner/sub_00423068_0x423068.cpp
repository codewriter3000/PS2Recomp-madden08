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

// Function: sub_00423068
// Address: 0x423068 - 0x4231b0
void sub_00423068_0x423068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00423068_0x423068");
#endif

    switch (ctx->pc) {
        case 0x423078u: goto label_423078;
        case 0x423080u: goto label_423080;
        case 0x4230a4u: goto label_4230a4;
        case 0x423150u: goto label_423150;
        case 0x423160u: goto label_423160;
        case 0x423170u: goto label_423170;
        case 0x42318cu: goto label_42318c;
        case 0x42319cu: goto label_42319c;
        default: break;
    }

    ctx->pc = 0x423068u;

label_423068:
    // 0x423068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x423068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42306c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42306cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x423070: 0xc108bd2  jal         func_422F48
    ctx->pc = 0x423070u;
    SET_GPR_U32(ctx, 31, 0x423078u);
    ctx->pc = 0x422F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422F48u, 0x423070u, 0x423078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423078u;
label_423078:
    // 0x423078: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x423078u;
    SET_GPR_U32(ctx, 31, 0x423080u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x423078u, 0x423080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423080u;
label_423080:
    // 0x423080: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x423080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x423084: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x423084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x423088: 0x0  nop
    ctx->pc = 0x423088u;
    // NOP
    // 0x42308c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x42308cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x423090: 0x0  nop
    ctx->pc = 0x423090u;
    // NOP
    // 0x423094: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x423094u;
    {
        const bool branch_taken_0x423094 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x423098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423094u;
        // 0x423098: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423094) {
            ctx->pc = 0x4230B4u;
            goto label_4230b4;
        }
    }
    ctx->pc = 0x42309Cu;
    // 0x42309c: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x42309Cu;
    SET_GPR_U32(ctx, 31, 0x4230A4u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x42309Cu, 0x4230A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4230A4u;
label_4230a4:
    // 0x4230a4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4230a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4230a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4230a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4230ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4230ACu;
    {
        const bool branch_taken_0x4230ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4230B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4230ACu;
        // 0x4230b0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4230ac) {
            ctx->pc = 0x4230C4u;
            goto label_4230c4;
        }
    }
    ctx->pc = 0x4230B4u;
label_4230b4:
    // 0x4230b4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4230b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4230b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4230b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4230bc: 0x24433a38  addiu       $v1, $v0, 0x3A38
    ctx->pc = 0x4230bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4230c0: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x4230c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4230c4:
    // 0x4230c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4230c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4230c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4230c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4230cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x4230ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4230d0: 0x24433a38  addiu       $v1, $v0, 0x3A38
    ctx->pc = 0x4230d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4230d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4230d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4230d8: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x4230d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x4230dc: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4230dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4230e0: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4230E0u;
    {
        const bool branch_taken_0x4230e0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4230E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4230E0u;
        // 0x4230e4: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4230e0) {
            ctx->pc = 0x423108u;
            goto label_423108;
        }
    }
    ctx->pc = 0x4230E8u;
    // 0x4230e8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4230e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4230ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4230ECu;
    {
        const bool branch_taken_0x4230ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4230F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4230ECu;
        // 0x4230f0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4230ec) {
            ctx->pc = 0x423104u;
            goto label_423104;
        }
    }
    ctx->pc = 0x4230F4u;
    // 0x4230f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4230f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4230f8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4230F8u;
    {
        const bool branch_taken_0x4230f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4230FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4230F8u;
        // 0x4230fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4230f8) {
            ctx->pc = 0x42310Cu;
            goto label_42310c;
        }
    }
    ctx->pc = 0x423100u;
    // 0x423100: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x423100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_423104:
    // 0x423104: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x423104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_423108:
    // 0x423108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x423108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42310c:
    // 0x42310c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x42310cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423110: 0x3e00008  jr          $ra
    ctx->pc = 0x423110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423110u;
        // 0x423114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423118u;
    // 0x423118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x423118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42311c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x423120: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x423120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x423124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x423124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x423128: 0x24503a38  addiu       $s0, $v0, 0x3A38
    ctx->pc = 0x423128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x42312c: 0x9203002d  lbu         $v1, 0x2D($s0)
    ctx->pc = 0x42312cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A65u));
    // 0x423130: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x423130u;
    {
        const bool branch_taken_0x423130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x423130) {
            ctx->pc = 0x423134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x423130u;
            // 0x423134: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4231A0u;
            goto label_4231a0;
        }
    }
    ctx->pc = 0x423138u;
    // 0x423138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x423138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42313c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x42313cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x423140: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x423140u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x423144: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x423144u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x423148: 0xc120778  jal         func_481DE0
    ctx->pc = 0x423148u;
    SET_GPR_U32(ctx, 31, 0x423150u);
    ctx->pc = 0x42314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423148u;
    // 0x42314c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x423148u, 0x423150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423150u;
label_423150:
    // 0x423150: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x423150u;
    {
        const bool branch_taken_0x423150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x423154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423150u;
        // 0x423154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423150) {
            ctx->pc = 0x423168u;
            goto label_423168;
        }
    }
    ctx->pc = 0x423158u;
    // 0x423158: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423158u;
    SET_GPR_U32(ctx, 31, 0x423160u);
    ctx->pc = 0x42315Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423158u;
    // 0x42315c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423158u, 0x423160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423160u;
label_423160:
    // 0x423160: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x423160u;
    {
        const bool branch_taken_0x423160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423160u;
        // 0x423164: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423160) {
            ctx->pc = 0x4231A0u;
            goto label_4231a0;
        }
    }
    ctx->pc = 0x423168u;
label_423168:
    // 0x423168: 0xc108c1a  jal         func_423068
    ctx->pc = 0x423168u;
    SET_GPR_U32(ctx, 31, 0x423170u);
    ctx->pc = 0x423068u;
    goto label_423068;
    ctx->pc = 0x423170u;
label_423170:
    // 0x423170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x423170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423174: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x423174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x423178: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x423178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42317c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42317Cu;
    {
        const bool branch_taken_0x42317c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42317c) {
            ctx->pc = 0x423194u;
            goto label_423194;
        }
    }
    ctx->pc = 0x423184u;
    // 0x423184: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423184u;
    SET_GPR_U32(ctx, 31, 0x42318Cu);
    ctx->pc = 0x423188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423184u;
    // 0x423188: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423184u, 0x42318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42318Cu;
label_42318c:
    // 0x42318c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42318Cu;
    {
        const bool branch_taken_0x42318c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42318Cu;
        // 0x423190: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42318c) {
            ctx->pc = 0x4231A0u;
            goto label_4231a0;
        }
    }
    ctx->pc = 0x423194u;
label_423194:
    // 0x423194: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423194u;
    SET_GPR_U32(ctx, 31, 0x42319Cu);
    ctx->pc = 0x423198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423194u;
    // 0x423198: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423194u, 0x42319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42319Cu;
label_42319c:
    // 0x42319c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42319cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4231a0:
    // 0x4231a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4231a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4231a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4231A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4231A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4231A4u;
        // 0x4231a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4231A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4231ACu;
    // 0x4231ac: 0x0  nop
    ctx->pc = 0x4231acu;
    // NOP
}
