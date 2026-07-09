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

// Function: FUN_00285a68
// Address: 0x285a68 - 0x285af0
void FUN_00285a68_0x285a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285a68_0x285a68");
#endif

    switch (ctx->pc) {
        case 0x285aa8u: goto label_285aa8;
        case 0x285ac4u: goto label_285ac4;
        default: break;
    }

    ctx->pc = 0x285a68u;

    // 0x285a68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x285a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x285a6c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x285a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x285a70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x285a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x285a74: 0x2783f670  addiu       $v1, $gp, -0x990
    ctx->pc = 0x285a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964848));
    // 0x285a78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x285a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x285a7c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x285a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285a80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x285a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x285a84: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x285a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x285a88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x285a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x285a8c: 0x24524d70  addiu       $s2, $v0, 0x4D70
    ctx->pc = 0x285a8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19824));
    // 0x285a90: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x285a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x285a94: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x285a94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x285a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x285a9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x285a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285aa0: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x285aa0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x285aa4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x285aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_285aa8:
    // 0x285aa8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x285aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x285aac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x285aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285ab0: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x285ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x285ab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285ab8: 0x268547f0  addiu       $a1, $s4, 0x47F0
    ctx->pc = 0x285ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 18416));
    // 0x285abc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285ABCu;
    SET_GPR_U32(ctx, 31, 0x285AC4u);
    ctx->pc = 0x285AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285ABCu;
    // 0x285ac0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285ABCu, 0x285AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285AC4u;
label_285ac4:
    // 0x285ac4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x285ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x285ac8: 0x621fff7  bgez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x285AC8u;
    {
        const bool branch_taken_0x285ac8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x285ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285AC8u;
        // 0x285acc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ac8) {
            ctx->pc = 0x285AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_285aa8;
        }
    }
    ctx->pc = 0x285AD0u;
    // 0x285ad0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x285ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x285ad4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x285ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x285ad8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x285ad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x285adc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x285adcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x285ae0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x285ae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x285ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x285ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x285AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285AE8u;
        // 0x285aec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285AF0u;
}
