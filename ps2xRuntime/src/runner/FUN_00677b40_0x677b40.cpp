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

// Function: FUN_00677b40
// Address: 0x677b40 - 0x677be0
void FUN_00677b40_0x677b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677b40_0x677b40");
#endif

    switch (ctx->pc) {
        case 0x677b54u: goto label_677b54;
        case 0x677bc0u: goto label_677bc0;
        default: break;
    }

    ctx->pc = 0x677b40u;

    // 0x677b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x677b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x677b44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x677b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x677b48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x677b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x677b4c: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x677B4Cu;
    SET_GPR_U32(ctx, 31, 0x677B54u);
    ctx->pc = 0x677B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677B4Cu;
    // 0x677b50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x677B4Cu, 0x677B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677B54u;
label_677b54:
    // 0x677b54: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x677B54u;
    {
        const bool branch_taken_0x677b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x677B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677B54u;
        // 0x677b58: 0x3c024e49  lui         $v0, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677b54) {
            ctx->pc = 0x677BCCu;
            goto label_677bcc;
        }
    }
    ctx->pc = 0x677B5Cu;
    // 0x677b5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x677b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x677b60: 0x34424f4d  ori         $v0, $v0, 0x4F4D
    ctx->pc = 0x677b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20301);
    // 0x677b64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x677b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x677b68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x677b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x677b6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x677b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x677b70: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x677b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x677b74: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x677b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x677b78: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x677b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x677b7c: 0x3c025059  lui         $v0, 0x5059
    ctx->pc = 0x677b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20569 << 16));
    // 0x677b80: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x677b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x677b84: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x677b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x677b88: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x677b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x677b8c: 0x3442544d  ori         $v0, $v0, 0x544D
    ctx->pc = 0x677b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21581);
    // 0x677b90: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x677b90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x677b94: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x677b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x677b98: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x677b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x677b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677ba0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x677ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x677ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x677ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677ba8: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x677ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x677bac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x677bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677bb0: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x677bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x677bb4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x677bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x677bb8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x677BB8u;
    SET_GPR_U32(ctx, 31, 0x677BC0u);
    ctx->pc = 0x677BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677BB8u;
    // 0x677bbc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x677BB8u, 0x677BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677BC0u;
label_677bc0:
    // 0x677bc0: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x677bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x677bc4: 0x38c20019  xori        $v0, $a2, 0x19
    ctx->pc = 0x677bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)25);
    // 0x677bc8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x677bc8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_677bcc:
    // 0x677bcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x677bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677bd0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x677bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x677bd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x677bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x677bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x677BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677BD8u;
        // 0x677bdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677BE0u;
}
