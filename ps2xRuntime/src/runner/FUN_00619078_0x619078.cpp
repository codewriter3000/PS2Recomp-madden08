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

// Function: FUN_00619078
// Address: 0x619078 - 0x619120
void FUN_00619078_0x619078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619078_0x619078");
#endif

    switch (ctx->pc) {
        case 0x6190a0u: goto label_6190a0;
        case 0x6190c8u: goto label_6190c8;
        case 0x6190e8u: goto label_6190e8;
        case 0x6190f0u: goto label_6190f0;
        case 0x6190f8u: goto label_6190f8;
        case 0x619100u: goto label_619100;
        case 0x619108u: goto label_619108;
        case 0x619110u: goto label_619110;
        default: break;
    }

    ctx->pc = 0x619078u;

    // 0x619078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x619078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61907c: 0x3c086661  lui         $t0, 0x6661
    ctx->pc = 0x61907cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26209 << 16));
    // 0x619080: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x619080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x619084: 0x27859c78  addiu       $a1, $gp, -0x6388
    ctx->pc = 0x619084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941816));
    // 0x619088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61908c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x61908cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x619090: 0x35087467  ori         $t0, $t0, 0x7467
    ctx->pc = 0x619090u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29799);
    // 0x619094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x619094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619098: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x619098u;
    SET_GPR_U32(ctx, 31, 0x6190A0u);
    ctx->pc = 0x61909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619098u;
    // 0x61909c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x619098u, 0x6190A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6190A0u;
label_6190a0:
    // 0x6190a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6190a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6190a4: 0x3c050062  lui         $a1, 0x62
    ctx->pc = 0x6190a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)98 << 16));
    // 0x6190a8: 0x3c060062  lui         $a2, 0x62
    ctx->pc = 0x6190a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)98 << 16));
    // 0x6190ac: 0x3c080062  lui         $t0, 0x62
    ctx->pc = 0x6190acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)98 << 16));
    // 0x6190b0: 0x25088e18  addiu       $t0, $t0, -0x71E8
    ctx->pc = 0x6190b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938136));
    // 0x6190b4: 0x24a58dc8  addiu       $a1, $a1, -0x7238
    ctx->pc = 0x6190b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938056));
    // 0x6190b8: 0x24c68de8  addiu       $a2, $a2, -0x7218
    ctx->pc = 0x6190b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938088));
    // 0x6190bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6190bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6190c0: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x6190C0u;
    SET_GPR_U32(ctx, 31, 0x6190C8u);
    ctx->pc = 0x6190C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6190C0u;
    // 0x6190c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x6190C0u, 0x6190C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6190C8u;
label_6190c8:
    // 0x6190c8: 0x3c050062  lui         $a1, 0x62
    ctx->pc = 0x6190c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)98 << 16));
    // 0x6190cc: 0x3c060062  lui         $a2, 0x62
    ctx->pc = 0x6190ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)98 << 16));
    // 0x6190d0: 0x3c070062  lui         $a3, 0x62
    ctx->pc = 0x6190d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)98 << 16));
    // 0x6190d4: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x6190d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x6190d8: 0x24c68fd8  addiu       $a2, $a2, -0x7028
    ctx->pc = 0x6190d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938584));
    // 0x6190dc: 0x24e78f08  addiu       $a3, $a3, -0x70F8
    ctx->pc = 0x6190dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938376));
    // 0x6190e0: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x6190E0u;
    SET_GPR_U32(ctx, 31, 0x6190E8u);
    ctx->pc = 0x6190E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6190E0u;
    // 0x6190e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x6190E0u, 0x6190E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6190E8u;
label_6190e8:
    // 0x6190e8: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x6190E8u;
    SET_GPR_U32(ctx, 31, 0x6190F0u);
    ctx->pc = 0x6190ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6190E8u;
    // 0x6190ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x6190E8u, 0x6190F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6190F0u;
label_6190f0:
    // 0x6190f0: 0xc1862e4  jal         func_618B90
    ctx->pc = 0x6190F0u;
    SET_GPR_U32(ctx, 31, 0x6190F8u);
    ctx->pc = 0x6190F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6190F0u;
    // 0x6190f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618B90u, 0x6190F0u, 0x6190F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6190F8u;
label_6190f8:
    // 0x6190f8: 0xc206862  jal         func_81A188
    ctx->pc = 0x6190F8u;
    SET_GPR_U32(ctx, 31, 0x619100u);
    ctx->pc = 0x6190FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6190F8u;
    // 0x6190fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x6190F8u, 0x619100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619100u;
label_619100:
    // 0x619100: 0xc186456  jal         func_619158
    ctx->pc = 0x619100u;
    SET_GPR_U32(ctx, 31, 0x619108u);
    ctx->pc = 0x619104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619100u;
    // 0x619104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619158u, 0x619100u, 0x619108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619108u;
label_619108:
    // 0x619108: 0xc186458  jal         func_619160
    ctx->pc = 0x619108u;
    SET_GPR_U32(ctx, 31, 0x619110u);
    ctx->pc = 0x61910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619108u;
    // 0x61910c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619160u, 0x619108u, 0x619110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619110u;
label_619110:
    // 0x619110: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x619110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619118: 0x3e00008  jr          $ra
    ctx->pc = 0x619118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619118u;
        // 0x61911c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619120u;
}
