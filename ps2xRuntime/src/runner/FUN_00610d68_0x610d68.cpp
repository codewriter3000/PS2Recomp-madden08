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

// Function: FUN_00610d68
// Address: 0x610d68 - 0x610dd8
void FUN_00610d68_0x610d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610d68_0x610d68");
#endif

    switch (ctx->pc) {
        case 0x610d84u: goto label_610d84;
        case 0x610da8u: goto label_610da8;
        default: break;
    }

    ctx->pc = 0x610d68u;

    // 0x610d68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x610d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x610d6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x610d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x610d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x610d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x610d74: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x610d74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x610d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610d7c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x610D7Cu;
    SET_GPR_U32(ctx, 31, 0x610D84u);
    ctx->pc = 0x610D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610D7Cu;
    // 0x610d80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x610D7Cu, 0x610D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610D84u;
label_610d84:
    // 0x610d84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x610d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610d88: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x610d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x610d8c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x610d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x610d90: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x610d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x610d94: 0x1603000b  bne         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x610D94u;
    {
        const bool branch_taken_0x610d94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x610D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610D94u;
        // 0x610d98: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610d94) {
            ctx->pc = 0x610DC4u;
            goto label_610dc4;
        }
    }
    ctx->pc = 0x610D9Cu;
    // 0x610d9c: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x610d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x610da0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x610da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x610da4: 0x0  nop
    ctx->pc = 0x610da4u;
    // NOP
label_610da8:
    // 0x610da8: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x610da8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x610dac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x610dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x610db0: 0x0  nop
    ctx->pc = 0x610db0u;
    // NOP
    // 0x610db4: 0x0  nop
    ctx->pc = 0x610db4u;
    // NOP
    // 0x610db8: 0x0  nop
    ctx->pc = 0x610db8u;
    // NOP
    // 0x610dbc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x610DBCu;
    {
        const bool branch_taken_0x610dbc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x610DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610DBCu;
        // 0x610dc0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610dbc) {
            ctx->pc = 0x610DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_610da8;
        }
    }
    ctx->pc = 0x610DC4u;
label_610dc4:
    // 0x610dc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x610dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610dc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x610dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x610dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x610DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610DD0u;
        // 0x610dd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610DD8u;
}
