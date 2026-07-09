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

// Function: sub_00758E88
// Address: 0x758e88 - 0x758ed0
void sub_00758E88_0x758e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758E88_0x758e88");
#endif

    switch (ctx->pc) {
        case 0x758eb4u: goto label_758eb4;
        default: break;
    }

    ctx->pc = 0x758e88u;

    // 0x758e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x758e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x758e8c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x758e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758e94: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x758E94u;
    {
        const bool branch_taken_0x758e94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x758E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758E94u;
        // 0x758e98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758e94) {
            ctx->pc = 0x758EB8u;
            goto label_758eb8;
        }
    }
    ctx->pc = 0x758E9Cu;
    // 0x758e9c: 0x94a2000e  lhu         $v0, 0xE($a1)
    ctx->pc = 0x758e9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x758ea0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x758ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ea4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x758ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x758ea8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x758ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x758eac: 0xc1d63b4  jal         func_758ED0
    ctx->pc = 0x758EACu;
    SET_GPR_U32(ctx, 31, 0x758EB4u);
    ctx->pc = 0x758EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758EACu;
    // 0x758eb0: 0xac450008  sw          $a1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758ED0u, 0x758EACu, 0x758EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758EB4u;
label_758eb4:
    // 0x758eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x758eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_758eb8:
    // 0x758eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x758EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758EBCu;
        // 0x758ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758EC4u;
    // 0x758ec4: 0x0  nop
    ctx->pc = 0x758ec4u;
    // NOP
    // 0x758ec8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x758ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x758ecc: 0x0  nop
    ctx->pc = 0x758eccu;
    // NOP
}
