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

// Function: sub_003E9E90
// Address: 0x3e9e90 - 0x3e9ef0
void sub_003E9E90_0x3e9e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9E90_0x3e9e90");
#endif

    switch (ctx->pc) {
        case 0x3e9eb4u: goto label_3e9eb4;
        case 0x3e9ec8u: goto label_3e9ec8;
        default: break;
    }

    ctx->pc = 0x3e9e90u;

    // 0x3e9e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e9e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e9e94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e9e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e9e98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e9e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e9e9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9ea0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e9ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e9ea4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e9ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9eac: 0xc0f9aa4  jal         func_3E6A90
    ctx->pc = 0x3E9EACu;
    SET_GPR_U32(ctx, 31, 0x3E9EB4u);
    ctx->pc = 0x3E9EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9EACu;
    // 0x3e9eb0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E9EACu, 0x3E9EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9EB4u;
label_3e9eb4:
    // 0x3e9eb4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E9EB4u;
    {
        const bool branch_taken_0x3e9eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9EB4u;
        // 0x3e9eb8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9eb4) {
            ctx->pc = 0x3E9ED4u;
            goto label_3e9ed4;
        }
    }
    ctx->pc = 0x3E9EBCu;
    // 0x3e9ebc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e9ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e9ec0: 0xc10176a  jal         func_405DA8
    ctx->pc = 0x3E9EC0u;
    SET_GPR_U32(ctx, 31, 0x3E9EC8u);
    ctx->pc = 0x3E9EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9EC0u;
    // 0x3e9ec4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x3E9EC0u, 0x3E9EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9EC8u;
label_3e9ec8:
    // 0x3e9ec8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E9EC8u;
    {
        const bool branch_taken_0x3e9ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9ec8) {
            ctx->pc = 0x3E9ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9EC8u;
            // 0x3e9ecc: 0x8c5200ec  lw          $s2, 0xEC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9ED0u;
            goto label_3e9ed0;
        }
    }
    ctx->pc = 0x3E9ED0u;
label_3e9ed0:
    // 0x3e9ed0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3e9ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e9ed4:
    // 0x3e9ed4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e9ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e9ed8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e9ed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9edc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e9edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9EE4u;
        // 0x3e9ee8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9EECu;
    // 0x3e9eec: 0x0  nop
    ctx->pc = 0x3e9eecu;
    // NOP
}
