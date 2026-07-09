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

// Function: sub_0035C460
// Address: 0x35c460 - 0x35c4d8
void sub_0035C460_0x35c460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035C460_0x35c460");
#endif

    switch (ctx->pc) {
        case 0x35c488u: goto label_35c488;
        case 0x35c49cu: goto label_35c49c;
        case 0x35c4a8u: goto label_35c4a8;
        default: break;
    }

    ctx->pc = 0x35c460u;

    // 0x35c460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35c460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35c464: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35c464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35c468: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35c468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35c46c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x35c46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c470: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35c474: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x35c474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x35c478: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35c47c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35c47cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35c480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35c484: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35c484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35c488:
    // 0x35c488: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x35c488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x35c48c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x35C48Cu;
    {
        const bool branch_taken_0x35c48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C48Cu;
        // 0x35c490: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c48c) {
            ctx->pc = 0x35C4B4u;
            goto label_35c4b4;
        }
    }
    ctx->pc = 0x35C494u;
    // 0x35c494: 0xc0d70e4  jal         func_35C390
    ctx->pc = 0x35C494u;
    SET_GPR_U32(ctx, 31, 0x35C49Cu);
    ctx->pc = 0x35C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C494u;
    // 0x35c498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C390u, 0x35C494u, 0x35C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C49Cu;
label_35c49c:
    // 0x35c49c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35c49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c4a0: 0xc0d9d72  jal         func_3675C8
    ctx->pc = 0x35C4A0u;
    SET_GPR_U32(ctx, 31, 0x35C4A8u);
    ctx->pc = 0x35C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C4A0u;
    // 0x35c4a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x35C4A0u, 0x35C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C4A8u;
label_35c4a8:
    // 0x35c4a8: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x35C4A8u;
    {
        const bool branch_taken_0x35c4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35c4a8) {
            ctx->pc = 0x35C4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C4A8u;
            // 0x35c4ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35c488;
        }
    }
    ctx->pc = 0x35C4B0u;
    // 0x35c4b0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x35c4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c4b4:
    // 0x35c4b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35c4b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c4b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35c4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35c4bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35c4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35c4c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35c4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35c4c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35c4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35c4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35c4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x35C4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C4CCu;
        // 0x35c4d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C4D4u;
    // 0x35c4d4: 0x0  nop
    ctx->pc = 0x35c4d4u;
    // NOP
}
