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

// Function: FUN_0032c930
// Address: 0x32c930 - 0x32c9a0
void FUN_0032c930_0x32c930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c930_0x32c930");
#endif

    switch (ctx->pc) {
        case 0x32c968u: goto label_32c968;
        case 0x32c97cu: goto label_32c97c;
        case 0x32c98cu: goto label_32c98c;
        default: break;
    }

    ctx->pc = 0x32c930u;

    // 0x32c930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32c934: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x32c934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32c938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c93c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32c93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32c940: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32c940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c948: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x32c948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32c94c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x32C94Cu;
    {
        const bool branch_taken_0x32c94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x32C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C94Cu;
        // 0x32c950: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c94c) {
            ctx->pc = 0x32C990u;
            goto label_32c990;
        }
    }
    ctx->pc = 0x32C954u;
    // 0x32c954: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x32c954u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x32c958: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x32C958u;
    {
        const bool branch_taken_0x32c958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c958) {
            ctx->pc = 0x32C95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C958u;
            // 0x32c95c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C994u;
            goto label_32c994;
        }
    }
    ctx->pc = 0x32C960u;
    // 0x32c960: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x32C960u;
    SET_GPR_U32(ctx, 31, 0x32C968u);
    ctx->pc = 0x32C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C960u;
    // 0x32c964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x32C960u, 0x32C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C968u;
label_32c968:
    // 0x32c968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32c968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c96c: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x32c96cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32c970: 0x96260002  lhu         $a2, 0x2($s1)
    ctx->pc = 0x32c970u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x32c974: 0xc1fa824  jal         func_7EA090
    ctx->pc = 0x32C974u;
    SET_GPR_U32(ctx, 31, 0x32C97Cu);
    ctx->pc = 0x32C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C974u;
    // 0x32c978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA090u, 0x32C974u, 0x32C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C97Cu;
label_32c97c:
    // 0x32c97c: 0x96260002  lhu         $a2, 0x2($s1)
    ctx->pc = 0x32c97cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x32c980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c984: 0xc1fa804  jal         func_7EA010
    ctx->pc = 0x32C984u;
    SET_GPR_U32(ctx, 31, 0x32C98Cu);
    ctx->pc = 0x32C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C984u;
    // 0x32c988: 0x96250000  lhu         $a1, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA010u, 0x32C984u, 0x32C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C98Cu;
label_32c98c:
    // 0x32c98c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32c98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c990:
    // 0x32c990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c994:
    // 0x32c994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c998: 0x3e00008  jr          $ra
    ctx->pc = 0x32C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C998u;
        // 0x32c99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C9A0u;
}
