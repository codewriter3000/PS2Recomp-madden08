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

// Function: sub_00768860
// Address: 0x768860 - 0x768950
void sub_00768860_0x768860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768860_0x768860");
#endif

    switch (ctx->pc) {
        case 0x76888cu: goto label_76888c;
        case 0x768894u: goto label_768894;
        case 0x76889cu: goto label_76889c;
        case 0x7688b0u: goto label_7688b0;
        case 0x7688c4u: goto label_7688c4;
        case 0x7688d8u: goto label_7688d8;
        case 0x7688e8u: goto label_7688e8;
        case 0x7688f0u: goto label_7688f0;
        case 0x7688f8u: goto label_7688f8;
        case 0x768900u: goto label_768900;
        case 0x768938u: goto label_768938;
        default: break;
    }

    ctx->pc = 0x768860u;

    // 0x768860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x768860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x768864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x768864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x768868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76886c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76886cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768870: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x768870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x768874: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x768874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x768878: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x768878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x76887c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x76887cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x768880: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x768880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x768884: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x768884u;
    SET_GPR_U32(ctx, 31, 0x76888Cu);
    ctx->pc = 0x768888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768884u;
    // 0x768888: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x768884u, 0x76888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76888Cu;
label_76888c:
    // 0x76888c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x76888Cu;
    SET_GPR_U32(ctx, 31, 0x768894u);
    ctx->pc = 0x768890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76888Cu;
    // 0x768890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x76888Cu, 0x768894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768894u;
label_768894:
    // 0x768894: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x768894u;
    SET_GPR_U32(ctx, 31, 0x76889Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x768894u, 0x76889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76889Cu;
label_76889c:
    // 0x76889c: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x76889cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7688a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7688a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7688a4: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7688a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7688a8: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7688A8u;
    SET_GPR_U32(ctx, 31, 0x7688B0u);
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7688A8u, 0x7688B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7688B0u;
label_7688b0:
    // 0x7688b0: 0xc6000060  lwc1        $f0, 0x60($s0)
    ctx->pc = 0x7688b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7688b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7688b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7688b8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7688b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7688bc: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x7688BCu;
    SET_GPR_U32(ctx, 31, 0x7688C4u);
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x7688BCu, 0x7688C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7688C4u;
label_7688c4:
    // 0x7688c4: 0xc6000064  lwc1        $f0, 0x64($s0)
    ctx->pc = 0x7688c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7688c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7688c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7688cc: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7688ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7688d0: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x7688D0u;
    SET_GPR_U32(ctx, 31, 0x7688D8u);
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x7688D0u, 0x7688D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7688D8u;
label_7688d8:
    // 0x7688d8: 0xc60c0074  lwc1        $f12, 0x74($s0)
    ctx->pc = 0x7688d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7688dc: 0xc60d0078  lwc1        $f13, 0x78($s0)
    ctx->pc = 0x7688dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7688e0: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x7688E0u;
    SET_GPR_U32(ctx, 31, 0x7688E8u);
    ctx->pc = 0x7688E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7688E0u;
    // 0x7688e4: 0xc60e007c  lwc1        $f14, 0x7C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x7688E0u, 0x7688E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7688E8u;
label_7688e8:
    // 0x7688e8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7688E8u;
    SET_GPR_U32(ctx, 31, 0x7688F0u);
    ctx->pc = 0x7688ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7688E8u;
    // 0x7688ec: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7688E8u, 0x7688F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7688F0u;
label_7688f0:
    // 0x7688f0: 0xc1da1ba  jal         func_7686E8
    ctx->pc = 0x7688F0u;
    SET_GPR_U32(ctx, 31, 0x7688F8u);
    ctx->pc = 0x7688F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7688F0u;
    // 0x7688f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7686E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7686E8u, 0x7688F0u, 0x7688F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7688F8u;
label_7688f8:
    // 0x7688f8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7688F8u;
    SET_GPR_U32(ctx, 31, 0x768900u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7688F8u, 0x768900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768900u;
label_768900:
    // 0x768900: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x768900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x768904: 0x8c63f3b0  lw          $v1, -0xC50($v1)
    ctx->pc = 0x768904u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x768908: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x768908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x76890c: 0x3c051100  lui         $a1, 0x1100
    ctx->pc = 0x76890cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4352 << 16));
    // 0x768910: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x768910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x768914: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x768914u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x768918: 0x2484d270  addiu       $a0, $a0, -0x2D90
    ctx->pc = 0x768918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955632));
    // 0x76891c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76891cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x768920: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x768920u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x768924: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x768924u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x768928: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x768928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x76892c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x76892cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x768930: 0xc1f04ba  jal         func_7C12E8
    ctx->pc = 0x768930u;
    SET_GPR_U32(ctx, 31, 0x768938u);
    ctx->pc = 0x768934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768930u;
    // 0x768934: 0xaf831c40  sw          $v1, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C12E8u, 0x768930u, 0x768938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768938u;
label_768938:
    // 0x768938: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x768938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76893c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76893cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768944: 0x3e00008  jr          $ra
    ctx->pc = 0x768944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768944u;
        // 0x768948: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76894Cu;
    // 0x76894c: 0x0  nop
    ctx->pc = 0x76894cu;
    // NOP
}
