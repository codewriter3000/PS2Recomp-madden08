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

// Function: sub_006E86F8
// Address: 0x6e86f8 - 0x6e8808
void sub_006E86F8_0x6e86f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E86F8_0x6e86f8");
#endif

    switch (ctx->pc) {
        case 0x6e8710u: goto label_6e8710;
        case 0x6e8734u: goto label_6e8734;
        case 0x6e8750u: goto label_6e8750;
        case 0x6e8760u: goto label_6e8760;
        case 0x6e8774u: goto label_6e8774;
        case 0x6e8794u: goto label_6e8794;
        case 0x6e87a4u: goto label_6e87a4;
        case 0x6e87c4u: goto label_6e87c4;
        case 0x6e87e8u: goto label_6e87e8;
        case 0x6e87f0u: goto label_6e87f0;
        case 0x6e87f8u: goto label_6e87f8;
        default: break;
    }

    ctx->pc = 0x6e86f8u;

    // 0x6e86f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e86f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e86fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e86fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8700: 0x2785c608  addiu       $a1, $gp, -0x39F8
    ctx->pc = 0x6e8700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952456));
    // 0x6e8704: 0x2786c60c  addiu       $a2, $gp, -0x39F4
    ctx->pc = 0x6e8704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952460));
    // 0x6e8708: 0xc1ba108  jal         func_6E8420
    ctx->pc = 0x6E8708u;
    SET_GPR_U32(ctx, 31, 0x6E8710u);
    ctx->pc = 0x6E870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8708u;
    // 0x6e870c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E8420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8420u, 0x6E8708u, 0x6E8710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8710u;
label_6e8710:
    // 0x6e8710: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6e8710u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8714: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x6e8714u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e8718: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6e8718u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e871c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6e871cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8720: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e8720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8724: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e8724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8728: 0x24050150  addiu       $a1, $zero, 0x150
    ctx->pc = 0x6e8728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x6e872c: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x6E872Cu;
    SET_GPR_U32(ctx, 31, 0x6E8734u);
    ctx->pc = 0x6E8730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E872Cu;
    // 0x6e8730: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x6E872Cu, 0x6E8734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8734u;
label_6e8734:
    // 0x6e8734: 0x3c07006e  lui         $a3, 0x6E
    ctx->pc = 0x6e8734u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)110 << 16));
    // 0x6e8738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e8738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e873c: 0x24e779f0  addiu       $a3, $a3, 0x79F0
    ctx->pc = 0x6e873cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31216));
    // 0x6e8740: 0xaf82c610  sw          $v0, -0x39F0($gp)
    ctx->pc = 0x6e8740u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952464), GPR_U32(ctx, 2));
    // 0x6e8744: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8748: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x6E8748u;
    SET_GPR_U32(ctx, 31, 0x6E8750u);
    ctx->pc = 0x6E874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8748u;
    // 0x6e874c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x6E8748u, 0x6E8750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8750u;
label_6e8750:
    // 0x6e8750: 0x8f84c608  lw          $a0, -0x39F8($gp)
    ctx->pc = 0x6e8750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952456)));
    // 0x6e8754: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8758: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x6E8758u;
    SET_GPR_U32(ctx, 31, 0x6E8760u);
    ctx->pc = 0x6E875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8758u;
    // 0x6e875c: 0x8f85c610  lw          $a1, -0x39F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x6E8758u, 0x6E8760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8760u;
label_6e8760:
    // 0x6e8760: 0x8f84c610  lw          $a0, -0x39F0($gp)
    ctx->pc = 0x6e8760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952464)));
    // 0x6e8764: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e876c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x6E876Cu;
    SET_GPR_U32(ctx, 31, 0x6E8774u);
    ctx->pc = 0x6E8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E876Cu;
    // 0x6e8770: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x6E876Cu, 0x6E8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8774u;
label_6e8774:
    // 0x6e8774: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6e8774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e8778: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x6e8778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e877c: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x6e877cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e8780: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6e8780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e8784: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6e8784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e8788: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6e8788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e878c: 0xc1f9008  jal         func_7E4020
    ctx->pc = 0x6E878Cu;
    SET_GPR_U32(ctx, 31, 0x6E8794u);
    ctx->pc = 0x6E8790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E878Cu;
    // 0x6e8790: 0xaf82c614  sw          $v0, -0x39EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952468), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4020u, 0x6E878Cu, 0x6E8794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8794u;
label_6e8794:
    // 0x6e8794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e8794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e8798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e879c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6E879Cu;
    SET_GPR_U32(ctx, 31, 0x6E87A4u);
    ctx->pc = 0x6E87A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E879Cu;
    // 0x6e87a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6E879Cu, 0x6E87A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E87A4u;
label_6e87a4:
    // 0x6e87a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6e87a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6e87a8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x6e87a8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e87ac: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x6e87acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x6e87b0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6e87b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x6e87b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e87b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e87b8: 0xaf82c658  sw          $v0, -0x39A8($gp)
    ctx->pc = 0x6e87b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952536), GPR_U32(ctx, 2));
    // 0x6e87bc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6E87BCu;
    SET_GPR_U32(ctx, 31, 0x6E87C4u);
    ctx->pc = 0x6E87C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E87BCu;
    // 0x6e87c0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6E87BCu, 0x6E87C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E87C4u;
label_6e87c4:
    // 0x6e87c4: 0x8f84c658  lw          $a0, -0x39A8($gp)
    ctx->pc = 0x6e87c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
    // 0x6e87c8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x6e87c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e87cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6e87ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e87d0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6e87d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e87d4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x6e87d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e87d8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6e87d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e87dc: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x6e87dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e87e0: 0xc1f9018  jal         func_7E4060
    ctx->pc = 0x6E87E0u;
    SET_GPR_U32(ctx, 31, 0x6E87E8u);
    ctx->pc = 0x6E87E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E87E0u;
    // 0x6e87e4: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4060u, 0x6E87E0u, 0x6E87E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E87E8u;
label_6e87e8:
    // 0x6e87e8: 0xc1b9e1a  jal         func_6E7868
    ctx->pc = 0x6E87E8u;
    SET_GPR_U32(ctx, 31, 0x6E87F0u);
    ctx->pc = 0x6E87ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E87E8u;
    // 0x6e87ec: 0x8f84c658  lw          $a0, -0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7868u, 0x6E87E8u, 0x6E87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E87F0u;
label_6e87f0:
    // 0x6e87f0: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x6E87F0u;
    SET_GPR_U32(ctx, 31, 0x6E87F8u);
    ctx->pc = 0x6E87F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E87F0u;
    // 0x6e87f4: 0x8f84c658  lw          $a0, -0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6E87F0u, 0x6E87F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E87F8u;
label_6e87f8:
    // 0x6e87f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e87f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e87fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E87FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E87FCu;
        // 0x6e8800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E87FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8804u;
    // 0x6e8804: 0x0  nop
    ctx->pc = 0x6e8804u;
    // NOP
}
