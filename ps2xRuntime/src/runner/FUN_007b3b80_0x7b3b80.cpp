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

// Function: FUN_007b3b80
// Address: 0x7b3b80 - 0x7b3bf8
void FUN_007b3b80_0x7b3b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3b80_0x7b3b80");
#endif

    switch (ctx->pc) {
        case 0x7b3bd8u: goto label_7b3bd8;
        case 0x7b3be4u: goto label_7b3be4;
        default: break;
    }

    ctx->pc = 0x7b3b80u;

    // 0x7b3b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b3b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b3b84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b3b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b3b88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b3b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b3b8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b3b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3b90: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7B3B90u;
    {
        const bool branch_taken_0x7b3b90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3B90u;
        // 0x7b3b94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3b90) {
            ctx->pc = 0x7B3BBCu;
            goto label_7b3bbc;
        }
    }
    ctx->pc = 0x7B3B98u;
    // 0x7b3b98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7b3b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b3b9c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x7b3b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7b3ba0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b3ba4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7b3ba4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b3ba8: 0x24422ae8  addiu       $v0, $v0, 0x2AE8
    ctx->pc = 0x7b3ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
    // 0x7b3bac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b3bb0: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x7b3bb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B3BB4u;
    {
        const bool branch_taken_0x7b3bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3BB4u;
        // 0x7b3bb8: 0xa38023  subu        $s0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3bb4) {
            ctx->pc = 0x7B3BC0u;
            goto label_7b3bc0;
        }
    }
    ctx->pc = 0x7B3BBCu;
label_7b3bbc:
    // 0x7b3bbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b3bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3bc0:
    // 0x7b3bc0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b3bc4: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B3BC4u;
    {
        const bool branch_taken_0x7b3bc4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b3bc4) {
            ctx->pc = 0x7B3BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B3BC4u;
            // 0x7b3bc8: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B3BDCu;
            goto label_7b3bdc;
        }
    }
    ctx->pc = 0x7B3BCCu;
    // 0x7b3bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b3bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3bd0: 0xc1ecd7c  jal         func_7B35F0
    ctx->pc = 0x7B3BD0u;
    SET_GPR_U32(ctx, 31, 0x7B3BD8u);
    ctx->pc = 0x7B3BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3BD0u;
    // 0x7b3bd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B35F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B35F0u, 0x7B3BD0u, 0x7B3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3BD8u;
label_7b3bd8:
    // 0x7b3bd8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7b3bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7b3bdc:
    // 0x7b3bdc: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x7B3BDCu;
    SET_GPR_U32(ctx, 31, 0x7B3BE4u);
    ctx->pc = 0x7B3BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3BDCu;
    // 0x7b3be0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7B3BDCu, 0x7B3BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3BE4u;
label_7b3be4:
    // 0x7b3be4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b3be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b3be8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b3be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3BF0u;
        // 0x7b3bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3BF8u;
}
