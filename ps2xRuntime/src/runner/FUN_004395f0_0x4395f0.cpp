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

// Function: FUN_004395f0
// Address: 0x4395f0 - 0x439648
void FUN_004395f0_0x4395f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004395f0_0x4395f0");
#endif

    switch (ctx->pc) {
        case 0x439618u: goto label_439618;
        default: break;
    }

    ctx->pc = 0x4395f0u;

    // 0x4395f0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4395f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4395f4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x4395f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x4395f8: 0x2442bee8  addiu       $v0, $v0, -0x4118
    ctx->pc = 0x4395f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950632));
    // 0x4395fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4395fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x439600: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x439600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x439604: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x439604u;
    {
        const bool branch_taken_0x439604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x439608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439604u;
        // 0x439608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439604) {
            ctx->pc = 0x439638u;
            goto label_439638;
        }
    }
    ctx->pc = 0x43960Cu;
    // 0x43960c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x43960cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x439610: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x439610u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x439614: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x439614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_439618:
    // 0x439618: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x439618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x43961c: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x43961cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x439620: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x439620u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x439624: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x439624u;
    {
        const bool branch_taken_0x439624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439624u;
        // 0x439628: 0x671821  addu        $v1, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439624) {
            ctx->pc = 0x439638u;
            goto label_439638;
        }
    }
    ctx->pc = 0x43962Cu;
    // 0x43962c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x43962cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x439630: 0x5445fff9  bnel        $v0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x439630u;
    {
        const bool branch_taken_0x439630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x439630) {
            ctx->pc = 0x439634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439630u;
            // 0x439634: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_439618;
        }
    }
    ctx->pc = 0x439638u;
label_439638:
    // 0x439638: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x439638u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x43963c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x43963cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x439640: 0x3e00008  jr          $ra
    ctx->pc = 0x439640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439640u;
        // 0x439644: 0xc3100b  movn        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439648u;
}
