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

// Function: FUN_00193e90
// Address: 0x193e90 - 0x193f1c
void FUN_00193e90_0x193e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193e90_0x193e90");
#endif

    switch (ctx->pc) {
        case 0x193eb8u: goto label_193eb8;
        case 0x193ed4u: goto label_193ed4;
        case 0x193efcu: goto label_193efc;
        default: break;
    }

    ctx->pc = 0x193e90u;

    // 0x193e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193e94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193e98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193e9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ea0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x193ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193ea4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x193ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x193ea8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193eb0: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193EB0u;
    SET_GPR_U32(ctx, 31, 0x193EB8u);
    ctx->pc = 0x193EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EB0u;
    // 0x193eb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193EB0u, 0x193EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EB8u;
label_193eb8:
    // 0x193eb8: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x193eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x193ebc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193ebcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193ec0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x193EC0u;
    {
        const bool branch_taken_0x193ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EC0u;
        // 0x193ec4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ec0) {
            ctx->pc = 0x193F04u;
            goto label_193f04;
        }
    }
    ctx->pc = 0x193EC8u;
    // 0x193ec8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ecc: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193ECCu;
    SET_GPR_U32(ctx, 31, 0x193ED4u);
    ctx->pc = 0x193ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193ECCu;
    // 0x193ed0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193ECCu, 0x193ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193ED4u;
label_193ed4:
    // 0x193ed4: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x193ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x193ed8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193ed8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193edc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193EDCu;
    {
        const bool branch_taken_0x193edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EDCu;
        // 0x193ee0: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193edc) {
            ctx->pc = 0x193F00u;
            goto label_193f00;
        }
    }
    ctx->pc = 0x193EE4u;
    // 0x193ee4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ee8: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x193ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x193eec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193ef0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193ef4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193EF4u;
    SET_GPR_U32(ctx, 31, 0x193EFCu);
    ctx->pc = 0x193EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EF4u;
    // 0x193ef8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193EF4u, 0x193EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EFCu;
label_193efc:
    // 0x193efc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x193efcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193f00:
    // 0x193f00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x193f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_193f04:
    // 0x193f04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193f08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193f0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193f0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193f14: 0x3e00008  jr          $ra
    ctx->pc = 0x193F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F14u;
        // 0x193f18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193F1Cu;
}
