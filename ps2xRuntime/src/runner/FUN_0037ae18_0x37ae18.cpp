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

// Function: FUN_0037ae18
// Address: 0x37ae18 - 0x37ae78
void FUN_0037ae18_0x37ae18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ae18_0x37ae18");
#endif

    switch (ctx->pc) {
        case 0x37ae50u: goto label_37ae50;
        case 0x37ae64u: goto label_37ae64;
        default: break;
    }

    ctx->pc = 0x37ae18u;

    // 0x37ae18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ae18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ae1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37ae20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ae24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37ae24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37ae28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ae2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37ae2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ae30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ae34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37ae34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ae38: 0x24428ec0  addiu       $v0, $v0, -0x7140
    ctx->pc = 0x37ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938304));
    // 0x37ae3c: 0x24638ef0  addiu       $v1, $v1, -0x7110
    ctx->pc = 0x37ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938352));
    // 0x37ae40: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37ae40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37ae44: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37ae44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37ae48: 0xc0dcbc0  jal         func_372F00
    ctx->pc = 0x37AE48u;
    SET_GPR_U32(ctx, 31, 0x37AE50u);
    ctx->pc = 0x37AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AE48u;
    // 0x37ae4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372F00u, 0x37AE48u, 0x37AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AE50u;
label_37ae50:
    // 0x37ae50: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37ae50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37ae54: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37AE54u;
    {
        const bool branch_taken_0x37ae54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AE54u;
        // 0x37ae58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ae54) {
            ctx->pc = 0x37AE68u;
            goto label_37ae68;
        }
    }
    ctx->pc = 0x37AE5Cu;
    // 0x37ae5c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37AE5Cu;
    SET_GPR_U32(ctx, 31, 0x37AE64u);
    ctx->pc = 0x37AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AE5Cu;
    // 0x37ae60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37AE5Cu, 0x37AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AE64u;
label_37ae64:
    // 0x37ae64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ae64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ae68:
    // 0x37ae68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ae68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ae6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ae6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ae70: 0x3e00008  jr          $ra
    ctx->pc = 0x37AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AE70u;
        // 0x37ae74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AE78u;
}
