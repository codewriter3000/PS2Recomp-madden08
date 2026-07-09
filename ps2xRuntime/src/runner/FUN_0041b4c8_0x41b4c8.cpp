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

// Function: FUN_0041b4c8
// Address: 0x41b4c8 - 0x41b590
void FUN_0041b4c8_0x41b4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b4c8_0x41b4c8");
#endif

    switch (ctx->pc) {
        case 0x41b4e0u: goto label_41b4e0;
        case 0x41b4f8u: goto label_41b4f8;
        case 0x41b500u: goto label_41b500;
        case 0x41b508u: goto label_41b508;
        case 0x41b510u: goto label_41b510;
        case 0x41b518u: goto label_41b518;
        case 0x41b520u: goto label_41b520;
        case 0x41b528u: goto label_41b528;
        case 0x41b540u: goto label_41b540;
        case 0x41b548u: goto label_41b548;
        case 0x41b558u: goto label_41b558;
        case 0x41b564u: goto label_41b564;
        case 0x41b574u: goto label_41b574;
        case 0x41b580u: goto label_41b580;
        default: break;
    }

    ctx->pc = 0x41b4c8u;

    // 0x41b4c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41b4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41b4cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41b4d0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41b4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41b4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b4d8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B4D8u;
    SET_GPR_U32(ctx, 31, 0x41B4E0u);
    ctx->pc = 0x41B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B4D8u;
    // 0x41b4dc: 0x261088b0  addiu       $s0, $s0, -0x7750 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B4D8u, 0x41B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B4E0u;
label_41b4e0:
    // 0x41b4e0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x41b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41b4e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b4e8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41b4e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41b4ec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41b4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41b4f0: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41B4F0u;
    SET_GPR_U32(ctx, 31, 0x41B4F8u);
    ctx->pc = 0x41B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B4F0u;
    // 0x41b4f4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41B4F0u, 0x41B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B4F8u;
label_41b4f8:
    // 0x41b4f8: 0xc186720  jal         func_619C80
    ctx->pc = 0x41B4F8u;
    SET_GPR_U32(ctx, 31, 0x41B500u);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x41B4F8u, 0x41B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B500u;
label_41b500:
    // 0x41b500: 0xc10da84  jal         func_436A10
    ctx->pc = 0x41B500u;
    SET_GPR_U32(ctx, 31, 0x41B508u);
    ctx->pc = 0x41B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B500u;
    // 0x41b504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436A10u, 0x41B500u, 0x41B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B508u;
label_41b508:
    // 0x41b508: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41B508u;
    SET_GPR_U32(ctx, 31, 0x41B510u);
    ctx->pc = 0x41B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B508u;
    // 0x41b50c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41B508u, 0x41B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B510u;
label_41b510:
    // 0x41b510: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41B510u;
    SET_GPR_U32(ctx, 31, 0x41B518u);
    ctx->pc = 0x41B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B510u;
    // 0x41b514: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41B510u, 0x41B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B518u;
label_41b518:
    // 0x41b518: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41B518u;
    SET_GPR_U32(ctx, 31, 0x41B520u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41B518u, 0x41B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B520u;
label_41b520:
    // 0x41b520: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41B520u;
    SET_GPR_U32(ctx, 31, 0x41B528u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41B520u, 0x41B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B528u;
label_41b528:
    // 0x41b528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41b528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b52c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41b52cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41b530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b534: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41b534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41b538: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41B538u;
    SET_GPR_U32(ctx, 31, 0x41B540u);
    ctx->pc = 0x41B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B538u;
    // 0x41b53c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41B538u, 0x41B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B540u;
label_41b540:
    // 0x41b540: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41B540u;
    SET_GPR_U32(ctx, 31, 0x41B548u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41B540u, 0x41B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B548u;
label_41b548:
    // 0x41b548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41b548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b54c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x41b54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x41b550: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41B550u;
    SET_GPR_U32(ctx, 31, 0x41B558u);
    ctx->pc = 0x41B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B550u;
    // 0x41b554: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41B550u, 0x41B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B558u;
label_41b558:
    // 0x41b558: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b55c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x41B55Cu;
    SET_GPR_U32(ctx, 31, 0x41B564u);
    ctx->pc = 0x41B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B55Cu;
    // 0x41b560: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x41B55Cu, 0x41B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B564u;
label_41b564:
    // 0x41b564: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41b564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41b568: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x41b568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41b56c: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41B56Cu;
    SET_GPR_U32(ctx, 31, 0x41B574u);
    ctx->pc = 0x41B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B56Cu;
    // 0x41b570: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41B56Cu, 0x41B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B574u;
label_41b574:
    // 0x41b574: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41b574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41b578: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41B578u;
    SET_GPR_U32(ctx, 31, 0x41B580u);
    ctx->pc = 0x41B57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B578u;
    // 0x41b57c: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41B578u, 0x41B580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B580u;
label_41b580:
    // 0x41b580: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41b580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b588: 0x3e00008  jr          $ra
    ctx->pc = 0x41B588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B588u;
        // 0x41b58c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B590u;
}
