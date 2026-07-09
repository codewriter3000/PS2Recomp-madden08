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

// Function: FUN_0025bd48
// Address: 0x25bd48 - 0x25bda8
void FUN_0025bd48_0x25bd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025bd48_0x25bd48");
#endif

    switch (ctx->pc) {
        case 0x25bd64u: goto label_25bd64;
        case 0x25bd94u: goto label_25bd94;
        default: break;
    }

    ctx->pc = 0x25bd48u;

    // 0x25bd48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25bd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25bd4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25bd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25bd50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bd50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25bd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25bd58: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25bd58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25bd5c: 0xc063156  jal         func_18C558
    ctx->pc = 0x25BD5Cu;
    SET_GPR_U32(ctx, 31, 0x25BD64u);
    ctx->pc = 0x25BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD5Cu;
    // 0x25bd60: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x25BD5Cu, 0x25BD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD64u;
label_25bd64:
    // 0x25bd64: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x25bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x25bd68: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x25bd68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25bd6c: 0x246379f0  addiu       $v1, $v1, 0x79F0
    ctx->pc = 0x25bd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31216));
    // 0x25bd70: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25bd74: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x25bd74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x25bd78: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x25bd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x25bd7c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x25bd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25bd80: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x25bd80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25bd88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25BD8Cu;
    SET_GPR_U32(ctx, 31, 0x25BD94u);
    ctx->pc = 0x25BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD8Cu;
    // 0x25bd90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25BD8Cu, 0x25BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD94u;
label_25bd94:
    // 0x25bd94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bd98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25bd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bd9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25bd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bda0: 0x3e00008  jr          $ra
    ctx->pc = 0x25BDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDA0u;
        // 0x25bda4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BDA8u;
}
