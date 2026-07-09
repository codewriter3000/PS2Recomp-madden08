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

// Function: FUN_001ffb50
// Address: 0x1ffb50 - 0x1ffbe8
void FUN_001ffb50_0x1ffb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ffb50_0x1ffb50");
#endif

    switch (ctx->pc) {
        case 0x1ffb90u: goto label_1ffb90;
        case 0x1ffbb4u: goto label_1ffbb4;
        default: break;
    }

    ctx->pc = 0x1ffb50u;

    // 0x1ffb50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ffb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ffb54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ffb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ffb58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ffb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ffb5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ffb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ffb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ffb64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ffb64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb6c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ffb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ffb70: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FFB70u;
    {
        const bool branch_taken_0x1ffb70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB70u;
        // 0x1ffb74: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb70) {
            ctx->pc = 0x1FFBD0u;
            goto label_1ffbd0;
        }
    }
    ctx->pc = 0x1FFB78u;
    // 0x1ffb78: 0x8ca80014  lw          $t0, 0x14($a1)
    ctx->pc = 0x1ffb78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1ffb7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ffb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb80: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ffb80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ffb84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ffb84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFB88u;
    SET_GPR_U32(ctx, 31, 0x1FFB90u);
    ctx->pc = 0x1FFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFB88u;
    // 0x1ffb8c: 0x24a54228  addiu       $a1, $a1, 0x4228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFB88u, 0x1FFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFB90u;
label_1ffb90:
    // 0x1ffb90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ffb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb94: 0x5480000f  bnel        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1FFB94u;
    {
        const bool branch_taken_0x1ffb94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffb94) {
            ctx->pc = 0x1FFB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFB94u;
            // 0x1ffb98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFBD4u;
            goto label_1ffbd4;
        }
    }
    ctx->pc = 0x1FFB9Cu;
    // 0x1ffb9c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ffb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ffba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffba4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ffba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffba8: 0x24a5c240  addiu       $a1, $a1, -0x3DC0
    ctx->pc = 0x1ffba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951488));
    // 0x1ffbac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFBACu;
    SET_GPR_U32(ctx, 31, 0x1FFBB4u);
    ctx->pc = 0x1FFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFBACu;
    // 0x1ffbb0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFBACu, 0x1FFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFBB4u;
label_1ffbb4:
    // 0x1ffbb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ffbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffbb8: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFBB8u;
    {
        const bool branch_taken_0x1ffbb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFBB8u;
        // 0x1ffbbc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffbb8) {
            ctx->pc = 0x1FFBD4u;
            goto label_1ffbd4;
        }
    }
    ctx->pc = 0x1FFBC0u;
    // 0x1ffbc0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ffbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ffbc4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ffbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ffbc8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ffbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ffbcc: 0xae22005c  sw          $v0, 0x5C($s1)
    ctx->pc = 0x1ffbccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
label_1ffbd0:
    // 0x1ffbd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ffbd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ffbd4:
    // 0x1ffbd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ffbd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffbd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ffbd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ffbdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ffbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ffbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFBE0u;
        // 0x1ffbe4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFBE8u;
}
