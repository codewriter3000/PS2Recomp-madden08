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

// Function: FUN_004a48e8
// Address: 0x4a48e8 - 0x4a49a0
void FUN_004a48e8_0x4a48e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a48e8_0x4a48e8");
#endif

    switch (ctx->pc) {
        case 0x4a48fcu: goto label_4a48fc;
        case 0x4a4908u: goto label_4a4908;
        case 0x4a4918u: goto label_4a4918;
        case 0x4a4920u: goto label_4a4920;
        case 0x4a4928u: goto label_4a4928;
        case 0x4a4930u: goto label_4a4930;
        case 0x4a4940u: goto label_4a4940;
        case 0x4a4950u: goto label_4a4950;
        case 0x4a4958u: goto label_4a4958;
        case 0x4a4960u: goto label_4a4960;
        case 0x4a4968u: goto label_4a4968;
        case 0x4a4978u: goto label_4a4978;
        case 0x4a4988u: goto label_4a4988;
        case 0x4a4994u: goto label_4a4994;
        default: break;
    }

    ctx->pc = 0x4a48e8u;

    // 0x4a48e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a48e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a48ec: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a48ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a48f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a48f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a48f4: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x4A48F4u;
    SET_GPR_U32(ctx, 31, 0x4A48FCu);
    ctx->pc = 0x4A48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A48F4u;
    // 0x4a48f8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x4A48F4u, 0x4A48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A48FCu;
label_4a48fc:
    // 0x4a48fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a48fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a4900: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x4A4900u;
    SET_GPR_U32(ctx, 31, 0x4A4908u);
    ctx->pc = 0x4A4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4900u;
    // 0x4a4904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x4A4900u, 0x4A4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4908u;
label_4a4908:
    // 0x4a4908: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a4908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a490c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a490cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4910: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x4A4910u;
    SET_GPR_U32(ctx, 31, 0x4A4918u);
    ctx->pc = 0x4A4914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4910u;
    // 0x4a4914: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x4A4910u, 0x4A4918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4918u;
label_4a4918:
    // 0x4a4918: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4918u;
    SET_GPR_U32(ctx, 31, 0x4A4920u);
    ctx->pc = 0x4A491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4918u;
    // 0x4a491c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4918u, 0x4A4920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4920u;
label_4a4920:
    // 0x4a4920: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4920u;
    SET_GPR_U32(ctx, 31, 0x4A4928u);
    ctx->pc = 0x4A4924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4920u;
    // 0x4a4924: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4920u, 0x4A4928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4928u;
label_4a4928:
    // 0x4a4928: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4928u;
    SET_GPR_U32(ctx, 31, 0x4A4930u);
    ctx->pc = 0x4A492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4928u;
    // 0x4a492c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4928u, 0x4A4930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4930u;
label_4a4930:
    // 0x4a4930: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a4930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a4934: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x4a4934u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x4a4938: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x4A4938u;
    SET_GPR_U32(ctx, 31, 0x4A4940u);
    ctx->pc = 0x4A493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4938u;
    // 0x4a493c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x4A4938u, 0x4A4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4940u;
label_4a4940:
    // 0x4a4940: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A4940u;
    {
        const bool branch_taken_0x4a4940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4940) {
            ctx->pc = 0x4A4958u;
            goto label_4a4958;
        }
    }
    ctx->pc = 0x4A4948u;
    // 0x4a4948: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4948u;
    SET_GPR_U32(ctx, 31, 0x4A4950u);
    ctx->pc = 0x4A494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4948u;
    // 0x4a494c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4948u, 0x4A4950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4950u;
label_4a4950:
    // 0x4a4950: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4950u;
    SET_GPR_U32(ctx, 31, 0x4A4958u);
    ctx->pc = 0x4A4954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4950u;
    // 0x4a4954: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4950u, 0x4A4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4958u;
label_4a4958:
    // 0x4a4958: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4958u;
    SET_GPR_U32(ctx, 31, 0x4A4960u);
    ctx->pc = 0x4A495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4958u;
    // 0x4a495c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4958u, 0x4A4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4960u;
label_4a4960:
    // 0x4a4960: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4960u;
    SET_GPR_U32(ctx, 31, 0x4A4968u);
    ctx->pc = 0x4A4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4960u;
    // 0x4a4964: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4960u, 0x4A4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4968u;
label_4a4968:
    // 0x4a4968: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a4968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a496c: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x4a496cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x4a4970: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x4A4970u;
    SET_GPR_U32(ctx, 31, 0x4A4978u);
    ctx->pc = 0x4A4974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4970u;
    // 0x4a4974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x4A4970u, 0x4A4978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4978u;
label_4a4978:
    // 0x4a4978: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A4978u;
    {
        const bool branch_taken_0x4a4978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4978) {
            ctx->pc = 0x4A4988u;
            goto label_4a4988;
        }
    }
    ctx->pc = 0x4A4980u;
    // 0x4a4980: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x4A4980u;
    SET_GPR_U32(ctx, 31, 0x4A4988u);
    ctx->pc = 0x4A4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4980u;
    // 0x4a4984: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x4A4980u, 0x4A4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4988u;
label_4a4988:
    // 0x4a4988: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a4988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a498c: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x4A498Cu;
    SET_GPR_U32(ctx, 31, 0x4A4994u);
    ctx->pc = 0x4A4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A498Cu;
    // 0x4a4990: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x4A498Cu, 0x4A4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4994u;
label_4a4994:
    // 0x4a4994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a4998: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4998u;
        // 0x4a499c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A49A0u;
}
