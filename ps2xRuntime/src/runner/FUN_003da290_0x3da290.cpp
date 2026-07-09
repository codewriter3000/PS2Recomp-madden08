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

// Function: FUN_003da290
// Address: 0x3da290 - 0x3da350
void FUN_003da290_0x3da290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003da290_0x3da290");
#endif

    switch (ctx->pc) {
        case 0x3da2b4u: goto label_3da2b4;
        case 0x3da2c4u: goto label_3da2c4;
        case 0x3da2d0u: goto label_3da2d0;
        case 0x3da2e4u: goto label_3da2e4;
        case 0x3da2f0u: goto label_3da2f0;
        case 0x3da304u: goto label_3da304;
        case 0x3da310u: goto label_3da310;
        case 0x3da324u: goto label_3da324;
        case 0x3da33cu: goto label_3da33c;
        default: break;
    }

    ctx->pc = 0x3da290u;

    // 0x3da290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3da290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3da294: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x3da294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x3da298: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3da298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3da29c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3da29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3da2a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3da2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3da2a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3da2ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DA2ACu;
    SET_GPR_U32(ctx, 31, 0x3DA2B4u);
    ctx->pc = 0x3DA2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA2ACu;
    // 0x3da2b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DA2ACu, 0x3DA2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA2B4u;
label_3da2b4:
    // 0x3da2b4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da2b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2bc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA2BCu;
    SET_GPR_U32(ctx, 31, 0x3DA2C4u);
    ctx->pc = 0x3DA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA2BCu;
    // 0x3da2c0: 0x24a50470  addiu       $a1, $a1, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA2BCu, 0x3DA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA2C4u;
label_3da2c4:
    // 0x3da2c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2c8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3DA2C8u;
    SET_GPR_U32(ctx, 31, 0x3DA2D0u);
    ctx->pc = 0x3DA2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA2C8u;
    // 0x3da2cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3DA2C8u, 0x3DA2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA2D0u;
label_3da2d0:
    // 0x3da2d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da2d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3da2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x3da2dc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA2DCu;
    SET_GPR_U32(ctx, 31, 0x3DA2E4u);
    ctx->pc = 0x3DA2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA2DCu;
    // 0x3da2e0: 0x24a504d8  addiu       $a1, $a1, 0x4D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA2DCu, 0x3DA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA2E4u;
label_3da2e4:
    // 0x3da2e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2e8: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x3DA2E8u;
    SET_GPR_U32(ctx, 31, 0x3DA2F0u);
    ctx->pc = 0x3DA2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA2E8u;
    // 0x3da2ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3DA2E8u, 0x3DA2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA2F0u;
label_3da2f0:
    // 0x3da2f0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da2f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da2f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3da2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3da2fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA2FCu;
    SET_GPR_U32(ctx, 31, 0x3DA304u);
    ctx->pc = 0x3DA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA2FCu;
    // 0x3da300: 0x24a50560  addiu       $a1, $a1, 0x560 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA2FCu, 0x3DA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA304u;
label_3da304:
    // 0x3da304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da308: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x3DA308u;
    SET_GPR_U32(ctx, 31, 0x3DA310u);
    ctx->pc = 0x3DA30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA308u;
    // 0x3da30c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3DA308u, 0x3DA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA310u;
label_3da310:
    // 0x3da310: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da318: 0x24a50488  addiu       $a1, $a1, 0x488
    ctx->pc = 0x3da318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1160));
    // 0x3da31c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA31Cu;
    SET_GPR_U32(ctx, 31, 0x3DA324u);
    ctx->pc = 0x3DA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA31Cu;
    // 0x3da320: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA31Cu, 0x3DA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA324u;
label_3da324:
    // 0x3da324: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3da324u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3da328: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x3da328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3da32c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3da32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da330: 0x24e70320  addiu       $a3, $a3, 0x320
    ctx->pc = 0x3da330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 800));
    // 0x3da334: 0xc0f7320  jal         func_3DCC80
    ctx->pc = 0x3DA334u;
    SET_GPR_U32(ctx, 31, 0x3DA33Cu);
    ctx->pc = 0x3DA338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA334u;
    // 0x3da338: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCC80u, 0x3DA334u, 0x3DA33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA33Cu;
label_3da33c:
    // 0x3da33c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3da33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3da340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3da340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3da344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3da348: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA348u;
        // 0x3da34c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA350u;
}
