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

// Function: sub_0023C928
// Address: 0x23c928 - 0x23c9b0
void sub_0023C928_0x23c928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C928_0x23c928");
#endif

    switch (ctx->pc) {
        case 0x23c958u: goto label_23c958;
        case 0x23c964u: goto label_23c964;
        case 0x23c974u: goto label_23c974;
        case 0x23c988u: goto label_23c988;
        case 0x23c998u: goto label_23c998;
        default: break;
    }

    ctx->pc = 0x23c928u;

    // 0x23c928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c92c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23c930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c934: 0x9043b668  lbu         $v1, -0x4998($v0)
    ctx->pc = 0x23c934u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B668u));
    // 0x23c938: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23c938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c93c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23c93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23c940: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23c944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c948: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23C948u;
    {
        const bool branch_taken_0x23c948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x23C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C948u;
        // 0x23c94c: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c948) {
            ctx->pc = 0x23C97Cu;
            goto label_23c97c;
        }
    }
    ctx->pc = 0x23C950u;
    // 0x23c950: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C950u;
    SET_GPR_U32(ctx, 31, 0x23C958u);
    ctx->pc = 0x23C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C950u;
    // 0x23c954: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C950u, 0x23C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C958u;
label_23c958:
    // 0x23c958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23c958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c95c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C95Cu;
    SET_GPR_U32(ctx, 31, 0x23C964u);
    ctx->pc = 0x23C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C95Cu;
    // 0x23c960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C95Cu, 0x23C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C964u;
label_23c964:
    // 0x23c964: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23c968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c96c: 0xc1a0f28  jal         func_683CA0
    ctx->pc = 0x23C96Cu;
    SET_GPR_U32(ctx, 31, 0x23C974u);
    ctx->pc = 0x23C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C96Cu;
    // 0x23c970: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683CA0u, 0x23C96Cu, 0x23C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C974u;
label_23c974:
    // 0x23c974: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23C974u;
    {
        const bool branch_taken_0x23c974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C974u;
        // 0x23c978: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c974) {
            ctx->pc = 0x23C99Cu;
            goto label_23c99c;
        }
    }
    ctx->pc = 0x23C97Cu;
label_23c97c:
    // 0x23c97c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x23c97cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x23c980: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C980u;
    SET_GPR_U32(ctx, 31, 0x23C988u);
    ctx->pc = 0x23C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C980u;
    // 0x23c984: 0x2610b670  addiu       $s0, $s0, -0x4990 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C980u, 0x23C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C988u;
label_23c988:
    // 0x23c988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23c988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c98c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23c98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c990: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23C990u;
    SET_GPR_U32(ctx, 31, 0x23C998u);
    ctx->pc = 0x23C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C990u;
    // 0x23c994: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23C990u, 0x23C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C998u;
label_23c998:
    // 0x23c998: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23c998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23c99c:
    // 0x23c99c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c9a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C9A4u;
        // 0x23c9a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C9ACu;
    // 0x23c9ac: 0x0  nop
    ctx->pc = 0x23c9acu;
    // NOP
}
