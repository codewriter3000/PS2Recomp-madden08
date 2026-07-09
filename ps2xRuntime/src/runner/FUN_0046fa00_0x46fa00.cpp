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

// Function: FUN_0046fa00
// Address: 0x46fa00 - 0x46fa58
void FUN_0046fa00_0x46fa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046fa00_0x46fa00");
#endif

    switch (ctx->pc) {
        case 0x46fa18u: goto label_46fa18;
        case 0x46fa24u: goto label_46fa24;
        default: break;
    }

    ctx->pc = 0x46fa00u;

    // 0x46fa00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46fa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46fa04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46fa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46fa08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46fa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46fa0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46fa0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46fa10: 0xc11c366  jal         func_470D98
    ctx->pc = 0x46FA10u;
    SET_GPR_U32(ctx, 31, 0x46FA18u);
    ctx->pc = 0x46FA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FA10u;
    // 0x46fa14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x46FA10u, 0x46FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FA18u;
label_46fa18:
    // 0x46fa18: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x46fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x46fa1c: 0xc11be60  jal         func_46F980
    ctx->pc = 0x46FA1Cu;
    SET_GPR_U32(ctx, 31, 0x46FA24u);
    ctx->pc = 0x46FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FA1Cu;
    // 0x46fa20: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F980u, 0x46FA1Cu, 0x46FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FA24u;
label_46fa24:
    // 0x46fa24: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x46fa24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x46fa28: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46FA28u;
    {
        const bool branch_taken_0x46fa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FA28u;
        // 0x46fa2c: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fa28) {
            ctx->pc = 0x46FA44u;
            goto label_46fa44;
        }
    }
    ctx->pc = 0x46FA30u;
    // 0x46fa30: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46fa34: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x46fa34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46fa38: 0x24423600  addiu       $v0, $v0, 0x3600
    ctx->pc = 0x46fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x46fa3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x46fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x46fa40: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x46fa40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_46fa44:
    // 0x46fa44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46fa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46fa48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46fa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46fa4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46fa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46fa50: 0x3e00008  jr          $ra
    ctx->pc = 0x46FA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FA50u;
        // 0x46fa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FA58u;
}
