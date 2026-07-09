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

// Function: sub_00523C18
// Address: 0x523c18 - 0x523c60
void sub_00523C18_0x523c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523C18_0x523c18");
#endif

    switch (ctx->pc) {
        case 0x523c34u: goto label_523c34;
        case 0x523c48u: goto label_523c48;
        default: break;
    }

    ctx->pc = 0x523c18u;

    // 0x523c18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x523c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x523c1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x523c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x523c20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x523c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x523c24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x523c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523c2c: 0xc149144  jal         func_524510
    ctx->pc = 0x523C2Cu;
    SET_GPR_U32(ctx, 31, 0x523C34u);
    ctx->pc = 0x523C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523C2Cu;
    // 0x523c30: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524510u, 0x523C2Cu, 0x523C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523C34u;
label_523c34:
    // 0x523c34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x523c34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x523c38: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x523C38u;
    {
        const bool branch_taken_0x523c38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x523C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523C38u;
        // 0x523c3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523c38) {
            ctx->pc = 0x523C4Cu;
            goto label_523c4c;
        }
    }
    ctx->pc = 0x523C40u;
    // 0x523c40: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x523C40u;
    SET_GPR_U32(ctx, 31, 0x523C48u);
    ctx->pc = 0x523C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523C40u;
    // 0x523c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x523C40u, 0x523C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523C48u;
label_523c48:
    // 0x523c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x523c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_523c4c:
    // 0x523c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x523c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523c54: 0x3e00008  jr          $ra
    ctx->pc = 0x523C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523C54u;
        // 0x523c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523C5Cu;
    // 0x523c5c: 0x0  nop
    ctx->pc = 0x523c5cu;
    // NOP
}
