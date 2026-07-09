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

// Function: sub_006EE298
// Address: 0x6ee298 - 0x6ee428
void sub_006EE298_0x6ee298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EE298_0x6ee298");
#endif

    switch (ctx->pc) {
        case 0x6ee2d4u: goto label_6ee2d4;
        case 0x6ee2e0u: goto label_6ee2e0;
        case 0x6ee2fcu: goto label_6ee2fc;
        case 0x6ee308u: goto label_6ee308;
        case 0x6ee318u: goto label_6ee318;
        case 0x6ee320u: goto label_6ee320;
        case 0x6ee32cu: goto label_6ee32c;
        case 0x6ee340u: goto label_6ee340;
        case 0x6ee350u: goto label_6ee350;
        case 0x6ee35cu: goto label_6ee35c;
        case 0x6ee364u: goto label_6ee364;
        case 0x6ee374u: goto label_6ee374;
        case 0x6ee39cu: goto label_6ee39c;
        case 0x6ee3b0u: goto label_6ee3b0;
        case 0x6ee3c4u: goto label_6ee3c4;
        case 0x6ee3dcu: goto label_6ee3dc;
        case 0x6ee3f4u: goto label_6ee3f4;
        case 0x6ee3fcu: goto label_6ee3fc;
        default: break;
    }

    ctx->pc = 0x6ee298u;

    // 0x6ee298: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6ee298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6ee29c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6ee29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6ee2a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6ee2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6ee2a4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6ee2a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6ee2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6ee2ac: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6ee2acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6ee2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6ee2b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ee2b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2b8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6ee2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6ee2bc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6ee2bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6ee2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6ee2c4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6ee2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6ee2c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ee2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ee2cc: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6EE2CCu;
    SET_GPR_U32(ctx, 31, 0x6EE2D4u);
    ctx->pc = 0x6EE2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE2CCu;
    // 0x6ee2d0: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6EE2CCu, 0x6EE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE2D4u;
label_6ee2d4:
    // 0x6ee2d4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6ee2d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2d8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE2D8u;
    SET_GPR_U32(ctx, 31, 0x6EE2E0u);
    ctx->pc = 0x6EE2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE2D8u;
    // 0x6ee2dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE2D8u, 0x6EE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE2E0u;
label_6ee2e0:
    // 0x6ee2e0: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6ee2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6ee2e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ee2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2e8: 0x26106dcc  addiu       $s0, $s0, 0x6DCC
    ctx->pc = 0x6ee2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28108));
    // 0x6ee2ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ee2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ee2f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee2f4: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6EE2F4u;
    SET_GPR_U32(ctx, 31, 0x6EE2FCu);
    ctx->pc = 0x6EE2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE2F4u;
    // 0x6ee2f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6EE2F4u, 0x6EE2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE2FCu;
label_6ee2fc:
    // 0x6ee2fc: 0x2611ea34  addiu       $s1, $s0, -0x15CC
    ctx->pc = 0x6ee2fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961716));
    // 0x6ee300: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EE300u;
    SET_GPR_U32(ctx, 31, 0x6EE308u);
    ctx->pc = 0x6EE304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE300u;
    // 0x6ee304: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EE300u, 0x6EE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE308u;
label_6ee308:
    // 0x6ee308: 0x8e2517b0  lw          $a1, 0x17B0($s1)
    ctx->pc = 0x6ee308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6064)));
    // 0x6ee30c: 0x260602c8  addiu       $a2, $s0, 0x2C8
    ctx->pc = 0x6ee30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 712));
    // 0x6ee310: 0xc169578  jal         func_5A55E0
    ctx->pc = 0x6EE310u;
    SET_GPR_U32(ctx, 31, 0x6EE318u);
    ctx->pc = 0x6EE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE310u;
    // 0x6ee314: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A55E0u, 0x6EE310u, 0x6EE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE318u;
label_6ee318:
    // 0x6ee318: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE318u;
    SET_GPR_U32(ctx, 31, 0x6EE320u);
    ctx->pc = 0x6EE31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE318u;
    // 0x6ee31c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE318u, 0x6EE320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE320u;
label_6ee320:
    // 0x6ee320: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ee320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee324: 0xc1bb1e0  jal         func_6EC780
    ctx->pc = 0x6EE324u;
    SET_GPR_U32(ctx, 31, 0x6EE32Cu);
    ctx->pc = 0x6EE328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE324u;
    // 0x6ee328: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC780u, 0x6EE324u, 0x6EE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE32Cu;
label_6ee32c:
    // 0x6ee32c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ee32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee330: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ee330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee334: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6ee334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee338: 0xc1bb1ba  jal         func_6EC6E8
    ctx->pc = 0x6EE338u;
    SET_GPR_U32(ctx, 31, 0x6EE340u);
    ctx->pc = 0x6EE33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE338u;
    // 0x6ee33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC6E8u, 0x6EE338u, 0x6EE340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE340u;
label_6ee340:
    // 0x6ee340: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ee340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ee344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee348: 0xc1bb060  jal         func_6EC180
    ctx->pc = 0x6EE348u;
    SET_GPR_U32(ctx, 31, 0x6EE350u);
    ctx->pc = 0x6EE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE348u;
    // 0x6ee34c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC180u, 0x6EE348u, 0x6EE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE350u;
label_6ee350:
    // 0x6ee350: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ee350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee354: 0xc1bb036  jal         func_6EC0D8
    ctx->pc = 0x6EE354u;
    SET_GPR_U32(ctx, 31, 0x6EE35Cu);
    ctx->pc = 0x6EE358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE354u;
    // 0x6ee358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC0D8u, 0x6EE354u, 0x6EE35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE35Cu;
label_6ee35c:
    // 0x6ee35c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EE35Cu;
    SET_GPR_U32(ctx, 31, 0x6EE364u);
    ctx->pc = 0x6EE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE35Cu;
    // 0x6ee360: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EE35Cu, 0x6EE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE364u;
label_6ee364:
    // 0x6ee364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ee364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ee368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee36c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EE36Cu;
    SET_GPR_U32(ctx, 31, 0x6EE374u);
    ctx->pc = 0x6EE370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE36Cu;
    // 0x6ee370: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EE36Cu, 0x6EE374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE374u;
label_6ee374:
    // 0x6ee374: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6ee374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6ee378: 0x8e2817b4  lw          $t0, 0x17B4($s1)
    ctx->pc = 0x6ee378u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6068)));
    // 0x6ee37c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6ee37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6ee380: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ee380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ee384: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6ee384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6ee388: 0x24a5fa00  addiu       $a1, $a1, -0x600
    ctx->pc = 0x6ee388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965760));
    // 0x6ee38c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6ee38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE394u;
    SET_GPR_U32(ctx, 31, 0x6EE39Cu);
    ctx->pc = 0x6EE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE394u;
    // 0x6ee398: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE394u, 0x6EE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE39Cu;
label_6ee39c:
    // 0x6ee39c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6EE39Cu;
    {
        const bool branch_taken_0x6ee39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE39Cu;
        // 0x6ee3a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee39c) {
            ctx->pc = 0x6EE3E4u;
            goto label_6ee3e4;
        }
    }
    ctx->pc = 0x6EE3A4u;
    // 0x6ee3a4: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6ee3a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6ee3a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee3ac: 0x0  nop
    ctx->pc = 0x6ee3acu;
    // NOP
label_6ee3b0:
    // 0x6ee3b0: 0x2605fa48  addiu       $a1, $s0, -0x5B8
    ctx->pc = 0x6ee3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965832));
    // 0x6ee3b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ee3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee3b8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6ee3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6ee3bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE3BCu;
    SET_GPR_U32(ctx, 31, 0x6EE3C4u);
    ctx->pc = 0x6EE3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE3BCu;
    // 0x6ee3c0: 0x27a80011  addiu       $t0, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE3BCu, 0x6EE3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE3C4u;
label_6ee3c4:
    // 0x6ee3c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EE3C4u;
    {
        const bool branch_taken_0x6ee3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE3C4u;
        // 0x6ee3c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee3c4) {
            ctx->pc = 0x6EE3E4u;
            goto label_6ee3e4;
        }
    }
    ctx->pc = 0x6EE3CCu;
    // 0x6ee3cc: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x6ee3ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ee3d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ee3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee3d4: 0xc1bb808  jal         func_6EE020
    ctx->pc = 0x6EE3D4u;
    SET_GPR_U32(ctx, 31, 0x6EE3DCu);
    ctx->pc = 0x6EE3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE3D4u;
    // 0x6ee3d8: 0x93a60011  lbu         $a2, 0x11($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE020u, 0x6EE3D4u, 0x6EE3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE3DCu;
label_6ee3dc:
    // 0x6ee3dc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x6EE3DCu;
    {
        const bool branch_taken_0x6ee3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE3DCu;
        // 0x6ee3e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee3dc) {
            ctx->pc = 0x6EE3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee3b0;
        }
    }
    ctx->pc = 0x6EE3E4u;
label_6ee3e4:
    // 0x6ee3e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EE3E4u;
    {
        const bool branch_taken_0x6ee3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ee3e4) {
            ctx->pc = 0x6EE3F4u;
            goto label_6ee3f4;
        }
    }
    ctx->pc = 0x6EE3ECu;
    // 0x6ee3ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6EE3ECu;
    SET_GPR_U32(ctx, 31, 0x6EE3F4u);
    ctx->pc = 0x6EE3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE3ECu;
    // 0x6ee3f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6EE3ECu, 0x6EE3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE3F4u;
label_6ee3f4:
    // 0x6ee3f4: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EE3F4u;
    SET_GPR_U32(ctx, 31, 0x6EE3FCu);
    ctx->pc = 0x6EE3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE3F4u;
    // 0x6ee3f8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EE3F4u, 0x6EE3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE3FCu;
label_6ee3fc:
    // 0x6ee3fc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6ee3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ee400: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6ee400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ee404: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6ee404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ee408: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6ee408u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ee40c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6ee40cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ee410: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6ee410u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ee414: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6ee414u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ee418: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ee418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ee41c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EE41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE41Cu;
        // 0x6ee420: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EE41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EE424u;
    // 0x6ee424: 0x0  nop
    ctx->pc = 0x6ee424u;
    // NOP
}
