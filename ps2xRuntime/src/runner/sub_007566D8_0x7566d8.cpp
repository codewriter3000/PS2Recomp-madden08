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

// Function: sub_007566D8
// Address: 0x7566d8 - 0x756818
void sub_007566D8_0x7566d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007566D8_0x7566d8");
#endif

    switch (ctx->pc) {
        case 0x756710u: goto label_756710;
        case 0x756724u: goto label_756724;
        case 0x756734u: goto label_756734;
        case 0x756750u: goto label_756750;
        case 0x75675cu: goto label_75675c;
        case 0x75676cu: goto label_75676c;
        case 0x756778u: goto label_756778;
        case 0x756784u: goto label_756784;
        case 0x756794u: goto label_756794;
        case 0x7567a0u: goto label_7567a0;
        case 0x7567acu: goto label_7567ac;
        case 0x7567b8u: goto label_7567b8;
        case 0x7567c8u: goto label_7567c8;
        case 0x7567d8u: goto label_7567d8;
        case 0x7567e8u: goto label_7567e8;
        default: break;
    }

    ctx->pc = 0x7566d8u;

    // 0x7566d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7566d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7566dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7566dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7566e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7566e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7566e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7566e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7566e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7566e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7566ec: 0x26110320  addiu       $s1, $s0, 0x320
    ctx->pc = 0x7566ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x7566f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7566f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7566f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7566f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7566f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7566f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7566fc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7566fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x756700: 0x261200a4  addiu       $s2, $s0, 0xA4
    ctx->pc = 0x756700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    // 0x756704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x756704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x756708: 0xc205048  jal         func_814120
    ctx->pc = 0x756708u;
    SET_GPR_U32(ctx, 31, 0x756710u);
    ctx->pc = 0x75670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756708u;
    // 0x75670c: 0x26130178  addiu       $s3, $s0, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x756708u, 0x756710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756710u;
label_756710:
    // 0x756710: 0x2614024c  addiu       $s4, $s0, 0x24C
    ctx->pc = 0x756710u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 588));
    // 0x756714: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x756714u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x756718: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x756718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x75671c: 0xc204882  jal         func_812208
    ctx->pc = 0x75671Cu;
    SET_GPR_U32(ctx, 31, 0x756724u);
    ctx->pc = 0x756720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75671Cu;
    // 0x756720: 0x2484a6f0  addiu       $a0, $a0, -0x5910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812208u, 0x75671Cu, 0x756724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756724u;
label_756724:
    // 0x756724: 0x8f86d120  lw          $a2, -0x2EE0($gp)
    ctx->pc = 0x756724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955296)));
    // 0x756728: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x756728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75672c: 0xc204d0c  jal         func_813430
    ctx->pc = 0x75672Cu;
    SET_GPR_U32(ctx, 31, 0x756734u);
    ctx->pc = 0x756730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75672Cu;
    // 0x756730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x75672Cu, 0x756734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756734u;
label_756734:
    // 0x756734: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x756734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x756738: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x756738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75673c: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x75673cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x756740: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x756740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x756744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x756744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756748: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x756748u;
    SET_GPR_U32(ctx, 31, 0x756750u);
    ctx->pc = 0x75674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756748u;
    // 0x75674c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x756748u, 0x756750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756750u;
label_756750:
    // 0x756750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756754: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x756754u;
    SET_GPR_U32(ctx, 31, 0x75675Cu);
    ctx->pc = 0x756758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756754u;
    // 0x756758: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x756754u, 0x75675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75675Cu;
label_75675c:
    // 0x75675c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x75675cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756760: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756764: 0xc20569a  jal         func_815A68
    ctx->pc = 0x756764u;
    SET_GPR_U32(ctx, 31, 0x75676Cu);
    ctx->pc = 0x756768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756764u;
    // 0x756768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x756764u, 0x75676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75676Cu;
label_75676c:
    // 0x75676c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75676cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756770: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x756770u;
    SET_GPR_U32(ctx, 31, 0x756778u);
    ctx->pc = 0x756774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756770u;
    // 0x756774: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x756770u, 0x756778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756778u;
label_756778:
    // 0x756778: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x756778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75677c: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75677Cu;
    SET_GPR_U32(ctx, 31, 0x756784u);
    ctx->pc = 0x756780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75677Cu;
    // 0x756780: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75677Cu, 0x756784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756784u;
label_756784:
    // 0x756784: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x756784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x756788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75678c: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75678Cu;
    SET_GPR_U32(ctx, 31, 0x756794u);
    ctx->pc = 0x756790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75678Cu;
    // 0x756790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75678Cu, 0x756794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756794u;
label_756794:
    // 0x756794: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x756794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756798: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x756798u;
    SET_GPR_U32(ctx, 31, 0x7567A0u);
    ctx->pc = 0x75679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756798u;
    // 0x75679c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x756798u, 0x7567A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7567A0u;
label_7567a0:
    // 0x7567a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7567a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7567a4: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x7567A4u;
    SET_GPR_U32(ctx, 31, 0x7567ACu);
    ctx->pc = 0x7567A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7567A4u;
    // 0x7567a8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x7567A4u, 0x7567ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7567ACu;
label_7567ac:
    // 0x7567ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7567acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7567b0: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x7567B0u;
    SET_GPR_U32(ctx, 31, 0x7567B8u);
    ctx->pc = 0x7567B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7567B0u;
    // 0x7567b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x7567B0u, 0x7567B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7567B8u;
label_7567b8:
    // 0x7567b8: 0x260400bc  addiu       $a0, $s0, 0xBC
    ctx->pc = 0x7567b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x7567bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7567bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7567c0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7567C0u;
    SET_GPR_U32(ctx, 31, 0x7567C8u);
    ctx->pc = 0x7567C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7567C0u;
    // 0x7567c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7567C0u, 0x7567C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7567C8u;
label_7567c8:
    // 0x7567c8: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x7567c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x7567cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7567ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7567d0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7567D0u;
    SET_GPR_U32(ctx, 31, 0x7567D8u);
    ctx->pc = 0x7567D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7567D0u;
    // 0x7567d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7567D0u, 0x7567D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7567D8u;
label_7567d8:
    // 0x7567d8: 0x26040264  addiu       $a0, $s0, 0x264
    ctx->pc = 0x7567d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 612));
    // 0x7567dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7567dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7567e0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7567E0u;
    SET_GPR_U32(ctx, 31, 0x7567E8u);
    ctx->pc = 0x7567E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7567E0u;
    // 0x7567e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7567E0u, 0x7567E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7567E8u;
label_7567e8:
    // 0x7567e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7567e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7567ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7567ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7567f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7567f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7567f4: 0xe6000330  swc1        $f0, 0x330($s0)
    ctx->pc = 0x7567f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 816), bits); }
    // 0x7567f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7567f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7567fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7567fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x756800: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x756800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x756804: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x756804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x756808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x756808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75680c: 0x3e00008  jr          $ra
    ctx->pc = 0x75680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75680Cu;
        // 0x756810: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75680Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756814u;
    // 0x756814: 0x0  nop
    ctx->pc = 0x756814u;
    // NOP
}
