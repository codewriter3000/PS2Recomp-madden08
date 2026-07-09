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

// Function: FUN_00477050
// Address: 0x477050 - 0x477170
void FUN_00477050_0x477050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00477050_0x477050");
#endif

    switch (ctx->pc) {
        case 0x477074u: goto label_477074;
        case 0x477078u: goto label_477078;
        case 0x477088u: goto label_477088;
        case 0x477094u: goto label_477094;
        case 0x4770a0u: goto label_4770a0;
        case 0x4770acu: goto label_4770ac;
        case 0x4770b8u: goto label_4770b8;
        case 0x4770c4u: goto label_4770c4;
        case 0x4770d0u: goto label_4770d0;
        case 0x4770dcu: goto label_4770dc;
        case 0x4770f0u: goto label_4770f0;
        case 0x4770f8u: goto label_4770f8;
        case 0x477104u: goto label_477104;
        case 0x47710cu: goto label_47710c;
        case 0x477114u: goto label_477114;
        case 0x477120u: goto label_477120;
        case 0x47712cu: goto label_47712c;
        case 0x477138u: goto label_477138;
        case 0x477140u: goto label_477140;
        case 0x477158u: goto label_477158;
        default: break;
    }

    ctx->pc = 0x477050u;

    // 0x477050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x477050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x477054: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x477054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x477058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x477058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47705c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x47705cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477060: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x477060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x477064: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x477064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x477068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47706c: 0xc11b3c4  jal         func_46CF10
    ctx->pc = 0x47706Cu;
    SET_GPR_U32(ctx, 31, 0x477074u);
    ctx->pc = 0x477070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47706Cu;
    // 0x477070: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CF10u, 0x47706Cu, 0x477074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477074u;
label_477074:
    // 0x477074: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x477074u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_477078:
    // 0x477078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47707c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47707cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477080: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x477080u;
    SET_GPR_U32(ctx, 31, 0x477088u);
    ctx->pc = 0x477084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477080u;
    // 0x477084: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x477080u, 0x477088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477088u;
label_477088:
    // 0x477088: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x477088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x47708c: 0xc11b1ec  jal         func_46C7B0
    ctx->pc = 0x47708Cu;
    SET_GPR_U32(ctx, 31, 0x477094u);
    ctx->pc = 0x477090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47708Cu;
    // 0x477090: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7B0u, 0x47708Cu, 0x477094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477094u;
label_477094:
    // 0x477094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477098: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x477098u;
    SET_GPR_U32(ctx, 31, 0x4770A0u);
    ctx->pc = 0x47709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477098u;
    // 0x47709c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x477098u, 0x4770A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770A0u;
label_4770a0:
    // 0x4770a0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x4770a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4770a4: 0xc11b1ec  jal         func_46C7B0
    ctx->pc = 0x4770A4u;
    SET_GPR_U32(ctx, 31, 0x4770ACu);
    ctx->pc = 0x4770A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770A4u;
    // 0x4770a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7B0u, 0x4770A4u, 0x4770ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770ACu;
label_4770ac:
    // 0x4770ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4770acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4770b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4770B0u;
    SET_GPR_U32(ctx, 31, 0x4770B8u);
    ctx->pc = 0x4770B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770B0u;
    // 0x4770b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4770B0u, 0x4770B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770B8u;
label_4770b8:
    // 0x4770b8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x4770b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4770bc: 0xc11b1ec  jal         func_46C7B0
    ctx->pc = 0x4770BCu;
    SET_GPR_U32(ctx, 31, 0x4770C4u);
    ctx->pc = 0x4770C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770BCu;
    // 0x4770c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7B0u, 0x4770BCu, 0x4770C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770C4u;
label_4770c4:
    // 0x4770c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4770c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4770c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4770C8u;
    SET_GPR_U32(ctx, 31, 0x4770D0u);
    ctx->pc = 0x4770CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770C8u;
    // 0x4770cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4770C8u, 0x4770D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770D0u;
label_4770d0:
    // 0x4770d0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x4770d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4770d4: 0xc11b1ec  jal         func_46C7B0
    ctx->pc = 0x4770D4u;
    SET_GPR_U32(ctx, 31, 0x4770DCu);
    ctx->pc = 0x4770D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770D4u;
    // 0x4770d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7B0u, 0x4770D4u, 0x4770DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770DCu;
label_4770dc:
    // 0x4770dc: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4770dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4770e0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x4770E0u;
    {
        const bool branch_taken_0x4770e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4770E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4770E0u;
        // 0x4770e4: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4770e0) {
            ctx->pc = 0x477078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477078;
        }
    }
    ctx->pc = 0x4770E8u;
    // 0x4770e8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4770E8u;
    SET_GPR_U32(ctx, 31, 0x4770F0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4770E8u, 0x4770F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770F0u;
label_4770f0:
    // 0x4770f0: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x4770F0u;
    SET_GPR_U32(ctx, 31, 0x4770F8u);
    ctx->pc = 0x4770F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770F0u;
    // 0x4770f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x4770F0u, 0x4770F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4770F8u;
label_4770f8:
    // 0x4770f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4770f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4770fc: 0xc11b1ec  jal         func_46C7B0
    ctx->pc = 0x4770FCu;
    SET_GPR_U32(ctx, 31, 0x477104u);
    ctx->pc = 0x477100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4770FCu;
    // 0x477100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7B0u, 0x4770FCu, 0x477104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477104u;
label_477104:
    // 0x477104: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x477104u;
    SET_GPR_U32(ctx, 31, 0x47710Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x477104u, 0x47710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47710Cu;
label_47710c:
    // 0x47710c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47710Cu;
    SET_GPR_U32(ctx, 31, 0x477114u);
    ctx->pc = 0x477110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47710Cu;
    // 0x477110: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47710Cu, 0x477114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477114u;
label_477114:
    // 0x477114: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x477114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477118: 0xc11b1ec  jal         func_46C7B0
    ctx->pc = 0x477118u;
    SET_GPR_U32(ctx, 31, 0x477120u);
    ctx->pc = 0x47711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477118u;
    // 0x47711c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C7B0u, 0x477118u, 0x477120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477120u;
label_477120:
    // 0x477120: 0x8e451c54  lw          $a1, 0x1C54($s2)
    ctx->pc = 0x477120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7252)));
    // 0x477124: 0xc11b132  jal         func_46C4C8
    ctx->pc = 0x477124u;
    SET_GPR_U32(ctx, 31, 0x47712Cu);
    ctx->pc = 0x477128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477124u;
    // 0x477128: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C4C8u, 0x477124u, 0x47712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47712Cu;
label_47712c:
    // 0x47712c: 0x8e451c58  lw          $a1, 0x1C58($s2)
    ctx->pc = 0x47712cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7256)));
    // 0x477130: 0xc11b132  jal         func_46C4C8
    ctx->pc = 0x477130u;
    SET_GPR_U32(ctx, 31, 0x477138u);
    ctx->pc = 0x477134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477130u;
    // 0x477134: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C4C8u, 0x477130u, 0x477138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477138u;
label_477138:
    // 0x477138: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x477138u;
    SET_GPR_U32(ctx, 31, 0x477140u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x477138u, 0x477140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477140u;
label_477140:
    // 0x477140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x477140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477144: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x477144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x477148: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x477148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x47714c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47714cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477150: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x477150u;
    SET_GPR_U32(ctx, 31, 0x477158u);
    ctx->pc = 0x477154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477150u;
    // 0x477154: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x477150u, 0x477158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477158u;
label_477158:
    // 0x477158: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x477158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47715c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47715cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x477160: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x477160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x477164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477168: 0x3e00008  jr          $ra
    ctx->pc = 0x477168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477168u;
        // 0x47716c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477170u;
}
