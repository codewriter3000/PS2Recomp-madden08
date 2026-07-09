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

// Function: sub_003FBEB0
// Address: 0x3fbeb0 - 0x3fbf08
void sub_003FBEB0_0x3fbeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FBEB0_0x3fbeb0");
#endif

    switch (ctx->pc) {
        case 0x3fbed0u: goto label_3fbed0;
        case 0x3fbeecu: goto label_3fbeec;
        default: break;
    }

    ctx->pc = 0x3fbeb0u;

    // 0x3fbeb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fbeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fbeb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fbeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fbeb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fbeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fbebc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3fbebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbec0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fbec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fbec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fbec8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FBEC8u;
    SET_GPR_U32(ctx, 31, 0x3FBED0u);
    ctx->pc = 0x3FBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBEC8u;
    // 0x3fbecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FBEC8u, 0x3FBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBED0u;
label_3fbed0:
    // 0x3fbed0: 0x3c057573  lui         $a1, 0x7573
    ctx->pc = 0x3fbed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30067 << 16));
    // 0x3fbed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fbed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbed8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3fbed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbedc: 0x24480001  addiu       $t0, $v0, 0x1
    ctx->pc = 0x3fbedcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3fbee0: 0x34a56572  ori         $a1, $a1, 0x6572
    ctx->pc = 0x3fbee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25970);
    // 0x3fbee4: 0xc0feef0  jal         func_3FBBC0
    ctx->pc = 0x3FBEE4u;
    SET_GPR_U32(ctx, 31, 0x3FBEECu);
    ctx->pc = 0x3FBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBEE4u;
    // 0x3fbee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBBC0u, 0x3FBEE4u, 0x3FBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBEECu;
label_3fbeec:
    // 0x3fbeec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fbeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fbef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fbef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fbef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fbef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fbef8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FBEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBEF8u;
        // 0x3fbefc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBF00u;
    // 0x3fbf00: 0xac850038  sw          $a1, 0x38($a0)
    ctx->pc = 0x3fbf00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
    // 0x3fbf04: 0x0  nop
    ctx->pc = 0x3fbf04u;
    // NOP
}
