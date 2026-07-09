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

// Function: FUN_0020c928
// Address: 0x20c928 - 0x20c9a0
void FUN_0020c928_0x20c928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020c928_0x20c928");
#endif

    switch (ctx->pc) {
        case 0x20c948u: goto label_20c948;
        case 0x20c988u: goto label_20c988;
        default: break;
    }

    ctx->pc = 0x20c928u;

    // 0x20c928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20c928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20c92c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x20c92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c930: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20c930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x20c934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20c934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c938: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20c938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20c93c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x20c93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c940: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x20C940u;
    SET_GPR_U32(ctx, 31, 0x20C948u);
    ctx->pc = 0x20C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C940u;
    // 0x20c944: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x20C940u, 0x20C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C948u;
label_20c948:
    // 0x20c948: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20c948u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c94c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x20C94Cu;
    {
        const bool branch_taken_0x20c94c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C94Cu;
        // 0x20c950: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c94c) {
            ctx->pc = 0x20C98Cu;
            goto label_20c98c;
        }
    }
    ctx->pc = 0x20C954u;
    // 0x20c954: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x20C954u;
    {
        const bool branch_taken_0x20c954 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c954) {
            ctx->pc = 0x20C958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C954u;
            // 0x20c958: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C990u;
            goto label_20c990;
        }
    }
    ctx->pc = 0x20C95Cu;
    // 0x20c95c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C95Cu;
    {
        const bool branch_taken_0x20c95c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C95Cu;
        // 0x20c960: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c95c) {
            ctx->pc = 0x20C974u;
            goto label_20c974;
        }
    }
    ctx->pc = 0x20C964u;
    // 0x20c964: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C964u;
    {
        const bool branch_taken_0x20c964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C964u;
        // 0x20c968: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c964) {
            ctx->pc = 0x20C97Cu;
            goto label_20c97c;
        }
    }
    ctx->pc = 0x20C96Cu;
    // 0x20c96c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20C96Cu;
    {
        const bool branch_taken_0x20c96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C96Cu;
        // 0x20c970: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c96c) {
            ctx->pc = 0x20C994u;
            goto label_20c994;
        }
    }
    ctx->pc = 0x20C974u;
label_20c974:
    // 0x20c974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20C974u;
    {
        const bool branch_taken_0x20c974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C974u;
        // 0x20c978: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c974) {
            ctx->pc = 0x20C980u;
            goto label_20c980;
        }
    }
    ctx->pc = 0x20C97Cu;
label_20c97c:
    // 0x20c97c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x20c97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_20c980:
    // 0x20c980: 0xc18ce54  jal         func_633950
    ctx->pc = 0x20C980u;
    SET_GPR_U32(ctx, 31, 0x20C988u);
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x20C980u, 0x20C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C988u;
label_20c988:
    // 0x20c988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20c988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20c98c:
    // 0x20c98c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20c98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20c990:
    // 0x20c990: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x20c990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20c994:
    // 0x20c994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20c994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c998: 0x3e00008  jr          $ra
    ctx->pc = 0x20C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C998u;
        // 0x20c99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C9A0u;
}
