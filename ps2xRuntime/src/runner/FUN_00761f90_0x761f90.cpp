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

// Function: FUN_00761f90
// Address: 0x761f90 - 0x762228
void FUN_00761f90_0x761f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00761f90_0x761f90");
#endif

    switch (ctx->pc) {
        case 0x761fb4u: goto label_761fb4;
        case 0x761fbcu: goto label_761fbc;
        case 0x761fccu: goto label_761fcc;
        case 0x761fd4u: goto label_761fd4;
        case 0x761fdcu: goto label_761fdc;
        case 0x761fecu: goto label_761fec;
        case 0x761ff4u: goto label_761ff4;
        case 0x7620f8u: goto label_7620f8;
        case 0x762104u: goto label_762104;
        case 0x76211cu: goto label_76211c;
        case 0x762138u: goto label_762138;
        case 0x762160u: goto label_762160;
        case 0x762168u: goto label_762168;
        case 0x762178u: goto label_762178;
        case 0x762180u: goto label_762180;
        case 0x762188u: goto label_762188;
        case 0x762190u: goto label_762190;
        case 0x762198u: goto label_762198;
        case 0x7621a4u: goto label_7621a4;
        case 0x7621acu: goto label_7621ac;
        case 0x7621b4u: goto label_7621b4;
        case 0x7621bcu: goto label_7621bc;
        case 0x7621d0u: goto label_7621d0;
        case 0x7621ecu: goto label_7621ec;
        case 0x762204u: goto label_762204;
        default: break;
    }

    ctx->pc = 0x761f90u;

    // 0x761f90: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x761f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x761f94: 0x8f82d1d0  lw          $v0, -0x2E30($gp)
    ctx->pc = 0x761f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955472)));
    // 0x761f98: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x761f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x761f9c: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x761f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x761fa0: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x761FA0u;
    {
        const bool branch_taken_0x761fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x761FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761FA0u;
        // 0x761fa4: 0xffbf0210  sd          $ra, 0x210($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761fa0) {
            ctx->pc = 0x762210u;
            goto label_762210;
        }
    }
    ctx->pc = 0x761FA8u;
    // 0x761fa8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x761fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x761fac: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x761FACu;
    SET_GPR_U32(ctx, 31, 0x761FB4u);
    ctx->pc = 0x761FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761FACu;
    // 0x761fb0: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x761FACu, 0x761FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FB4u;
label_761fb4:
    // 0x761fb4: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x761FB4u;
    SET_GPR_U32(ctx, 31, 0x761FBCu);
    ctx->pc = 0x761FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761FB4u;
    // 0x761fb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x761FB4u, 0x761FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FBCu;
label_761fbc:
    // 0x761fbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x761fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761fc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x761fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761fc4: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x761FC4u;
    SET_GPR_U32(ctx, 31, 0x761FCCu);
    ctx->pc = 0x761FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761FC4u;
    // 0x761fc8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x761FC4u, 0x761FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FCCu;
label_761fcc:
    // 0x761fcc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x761FCCu;
    SET_GPR_U32(ctx, 31, 0x761FD4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x761FCCu, 0x761FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FD4u;
label_761fd4:
    // 0x761fd4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x761FD4u;
    SET_GPR_U32(ctx, 31, 0x761FDCu);
    ctx->pc = 0x761FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761FD4u;
    // 0x761fd8: 0x26048940  addiu       $a0, $s0, -0x76C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x761FD4u, 0x761FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FDCu;
label_761fdc:
    // 0x761fdc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x761fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x761fe0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x761fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761fe4: 0xc1d8560  jal         func_761580
    ctx->pc = 0x761FE4u;
    SET_GPR_U32(ctx, 31, 0x761FECu);
    ctx->pc = 0x761FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761FE4u;
    // 0x761fe8: 0x27a60200  addiu       $a2, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761580u, 0x761FE4u, 0x761FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FECu;
label_761fec:
    // 0x761fec: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x761FECu;
    SET_GPR_U32(ctx, 31, 0x761FF4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x761FECu, 0x761FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761FF4u;
label_761ff4:
    // 0x761ff4: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x761ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761ff8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x761ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x761ffc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x761ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x762000: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x762000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x762004: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x762004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x762008: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x762008u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x76200c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x76200cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x762010: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762010u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x762014: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x762014u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x762018: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x762018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76201c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x76201cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x762020: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x762020u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x762024: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x762024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x762028: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762028u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x76202c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x76202cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x762030: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x762030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x762034: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x762034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x762038: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x762038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x76203c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x76203cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x762040: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x762040u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x762044: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762044u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x762048: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x762048u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x76204c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x76204cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x762050: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x762050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x762054: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x762054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x762058: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x762058u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x76205c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76205cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x762060: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x762060u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x762064: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x762064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x762068: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x762068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x76206c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x76206cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x762070: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x762070u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x762074: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762074u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x762078: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x762078u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x76207c: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x76207cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x762080: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x762080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x762084: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x762084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x762088: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x762088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x76208c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x76208cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x762090: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x762090u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x762094: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762094u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x762098: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x762098u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x76209c: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x76209Cu;
    {
        const bool branch_taken_0x76209c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7620A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76209Cu;
        // 0x7620a0: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76209c) {
            ctx->pc = 0x7620A8u;
            goto label_7620a8;
        }
    }
    ctx->pc = 0x7620A4u;
    // 0x7620a4: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x7620a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
label_7620a8:
    // 0x7620a8: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x7620a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x7620ac: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7620ACu;
    {
        const bool branch_taken_0x7620ac = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7620ac) {
            ctx->pc = 0x7620B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7620ACu;
            // 0x7620b0: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7620B4u;
            goto label_7620b4;
        }
    }
    ctx->pc = 0x7620B4u;
label_7620b4:
    // 0x7620b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7620b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7620b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7620b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7620bc: 0x2447aaf8  addiu       $a3, $v0, -0x5508
    ctx->pc = 0x7620bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945528));
    // 0x7620c0: 0x6ba30067  ldl         $v1, 0x67($sp)
    ctx->pc = 0x7620c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7620c4: 0x6fa30060  ldr         $v1, 0x60($sp)
    ctx->pc = 0x7620c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7620c8: 0x6ba5006f  ldl         $a1, 0x6F($sp)
    ctx->pc = 0x7620c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7620cc: 0x6fa50068  ldr         $a1, 0x68($sp)
    ctx->pc = 0x7620ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7620d0: 0x6ba60077  ldl         $a2, 0x77($sp)
    ctx->pc = 0x7620d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7620d4: 0x6fa60070  ldr         $a2, 0x70($sp)
    ctx->pc = 0x7620d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7620d8: 0xb0e30007  sdl         $v1, 0x7($a3)
    ctx->pc = 0x7620d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7620dc: 0xb4e30000  sdr         $v1, 0x0($a3)
    ctx->pc = 0x7620dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7620e0: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x7620e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7620e4: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x7620e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7620e8: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x7620e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7620ec: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x7620ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7620f0: 0xc1654ce  jal         func_595338
    ctx->pc = 0x7620F0u;
    SET_GPR_U32(ctx, 31, 0x7620F8u);
    ctx->pc = 0x7620F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7620F0u;
    // 0x7620f4: 0xaf80560c  sw          $zero, 0x560C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22028), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595338u, 0x7620F0u, 0x7620F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7620F8u;
label_7620f8:
    // 0x7620f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7620f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7620fc: 0xc1d832a  jal         func_760CA8
    ctx->pc = 0x7620FCu;
    SET_GPR_U32(ctx, 31, 0x762104u);
    ctx->pc = 0x762100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7620FCu;
    // 0x762100: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760CA8u, 0x7620FCu, 0x762104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762104u;
label_762104:
    // 0x762104: 0x8f87d1d0  lw          $a3, -0x2E30($gp)
    ctx->pc = 0x762104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955472)));
    // 0x762108: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x762108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x76210c: 0x24a5ab10  addiu       $a1, $a1, -0x54F0
    ctx->pc = 0x76210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945552));
    // 0x762110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x762110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762114: 0xc1d8364  jal         func_760D90
    ctx->pc = 0x762114u;
    SET_GPR_U32(ctx, 31, 0x76211Cu);
    ctx->pc = 0x762118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762114u;
    // 0x762118: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760D90u, 0x762114u, 0x76211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76211Cu;
label_76211c:
    // 0x76211c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x76211cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x762120: 0x8f87d1d0  lw          $a3, -0x2E30($gp)
    ctx->pc = 0x762120u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955472)));
    // 0x762124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x762124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762128: 0x24a5b110  addiu       $a1, $a1, -0x4EF0
    ctx->pc = 0x762128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947088));
    // 0x76212c: 0x2788d1d4  addiu       $t0, $gp, -0x2E2C
    ctx->pc = 0x76212cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955476));
    // 0x762130: 0xc1d837e  jal         func_760DF8
    ctx->pc = 0x762130u;
    SET_GPR_U32(ctx, 31, 0x762138u);
    ctx->pc = 0x762134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762130u;
    // 0x762134: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760DF8u, 0x762130u, 0x762138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762138u;
label_762138:
    // 0x762138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x762138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76213c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x76213cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x762140: 0x8c632d70  lw          $v1, 0x2D70($v1)
    ctx->pc = 0x762140u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D70u));
    // 0x762144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x762144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x762148: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x762148u;
    {
        const bool branch_taken_0x762148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x76214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762148u;
        // 0x76214c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762148) {
            ctx->pc = 0x762170u;
            goto label_762170;
        }
    }
    ctx->pc = 0x762150u;
    // 0x762150: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x762150u;
    {
        const bool branch_taken_0x762150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x762150) {
            ctx->pc = 0x762180u;
            goto label_762180;
        }
    }
    ctx->pc = 0x762158u;
    // 0x762158: 0xc1d83ae  jal         func_760EB8
    ctx->pc = 0x762158u;
    SET_GPR_U32(ctx, 31, 0x762160u);
    ctx->pc = 0x76215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762158u;
    // 0x76215c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760EB8u, 0x762158u, 0x762160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762160u;
label_762160:
    // 0x762160: 0xc1d83ae  jal         func_760EB8
    ctx->pc = 0x762160u;
    SET_GPR_U32(ctx, 31, 0x762168u);
    ctx->pc = 0x762164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762160u;
    // 0x762164: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760EB8u, 0x762160u, 0x762168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762168u;
label_762168:
    // 0x762168: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x762168u;
    {
        const bool branch_taken_0x762168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762168) {
            ctx->pc = 0x762180u;
            goto label_762180;
        }
    }
    ctx->pc = 0x762170u;
label_762170:
    // 0x762170: 0xc1d840a  jal         func_761028
    ctx->pc = 0x762170u;
    SET_GPR_U32(ctx, 31, 0x762178u);
    ctx->pc = 0x762174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762170u;
    // 0x762174: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761028u, 0x762170u, 0x762178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762178u;
label_762178:
    // 0x762178: 0xc1d83ae  jal         func_760EB8
    ctx->pc = 0x762178u;
    SET_GPR_U32(ctx, 31, 0x762180u);
    ctx->pc = 0x76217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762178u;
    // 0x76217c: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760EB8u, 0x762178u, 0x762180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762180u;
label_762180:
    // 0x762180: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x762180u;
    SET_GPR_U32(ctx, 31, 0x762188u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x762180u, 0x762188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762188u;
label_762188:
    // 0x762188: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x762188u;
    SET_GPR_U32(ctx, 31, 0x762190u);
    ctx->pc = 0x76218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762188u;
    // 0x76218c: 0x26048940  addiu       $a0, $s0, -0x76C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x762188u, 0x762190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762190u;
label_762190:
    // 0x762190: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x762190u;
    SET_GPR_U32(ctx, 31, 0x762198u);
    ctx->pc = 0x762194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762190u;
    // 0x762194: 0x8f84d1d8  lw          $a0, -0x2E28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x762190u, 0x762198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762198u;
label_762198:
    // 0x762198: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x762198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76219c: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x76219Cu;
    SET_GPR_U32(ctx, 31, 0x7621A4u);
    ctx->pc = 0x7621A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76219Cu;
    // 0x7621a0: 0x2484b710  addiu       $a0, $a0, -0x48F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x76219Cu, 0x7621A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7621A4u;
label_7621a4:
    // 0x7621a4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7621A4u;
    SET_GPR_U32(ctx, 31, 0x7621ACu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7621A4u, 0x7621ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7621ACu;
label_7621ac:
    // 0x7621ac: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7621ACu;
    SET_GPR_U32(ctx, 31, 0x7621B4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7621ACu, 0x7621B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7621B4u;
label_7621b4:
    // 0x7621b4: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x7621B4u;
    SET_GPR_U32(ctx, 31, 0x7621BCu);
    ctx->pc = 0x7621B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7621B4u;
    // 0x7621b8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x7621B4u, 0x7621BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7621BCu;
label_7621bc:
    // 0x7621bc: 0x8fb00070  lw          $s0, 0x70($sp)
    ctx->pc = 0x7621bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7621c0: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x7621c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x7621c4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7621c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7621c8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7621C8u;
    {
        const bool branch_taken_0x7621c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7621c8) {
            ctx->pc = 0x7621FCu;
            goto label_7621fc;
        }
    }
    ctx->pc = 0x7621D0u;
label_7621d0:
    // 0x7621d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7621d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7621d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7621d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7621d8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x7621d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7621dc: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x7621dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7621e0: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x7621e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x7621e4: 0xc1d86f0  jal         func_761BC0
    ctx->pc = 0x7621E4u;
    SET_GPR_U32(ctx, 31, 0x7621ECu);
    ctx->pc = 0x7621E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7621E4u;
    // 0x7621e8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761BC0u, 0x7621E4u, 0x7621ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7621ECu;
label_7621ec:
    // 0x7621ec: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x7621ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x7621f0: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x7621f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7621f4: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7621F4u;
    {
        const bool branch_taken_0x7621f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7621F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7621F4u;
        // 0x7621f8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7621f4) {
            ctx->pc = 0x7621D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7621d0;
        }
    }
    ctx->pc = 0x7621FCu;
label_7621fc:
    // 0x7621fc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7621FCu;
    SET_GPR_U32(ctx, 31, 0x762204u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7621FCu, 0x762204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762204u;
label_762204:
    // 0x762204: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x762204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x762208: 0xac31f3b0  sw          $s1, -0xC50($at)
    ctx->pc = 0x762208u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76220c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76220cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_762210:
    // 0x762210: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x762210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x762214: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x762214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762218: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x762218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x76221c: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x76221cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x762220: 0x3e00008  jr          $ra
    ctx->pc = 0x762220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x762224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762220u;
        // 0x762224: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x762220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x762228u;
}
