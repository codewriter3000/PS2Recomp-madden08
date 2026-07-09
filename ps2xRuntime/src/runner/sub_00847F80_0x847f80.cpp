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

// Function: sub_00847F80
// Address: 0x847f80 - 0x8481d0
void sub_00847F80_0x847f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00847F80_0x847f80");
#endif

    switch (ctx->pc) {
        case 0x847fd8u: goto label_847fd8;
        case 0x847ffcu: goto label_847ffc;
        case 0x848010u: goto label_848010;
        case 0x848020u: goto label_848020;
        case 0x84802cu: goto label_84802c;
        case 0x84803cu: goto label_84803c;
        case 0x848048u: goto label_848048;
        case 0x848058u: goto label_848058;
        case 0x848064u: goto label_848064;
        case 0x848074u: goto label_848074;
        case 0x848080u: goto label_848080;
        case 0x848090u: goto label_848090;
        case 0x84809cu: goto label_84809c;
        case 0x8480c4u: goto label_8480c4;
        case 0x8480d4u: goto label_8480d4;
        case 0x8480e4u: goto label_8480e4;
        case 0x8480f0u: goto label_8480f0;
        case 0x8480fcu: goto label_8480fc;
        case 0x848140u: goto label_848140;
        case 0x84814cu: goto label_84814c;
        case 0x848160u: goto label_848160;
        case 0x848170u: goto label_848170;
        case 0x848180u: goto label_848180;
        case 0x84818cu: goto label_84818c;
        case 0x848198u: goto label_848198;
        case 0x8481a4u: goto label_8481a4;
        default: break;
    }

    ctx->pc = 0x847f80u;

    // 0x847f80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x847f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x847f84: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x847f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x847f88: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x847f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x847f8c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x847f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x847f90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x847f90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847f94: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x847f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x847f98: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x847f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x847f9c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x847f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x847fa0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x847fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x847fa4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x847fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x847fa8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x847fa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847fac: 0x2803f  dsra32      $s0, $v0, 0
    ctx->pc = 0x847facu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x847fb0: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x847fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x847fb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x847fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x847fb8: 0x3c023e3f  lui         $v0, 0x3E3F
    ctx->pc = 0x847fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15935 << 16));
    // 0x847fbc: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x847fbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x847fc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x847fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x847fc4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x847fc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x847fc8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x847FC8u;
    {
        const bool branch_taken_0x847fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x847FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847FC8u;
        // 0x847fcc: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847fc8) {
            ctx->pc = 0x847FF0u;
            goto label_847ff0;
        }
    }
    ctx->pc = 0x847FD0u;
    // 0x847fd0: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x847FD0u;
    SET_GPR_U32(ctx, 31, 0x847FD8u);
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x847FD0u, 0x847FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847FD8u;
label_847fd8:
    // 0x847fd8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x847FD8u;
    {
        const bool branch_taken_0x847fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x847FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847FD8u;
        // 0x847fdc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847fd8) {
            ctx->pc = 0x847FF4u;
            goto label_847ff4;
        }
    }
    ctx->pc = 0x847FE0u;
    // 0x847fe0: 0x3402ffc0  ori         $v0, $zero, 0xFFC0
    ctx->pc = 0x847fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x847fe4: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x847fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x847fe8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x847FE8u;
    {
        const bool branch_taken_0x847fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847FE8u;
        // 0x847fec: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847fe8) {
            ctx->pc = 0x8481A8u;
            goto label_8481a8;
        }
    }
    ctx->pc = 0x847FF0u;
label_847ff0:
    // 0x847ff0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x847ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_847ff4:
    // 0x847ff4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x847FF4u;
    SET_GPR_U32(ctx, 31, 0x847FFCu);
    ctx->pc = 0x847FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847FF4u;
    // 0x847ff8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x847FF4u, 0x847FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847FFCu;
label_847ffc:
    // 0x847ffc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x847ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848000: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848004: 0xdc2554a0  ld          $a1, 0x54A0($at)
    ctx->pc = 0x848004u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9054A0u));
    // 0x848008: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848008u;
    SET_GPR_U32(ctx, 31, 0x848010u);
    ctx->pc = 0x84800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848008u;
    // 0x84800c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848008u, 0x848010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848010u;
label_848010:
    // 0x848010: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848014: 0xdc2554a8  ld          $a1, 0x54A8($at)
    ctx->pc = 0x848014u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9054A8u));
    // 0x848018: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848018u;
    SET_GPR_U32(ctx, 31, 0x848020u);
    ctx->pc = 0x84801Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848018u;
    // 0x84801c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848018u, 0x848020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848020u;
label_848020:
    // 0x848020: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848024: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848024u;
    SET_GPR_U32(ctx, 31, 0x84802Cu);
    ctx->pc = 0x848028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848024u;
    // 0x848028: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848024u, 0x84802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84802Cu;
label_84802c:
    // 0x84802c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x84802cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848030: 0xdc2554b0  ld          $a1, 0x54B0($at)
    ctx->pc = 0x848030u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9054B0u));
    // 0x848034: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848034u;
    SET_GPR_U32(ctx, 31, 0x84803Cu);
    ctx->pc = 0x848038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848034u;
    // 0x848038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848034u, 0x84803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84803Cu;
label_84803c:
    // 0x84803c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x84803cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848040: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848040u;
    SET_GPR_U32(ctx, 31, 0x848048u);
    ctx->pc = 0x848044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848040u;
    // 0x848044: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848040u, 0x848048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848048u;
label_848048:
    // 0x848048: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x84804c: 0xdc2554b8  ld          $a1, 0x54B8($at)
    ctx->pc = 0x84804cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9054B8u));
    // 0x848050: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848050u;
    SET_GPR_U32(ctx, 31, 0x848058u);
    ctx->pc = 0x848054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848050u;
    // 0x848054: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848050u, 0x848058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848058u;
label_848058:
    // 0x848058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84805c: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x84805Cu;
    SET_GPR_U32(ctx, 31, 0x848064u);
    ctx->pc = 0x848060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84805Cu;
    // 0x848060: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x84805Cu, 0x848064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848064u;
label_848064:
    // 0x848064: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848068: 0xdc2554c0  ld          $a1, 0x54C0($at)
    ctx->pc = 0x848068u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9054C0u));
    // 0x84806c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x84806Cu;
    SET_GPR_U32(ctx, 31, 0x848074u);
    ctx->pc = 0x848070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84806Cu;
    // 0x848070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x84806Cu, 0x848074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848074u;
label_848074:
    // 0x848074: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848078: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848078u;
    SET_GPR_U32(ctx, 31, 0x848080u);
    ctx->pc = 0x84807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848078u;
    // 0x84807c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848078u, 0x848080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848080u;
label_848080:
    // 0x848080: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848084: 0xdc2554c8  ld          $a1, 0x54C8($at)
    ctx->pc = 0x848084u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9054C8u));
    // 0x848088: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848088u;
    SET_GPR_U32(ctx, 31, 0x848090u);
    ctx->pc = 0x84808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848088u;
    // 0x84808c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848088u, 0x848090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848090u;
label_848090:
    // 0x848090: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848094: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848094u;
    SET_GPR_U32(ctx, 31, 0x84809Cu);
    ctx->pc = 0x848098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848094u;
    // 0x848098: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848094u, 0x84809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84809Cu;
label_84809c:
    // 0x84809c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x84809cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480a0: 0x3c023fd3  lui         $v0, 0x3FD3
    ctx->pc = 0x8480a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16339 << 16));
    // 0x8480a4: 0x34423332  ori         $v0, $v0, 0x3332
    ctx->pc = 0x8480a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13106);
    // 0x8480a8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x8480a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8480ac: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8480ACu;
    {
        const bool branch_taken_0x8480ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8480B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8480ACu;
        // 0x8480b0: 0x3c023fe9  lui         $v0, 0x3FE9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16361 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8480ac) {
            ctx->pc = 0x84810Cu;
            goto label_84810c;
        }
    }
    ctx->pc = 0x8480B4u;
    // 0x8480b4: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x8480b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x8480b8: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x8480b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x8480bc: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8480BCu;
    SET_GPR_U32(ctx, 31, 0x8480C4u);
    ctx->pc = 0x8480C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8480BCu;
    // 0x8480c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8480BCu, 0x8480C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8480C4u;
label_8480c4:
    // 0x8480c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8480c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8480c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480cc: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8480CCu;
    SET_GPR_U32(ctx, 31, 0x8480D4u);
    ctx->pc = 0x8480D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8480CCu;
    // 0x8480d0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8480CCu, 0x8480D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8480D4u;
label_8480d4:
    // 0x8480d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8480d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8480d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480dc: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x8480DCu;
    SET_GPR_U32(ctx, 31, 0x8480E4u);
    ctx->pc = 0x8480E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8480DCu;
    // 0x8480e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x8480DCu, 0x8480E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8480E4u;
label_8480e4:
    // 0x8480e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8480e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480e8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x8480E8u;
    SET_GPR_U32(ctx, 31, 0x8480F0u);
    ctx->pc = 0x8480ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8480E8u;
    // 0x8480ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x8480E8u, 0x8480F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8480F0u;
label_8480f0:
    // 0x8480f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8480f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8480f4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x8480F4u;
    SET_GPR_U32(ctx, 31, 0x8480FCu);
    ctx->pc = 0x8480F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8480F4u;
    // 0x8480f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x8480F4u, 0x8480FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8480FCu;
label_8480fc:
    // 0x8480fc: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x8480fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x848100: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x848100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x848104: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x848104u;
    {
        const bool branch_taken_0x848104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x848104) {
            ctx->pc = 0x84819Cu;
            goto label_84819c;
        }
    }
    ctx->pc = 0x84810Cu;
label_84810c:
    // 0x84810c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x84810cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x848110: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x848110u;
    {
        const bool branch_taken_0x848110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x848114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848110u;
        // 0x848114: 0x3c02ffe0  lui         $v0, 0xFFE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65504 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848110) {
            ctx->pc = 0x848128u;
            goto label_848128;
        }
    }
    ctx->pc = 0x848118u;
    // 0x848118: 0x3411ff48  ori         $s1, $zero, 0xFF48
    ctx->pc = 0x848118u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65352);
    // 0x84811c: 0x118bbc  dsll32      $s1, $s1, 14
    ctx->pc = 0x84811cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 14));
    // 0x848120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x848120u;
    {
        const bool branch_taken_0x848120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x848120) {
            ctx->pc = 0x848130u;
            goto label_848130;
        }
    }
    ctx->pc = 0x848128u;
label_848128:
    // 0x848128: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x848128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x84812c: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x84812cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
label_848130:
    // 0x848130: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x848130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x848134: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x848134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x848138: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848138u;
    SET_GPR_U32(ctx, 31, 0x848140u);
    ctx->pc = 0x84813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848138u;
    // 0x84813c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848138u, 0x848140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848140u;
label_848140:
    // 0x848140: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x848140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848144: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848144u;
    SET_GPR_U32(ctx, 31, 0x84814Cu);
    ctx->pc = 0x848148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848144u;
    // 0x848148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848144u, 0x84814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84814Cu;
label_84814c:
    // 0x84814c: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x84814cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x848150: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x848150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x848154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x848154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848158: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848158u;
    SET_GPR_U32(ctx, 31, 0x848160u);
    ctx->pc = 0x84815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848158u;
    // 0x84815c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848158u, 0x848160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848160u;
label_848160:
    // 0x848160: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x848160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848164: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x848164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848168: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848168u;
    SET_GPR_U32(ctx, 31, 0x848170u);
    ctx->pc = 0x84816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848168u;
    // 0x84816c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848168u, 0x848170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848170u;
label_848170:
    // 0x848170: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x848170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848174: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x848174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848178: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848178u;
    SET_GPR_U32(ctx, 31, 0x848180u);
    ctx->pc = 0x84817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848178u;
    // 0x84817c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848178u, 0x848180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848180u;
label_848180:
    // 0x848180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x848180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848184: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848184u;
    SET_GPR_U32(ctx, 31, 0x84818Cu);
    ctx->pc = 0x848188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848184u;
    // 0x848188: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848184u, 0x84818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84818Cu;
label_84818c:
    // 0x84818c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x84818cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848190: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848190u;
    SET_GPR_U32(ctx, 31, 0x848198u);
    ctx->pc = 0x848194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848190u;
    // 0x848194: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848190u, 0x848198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848198u;
label_848198:
    // 0x848198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_84819c:
    // 0x84819c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x84819Cu;
    SET_GPR_U32(ctx, 31, 0x8481A4u);
    ctx->pc = 0x8481A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84819Cu;
    // 0x8481a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x84819Cu, 0x8481A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8481A4u;
label_8481a4:
    // 0x8481a4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x8481a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_8481a8:
    // 0x8481a8: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8481a8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8481ac: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8481acu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8481b0: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8481b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8481b4: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8481b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8481b8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8481b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8481bc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8481bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8481c0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8481c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8481c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8481C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8481C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8481C4u;
        // 0x8481c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8481C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8481CCu;
    // 0x8481cc: 0x0  nop
    ctx->pc = 0x8481ccu;
    // NOP
}
