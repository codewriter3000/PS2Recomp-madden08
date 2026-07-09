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

// Function: FUN_0077d490
// Address: 0x77d490 - 0x77d518
void FUN_0077d490_0x77d490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077d490_0x77d490");
#endif

    switch (ctx->pc) {
        case 0x77d4b0u: goto label_77d4b0;
        case 0x77d4bcu: goto label_77d4bc;
        case 0x77d4c8u: goto label_77d4c8;
        case 0x77d4d4u: goto label_77d4d4;
        case 0x77d4e0u: goto label_77d4e0;
        case 0x77d4ecu: goto label_77d4ec;
        case 0x77d504u: goto label_77d504;
        default: break;
    }

    ctx->pc = 0x77d490u;

    // 0x77d490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77d490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77d494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77d494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77d498: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77d498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77d49c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x77d49cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x77d4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77d4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77d4a4: 0x26302b60  addiu       $s0, $s1, 0x2B60
    ctx->pc = 0x77d4a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 11104));
    // 0x77d4a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77D4A8u;
    SET_GPR_U32(ctx, 31, 0x77D4B0u);
    ctx->pc = 0x77D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4A8u;
    // 0x77d4ac: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77D4A8u, 0x77D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D4B0u;
label_77d4b0:
    // 0x77d4b0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x77d4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x77d4b4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77D4B4u;
    SET_GPR_U32(ctx, 31, 0x77D4BCu);
    ctx->pc = 0x77D4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4B4u;
    // 0x77d4b8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77D4B4u, 0x77D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D4BCu;
label_77d4bc:
    // 0x77d4bc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x77d4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x77d4c0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77D4C0u;
    SET_GPR_U32(ctx, 31, 0x77D4C8u);
    ctx->pc = 0x77D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4C0u;
    // 0x77d4c4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77D4C0u, 0x77D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D4C8u;
label_77d4c8:
    // 0x77d4c8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x77d4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x77d4cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77D4CCu;
    SET_GPR_U32(ctx, 31, 0x77D4D4u);
    ctx->pc = 0x77D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4CCu;
    // 0x77d4d0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77D4CCu, 0x77D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D4D4u;
label_77d4d4:
    // 0x77d4d4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x77d4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x77d4d8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77D4D8u;
    SET_GPR_U32(ctx, 31, 0x77D4E0u);
    ctx->pc = 0x77D4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4D8u;
    // 0x77d4dc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77D4D8u, 0x77D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D4E0u;
label_77d4e0:
    // 0x77d4e0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x77d4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77d4e4: 0xc1deffe  jal         func_77BFF8
    ctx->pc = 0x77D4E4u;
    SET_GPR_U32(ctx, 31, 0x77D4ECu);
    ctx->pc = 0x77D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4E4u;
    // 0x77d4e8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BFF8u, 0x77D4E4u, 0x77D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D4ECu;
label_77d4ec:
    // 0x77d4ec: 0x8e242b60  lw          $a0, 0x2B60($s1)
    ctx->pc = 0x77d4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11104)));
    // 0x77d4f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77d4f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d4f4: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x77d4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x77d4f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77d4f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d4fc: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x77D4FCu;
    SET_GPR_U32(ctx, 31, 0x77D504u);
    ctx->pc = 0x77D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D4FCu;
    // 0x77d500: 0xa42823  subu        $a1, $a1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x77D4FCu, 0x77D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D504u;
label_77d504:
    // 0x77d504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77d504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77d508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d50c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77d50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77d510: 0x3e00008  jr          $ra
    ctx->pc = 0x77D510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D510u;
        // 0x77d514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D518u;
}
