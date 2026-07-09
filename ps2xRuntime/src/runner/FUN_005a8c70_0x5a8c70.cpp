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

// Function: FUN_005a8c70
// Address: 0x5a8c70 - 0x5a8d30
void FUN_005a8c70_0x5a8c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a8c70_0x5a8c70");
#endif

    switch (ctx->pc) {
        case 0x5a8cb0u: goto label_5a8cb0;
        case 0x5a8cccu: goto label_5a8ccc;
        case 0x5a8cdcu: goto label_5a8cdc;
        case 0x5a8cecu: goto label_5a8cec;
        case 0x5a8cfcu: goto label_5a8cfc;
        case 0x5a8d0cu: goto label_5a8d0c;
        default: break;
    }

    ctx->pc = 0x5a8c70u;

    // 0x5a8c70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a8c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a8c74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a8c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a8c78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a8c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a8c7c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a8c7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8c80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a8c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a8c84: 0x314400ff  andi        $a0, $t2, 0xFF
    ctx->pc = 0x5a8c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x5a8c88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a8c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a8c8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5a8c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8c90: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a8c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a8c94: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5a8c94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8c98: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5a8c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5a8c9c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5a8c9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a8ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a8ca4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x5a8ca4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ca8: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x5A8CA8u;
    SET_GPR_U32(ctx, 31, 0x5A8CB0u);
    ctx->pc = 0x5A8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8CA8u;
    // 0x5a8cac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x5A8CA8u, 0x5A8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8CB0u;
label_5a8cb0:
    // 0x5a8cb0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5a8cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cb4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5a8cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cb8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x5a8cb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a8cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a8cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cc4: 0xc169f88  jal         func_5A7E20
    ctx->pc = 0x5A8CC4u;
    SET_GPR_U32(ctx, 31, 0x5A8CCCu);
    ctx->pc = 0x5A8CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8CC4u;
    // 0x5a8cc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7E20u, 0x5A8CC4u, 0x5A8CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8CCCu;
label_5a8ccc:
    // 0x5a8ccc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a8cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cd4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8CD4u;
    SET_GPR_U32(ctx, 31, 0x5A8CDCu);
    ctx->pc = 0x5A8CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8CD4u;
    // 0x5a8cd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8CD4u, 0x5A8CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8CDCu;
label_5a8cdc:
    // 0x5a8cdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a8cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ce0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a8ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8ce4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8CE4u;
    SET_GPR_U32(ctx, 31, 0x5A8CECu);
    ctx->pc = 0x5A8CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8CE4u;
    // 0x5a8ce8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8CE4u, 0x5A8CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8CECu;
label_5a8cec:
    // 0x5a8cec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a8cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8cf4: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8CF4u;
    SET_GPR_U32(ctx, 31, 0x5A8CFCu);
    ctx->pc = 0x5A8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8CF4u;
    // 0x5a8cf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8CF4u, 0x5A8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8CFCu;
label_5a8cfc:
    // 0x5a8cfc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a8cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8d00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a8d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8d04: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8D04u;
    SET_GPR_U32(ctx, 31, 0x5A8D0Cu);
    ctx->pc = 0x5A8D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8D04u;
    // 0x5a8d08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8D04u, 0x5A8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8D0Cu;
label_5a8d0c:
    // 0x5a8d0c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a8d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a8d10: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a8d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a8d14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a8d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8d18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a8d18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a8d1c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a8d1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a8d20: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5a8d20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a8d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8d28: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8D28u;
        // 0x5a8d2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8D30u;
}
