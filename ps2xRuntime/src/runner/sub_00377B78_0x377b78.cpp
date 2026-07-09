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

// Function: sub_00377B78
// Address: 0x377b78 - 0x377bd0
void sub_00377B78_0x377b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377B78_0x377b78");
#endif

    switch (ctx->pc) {
        case 0x377ba4u: goto label_377ba4;
        case 0x377bb8u: goto label_377bb8;
        default: break;
    }

    ctx->pc = 0x377b78u;

    // 0x377b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x377b7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x377b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x377b80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x377b84: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x377b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x377b88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377b8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x377b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377b98: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x377b98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x377b9c: 0xc115cda  jal         func_457368
    ctx->pc = 0x377B9Cu;
    SET_GPR_U32(ctx, 31, 0x377BA4u);
    ctx->pc = 0x377BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377B9Cu;
    // 0x377ba0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x377B9Cu, 0x377BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377BA4u;
label_377ba4:
    // 0x377ba4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x377ba4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377ba8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377BA8u;
    {
        const bool branch_taken_0x377ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377BA8u;
        // 0x377bac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377ba8) {
            ctx->pc = 0x377BBCu;
            goto label_377bbc;
        }
    }
    ctx->pc = 0x377BB0u;
    // 0x377bb0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377BB0u;
    SET_GPR_U32(ctx, 31, 0x377BB8u);
    ctx->pc = 0x377BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377BB0u;
    // 0x377bb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377BB0u, 0x377BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377BB8u;
label_377bb8:
    // 0x377bb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377bbc:
    // 0x377bbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x377bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x377BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377BC4u;
        // 0x377bc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377BCCu;
    // 0x377bcc: 0x0  nop
    ctx->pc = 0x377bccu;
    // NOP
}
