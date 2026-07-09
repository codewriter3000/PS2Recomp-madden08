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

// Function: sub_00198390
// Address: 0x198390 - 0x1984d0
void sub_00198390_0x198390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198390_0x198390");
#endif

    switch (ctx->pc) {
        case 0x1983c4u: goto label_1983c4;
        case 0x1983e8u: goto label_1983e8;
        case 0x198438u: goto label_198438;
        default: break;
    }

    ctx->pc = 0x198390u;

    // 0x198390: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x198390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x198394: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x198394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x198398: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x198398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19839c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19839cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1983a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1983a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1983a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1983a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1983ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1983acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1983b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1983b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1983b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1983b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1983bc: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1983BCu;
    SET_GPR_U32(ctx, 31, 0x1983C4u);
    ctx->pc = 0x1983C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1983BCu;
    // 0x1983c0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1983BCu, 0x1983C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983C4u;
label_1983c4:
    // 0x1983c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1983c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983c8: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1983C8u;
    {
        const bool branch_taken_0x1983c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1983c8) {
            ctx->pc = 0x1983CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1983C8u;
            // 0x1983cc: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1983F0u;
            goto label_1983f0;
        }
    }
    ctx->pc = 0x1983D0u;
    // 0x1983d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1983d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1983d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1983d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983d8: 0x24a56840  addiu       $a1, $a1, 0x6840
    ctx->pc = 0x1983d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26688));
    // 0x1983dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1983dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1983E0u;
    SET_GPR_U32(ctx, 31, 0x1983E8u);
    ctx->pc = 0x1983E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1983E0u;
    // 0x1983e4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1983E0u, 0x1983E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983E8u;
label_1983e8:
    // 0x1983e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1983e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1983ec: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x1983ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1983f0:
    // 0x1983f0: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1983F0u;
    {
        const bool branch_taken_0x1983f0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1983F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1983F0u;
        // 0x1983f4: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1983f0) {
            ctx->pc = 0x19840Cu;
            goto label_19840c;
        }
    }
    ctx->pc = 0x1983F8u;
    // 0x1983f8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1983f8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1983fc: 0x0  nop
    ctx->pc = 0x1983fcu;
    // NOP
    // 0x198400: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198404: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x198404u;
    {
        const bool branch_taken_0x198404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x198404) {
            ctx->pc = 0x198424u;
            goto label_198424;
        }
    }
    ctx->pc = 0x19840Cu;
label_19840c:
    // 0x19840c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x19840cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x198410: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x198410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x198414: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x198414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198418: 0x0  nop
    ctx->pc = 0x198418u;
    // NOP
    // 0x19841c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19841cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198420: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x198420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_198424:
    // 0x198424: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x198424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x198428: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x198428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x19842c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x19842cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198430: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x198430u;
    SET_GPR_U32(ctx, 31, 0x198438u);
    ctx->pc = 0x198434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198430u;
    // 0x198434: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x198430u, 0x198438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198438u;
label_198438:
    // 0x198438: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x198438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19843c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x19843cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198440: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x198440u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x198444: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x198444u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x198448: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x198448u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19844c: 0x0  nop
    ctx->pc = 0x19844cu;
    // NOP
    // 0x198450: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x198450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x198454: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x198454u;
    {
        const bool branch_taken_0x198454 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x198458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198454u;
        // 0x198458: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198454) {
            ctx->pc = 0x198470u;
            goto label_198470;
        }
    }
    ctx->pc = 0x19845Cu;
    // 0x19845c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19845cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198460: 0x0  nop
    ctx->pc = 0x198460u;
    // NOP
    // 0x198464: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198464u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198468: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198468u;
    {
        const bool branch_taken_0x198468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x198468) {
            ctx->pc = 0x19848Cu;
            goto label_19848c;
        }
    }
    ctx->pc = 0x198470u;
label_198470:
    // 0x198470: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x198470u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x198474: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x198474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x198478: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x198478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19847c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19847cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198480: 0x0  nop
    ctx->pc = 0x198480u;
    // NOP
    // 0x198484: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198488: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x198488u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19848c:
    // 0x19848c: 0x0  nop
    ctx->pc = 0x19848cu;
    // NOP
    // 0x198490: 0x0  nop
    ctx->pc = 0x198490u;
    // NOP
    // 0x198494: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x198494u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x198498: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x198498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19849c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x19849cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1984a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1984a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1984a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1984a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1984a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1984a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1984ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1984acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1984b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1984b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1984b4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1984b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1984b8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1984b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1984bc: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1984bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1984c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1984c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1984c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1984C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1984C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1984C4u;
        // 0x1984c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1984C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1984CCu;
    // 0x1984cc: 0x0  nop
    ctx->pc = 0x1984ccu;
    // NOP
}
