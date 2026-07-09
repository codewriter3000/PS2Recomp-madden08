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

// Function: FUN_0076c128
// Address: 0x76c128 - 0x76c288
void FUN_0076c128_0x76c128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076c128_0x76c128");
#endif

    switch (ctx->pc) {
        case 0x76c170u: goto label_76c170;
        case 0x76c18cu: goto label_76c18c;
        case 0x76c1a8u: goto label_76c1a8;
        case 0x76c1b8u: goto label_76c1b8;
        case 0x76c244u: goto label_76c244;
        case 0x76c264u: goto label_76c264;
        default: break;
    }

    ctx->pc = 0x76c128u;

    // 0x76c128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76c128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x76c12c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x76c12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x76c130: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76c130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x76c134: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x76c134u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c138: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x76c138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x76c13c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76c13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c140: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x76c140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x76c144: 0x26b30c10  addiu       $s3, $s5, 0xC10
    ctx->pc = 0x76c144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 3088));
    // 0x76c148: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x76c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x76c14c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x76c14cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c150: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x76c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x76c154: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76c154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c15c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76c15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c160: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x76c160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c164: 0x8e120080  lw          $s2, 0x80($s0)
    ctx->pc = 0x76c164u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x76c168: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x76C168u;
    SET_GPR_U32(ctx, 31, 0x76C170u);
    ctx->pc = 0x76C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C168u;
    // 0x76c16c: 0x8e110084  lw          $s1, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x76C168u, 0x76C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C170u;
label_76c170:
    // 0x76c170: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76c170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c174: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76c174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c178: 0x8ce800a8  lw          $t0, 0xA8($a3)
    ctx->pc = 0x76c178u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 168)));
    // 0x76c17c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76c17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c180: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x76c180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76c184: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x76C184u;
    SET_GPR_U32(ctx, 31, 0x76C18Cu);
    ctx->pc = 0x76C188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C184u;
    // 0x76c188: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x76C184u, 0x76C18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C18Cu;
label_76c18c:
    // 0x76c18c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76c18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c190: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x76c190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c194: 0x24c800ff  addiu       $t0, $a2, 0xFF
    ctx->pc = 0x76c194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 255));
    // 0x76c198: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76c198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c19c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76c19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c1a0: 0xc205080  jal         func_814200
    ctx->pc = 0x76C1A0u;
    SET_GPR_U32(ctx, 31, 0x76C1A8u);
    ctx->pc = 0x76C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C1A0u;
    // 0x76c1a4: 0x24e9001f  addiu       $t1, $a3, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x76C1A0u, 0x76C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C1A8u;
label_76c1a8:
    // 0x76c1a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76c1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c1ac: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76c1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c1b0: 0xc2050a0  jal         func_814280
    ctx->pc = 0x76C1B0u;
    SET_GPR_U32(ctx, 31, 0x76C1B8u);
    ctx->pc = 0x76C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C1B0u;
    // 0x76c1b4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x76C1B0u, 0x76C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C1B8u;
label_76c1b8:
    // 0x76c1b8: 0x2e820101  sltiu       $v0, $s4, 0x101
    ctx->pc = 0x76c1b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x76c1bc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x76C1BCu;
    {
        const bool branch_taken_0x76c1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C1BCu;
        // 0x76c1c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c1bc) {
            ctx->pc = 0x76C24Cu;
            goto label_76c24c;
        }
    }
    ctx->pc = 0x76C1C4u;
    // 0x76c1c4: 0x6800006  bltz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x76C1C4u;
    {
        const bool branch_taken_0x76c1c4 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x76C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C1C4u;
        // 0x76c1c8: 0x141842  srl         $v1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c1c4) {
            ctx->pc = 0x76C1E0u;
            goto label_76c1e0;
        }
    }
    ctx->pc = 0x76C1CCu;
    // 0x76c1cc: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x76c1ccu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76c1d0: 0x0  nop
    ctx->pc = 0x76c1d0u;
    // NOP
    // 0x76c1d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x76c1d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x76c1d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76C1D8u;
    {
        const bool branch_taken_0x76c1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76c1d8) {
            ctx->pc = 0x76C1F8u;
            goto label_76c1f8;
        }
    }
    ctx->pc = 0x76C1E0u;
label_76c1e0:
    // 0x76c1e0: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x76c1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x76c1e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76c1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76c1e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x76c1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76c1ec: 0x0  nop
    ctx->pc = 0x76c1ecu;
    // NOP
    // 0x76c1f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x76c1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x76c1f4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x76c1f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_76c1f8:
    // 0x76c1f8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x76c1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x76c1fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76c1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76c200: 0x26a40c10  addiu       $a0, $s5, 0xC10
    ctx->pc = 0x76c200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3088));
    // 0x76c204: 0x3c0144a0  lui         $at, 0x44A0
    ctx->pc = 0x76c204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17568 << 16));
    // 0x76c208: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76c208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x76c20c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76c20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c210: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x76c210u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x76c214: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76c214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76c218: 0x3c014510  lui         $at, 0x4510
    ctx->pc = 0x76c218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17680 << 16));
    // 0x76c21c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76c21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76c220: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x76c220u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x76c224: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x76c224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x76c228: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x76c228u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x76c22c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76c22cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x76c230: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x76c230u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x76c234: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76c234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x76c238: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x76c238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x76c23c: 0xc205090  jal         func_814240
    ctx->pc = 0x76C23Cu;
    SET_GPR_U32(ctx, 31, 0x76C244u);
    ctx->pc = 0x76C240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C23Cu;
    // 0x76c240: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76C23Cu, 0x76C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C244u;
label_76c244:
    // 0x76c244: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x76C244u;
    {
        const bool branch_taken_0x76c244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C244u;
        // 0x76c248: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c244) {
            ctx->pc = 0x76C268u;
            goto label_76c268;
        }
    }
    ctx->pc = 0x76C24Cu;
label_76c24c:
    // 0x76c24c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x76c24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c250: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x76c250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76c254: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x76c254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76c258: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76c258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c25c: 0xc205090  jal         func_814240
    ctx->pc = 0x76C25Cu;
    SET_GPR_U32(ctx, 31, 0x76C264u);
    ctx->pc = 0x76C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C25Cu;
    // 0x76c260: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76C25Cu, 0x76C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C264u;
label_76c264:
    // 0x76c264: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76c264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_76c268:
    // 0x76c268: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76c268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76c26c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76c26cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76c270: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76c270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c274: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x76c274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c278: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x76c278u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c280: 0x3e00008  jr          $ra
    ctx->pc = 0x76C280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C280u;
        // 0x76c284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C288u;
}
