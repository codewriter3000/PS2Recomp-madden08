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

// Function: FUN_00260070
// Address: 0x260070 - 0x2602c0
void FUN_00260070_0x260070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00260070_0x260070");
#endif

    switch (ctx->pc) {
        case 0x2601a4u: goto label_2601a4;
        case 0x2601acu: goto label_2601ac;
        case 0x2601b4u: goto label_2601b4;
        default: break;
    }

    ctx->pc = 0x260070u;

    // 0x260070: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x260070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x260074: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x260074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x260078: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x260078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26007c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26007cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x260080: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x260080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x260084: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x260084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x260088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26008c: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x26008cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x260090: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x260090u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x260094: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x260094u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x260098: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x260098u;
    {
        const bool branch_taken_0x260098 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x26009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260098u;
        // 0x26009c: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x260098) {
            ctx->pc = 0x2600B4u;
            goto label_2600b4;
        }
    }
    ctx->pc = 0x2600A0u;
    // 0x2600a0: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x2600a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2600a4: 0x0  nop
    ctx->pc = 0x2600a4u;
    // NOP
    // 0x2600a8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2600a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2600ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2600ACu;
    {
        const bool branch_taken_0x2600ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2600ac) {
            ctx->pc = 0x2600D0u;
            goto label_2600d0;
        }
    }
    ctx->pc = 0x2600B4u;
label_2600b4:
    // 0x2600b4: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x2600b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2600b8: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x2600b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2600bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2600bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2600c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2600c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2600c4: 0x0  nop
    ctx->pc = 0x2600c4u;
    // NOP
    // 0x2600c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2600c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2600cc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2600ccu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2600d0:
    // 0x2600d0: 0x3c013fb4  lui         $at, 0x3FB4
    ctx->pc = 0x2600d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16308 << 16));
    // 0x2600d4: 0x3421a7dc  ori         $at, $at, 0xA7DC
    ctx->pc = 0x2600d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)42972);
    // 0x2600d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2600d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2600dc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2600DCu;
    {
        const bool branch_taken_0x2600dc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x2600E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600DCu;
        // 0x2600e0: 0x46006582  mul.s       $f22, $f12, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600dc) {
            ctx->pc = 0x2600F8u;
            goto label_2600f8;
        }
    }
    ctx->pc = 0x2600E4u;
    // 0x2600e4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2600e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2600e8: 0x0  nop
    ctx->pc = 0x2600e8u;
    // NOP
    // 0x2600ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2600ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2600f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2600F0u;
    {
        const bool branch_taken_0x2600f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2600f0) {
            ctx->pc = 0x260114u;
            goto label_260114;
        }
    }
    ctx->pc = 0x2600F8u;
label_2600f8:
    // 0x2600f8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2600f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x2600fc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2600fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x260100: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260104: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x260104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260108: 0x0  nop
    ctx->pc = 0x260108u;
    // NOP
    // 0x26010c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x26010cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x260110: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x260110u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_260114:
    // 0x260114: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x260114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x260118: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x260118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x26011c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x26011cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260120: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x260120u;
    {
        const bool branch_taken_0x260120 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x260124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260120u;
        // 0x260124: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260120) {
            ctx->pc = 0x26013Cu;
            goto label_26013c;
        }
    }
    ctx->pc = 0x260128u;
    // 0x260128: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x260128u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26012c: 0x0  nop
    ctx->pc = 0x26012cu;
    // NOP
    // 0x260130: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x260130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x260134: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x260134u;
    {
        const bool branch_taken_0x260134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260134) {
            ctx->pc = 0x260158u;
            goto label_260158;
        }
    }
    ctx->pc = 0x26013Cu;
label_26013c:
    // 0x26013c: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x26013cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x260140: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x260140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x260144: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x260144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x260148: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x260148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26014c: 0x0  nop
    ctx->pc = 0x26014cu;
    // NOP
    // 0x260150: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x260150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x260154: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x260154u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_260158:
    // 0x260158: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x260158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x26015c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x26015cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x260160: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x260160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260164: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x260164u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x260168: 0x46001542  mul.s       $f21, $f2, $f0
    ctx->pc = 0x260168u;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x26016c: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x26016cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x260170: 0x0  nop
    ctx->pc = 0x260170u;
    // NOP
    // 0x260174: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x260174u;
    {
        const bool branch_taken_0x260174 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x260178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260174u;
        // 0x260178: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260174) {
            ctx->pc = 0x260188u;
            goto label_260188;
        }
    }
    ctx->pc = 0x26017Cu;
    // 0x26017c: 0x46006086  mov.s       $f2, $f12
    ctx->pc = 0x26017cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[12]);
    // 0x260180: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x260180u;
    {
        const bool branch_taken_0x260180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260180u;
        // 0x260184: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260180) {
            ctx->pc = 0x260270u;
            goto label_260270;
        }
    }
    ctx->pc = 0x260188u;
label_260188:
    // 0x260188: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x260188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x26018c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x26018cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x260190: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x260190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260194: 0x0  nop
    ctx->pc = 0x260194u;
    // NOP
    // 0x260198: 0x4600b582  mul.s       $f22, $f22, $f0
    ctx->pc = 0x260198u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x26019c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x26019Cu;
    SET_GPR_U32(ctx, 31, 0x2601A4u);
    ctx->pc = 0x2601A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26019Cu;
    // 0x2601a0: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x26019Cu, 0x2601A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2601A4u;
label_2601a4:
    // 0x2601a4: 0xc1e1ed4  jal         func_787B50
    ctx->pc = 0x2601A4u;
    SET_GPR_U32(ctx, 31, 0x2601ACu);
    ctx->pc = 0x2601A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2601A4u;
    // 0x2601a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x787B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787B50u, 0x2601A4u, 0x2601ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2601ACu;
label_2601ac:
    // 0x2601ac: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x2601ACu;
    SET_GPR_U32(ctx, 31, 0x2601B4u);
    ctx->pc = 0x2601B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2601ACu;
    // 0x2601b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x2601ACu, 0x2601B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2601B4u;
label_2601b4:
    // 0x2601b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2601b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2601b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2601b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2601bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2601bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2601c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2601c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2601c4: 0x0  nop
    ctx->pc = 0x2601c4u;
    // NOP
    // 0x2601c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2601c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2601cc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2601ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2601d0: 0x461510c1  sub.s       $f3, $f2, $f21
    ctx->pc = 0x2601d0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
    // 0x2601d4: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x2601d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x2601d8: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x2601d8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x2601dc: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x2601dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2601e0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x2601e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x2601e4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x2601e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x2601e8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x2601e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2601ec: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2601ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2601f0: 0x4600a302  mul.s       $f12, $f20, $f0
    ctx->pc = 0x2601f0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x2601f4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2601F4u;
    {
        const bool branch_taken_0x2601f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601F4u;
        // 0x2601f8: 0x4602a002  mul.s       $f0, $f20, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601f4) {
            ctx->pc = 0x260268u;
            goto label_260268;
        }
    }
    ctx->pc = 0x2601FCu;
    // 0x2601fc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2601fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x260200: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x260204: 0x244284d0  addiu       $v0, $v0, -0x7B30
    ctx->pc = 0x260204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935760));
    // 0x260208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x260208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26020c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26020cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x260210: 0x800008  jr          $a0
    ctx->pc = 0x260210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x260218u: goto label_260218;
            case 0x260228u: goto label_260228;
            case 0x260238u: goto label_260238;
            case 0x260248u: goto label_260248;
            case 0x260258u: goto label_260258;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260210u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x260218u;
label_260218:
    // 0x260218: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x260218u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
    // 0x26021c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x26021cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x260220: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x260220u;
    {
        const bool branch_taken_0x260220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260220u;
        // 0x260224: 0x46001b06  mov.s       $f12, $f3 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260220) {
            ctx->pc = 0x260270u;
            goto label_260270;
        }
    }
    ctx->pc = 0x260228u;
label_260228:
    // 0x260228: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x260228u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x26022c: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x26022cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
    // 0x260230: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x260230u;
    {
        const bool branch_taken_0x260230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260230u;
        // 0x260234: 0x46001b06  mov.s       $f12, $f3 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260230) {
            ctx->pc = 0x260270u;
            goto label_260270;
        }
    }
    ctx->pc = 0x260238u;
label_260238:
    // 0x260238: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x260238u;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
    // 0x26023c: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x26023cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
    // 0x260240: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x260240u;
    {
        const bool branch_taken_0x260240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260240u;
        // 0x260244: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260240) {
            ctx->pc = 0x260270u;
            goto label_260270;
        }
    }
    ctx->pc = 0x260248u;
label_260248:
    // 0x260248: 0x46006086  mov.s       $f2, $f12
    ctx->pc = 0x260248u;
    ctx->f[2] = FPU_MOV_S(ctx->f[12]);
    // 0x26024c: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x26024cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
    // 0x260250: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x260250u;
    {
        const bool branch_taken_0x260250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260250u;
        // 0x260254: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260250) {
            ctx->pc = 0x260270u;
            goto label_260270;
        }
    }
    ctx->pc = 0x260258u;
label_260258:
    // 0x260258: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x260258u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x26025c: 0x46001886  mov.s       $f2, $f3
    ctx->pc = 0x26025cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[3]);
    // 0x260260: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x260260u;
    {
        const bool branch_taken_0x260260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260260u;
        // 0x260264: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260260) {
            ctx->pc = 0x260270u;
            goto label_260270;
        }
    }
    ctx->pc = 0x260268u;
label_260268:
    // 0x260268: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x260268u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
    // 0x26026c: 0x46001886  mov.s       $f2, $f3
    ctx->pc = 0x26026cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[3]);
label_260270:
    // 0x260270: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x260270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x260274: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x260274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26027c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x26027cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x260280: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x260280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x260284: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x260284u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x260288: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x260288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26028c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x26028cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x260290: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x260290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x260294: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260294u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x260298: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x260298u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x26029c: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26029cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2602a0: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x2602a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2602a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2602a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2602a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2602a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2602ac: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2602acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2602b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2602b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2602b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2602b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2602b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2602B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2602BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602B8u;
        // 0x2602bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2602B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2602C0u;
}
