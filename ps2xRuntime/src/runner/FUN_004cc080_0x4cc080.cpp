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

// Function: FUN_004cc080
// Address: 0x4cc080 - 0x4cc288
void FUN_004cc080_0x4cc080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cc080_0x4cc080");
#endif

    switch (ctx->pc) {
        case 0x4cc0c0u: goto label_4cc0c0;
        case 0x4cc0f4u: goto label_4cc0f4;
        case 0x4cc110u: goto label_4cc110;
        case 0x4cc128u: goto label_4cc128;
        case 0x4cc174u: goto label_4cc174;
        case 0x4cc1d4u: goto label_4cc1d4;
        case 0x4cc1e0u: goto label_4cc1e0;
        case 0x4cc1f0u: goto label_4cc1f0;
        case 0x4cc22cu: goto label_4cc22c;
        default: break;
    }

    ctx->pc = 0x4cc080u;

    // 0x4cc080: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4cc080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4cc084: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4cc084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4cc088: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4cc088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4cc08c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4cc08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4cc090: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4cc090u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc094: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4cc094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4cc098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cc098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cc09c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4cc09cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4cc0a0: 0x92620033  lbu         $v0, 0x33($s3)
    ctx->pc = 0x4cc0a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x4cc0a4: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x4CC0A4u;
    {
        const bool branch_taken_0x4cc0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC0A4u;
        // 0x4cc0a8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc0a4) {
            ctx->pc = 0x4CC268u;
            goto label_4cc268;
        }
    }
    ctx->pc = 0x4CC0ACu;
    // 0x4cc0ac: 0x92620032  lbu         $v0, 0x32($s3)
    ctx->pc = 0x4cc0acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 50)));
    // 0x4cc0b0: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x4CC0B0u;
    {
        const bool branch_taken_0x4cc0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC0B0u;
        // 0x4cc0b4: 0xa2600033  sb          $zero, 0x33($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc0b0) {
            ctx->pc = 0x4CC268u;
            goto label_4cc268;
        }
    }
    ctx->pc = 0x4CC0B8u;
    // 0x4cc0b8: 0xc176d14  jal         func_5DB450
    ctx->pc = 0x4CC0B8u;
    SET_GPR_U32(ctx, 31, 0x4CC0C0u);
    ctx->pc = 0x4CC0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC0B8u;
    // 0x4cc0bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB450u, 0x4CC0B8u, 0x4CC0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC0C0u;
label_4cc0c0:
    // 0x4cc0c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4cc0c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4cc0c4: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4cc0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4cc0c8: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4cc0c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4cc0cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cc0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cc0d0: 0x0  nop
    ctx->pc = 0x4cc0d0u;
    // NOP
    // 0x4cc0d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cc0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cc0d8: 0x0  nop
    ctx->pc = 0x4cc0d8u;
    // NOP
    // 0x4cc0dc: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x4CC0DCu;
    {
        const bool branch_taken_0x4cc0dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CC0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC0DCu;
        // 0x4cc0e0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc0dc) {
            ctx->pc = 0x4CC268u;
            goto label_4cc268;
        }
    }
    ctx->pc = 0x4CC0E4u;
    // 0x4cc0e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CC0E4u;
    {
        const bool branch_taken_0x4cc0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC0E4u;
        // 0x4cc0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc0e4) {
            ctx->pc = 0x4CC0FCu;
            goto label_4cc0fc;
        }
    }
    ctx->pc = 0x4CC0ECu;
    // 0x4cc0ec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4CC0ECu;
    SET_GPR_U32(ctx, 31, 0x4CC0F4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4CC0ECu, 0x4CC0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC0F4u;
label_4cc0f4:
    // 0x4cc0f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CC0F4u;
    {
        const bool branch_taken_0x4cc0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC0F4u;
        // 0x4cc0f8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc0f4) {
            ctx->pc = 0x4CC100u;
            goto label_4cc100;
        }
    }
    ctx->pc = 0x4CC0FCu;
label_4cc0fc:
    // 0x4cc0fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4cc0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4cc100:
    // 0x4cc100: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4CC100u;
    {
        const bool branch_taken_0x4cc100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC100u;
        // 0x4cc104: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc100) {
            ctx->pc = 0x4CC26Cu;
            goto label_4cc26c;
        }
    }
    ctx->pc = 0x4CC108u;
    // 0x4cc108: 0xc15c538  jal         func_5714E0
    ctx->pc = 0x4CC108u;
    SET_GPR_U32(ctx, 31, 0x4CC110u);
    ctx->pc = 0x5714E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714E0u, 0x4CC108u, 0x4CC110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC110u;
label_4cc110:
    // 0x4cc110: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4cc110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc114: 0x12200054  beqz        $s1, . + 4 + (0x54 << 2)
    ctx->pc = 0x4CC114u;
    {
        const bool branch_taken_0x4cc114 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC114u;
        // 0x4cc118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc114) {
            ctx->pc = 0x4CC268u;
            goto label_4cc268;
        }
    }
    ctx->pc = 0x4CC11Cu;
    // 0x4cc11c: 0x86500ba0  lh          $s0, 0xBA0($s2)
    ctx->pc = 0x4cc11cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4cc120: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CC120u;
    SET_GPR_U32(ctx, 31, 0x4CC128u);
    ctx->pc = 0x4CC124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC120u;
    // 0x4cc124: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CC120u, 0x4CC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC128u;
label_4cc128:
    // 0x4cc128: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4cc128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4cc12c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CC12Cu;
    {
        const bool branch_taken_0x4cc12c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x4CC130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC12Cu;
        // 0x4cc130: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc12c) {
            ctx->pc = 0x4CC148u;
            goto label_4cc148;
        }
    }
    ctx->pc = 0x4CC134u;
    // 0x4cc134: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4cc134u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cc138: 0x0  nop
    ctx->pc = 0x4cc138u;
    // NOP
    // 0x4cc13c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4cc13cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4cc140: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CC140u;
    {
        const bool branch_taken_0x4cc140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc140) {
            ctx->pc = 0x4CC160u;
            goto label_4cc160;
        }
    }
    ctx->pc = 0x4CC148u;
label_4cc148:
    // 0x4cc148: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x4cc148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4cc14c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4cc14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4cc150: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4cc150u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cc154: 0x0  nop
    ctx->pc = 0x4cc154u;
    // NOP
    // 0x4cc158: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4cc158u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4cc15c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4cc15cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4cc160:
    // 0x4cc160: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4cc160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4cc164: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4cc164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4cc168: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cc168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cc16c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4CC16Cu;
    SET_GPR_U32(ctx, 31, 0x4CC174u);
    ctx->pc = 0x4CC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC16Cu;
    // 0x4cc170: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4CC16Cu, 0x4CC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC174u;
label_4cc174:
    // 0x4cc174: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x4cc174u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x4cc178: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CC178u;
    {
        const bool branch_taken_0x4cc178 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc178) {
            ctx->pc = 0x4CC17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC178u;
            // 0x4cc17c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC180u;
            goto label_4cc180;
        }
    }
    ctx->pc = 0x4CC180u;
label_4cc180:
    // 0x4cc180: 0x1012  mflo        $v0
    ctx->pc = 0x4cc180u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4cc184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cc184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc188: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CC188u;
    {
        const bool branch_taken_0x4cc188 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x4CC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC188u;
        // 0x4cc18c: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc188) {
            ctx->pc = 0x4CC1A4u;
            goto label_4cc1a4;
        }
    }
    ctx->pc = 0x4CC190u;
    // 0x4cc190: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4cc190u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cc194: 0x0  nop
    ctx->pc = 0x4cc194u;
    // NOP
    // 0x4cc198: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4cc198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4cc19c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CC19Cu;
    {
        const bool branch_taken_0x4cc19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cc19c) {
            ctx->pc = 0x4CC1BCu;
            goto label_4cc1bc;
        }
    }
    ctx->pc = 0x4CC1A4u;
label_4cc1a4:
    // 0x4cc1a4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x4cc1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4cc1a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4cc1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4cc1ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4cc1acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cc1b0: 0x0  nop
    ctx->pc = 0x4cc1b0u;
    // NOP
    // 0x4cc1b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4cc1b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4cc1b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4cc1b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4cc1bc:
    // 0x4cc1bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4cc1bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4cc1c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cc1c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cc1c4: 0x0  nop
    ctx->pc = 0x4cc1c4u;
    // NOP
    // 0x4cc1c8: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x4cc1c8u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x4cc1cc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4CC1CCu;
    SET_GPR_U32(ctx, 31, 0x4CC1D4u);
    ctx->pc = 0x4CC1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC1CCu;
    // 0x4cc1d0: 0x460c0b02  mul.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4CC1CCu, 0x4CC1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC1D4u;
label_4cc1d4:
    // 0x4cc1d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4cc1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc1d8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CC1D8u;
    SET_GPR_U32(ctx, 31, 0x4CC1E0u);
    ctx->pc = 0x4CC1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC1D8u;
    // 0x4cc1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CC1D8u, 0x4CC1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC1E0u;
label_4cc1e0:
    // 0x4cc1e0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CC1E0u;
    {
        const bool branch_taken_0x4cc1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC1E0u;
        // 0x4cc1e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc1e0) {
            ctx->pc = 0x4CC26Cu;
            goto label_4cc26c;
        }
    }
    ctx->pc = 0x4CC1E8u;
    // 0x4cc1e8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CC1E8u;
    SET_GPR_U32(ctx, 31, 0x4CC1F0u);
    ctx->pc = 0x4CC1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC1E8u;
    // 0x4cc1ec: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CC1E8u, 0x4CC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC1F0u;
label_4cc1f0:
    // 0x4cc1f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cc1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cc1f4: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x4cc1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4cc1f8: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4CC1F8u;
    {
        const bool branch_taken_0x4cc1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC1F8u;
        // 0x4cc1fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc1f8) {
            ctx->pc = 0x4CC26Cu;
            goto label_4cc26c;
        }
    }
    ctx->pc = 0x4CC200u;
    // 0x4cc200: 0x3c06000e  lui         $a2, 0xE
    ctx->pc = 0x4cc200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)14 << 16));
    // 0x4cc204: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x4cc204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x4cc208: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cc208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cc20c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4cc20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4cc210: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4cc210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4cc214: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4cc214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4cc218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cc218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc21c: 0x8e4701c8  lw          $a3, 0x1C8($s2)
    ctx->pc = 0x4cc21cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4cc220: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4cc220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc224: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4CC224u;
    SET_GPR_U32(ctx, 31, 0x4CC22Cu);
    ctx->pc = 0x4CC228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC224u;
    // 0x4cc228: 0x34c638e3  ori         $a2, $a2, 0x38E3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)14563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4CC224u, 0x4CC22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC22Cu;
label_4cc22c:
    // 0x4cc22c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4CC22Cu;
    {
        const bool branch_taken_0x4cc22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC22Cu;
        // 0x4cc230: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc22c) {
            ctx->pc = 0x4CC268u;
            goto label_4cc268;
        }
    }
    ctx->pc = 0x4CC234u;
    // 0x4cc234: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x4cc234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4cc238: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4cc238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4cc23c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4CC23Cu;
    {
        const bool branch_taken_0x4cc23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC23Cu;
        // 0x4cc240: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc23c) {
            ctx->pc = 0x4CC26Cu;
            goto label_4cc26c;
        }
    }
    ctx->pc = 0x4CC244u;
    // 0x4cc244: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x4cc244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x4cc248: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CC248u;
    {
        const bool branch_taken_0x4cc248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC248u;
        // 0x4cc24c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc248) {
            ctx->pc = 0x4CC270u;
            goto label_4cc270;
        }
    }
    ctx->pc = 0x4CC250u;
    // 0x4cc250: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4cc250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4cc254: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4cc254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4cc258: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CC258u;
    {
        const bool branch_taken_0x4cc258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC258u;
        // 0x4cc25c: 0x7bb20030  lq          $s2, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc258) {
            ctx->pc = 0x4CC274u;
            goto label_4cc274;
        }
    }
    ctx->pc = 0x4CC260u;
    // 0x4cc260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cc260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cc264: 0xa2620032  sb          $v0, 0x32($s3)
    ctx->pc = 0x4cc264u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 50), (uint8_t)GPR_U32(ctx, 2));
label_4cc268:
    // 0x4cc268: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4cc268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4cc26c:
    // 0x4cc26c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4cc26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4cc270:
    // 0x4cc270: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4cc270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4cc274:
    // 0x4cc274: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4cc274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cc278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cc278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cc27c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4cc27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cc280: 0x3e00008  jr          $ra
    ctx->pc = 0x4CC280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CC284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC280u;
        // 0x4cc284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CC280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CC288u;
}
