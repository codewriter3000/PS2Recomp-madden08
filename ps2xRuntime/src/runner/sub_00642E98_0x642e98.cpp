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

// Function: sub_00642E98
// Address: 0x642e98 - 0x642ee8
void sub_00642E98_0x642e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642E98_0x642e98");
#endif

    switch (ctx->pc) {
        case 0x642ec4u: goto label_642ec4;
        case 0x642ed4u: goto label_642ed4;
        default: break;
    }

    ctx->pc = 0x642e98u;

    // 0x642e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x642e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x642e9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x642e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x642ea0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x642EA0u;
    {
        const bool branch_taken_0x642ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x642EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642EA0u;
        // 0x642ea4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642ea0) {
            ctx->pc = 0x642ECCu;
            goto label_642ecc;
        }
    }
    ctx->pc = 0x642EA8u;
    // 0x642ea8: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x642ea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x642eac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x642EACu;
    {
        const bool branch_taken_0x642eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642EACu;
        // 0x642eb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642eac) {
            ctx->pc = 0x642ED8u;
            goto label_642ed8;
        }
    }
    ctx->pc = 0x642EB4u;
    // 0x642eb4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x642EB4u;
    {
        const bool branch_taken_0x642eb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x642EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642EB4u;
        // 0x642eb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642eb4) {
            ctx->pc = 0x642EDCu;
            goto label_642edc;
        }
    }
    ctx->pc = 0x642EBCu;
    // 0x642ebc: 0xc1908b0  jal         func_6422C0
    ctx->pc = 0x642EBCu;
    SET_GPR_U32(ctx, 31, 0x642EC4u);
    ctx->pc = 0x6422C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6422C0u, 0x642EBCu, 0x642EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642EC4u;
label_642ec4:
    // 0x642ec4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x642EC4u;
    {
        const bool branch_taken_0x642ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642EC4u;
        // 0x642ec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642ec4) {
            ctx->pc = 0x642ED8u;
            goto label_642ed8;
        }
    }
    ctx->pc = 0x642ECCu;
label_642ecc:
    // 0x642ecc: 0xc190964  jal         func_642590
    ctx->pc = 0x642ECCu;
    SET_GPR_U32(ctx, 31, 0x642ED4u);
    ctx->pc = 0x642590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642590u, 0x642ECCu, 0x642ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642ED4u;
label_642ed4:
    // 0x642ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_642ed8:
    // 0x642ed8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642edc:
    // 0x642edc: 0x3e00008  jr          $ra
    ctx->pc = 0x642EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642EDCu;
        // 0x642ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642EE4u;
    // 0x642ee4: 0x0  nop
    ctx->pc = 0x642ee4u;
    // NOP
}
