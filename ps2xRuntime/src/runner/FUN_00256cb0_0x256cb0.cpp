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

// Function: FUN_00256cb0
// Address: 0x256cb0 - 0x256d08
void FUN_00256cb0_0x256cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256cb0_0x256cb0");
#endif

    switch (ctx->pc) {
        case 0x256cd0u: goto label_256cd0;
        case 0x256cdcu: goto label_256cdc;
        case 0x256cf4u: goto label_256cf4;
        default: break;
    }

    ctx->pc = 0x256cb0u;

    // 0x256cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x256cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x256cb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x256cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x256cb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x256cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256cbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x256cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x256cc0: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256cc8: 0xc063156  jal         func_18C558
    ctx->pc = 0x256CC8u;
    SET_GPR_U32(ctx, 31, 0x256CD0u);
    ctx->pc = 0x256CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256CC8u;
    // 0x256ccc: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256CC8u, 0x256CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256CD0u;
label_256cd0:
    // 0x256cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x256cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256cd4: 0xc095a74  jal         func_2569D0
    ctx->pc = 0x256CD4u;
    SET_GPR_U32(ctx, 31, 0x256CDCu);
    ctx->pc = 0x256CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256CD4u;
    // 0x256cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2569D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2569D0u, 0x256CD4u, 0x256CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256CDCu;
label_256cdc:
    // 0x256cdc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256ce0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x256ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ce4: 0x24a54920  addiu       $a1, $a1, 0x4920
    ctx->pc = 0x256ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18720));
    // 0x256ce8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x256ce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256CECu;
    SET_GPR_U32(ctx, 31, 0x256CF4u);
    ctx->pc = 0x256CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256CECu;
    // 0x256cf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256CECu, 0x256CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256CF4u;
label_256cf4:
    // 0x256cf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x256cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x256cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256d00: 0x3e00008  jr          $ra
    ctx->pc = 0x256D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D00u;
        // 0x256d04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256D08u;
}
