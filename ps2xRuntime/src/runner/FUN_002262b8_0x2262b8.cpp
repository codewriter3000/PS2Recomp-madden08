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

// Function: FUN_002262b8
// Address: 0x2262b8 - 0x226330
void FUN_002262b8_0x2262b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002262b8_0x2262b8");
#endif

    switch (ctx->pc) {
        case 0x2262f0u: goto label_2262f0;
        case 0x226300u: goto label_226300;
        case 0x22631cu: goto label_22631c;
        default: break;
    }

    ctx->pc = 0x2262b8u;

    // 0x2262b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2262b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2262bc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2262bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2262c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2262c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2262c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2262c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2262c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2262c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2262cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2262ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2262d0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2262D0u;
    {
        const bool branch_taken_0x2262d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2262D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2262D0u;
        // 0x2262d4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2262d0) {
            ctx->pc = 0x226308u;
            goto label_226308;
        }
    }
    ctx->pc = 0x2262D8u;
    // 0x2262d8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2262d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2262dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2262dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2262e0: 0x24a54970  addiu       $a1, $a1, 0x4970
    ctx->pc = 0x2262e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18800));
    // 0x2262e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2262e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2262e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2262E8u;
    SET_GPR_U32(ctx, 31, 0x2262F0u);
    ctx->pc = 0x2262ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2262E8u;
    // 0x2262ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2262E8u, 0x2262F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2262F0u;
label_2262f0:
    // 0x2262f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2262f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2262f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2262f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2262f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2262F8u;
    SET_GPR_U32(ctx, 31, 0x226300u);
    ctx->pc = 0x2262FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2262F8u;
    // 0x2262fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2262F8u, 0x226300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226300u;
label_226300:
    // 0x226300: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x226300u;
    {
        const bool branch_taken_0x226300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226300u;
        // 0x226304: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226300) {
            ctx->pc = 0x226320u;
            goto label_226320;
        }
    }
    ctx->pc = 0x226308u;
label_226308:
    // 0x226308: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x226308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22630c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22630cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226310: 0x24a5b110  addiu       $a1, $a1, -0x4EF0
    ctx->pc = 0x226310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947088));
    // 0x226314: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x226314u;
    SET_GPR_U32(ctx, 31, 0x22631Cu);
    ctx->pc = 0x226318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226314u;
    // 0x226318: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x226314u, 0x22631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22631Cu;
label_22631c:
    // 0x22631c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22631cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_226320:
    // 0x226320: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x226320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x226324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226328: 0x3e00008  jr          $ra
    ctx->pc = 0x226328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226328u;
        // 0x22632c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226330u;
}
