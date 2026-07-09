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

// Function: sub_00680660
// Address: 0x680660 - 0x680a80
void sub_00680660_0x680660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680660_0x680660");
#endif

    switch (ctx->pc) {
        case 0x680690u: goto label_680690;
        case 0x6806a0u: goto label_6806a0;
        case 0x68082cu: goto label_68082c;
        case 0x680834u: goto label_680834;
        case 0x68087cu: goto label_68087c;
        case 0x68088cu: goto label_68088c;
        case 0x68089cu: goto label_68089c;
        case 0x6808c4u: goto label_6808c4;
        case 0x6808d4u: goto label_6808d4;
        case 0x680904u: goto label_680904;
        case 0x68090cu: goto label_68090c;
        case 0x68097cu: goto label_68097c;
        case 0x68098cu: goto label_68098c;
        case 0x6809a0u: goto label_6809a0;
        default: break;
    }

    ctx->pc = 0x680660u;

label_680660:
    // 0x680660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x680660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x680664: 0x9382a638  lbu         $v0, -0x59C8($gp)
    ctx->pc = 0x680664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944312)));
    // 0x680668: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x680668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68066c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68066cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680670: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x680670u;
    {
        const bool branch_taken_0x680670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680670u;
        // 0x680674: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680670) {
            ctx->pc = 0x6807B8u;
            goto label_6807b8;
        }
    }
    ctx->pc = 0x680678u;
    // 0x680678: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68067c: 0x90430065  lbu         $v1, 0x65($v0)
    ctx->pc = 0x68067cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x680680: 0x1460004e  bnez        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x680680u;
    {
        const bool branch_taken_0x680680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x680684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680680u;
        // 0x680684: 0x9382a639  lbu         $v0, -0x59C7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944313)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680680) {
            ctx->pc = 0x6807BCu;
            goto label_6807bc;
        }
    }
    ctx->pc = 0x680688u;
    // 0x680688: 0xc1a00c4  jal         func_680310
    ctx->pc = 0x680688u;
    SET_GPR_U32(ctx, 31, 0x680690u);
    ctx->pc = 0x680310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680310u, 0x680688u, 0x680690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680690u;
label_680690:
    // 0x680690: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680694: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x680694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x680698: 0xc187750  jal         func_61DD40
    ctx->pc = 0x680698u;
    SET_GPR_U32(ctx, 31, 0x6806A0u);
    ctx->pc = 0x68069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680698u;
    // 0x68069c: 0xa0430063  sb          $v1, 0x63($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 99), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x680698u, 0x6806A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6806A0u;
label_6806a0:
    // 0x6806a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6806a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6806a4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6806A4u;
    {
        const bool branch_taken_0x6806a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6806A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6806A4u;
        // 0x6806a8: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6806a4) {
            ctx->pc = 0x6806C0u;
            goto label_6806c0;
        }
    }
    ctx->pc = 0x6806ACu;
    // 0x6806ac: 0x3c014205  lui         $at, 0x4205
    ctx->pc = 0x6806acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16901 << 16));
    // 0x6806b0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6806b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6806b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6806b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6806b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6806B8u;
    {
        const bool branch_taken_0x6806b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6806BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6806B8u;
        // 0x6806bc: 0xc441000c  lwc1        $f1, 0xC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6806b8) {
            ctx->pc = 0x6806CCu;
            goto label_6806cc;
        }
    }
    ctx->pc = 0x6806C0u;
label_6806c0:
    // 0x6806c0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x6806c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x6806c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6806c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6806c8: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x6806c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_6806cc:
    // 0x6806cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6806ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6806d0: 0x0  nop
    ctx->pc = 0x6806d0u;
    // NOP
    // 0x6806d4: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x6806D4u;
    {
        const bool branch_taken_0x6806d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6806d4) {
            ctx->pc = 0x6806D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6806D4u;
            // 0x6806d8: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6806F0u;
            goto label_6806f0;
        }
    }
    ctx->pc = 0x6806DCu;
    // 0x6806dc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x6806dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x6806e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6806e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6806e4: 0x0  nop
    ctx->pc = 0x6806e4u;
    // NOP
    // 0x6806e8: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x6806e8u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x6806ec: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x6806ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_6806f0:
    // 0x6806f0: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x6806f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6806f4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6806f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6806f8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6806f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6806fc: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x6806fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x680700: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x680700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x680704: 0x3c014205  lui         $at, 0x4205
    ctx->pc = 0x680704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16901 << 16));
    // 0x680708: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x680708u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x68070c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x68070cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x680710: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x680710u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x680714: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x680714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x680718: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x680718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x68071c: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x68071cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x680720: 0x3c01437e  lui         $at, 0x437E
    ctx->pc = 0x680720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17278 << 16));
    // 0x680724: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x680724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680728: 0x46042941  sub.s       $f5, $f5, $f4
    ctx->pc = 0x680728u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x68072c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x68072cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x680730: 0x3c0142ad  lui         $at, 0x42AD
    ctx->pc = 0x680730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17069 << 16));
    // 0x680734: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x680734u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x680738: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x680738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x68073c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x68073cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x680740: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x680740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x680744: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x680744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x680748: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x680748u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x68074c: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x68074cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x680750: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x680750u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x680754: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x680754u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x680758: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x680758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x68075c: 0x0  nop
    ctx->pc = 0x68075cu;
    // NOP
    // 0x680760: 0x0  nop
    ctx->pc = 0x680760u;
    // NOP
    // 0x680764: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x680764u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[4];
    // 0x680768: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x680768u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x68076c: 0x0  nop
    ctx->pc = 0x68076cu;
    // NOP
    // 0x680770: 0x0  nop
    ctx->pc = 0x680770u;
    // NOP
    // 0x680774: 0x46060843  div.s       $f1, $f1, $f6
    ctx->pc = 0x680774u;
    if (ctx->f[6] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[6];
    // 0x680778: 0x46042943  div.s       $f5, $f5, $f4
    ctx->pc = 0x680778u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[5] = ctx->f[5] / ctx->f[4];
    // 0x68077c: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x68077cu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[4];
    // 0x680780: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x680780u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x680784: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x680784u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x680788: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x680788u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x68078c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x68078cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x680790: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x680790u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x680794: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x680794u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x680798: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x680798u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x68079c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x68079cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6807a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6807a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6807a4: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x6807a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x6807a8: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x6807a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x6807ac: 0xa205000b  sb          $a1, 0xB($s0)
    ctx->pc = 0x6807acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x6807b0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6807B0u;
    {
        const bool branch_taken_0x6807b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6807B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6807B0u;
        // 0x6807b4: 0xa2040008  sb          $a0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6807b0) {
            ctx->pc = 0x680800u;
            goto label_680800;
        }
    }
    ctx->pc = 0x6807B8u;
label_6807b8:
    // 0x6807b8: 0x9382a639  lbu         $v0, -0x59C7($gp)
    ctx->pc = 0x6807b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944313)));
label_6807bc:
    // 0x6807bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6807BCu;
    {
        const bool branch_taken_0x6807bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6807C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6807BCu;
        // 0x6807c0: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6807bc) {
            ctx->pc = 0x6807F4u;
            goto label_6807f4;
        }
    }
    ctx->pc = 0x6807C4u;
    // 0x6807c4: 0x90430065  lbu         $v1, 0x65($v0)
    ctx->pc = 0x6807c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x6807c8: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6807C8u;
    {
        const bool branch_taken_0x6807c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6807c8) {
            ctx->pc = 0x6807CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6807C8u;
            // 0x6807cc: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6807F8u;
            goto label_6807f8;
        }
    }
    ctx->pc = 0x6807D0u;
    // 0x6807d0: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x6807d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6807d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6807d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6807d8: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x6807d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x6807dc: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x6807dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x6807e0: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x6807e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x6807e4: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x6807e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x6807e8: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x6807e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x6807ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6807ECu;
    {
        const bool branch_taken_0x6807ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6807F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6807ECu;
        // 0x6807f0: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6807ec) {
            ctx->pc = 0x680800u;
            goto label_680800;
        }
    }
    ctx->pc = 0x6807F4u;
label_6807f4:
    // 0x6807f4: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x6807f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_6807f8:
    // 0x6807f8: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x6807f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x6807fc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x6807fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_680800:
    // 0x680800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x680800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x680804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680808: 0x3e00008  jr          $ra
    ctx->pc = 0x680808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680808u;
        // 0x68080c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680810u;
    // 0x680810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x680810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x680814: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x680814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x680818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x680818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68081c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68081cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680824: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x680824u;
    SET_GPR_U32(ctx, 31, 0x68082Cu);
    ctx->pc = 0x680828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680824u;
    // 0x680828: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x680824u, 0x68082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68082Cu;
label_68082c:
    // 0x68082c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x68082Cu;
    SET_GPR_U32(ctx, 31, 0x680834u);
    ctx->pc = 0x680830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68082Cu;
    // 0x680830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x68082Cu, 0x680834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680834u;
label_680834:
    // 0x680834: 0x54500028  bnel        $v0, $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x680834u;
    {
        const bool branch_taken_0x680834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x680834) {
            ctx->pc = 0x680838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680834u;
            // 0x680838: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6808D8u;
            goto label_6808d8;
        }
    }
    ctx->pc = 0x68083Cu;
    // 0x68083c: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x68083cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680840: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x680840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x680844: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x680844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x680848: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x680848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x68084c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x68084Cu;
    {
        const bool branch_taken_0x68084c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68084Cu;
        // 0x680850: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68084c) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x680854u;
    // 0x680854: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x680854u;
    {
        const bool branch_taken_0x680854 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x680858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680854u;
        // 0x680858: 0x9382a639  lbu         $v0, -0x59C7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944313)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680854) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x68085Cu;
    // 0x68085c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x68085Cu;
    {
        const bool branch_taken_0x68085c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68085Cu;
        // 0x680860: 0x9382a638  lbu         $v0, -0x59C8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68085c) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x680864u;
    // 0x680864: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x680864u;
    {
        const bool branch_taken_0x680864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680864) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x68086Cu;
    // 0x68086c: 0x18600017  blez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x68086Cu;
    {
        const bool branch_taken_0x68086c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x68086c) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x680874u;
    // 0x680874: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x680874u;
    SET_GPR_U32(ctx, 31, 0x68087Cu);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x680874u, 0x68087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68087Cu;
label_68087c:
    // 0x68087c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x68087Cu;
    {
        const bool branch_taken_0x68087c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68087Cu;
        // 0x680880: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68087c) {
            ctx->pc = 0x6808B0u;
            goto label_6808b0;
        }
    }
    ctx->pc = 0x680884u;
    // 0x680884: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x680884u;
    SET_GPR_U32(ctx, 31, 0x68088Cu);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x680884u, 0x68088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68088Cu;
label_68088c:
    // 0x68088c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68088Cu;
    {
        const bool branch_taken_0x68088c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68088Cu;
        // 0x680890: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68088c) {
            ctx->pc = 0x6808B0u;
            goto label_6808b0;
        }
    }
    ctx->pc = 0x680894u;
    // 0x680894: 0xc1737ca  jal         func_5CDF28
    ctx->pc = 0x680894u;
    SET_GPR_U32(ctx, 31, 0x68089Cu);
    ctx->pc = 0x5CDF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDF28u, 0x680894u, 0x68089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68089Cu;
label_68089c:
    // 0x68089c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68089Cu;
    {
        const bool branch_taken_0x68089c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6808A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68089Cu;
        // 0x6808a0: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68089c) {
            ctx->pc = 0x6808ACu;
            goto label_6808ac;
        }
    }
    ctx->pc = 0x6808A4u;
    // 0x6808a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6808a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6808a8: 0xaf82a634  sw          $v0, -0x59CC($gp)
    ctx->pc = 0x6808a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944308), GPR_U32(ctx, 2));
label_6808ac:
    // 0x6808ac: 0x8f82a634  lw          $v0, -0x59CC($gp)
    ctx->pc = 0x6808acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
label_6808b0:
    // 0x6808b0: 0x28420708  slti        $v0, $v0, 0x708
    ctx->pc = 0x6808b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1800) ? 1 : 0);
    // 0x6808b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6808B4u;
    {
        const bool branch_taken_0x6808b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6808b4) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x6808BCu;
    // 0x6808bc: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x6808BCu;
    SET_GPR_U32(ctx, 31, 0x6808C4u);
    ctx->pc = 0x6808C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6808BCu;
    // 0x6808c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x6808BCu, 0x6808C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6808C4u;
label_6808c4:
    // 0x6808c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6808c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6808c8: 0xa382a639  sb          $v0, -0x59C7($gp)
    ctx->pc = 0x6808c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944313), (uint8_t)GPR_U32(ctx, 2));
label_6808cc:
    // 0x6808cc: 0xc1a0198  jal         func_680660
    ctx->pc = 0x6808CCu;
    SET_GPR_U32(ctx, 31, 0x6808D4u);
    ctx->pc = 0x6808D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6808CCu;
    // 0x6808d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680660u;
    goto label_680660;
    ctx->pc = 0x6808D4u;
label_6808d4:
    // 0x6808d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6808d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6808d8:
    // 0x6808d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6808d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6808dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6808dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6808e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6808E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6808E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6808E0u;
        // 0x6808e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6808E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6808E8u;
    // 0x6808e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6808e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6808ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6808ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6808f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6808f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6808f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6808f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6808f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6808f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6808fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6808FCu;
    SET_GPR_U32(ctx, 31, 0x680904u);
    ctx->pc = 0x680900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6808FCu;
    // 0x680900: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6808FCu, 0x680904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680904u;
label_680904:
    // 0x680904: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x680904u;
    SET_GPR_U32(ctx, 31, 0x68090Cu);
    ctx->pc = 0x680908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680904u;
    // 0x680908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x680904u, 0x68090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68090Cu;
label_68090c:
    // 0x68090c: 0x54500058  bnel        $v0, $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x68090Cu;
    {
        const bool branch_taken_0x68090c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x68090c) {
            ctx->pc = 0x680910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68090Cu;
            // 0x680910: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A70u;
            goto label_680a70;
        }
    }
    ctx->pc = 0x680914u;
    // 0x680914: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680918: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x680918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x68091c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x68091cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x680920: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x680920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x680924: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x680924u;
    {
        const bool branch_taken_0x680924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x680924) {
            ctx->pc = 0x680928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680924u;
            // 0x680928: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A70u;
            goto label_680a70;
        }
    }
    ctx->pc = 0x68092Cu;
    // 0x68092c: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x68092cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x680930: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x680930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x680934: 0x5040004e  beql        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x680934u;
    {
        const bool branch_taken_0x680934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x680934) {
            ctx->pc = 0x680938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680934u;
            // 0x680938: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A70u;
            goto label_680a70;
        }
    }
    ctx->pc = 0x68093Cu;
    // 0x68093c: 0x90620065  lbu         $v0, 0x65($v1)
    ctx->pc = 0x68093cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x680940: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x680940u;
    {
        const bool branch_taken_0x680940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680940) {
            ctx->pc = 0x680944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680940u;
            // 0x680944: 0xa2200009  sb          $zero, 0x9($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A60u;
            goto label_680a60;
        }
    }
    ctx->pc = 0x680948u;
    // 0x680948: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x680948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68094c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x68094cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x680950: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x680950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x680954: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x680954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x680958: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68095c: 0xa0450063  sb          $a1, 0x63($v0)
    ctx->pc = 0x68095cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 99), (uint8_t)GPR_U32(ctx, 5));
    // 0x680960: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x680960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x680964: 0x54640010  bnel        $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x680964u;
    {
        const bool branch_taken_0x680964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x680964) {
            ctx->pc = 0x680968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680964u;
            // 0x680968: 0x9222000a  lbu         $v0, 0xA($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6809A8u;
            goto label_6809a8;
        }
    }
    ctx->pc = 0x68096Cu;
    // 0x68096c: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x68096cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x680970: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x680974: 0xc1a076a  jal         func_681DA8
    ctx->pc = 0x680974u;
    SET_GPR_U32(ctx, 31, 0x68097Cu);
    ctx->pc = 0x681DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681DA8u, 0x680974u, 0x68097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68097Cu;
label_68097c:
    // 0x68097c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x68097cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x680980: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x680984: 0xc1a0786  jal         func_681E18
    ctx->pc = 0x680984u;
    SET_GPR_U32(ctx, 31, 0x68098Cu);
    ctx->pc = 0x681E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E18u, 0x680984u, 0x68098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68098Cu;
label_68098c:
    // 0x68098c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x68098cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x680990: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x680994: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x680994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x680998: 0xc1a0796  jal         func_681E58
    ctx->pc = 0x680998u;
    SET_GPR_U32(ctx, 31, 0x6809A0u);
    ctx->pc = 0x681E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E58u, 0x680998u, 0x6809A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6809A0u;
label_6809a0:
    // 0x6809a0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6809A0u;
    {
        const bool branch_taken_0x6809a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6809A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6809A0u;
        // 0x6809a4: 0xa2200009  sb          $zero, 0x9($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6809a0) {
            ctx->pc = 0x680A60u;
            goto label_680a60;
        }
    }
    ctx->pc = 0x6809A8u;
label_6809a8:
    // 0x6809a8: 0x9223000b  lbu         $v1, 0xB($s1)
    ctx->pc = 0x6809a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x6809ac: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x6809acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6809b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6809b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6809b4: 0x92250009  lbu         $a1, 0x9($s1)
    ctx->pc = 0x6809b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x6809b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6809b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6809bc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6809bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6809c0: 0x0  nop
    ctx->pc = 0x6809c0u;
    // NOP
    // 0x6809c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6809c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6809c8: 0x3c0142ad  lui         $at, 0x42AD
    ctx->pc = 0x6809c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17069 << 16));
    // 0x6809cc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6809ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6809d0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6809d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6809d4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x6809d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6809d8: 0x0  nop
    ctx->pc = 0x6809d8u;
    // NOP
    // 0x6809dc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6809dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6809e0: 0x3c013b81  lui         $at, 0x3B81
    ctx->pc = 0x6809e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15233 << 16));
    // 0x6809e4: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x6809e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x6809e8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6809e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6809ec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6809ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6809f0: 0x0  nop
    ctx->pc = 0x6809f0u;
    // NOP
    // 0x6809f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6809f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6809f8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6809f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6809fc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6809fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x680a00: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x680a00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680a04: 0x0  nop
    ctx->pc = 0x680a04u;
    // NOP
    // 0x680a08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x680a08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x680a0c: 0x3c014205  lui         $at, 0x4205
    ctx->pc = 0x680a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16901 << 16));
    // 0x680a10: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x680a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x680a14: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x680a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x680a18: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x680a18u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x680a1c: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680a20: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x680a20u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x680a24: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x680a24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x680a28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x680a28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x680a2c: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x680a2cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x680a30: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x680a30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x680a34: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x680a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x680a38: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x680a38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x680a3c: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x680a3cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
    // 0x680a40: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x680a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x680a44: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x680a44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x680a48: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x680a48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x680a4c: 0xe443000c  swc1        $f3, 0xC($v0)
    ctx->pc = 0x680a4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x680a50: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x680a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x680a54: 0xe4420010  swc1        $f2, 0x10($v0)
    ctx->pc = 0x680a54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x680a58: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x680a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x680a5c: 0xa2200009  sb          $zero, 0x9($s1)
    ctx->pc = 0x680a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
label_680a60:
    // 0x680a60: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x680a60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a64: 0xa220000b  sb          $zero, 0xB($s1)
    ctx->pc = 0x680a64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a68: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x680a68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x680a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_680a70:
    // 0x680a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x680a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x680a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680a78: 0x3e00008  jr          $ra
    ctx->pc = 0x680A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680A78u;
        // 0x680a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680A80u;
}
