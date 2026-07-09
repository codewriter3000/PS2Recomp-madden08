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

// Function: sub_006E8808
// Address: 0x6e8808 - 0x6e8918
void sub_006E8808_0x6e8808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E8808_0x6e8808");
#endif

    switch (ctx->pc) {
        case 0x6e8820u: goto label_6e8820;
        case 0x6e8844u: goto label_6e8844;
        case 0x6e8860u: goto label_6e8860;
        case 0x6e8870u: goto label_6e8870;
        case 0x6e8884u: goto label_6e8884;
        case 0x6e88a4u: goto label_6e88a4;
        case 0x6e88b4u: goto label_6e88b4;
        case 0x6e88d4u: goto label_6e88d4;
        case 0x6e88f8u: goto label_6e88f8;
        case 0x6e8900u: goto label_6e8900;
        case 0x6e8908u: goto label_6e8908;
        default: break;
    }

    ctx->pc = 0x6e8808u;

    // 0x6e8808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e880c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e880cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8810: 0x2785c618  addiu       $a1, $gp, -0x39E8
    ctx->pc = 0x6e8810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952472));
    // 0x6e8814: 0x2786c61c  addiu       $a2, $gp, -0x39E4
    ctx->pc = 0x6e8814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952476));
    // 0x6e8818: 0xc1ba108  jal         func_6E8420
    ctx->pc = 0x6E8818u;
    SET_GPR_U32(ctx, 31, 0x6E8820u);
    ctx->pc = 0x6E881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8818u;
    // 0x6e881c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E8420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8420u, 0x6E8818u, 0x6E8820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8820u;
label_6e8820:
    // 0x6e8820: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6e8820u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8824: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x6e8824u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e8828: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6e8828u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e882c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6e882cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8830: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e8830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8834: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e8834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8838: 0x24050150  addiu       $a1, $zero, 0x150
    ctx->pc = 0x6e8838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x6e883c: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x6E883Cu;
    SET_GPR_U32(ctx, 31, 0x6E8844u);
    ctx->pc = 0x6E8840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E883Cu;
    // 0x6e8840: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x6E883Cu, 0x6E8844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8844u;
label_6e8844:
    // 0x6e8844: 0x3c07006e  lui         $a3, 0x6E
    ctx->pc = 0x6e8844u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)110 << 16));
    // 0x6e8848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e8848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e884c: 0x24e779f0  addiu       $a3, $a3, 0x79F0
    ctx->pc = 0x6e884cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31216));
    // 0x6e8850: 0xaf82c620  sw          $v0, -0x39E0($gp)
    ctx->pc = 0x6e8850u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952480), GPR_U32(ctx, 2));
    // 0x6e8854: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8858: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x6E8858u;
    SET_GPR_U32(ctx, 31, 0x6E8860u);
    ctx->pc = 0x6E885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8858u;
    // 0x6e885c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x6E8858u, 0x6E8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8860u;
label_6e8860:
    // 0x6e8860: 0x8f84c618  lw          $a0, -0x39E8($gp)
    ctx->pc = 0x6e8860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952472)));
    // 0x6e8864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8868: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x6E8868u;
    SET_GPR_U32(ctx, 31, 0x6E8870u);
    ctx->pc = 0x6E886Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8868u;
    // 0x6e886c: 0x8f85c620  lw          $a1, -0x39E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x6E8868u, 0x6E8870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8870u;
label_6e8870:
    // 0x6e8870: 0x8f84c620  lw          $a0, -0x39E0($gp)
    ctx->pc = 0x6e8870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952480)));
    // 0x6e8874: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8878: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e887c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x6E887Cu;
    SET_GPR_U32(ctx, 31, 0x6E8884u);
    ctx->pc = 0x6E8880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E887Cu;
    // 0x6e8880: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x6E887Cu, 0x6E8884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8884u;
label_6e8884:
    // 0x6e8884: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6e8884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e8888: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x6e8888u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e888c: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x6e888cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e8890: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6e8890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e8894: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6e8894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e8898: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x6e8898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e889c: 0xc1f9008  jal         func_7E4020
    ctx->pc = 0x6E889Cu;
    SET_GPR_U32(ctx, 31, 0x6E88A4u);
    ctx->pc = 0x6E88A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E889Cu;
    // 0x6e88a0: 0xaf82c624  sw          $v0, -0x39DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4020u, 0x6E889Cu, 0x6E88A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E88A4u;
label_6e88a4:
    // 0x6e88a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e88a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e88a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e88a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e88ac: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6E88ACu;
    SET_GPR_U32(ctx, 31, 0x6E88B4u);
    ctx->pc = 0x6E88B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E88ACu;
    // 0x6e88b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6E88ACu, 0x6E88B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E88B4u;
label_6e88b4:
    // 0x6e88b4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6e88b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6e88b8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x6e88b8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e88bc: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x6e88bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x6e88c0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6e88c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x6e88c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e88c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e88c8: 0xaf82c65c  sw          $v0, -0x39A4($gp)
    ctx->pc = 0x6e88c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952540), GPR_U32(ctx, 2));
    // 0x6e88cc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6E88CCu;
    SET_GPR_U32(ctx, 31, 0x6E88D4u);
    ctx->pc = 0x6E88D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E88CCu;
    // 0x6e88d0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6E88CCu, 0x6E88D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E88D4u;
label_6e88d4:
    // 0x6e88d4: 0x8f84c65c  lw          $a0, -0x39A4($gp)
    ctx->pc = 0x6e88d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    // 0x6e88d8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x6e88d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e88dc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6e88dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6e88e0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6e88e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e88e4: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x6e88e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e88e8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6e88e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e88ec: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x6e88ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x6e88f0: 0xc1f9018  jal         func_7E4060
    ctx->pc = 0x6E88F0u;
    SET_GPR_U32(ctx, 31, 0x6E88F8u);
    ctx->pc = 0x6E88F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E88F0u;
    // 0x6e88f4: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4060u, 0x6E88F0u, 0x6E88F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E88F8u;
label_6e88f8:
    // 0x6e88f8: 0xc1b9e1a  jal         func_6E7868
    ctx->pc = 0x6E88F8u;
    SET_GPR_U32(ctx, 31, 0x6E8900u);
    ctx->pc = 0x6E88FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E88F8u;
    // 0x6e88fc: 0x8f84c65c  lw          $a0, -0x39A4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7868u, 0x6E88F8u, 0x6E8900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8900u;
label_6e8900:
    // 0x6e8900: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x6E8900u;
    SET_GPR_U32(ctx, 31, 0x6E8908u);
    ctx->pc = 0x6E8904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8900u;
    // 0x6e8904: 0x8f84c65c  lw          $a0, -0x39A4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6E8900u, 0x6E8908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8908u;
label_6e8908:
    // 0x6e8908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e890c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E890Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E890Cu;
        // 0x6e8910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E890Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8914u;
    // 0x6e8914: 0x0  nop
    ctx->pc = 0x6e8914u;
    // NOP
}
