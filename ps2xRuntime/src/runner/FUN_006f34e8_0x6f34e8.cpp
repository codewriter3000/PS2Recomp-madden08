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

// Function: FUN_006f34e8
// Address: 0x6f34e8 - 0x6f35b8
void FUN_006f34e8_0x6f34e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f34e8_0x6f34e8");
#endif

    switch (ctx->pc) {
        case 0x6f3524u: goto label_6f3524;
        case 0x6f3534u: goto label_6f3534;
        case 0x6f3554u: goto label_6f3554;
        case 0x6f3564u: goto label_6f3564;
        case 0x6f3584u: goto label_6f3584;
        case 0x6f359cu: goto label_6f359c;
        default: break;
    }

    ctx->pc = 0x6f34e8u;

    // 0x6f34e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f34e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f34ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f34ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f34f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f34f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f34f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f34f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f34f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6f34f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f34fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f34fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f3500: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f3500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3504: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f3504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3508: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f350c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f350cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f3510: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6f3510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3514: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3518: 0x24a511e0  addiu       $a1, $a1, 0x11E0
    ctx->pc = 0x6f3518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4576));
    // 0x6f351c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F351Cu;
    SET_GPR_U32(ctx, 31, 0x6F3524u);
    ctx->pc = 0x6F3520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F351Cu;
    // 0x6f3520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F351Cu, 0x6F3524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3524u;
label_6f3524:
    // 0x6f3524: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6f3524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3528: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f3528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f352c: 0xc1bcd04  jal         func_6F3410
    ctx->pc = 0x6F352Cu;
    SET_GPR_U32(ctx, 31, 0x6F3534u);
    ctx->pc = 0x6F3530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F352Cu;
    // 0x6f3530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3410u, 0x6F352Cu, 0x6F3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3534u;
label_6f3534:
    // 0x6f3534: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6f3534u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3538: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f353c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6f353cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6f3540: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3544: 0x24a5fb70  addiu       $a1, $a1, -0x490
    ctx->pc = 0x6f3544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
    // 0x6f3548: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x6f3548u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x6f354c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F354Cu;
    SET_GPR_U32(ctx, 31, 0x6F3554u);
    ctx->pc = 0x6F3550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F354Cu;
    // 0x6f3550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F354Cu, 0x6F3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3554u;
label_6f3554:
    // 0x6f3554: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6f3554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f3558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f355c: 0xc1bcd16  jal         func_6F3458
    ctx->pc = 0x6F355Cu;
    SET_GPR_U32(ctx, 31, 0x6F3564u);
    ctx->pc = 0x6F3560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F355Cu;
    // 0x6f3560: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3458u, 0x6F355Cu, 0x6F3564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3564u;
label_6f3564:
    // 0x6f3564: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6f3564u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f3568: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f356c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f356cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3570: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x6f3570u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6f3574: 0x24a51220  addiu       $a1, $a1, 0x1220
    ctx->pc = 0x6f3574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4640));
    // 0x6f3578: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x6f3578u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x6f357c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F357Cu;
    SET_GPR_U32(ctx, 31, 0x6F3584u);
    ctx->pc = 0x6F3580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F357Cu;
    // 0x6f3580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F357Cu, 0x6F3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3584u;
label_6f3584:
    // 0x6f3584: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6f3584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6f3588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f358c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6f358cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f3590: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x6f3590u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x6f3594: 0xc1bcd28  jal         func_6F34A0
    ctx->pc = 0x6F3594u;
    SET_GPR_U32(ctx, 31, 0x6F359Cu);
    ctx->pc = 0x6F3598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3594u;
    // 0x6f3598: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34A0u, 0x6F3594u, 0x6F359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F359Cu;
label_6f359c:
    // 0x6f359c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6f359cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6f35a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f35a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f35a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f35a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f35a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f35a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f35ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f35acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f35b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F35B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F35B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F35B0u;
        // 0x6f35b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F35B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F35B8u;
}
