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

// Function: FUN_003c4aa8
// Address: 0x3c4aa8 - 0x3c4afc
void FUN_003c4aa8_0x3c4aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4aa8_0x3c4aa8");
#endif

    switch (ctx->pc) {
        case 0x3c4ad0u: goto label_3c4ad0;
        case 0x3c4ae4u: goto label_3c4ae4;
        default: break;
    }

    ctx->pc = 0x3c4aa8u;

    // 0x3c4aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c4aac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c4ab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4ab4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c4ab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c4abc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4ac0: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c4ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
    // 0x3c4ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4ac8: 0xc0f0ae2  jal         func_3C2B88
    ctx->pc = 0x3C4AC8u;
    SET_GPR_U32(ctx, 31, 0x3C4AD0u);
    ctx->pc = 0x3C4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4AC8u;
    // 0x3c4acc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4AC8u, 0x3C4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4AD0u;
label_3c4ad0:
    // 0x3c4ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4ad4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c4ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4ad8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c4ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4adc: 0xc0f0c2e  jal         func_3C30B8
    ctx->pc = 0x3C4ADCu;
    SET_GPR_U32(ctx, 31, 0x3C4AE4u);
    ctx->pc = 0x3C4AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4ADCu;
    // 0x3c4ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C30B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C30B8u, 0x3C4ADCu, 0x3C4AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4AE4u;
label_3c4ae4:
    // 0x3c4ae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c4ae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c4aec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4af4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4AF4u;
        // 0x3c4af8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4AFCu;
}
