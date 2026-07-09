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

// Function: sub_0078D0A8
// Address: 0x78d0a8 - 0x78d240
void sub_0078D0A8_0x78d0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078D0A8_0x78d0a8");
#endif

    switch (ctx->pc) {
        case 0x78d0e0u: goto label_78d0e0;
        case 0x78d0fcu: goto label_78d0fc;
        default: break;
    }

    ctx->pc = 0x78d0a8u;

    // 0x78d0a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78d0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78d0ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78d0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x78d0b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78d0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78d0b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x78d0b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d0b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78d0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x78d0bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78d0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d0c4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x78d0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x78d0c8: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x78d0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x78d0cc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x78d0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x78d0d0: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78D0D0u;
    {
        const bool branch_taken_0x78d0d0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x78D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D0D0u;
        // 0x78d0d4: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d0d0) {
            ctx->pc = 0x78D0ECu;
            goto label_78d0ec;
        }
    }
    ctx->pc = 0x78D0D8u;
    // 0x78d0d8: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78D0D8u;
    SET_GPR_U32(ctx, 31, 0x78D0E0u);
    ctx->pc = 0x78D0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D0D8u;
    // 0x78d0dc: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78D0D8u, 0x78D0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D0E0u;
label_78d0e0:
    // 0x78d0e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x78d0e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d0e4: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78D0E4u;
    {
        const bool branch_taken_0x78d0e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x78d0e4) {
            ctx->pc = 0x78D0F4u;
            goto label_78d0f4;
        }
    }
    ctx->pc = 0x78D0ECu;
label_78d0ec:
    // 0x78d0ec: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x78D0ECu;
    {
        const bool branch_taken_0x78d0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D0ECu;
        // 0x78d0f0: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d0ec) {
            ctx->pc = 0x78D224u;
            goto label_78d224;
        }
    }
    ctx->pc = 0x78D0F4u;
label_78d0f4:
    // 0x78d0f4: 0xc1e33d0  jal         func_78CF40
    ctx->pc = 0x78D0F4u;
    SET_GPR_U32(ctx, 31, 0x78D0FCu);
    ctx->pc = 0x78D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D0F4u;
    // 0x78d0f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF40u, 0x78D0F4u, 0x78D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D0FCu;
label_78d0fc:
    // 0x78d0fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78d0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d100: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x78D100u;
    {
        const bool branch_taken_0x78d100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D100u;
        // 0x78d104: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d100) {
            ctx->pc = 0x78D21Cu;
            goto label_78d21c;
        }
    }
    ctx->pc = 0x78D108u;
    // 0x78d108: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x78d108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x78d10c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x78D10Cu;
    {
        const bool branch_taken_0x78d10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78d10c) {
            ctx->pc = 0x78D110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D10Cu;
            // 0x78d110: 0x8e220120  lw          $v0, 0x120($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D11Cu;
            goto label_78d11c;
        }
    }
    ctx->pc = 0x78D114u;
    // 0x78d114: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x78D114u;
    {
        const bool branch_taken_0x78d114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D114u;
        // 0x78d118: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d114) {
            ctx->pc = 0x78D220u;
            goto label_78d220;
        }
    }
    ctx->pc = 0x78D11Cu;
label_78d11c:
    // 0x78d11c: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78D11Cu;
    {
        const bool branch_taken_0x78d11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x78d11c) {
            ctx->pc = 0x78D120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D11Cu;
            // 0x78d120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D134u;
            goto label_78d134;
        }
    }
    ctx->pc = 0x78D124u;
    // 0x78d124: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78d124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78d128: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x78d128u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x78d12c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x78D12Cu;
    {
        const bool branch_taken_0x78d12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D12Cu;
        // 0x78d130: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d12c) {
            ctx->pc = 0x78D13Cu;
            goto label_78d13c;
        }
    }
    ctx->pc = 0x78D134u;
label_78d134:
    // 0x78d134: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x78d134u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x78d138: 0x96220018  lhu         $v0, 0x18($s1)
    ctx->pc = 0x78d138u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_78d13c:
    // 0x78d13c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x78d13cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78d140: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x78d140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x78d144: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x78d144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x78d148: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78d148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d14c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x78d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x78d150: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x78d150u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x78d154: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78D154u;
    {
        const bool branch_taken_0x78d154 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D154u;
        // 0x78d158: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d154) {
            ctx->pc = 0x78D16Cu;
            goto label_78d16c;
        }
    }
    ctx->pc = 0x78D15Cu;
    // 0x78d15c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78d15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d160: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78d160u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78d164: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x78D164u;
    {
        const bool branch_taken_0x78d164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D164u;
        // 0x78d168: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d164) {
            ctx->pc = 0x78D184u;
            goto label_78d184;
        }
    }
    ctx->pc = 0x78D16Cu;
label_78d16c:
    // 0x78d16c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x78d16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x78d170: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x78d170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x78d174: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78d174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d178: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78d178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78d17c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x78d17cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x78d180: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x78d180u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_78d184:
    // 0x78d184: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x78d184u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x78d188: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x78d188u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x78d18c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x78d18cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x78d190: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x78d190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x78d194: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x78d194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x78d198: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x78d198u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78d19c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78D19Cu;
    {
        const bool branch_taken_0x78d19c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D19Cu;
        // 0x78d1a0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d19c) {
            ctx->pc = 0x78D1B4u;
            goto label_78d1b4;
        }
    }
    ctx->pc = 0x78D1A4u;
    // 0x78d1a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78d1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d1a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78d1a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78d1ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x78D1ACu;
    {
        const bool branch_taken_0x78d1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D1ACu;
        // 0x78d1b0: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d1ac) {
            ctx->pc = 0x78D1CCu;
            goto label_78d1cc;
        }
    }
    ctx->pc = 0x78D1B4u;
label_78d1b4:
    // 0x78d1b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x78d1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x78d1b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x78d1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x78d1bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78d1bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d1c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78d1c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78d1c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x78d1c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x78d1c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x78d1c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_78d1cc:
    // 0x78d1cc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x78d1ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x78d1d0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x78d1d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x78d1d4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x78d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x78d1d8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x78d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78d1dc: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78D1DCu;
    {
        const bool branch_taken_0x78d1dc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D1DCu;
        // 0x78d1e0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d1dc) {
            ctx->pc = 0x78D1F4u;
            goto label_78d1f4;
        }
    }
    ctx->pc = 0x78D1E4u;
    // 0x78d1e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78d1e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d1e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78d1e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78d1ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x78D1ECu;
    {
        const bool branch_taken_0x78d1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D1ECu;
        // 0x78d1f0: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d1ec) {
            ctx->pc = 0x78D20Cu;
            goto label_78d20c;
        }
    }
    ctx->pc = 0x78D1F4u;
label_78d1f4:
    // 0x78d1f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x78d1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x78d1f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x78d1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x78d1fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78d1fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78d200: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78d200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78d204: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x78d204u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x78d208: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x78d208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_78d20c:
    // 0x78d20c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x78d20cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x78d210: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x78d210u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x78d214: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x78D214u;
    {
        const bool branch_taken_0x78d214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D214u;
        // 0x78d218: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d214) {
            ctx->pc = 0x78D220u;
            goto label_78d220;
        }
    }
    ctx->pc = 0x78D21Cu;
label_78d21c:
    // 0x78d21c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x78d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_78d220:
    // 0x78d220: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78d220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78d224:
    // 0x78d224: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78d224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78d228: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78d228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78d22c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78d22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78d230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d234: 0x3e00008  jr          $ra
    ctx->pc = 0x78D234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D234u;
        // 0x78d238: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D23Cu;
    // 0x78d23c: 0x0  nop
    ctx->pc = 0x78d23cu;
    // NOP
}
