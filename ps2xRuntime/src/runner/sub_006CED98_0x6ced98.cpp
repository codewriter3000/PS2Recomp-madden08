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

// Function: sub_006CED98
// Address: 0x6ced98 - 0x6cedd8
void sub_006CED98_0x6ced98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CED98_0x6ced98");
#endif

    switch (ctx->pc) {
        case 0x6cedb4u: goto label_6cedb4;
        case 0x6cedc4u: goto label_6cedc4;
        default: break;
    }

    ctx->pc = 0x6ced98u;

    // 0x6ced98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ced98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ced9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ced9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ceda0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ceda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ceda4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ceda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ceda8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ceda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cedac: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6CEDACu;
    SET_GPR_U32(ctx, 31, 0x6CEDB4u);
    ctx->pc = 0x6CEDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEDACu;
    // 0x6cedb0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6CEDACu, 0x6CEDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEDB4u;
label_6cedb4:
    // 0x6cedb4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6cedb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cedb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6cedb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cedbc: 0xc1c5e6c  jal         func_7179B0
    ctx->pc = 0x6CEDBCu;
    SET_GPR_U32(ctx, 31, 0x6CEDC4u);
    ctx->pc = 0x6CEDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEDBCu;
    // 0x6cedc0: 0x203200a  movz        $a0, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7179B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7179B0u, 0x6CEDBCu, 0x6CEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEDC4u;
label_6cedc4:
    // 0x6cedc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cedc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cedc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cedc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cedcc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEDCCu;
        // 0x6cedd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEDD4u;
    // 0x6cedd4: 0x0  nop
    ctx->pc = 0x6cedd4u;
    // NOP
}
