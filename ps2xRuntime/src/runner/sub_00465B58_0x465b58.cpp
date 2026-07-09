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

// Function: sub_00465B58
// Address: 0x465b58 - 0x465bb0
void sub_00465B58_0x465b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465B58_0x465b58");
#endif

    switch (ctx->pc) {
        case 0x465b84u: goto label_465b84;
        case 0x465b98u: goto label_465b98;
        default: break;
    }

    ctx->pc = 0x465b58u;

    // 0x465b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x465b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x465b5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465b60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x465b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x465b64: 0x244244c8  addiu       $v0, $v0, 0x44C8
    ctx->pc = 0x465b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17608));
    // 0x465b68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x465b6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x465b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465b74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x465b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465b78: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x465b78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x465b7c: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x465B7Cu;
    SET_GPR_U32(ctx, 31, 0x465B84u);
    ctx->pc = 0x465B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465B7Cu;
    // 0x465b80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x465B7Cu, 0x465B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465B84u;
label_465b84:
    // 0x465b84: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x465b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x465b88: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x465B88u;
    {
        const bool branch_taken_0x465b88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x465B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465B88u;
        // 0x465b8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465b88) {
            ctx->pc = 0x465B9Cu;
            goto label_465b9c;
        }
    }
    ctx->pc = 0x465B90u;
    // 0x465b90: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x465B90u;
    SET_GPR_U32(ctx, 31, 0x465B98u);
    ctx->pc = 0x465B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465B90u;
    // 0x465b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x465B90u, 0x465B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465B98u;
label_465b98:
    // 0x465b98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x465b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465b9c:
    // 0x465b9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x465b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x465BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465BA4u;
        // 0x465ba8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465BACu;
    // 0x465bac: 0x0  nop
    ctx->pc = 0x465bacu;
    // NOP
}
