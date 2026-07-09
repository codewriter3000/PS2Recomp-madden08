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

// Function: sub_00551B88
// Address: 0x551b88 - 0x551bf0
void sub_00551B88_0x551b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551B88_0x551b88");
#endif

    switch (ctx->pc) {
        case 0x551bb0u: goto label_551bb0;
        case 0x551bc0u: goto label_551bc0;
        case 0x551bd4u: goto label_551bd4;
        default: break;
    }

    ctx->pc = 0x551b88u;

    // 0x551b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x551b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x551b8c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x551b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x551b90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x551b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x551b94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x551b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x551b98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x551b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551b9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x551b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x551ba0: 0x2451c418  addiu       $s1, $v0, -0x3BE8
    ctx->pc = 0x551ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951960));
    // 0x551ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551ba8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x551ba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551bac: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551bacu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x91C418u));
label_551bb0:
    // 0x551bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x551bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551bb4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x551bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x551bb8: 0xc165222  jal         func_594888
    ctx->pc = 0x551BB8u;
    SET_GPR_U32(ctx, 31, 0x551BC0u);
    ctx->pc = 0x551BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551BB8u;
    // 0x551bbc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594888u, 0x551BB8u, 0x551BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551BC0u;
label_551bc0:
    // 0x551bc0: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x551bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x551bc4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x551BC4u;
    {
        const bool branch_taken_0x551bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x551bc4) {
            ctx->pc = 0x551BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x551BC4u;
            // 0x551bc8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_551bb0;
        }
    }
    ctx->pc = 0x551BCCu;
    // 0x551bcc: 0xc165208  jal         func_594820
    ctx->pc = 0x551BCCu;
    SET_GPR_U32(ctx, 31, 0x551BD4u);
    ctx->pc = 0x594820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594820u, 0x551BCCu, 0x551BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551BD4u;
label_551bd4:
    // 0x551bd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x551bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x551bd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x551bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551bdc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x551bdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551be4: 0x3e00008  jr          $ra
    ctx->pc = 0x551BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551BE4u;
        // 0x551be8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551BECu;
    // 0x551bec: 0x0  nop
    ctx->pc = 0x551becu;
    // NOP
}
