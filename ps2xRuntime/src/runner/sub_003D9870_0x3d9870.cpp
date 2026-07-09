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

// Function: sub_003D9870
// Address: 0x3d9870 - 0x3d99a8
void sub_003D9870_0x3d9870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D9870_0x3d9870");
#endif

    switch (ctx->pc) {
        case 0x3d98a4u: goto label_3d98a4;
        case 0x3d98b4u: goto label_3d98b4;
        case 0x3d98c0u: goto label_3d98c0;
        case 0x3d98d4u: goto label_3d98d4;
        case 0x3d98e0u: goto label_3d98e0;
        case 0x3d98f8u: goto label_3d98f8;
        case 0x3d9904u: goto label_3d9904;
        case 0x3d9928u: goto label_3d9928;
        case 0x3d9944u: goto label_3d9944;
        case 0x3d9954u: goto label_3d9954;
        case 0x3d9968u: goto label_3d9968;
        case 0x3d9974u: goto label_3d9974;
        default: break;
    }

    ctx->pc = 0x3d9870u;

    // 0x3d9870: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d9870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d9874: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d9874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d9878: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d9878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d987c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d987cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9880: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d9880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d9884: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d9884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9888: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3d9888u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d988c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d9890: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d9890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d9894: 0x240600a4  addiu       $a2, $zero, 0xA4
    ctx->pc = 0x3d9894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x3d9898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d9898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d989c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D989Cu;
    SET_GPR_U32(ctx, 31, 0x3D98A4u);
    ctx->pc = 0x3D98A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D989Cu;
    // 0x3d98a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D989Cu, 0x3D98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D98A4u;
label_3d98a4:
    // 0x3d98a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d98a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d98a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d98a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d98ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D98ACu;
    SET_GPR_U32(ctx, 31, 0x3D98B4u);
    ctx->pc = 0x3D98B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D98ACu;
    // 0x3d98b0: 0x24a50448  addiu       $a1, $a1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D98ACu, 0x3D98B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D98B4u;
label_3d98b4:
    // 0x3d98b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d98b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d98b8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D98B8u;
    SET_GPR_U32(ctx, 31, 0x3D98C0u);
    ctx->pc = 0x3D98BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D98B8u;
    // 0x3d98bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D98B8u, 0x3D98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D98C0u;
label_3d98c0:
    // 0x3d98c0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d98c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d98c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d98c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d98c8: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x3d98c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x3d98cc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D98CCu;
    SET_GPR_U32(ctx, 31, 0x3D98D4u);
    ctx->pc = 0x3D98D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D98CCu;
    // 0x3d98d0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D98CCu, 0x3D98D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D98D4u;
label_3d98d4:
    // 0x3d98d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d98d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d98d8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D98D8u;
    SET_GPR_U32(ctx, 31, 0x3D98E0u);
    ctx->pc = 0x3D98DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D98D8u;
    // 0x3d98dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D98D8u, 0x3D98E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D98E0u;
label_3d98e0:
    // 0x3d98e0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x3d98e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x3d98e4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d98e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d98e8: 0x24a50458  addiu       $a1, $a1, 0x458
    ctx->pc = 0x3d98e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1112));
    // 0x3d98ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d98ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d98f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D98F0u;
    SET_GPR_U32(ctx, 31, 0x3D98F8u);
    ctx->pc = 0x3D98F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D98F0u;
    // 0x3d98f4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D98F0u, 0x3D98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D98F8u;
label_3d98f8:
    // 0x3d98f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d98f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d98fc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D98FCu;
    SET_GPR_U32(ctx, 31, 0x3D9904u);
    ctx->pc = 0x3D9900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D98FCu;
    // 0x3d9900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D98FCu, 0x3D9904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9904u;
label_3d9904:
    // 0x3d9904: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D9904u;
    {
        const bool branch_taken_0x3d9904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9904u;
        // 0x3d9908: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9904) {
            ctx->pc = 0x3D9918u;
            goto label_3d9918;
        }
    }
    ctx->pc = 0x3D990Cu;
    // 0x3d990c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3d990cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3d9910: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3d9910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3d9914: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x3d9914u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_3d9918:
    // 0x3d9918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d9918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d991c: 0x24a50460  addiu       $a1, $a1, 0x460
    ctx->pc = 0x3d991cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1120));
    // 0x3d9920: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9920u;
    SET_GPR_U32(ctx, 31, 0x3D9928u);
    ctx->pc = 0x3D9924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9920u;
    // 0x3d9924: 0x2651000c  addiu       $s1, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9920u, 0x3D9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9928u;
label_3d9928:
    // 0x3d9928: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d9928u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3d992c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3d992cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3d9930: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x3d9930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x3d9934: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d9934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9938: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d993c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D993Cu;
    SET_GPR_U32(ctx, 31, 0x3D9944u);
    ctx->pc = 0x3D9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D993Cu;
    // 0x3d9940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D993Cu, 0x3D9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9944u;
label_3d9944:
    // 0x3d9944: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9948: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d9948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d994c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D994Cu;
    SET_GPR_U32(ctx, 31, 0x3D9954u);
    ctx->pc = 0x3D9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D994Cu;
    // 0x3d9950: 0x24a50468  addiu       $a1, $a1, 0x468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D994Cu, 0x3D9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9954u;
label_3d9954:
    // 0x3d9954: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9958: 0x26450020  addiu       $a1, $s2, 0x20
    ctx->pc = 0x3d9958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x3d995c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d995cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9960: 0xc0f7320  jal         func_3DCC80
    ctx->pc = 0x3D9960u;
    SET_GPR_U32(ctx, 31, 0x3D9968u);
    ctx->pc = 0x3D9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9960u;
    // 0x3d9964: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCC80u, 0x3D9960u, 0x3D9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9968u;
label_3d9968:
    // 0x3d9968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d996c: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x3D996Cu;
    SET_GPR_U32(ctx, 31, 0x3D9974u);
    ctx->pc = 0x3D9970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D996Cu;
    // 0x3d9970: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3D996Cu, 0x3D9974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9974u;
label_3d9974:
    // 0x3d9974: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D9974u;
    {
        const bool branch_taken_0x3d9974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9974u;
        // 0x3d9978: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9974) {
            ctx->pc = 0x3D9988u;
            goto label_3d9988;
        }
    }
    ctx->pc = 0x3D997Cu;
    // 0x3d997c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3d997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3d9980: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x3d9980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x3d9984: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x3d9984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_3d9988:
    // 0x3d9988: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d9988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d998c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d998cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d9990: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d9990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d9994: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d9994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d9998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d9998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d999c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D999Cu;
        // 0x3d99a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D999Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D99A4u;
    // 0x3d99a4: 0x0  nop
    ctx->pc = 0x3d99a4u;
    // NOP
}
