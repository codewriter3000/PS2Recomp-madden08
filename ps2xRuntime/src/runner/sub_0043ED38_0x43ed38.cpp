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

// Function: sub_0043ED38
// Address: 0x43ed38 - 0x43edb8
void sub_0043ED38_0x43ed38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043ED38_0x43ed38");
#endif

    switch (ctx->pc) {
        case 0x43ed74u: goto label_43ed74;
        case 0x43ed9cu: goto label_43ed9c;
        default: break;
    }

    ctx->pc = 0x43ed38u;

    // 0x43ed38: 0x8f830e10  lw          $v1, 0xE10($gp)
    ctx->pc = 0x43ed38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43ed3c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43ed3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43ed40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43ed40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43ed44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43ed48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43ed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43ed4c: 0x2442a070  addiu       $v0, $v0, -0x5F90
    ctx->pc = 0x43ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942832));
    // 0x43ed50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ed50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ed54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43ed58: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x43ed58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ed5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ed60: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x43ed60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ed64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x43ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43ed68: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x43ed68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ed6c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43ED6Cu;
    SET_GPR_U32(ctx, 31, 0x43ED74u);
    ctx->pc = 0x43ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ED6Cu;
    // 0x43ed70: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43ED6Cu, 0x43ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ED74u;
label_43ed74:
    // 0x43ed74: 0x8f830e14  lw          $v1, 0xE14($gp)
    ctx->pc = 0x43ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43ed78: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43ed7c: 0x2442a060  addiu       $v0, $v0, -0x5FA0
    ctx->pc = 0x43ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942816));
    // 0x43ed80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43ed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ed84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x43ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x43ed88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43ed88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ed8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43ed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43ed90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ed94: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43ED94u;
    SET_GPR_U32(ctx, 31, 0x43ED9Cu);
    ctx->pc = 0x43ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ED94u;
    // 0x43ed98: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43ED94u, 0x43ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ED9Cu;
label_43ed9c:
    // 0x43ed9c: 0x8f820e10  lw          $v0, 0xE10($gp)
    ctx->pc = 0x43ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43eda0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43eda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43eda4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43eda4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43eda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43eda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43edac: 0x3e00008  jr          $ra
    ctx->pc = 0x43EDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EDACu;
        // 0x43edb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43EDB4u;
    // 0x43edb4: 0x0  nop
    ctx->pc = 0x43edb4u;
    // NOP
}
