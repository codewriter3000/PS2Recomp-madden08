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

// Function: sub_006B0570
// Address: 0x6b0570 - 0x6b0610
void sub_006B0570_0x6b0570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0570_0x6b0570");
#endif

    switch (ctx->pc) {
        case 0x6b0590u: goto label_6b0590;
        case 0x6b0598u: goto label_6b0598;
        case 0x6b05b0u: goto label_6b05b0;
        case 0x6b05c0u: goto label_6b05c0;
        case 0x6b05c8u: goto label_6b05c8;
        case 0x6b05dcu: goto label_6b05dc;
        case 0x6b05e8u: goto label_6b05e8;
        case 0x6b05fcu: goto label_6b05fc;
        default: break;
    }

    ctx->pc = 0x6b0570u;

    // 0x6b0570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b0570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b0574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b0574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0578: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b0578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b057c: 0x2405245c  addiu       $a1, $zero, 0x245C
    ctx->pc = 0x6b057cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9308));
    // 0x6b0580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b0584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0588: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6B0588u;
    SET_GPR_U32(ctx, 31, 0x6B0590u);
    ctx->pc = 0x6B058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0588u;
    // 0x6b058c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6B0588u, 0x6B0590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0590u;
label_6b0590:
    // 0x6b0590: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B0590u;
    SET_GPR_U32(ctx, 31, 0x6B0598u);
    ctx->pc = 0x6B0594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0590u;
    // 0x6b0594: 0xaf82b880  sw          $v0, -0x4780($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948992), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B0590u, 0x6B0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0598u;
label_6b0598:
    // 0x6b0598: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6b0598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6b059c: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6b059cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6b05a0: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b05a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b05a4: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b05a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b05a8: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B05A8u;
    SET_GPR_U32(ctx, 31, 0x6B05B0u);
    ctx->pc = 0x6B05ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B05A8u;
    // 0x6b05ac: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B05A8u, 0x6B05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B05B0u;
label_6b05b0:
    // 0x6b05b0: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b05b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b05b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b05b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b05b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B05B8u;
    SET_GPR_U32(ctx, 31, 0x6B05C0u);
    ctx->pc = 0x6B05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B05B8u;
    // 0x6b05bc: 0x2406245c  addiu       $a2, $zero, 0x245C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B05B8u, 0x6B05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B05C0u;
label_6b05c0:
    // 0x6b05c0: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B05C0u;
    SET_GPR_U32(ctx, 31, 0x6B05C8u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B05C0u, 0x6B05C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B05C8u;
label_6b05c8:
    // 0x6b05c8: 0x8f85b880  lw          $a1, -0x4780($gp)
    ctx->pc = 0x6b05c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b05cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b05ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b05d0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b05d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b05d4: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B05D4u;
    SET_GPR_U32(ctx, 31, 0x6B05DCu);
    ctx->pc = 0x6B05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B05D4u;
    // 0x6b05d8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B05D4u, 0x6B05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B05DCu;
label_6b05dc:
    // 0x6b05dc: 0x8f90b880  lw          $s0, -0x4780($gp)
    ctx->pc = 0x6b05dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b05e0: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B05E0u;
    SET_GPR_U32(ctx, 31, 0x6B05E8u);
    ctx->pc = 0x6B05E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B05E0u;
    // 0x6b05e4: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B05E0u, 0x6B05E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B05E8u;
label_6b05e8:
    // 0x6b05e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b05e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b05ec: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b05ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b05f0: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x6b05f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x6b05f4: 0xc1ac194  jal         func_6B0650
    ctx->pc = 0x6B05F4u;
    SET_GPR_U32(ctx, 31, 0x6B05FCu);
    ctx->pc = 0x6B05F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B05F4u;
    // 0x6b05f8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0650u, 0x6B05F4u, 0x6B05FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B05FCu;
label_6b05fc:
    // 0x6b05fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b05fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0604: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0604u;
        // 0x6b0608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B060Cu;
    // 0x6b060c: 0x0  nop
    ctx->pc = 0x6b060cu;
    // NOP
}
