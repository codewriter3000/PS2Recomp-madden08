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

// Function: sub_0074C6B0
// Address: 0x74c6b0 - 0x74c718
void sub_0074C6B0_0x74c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074C6B0_0x74c6b0");
#endif

    switch (ctx->pc) {
        case 0x74c6e4u: goto label_74c6e4;
        case 0x74c6f4u: goto label_74c6f4;
        default: break;
    }

    ctx->pc = 0x74c6b0u;

    // 0x74c6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74c6b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x74c6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x74c6b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x74c6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x74c6bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x74c6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c6c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x74c6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x74c6c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x74c6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c6c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x74c6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x74c6cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x74c6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74c6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74c6d4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74C6D4u;
    {
        const bool branch_taken_0x74c6d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C6D4u;
        // 0x74c6d8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c6d4) {
            ctx->pc = 0x74C6E8u;
            goto label_74c6e8;
        }
    }
    ctx->pc = 0x74C6DCu;
    // 0x74c6dc: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x74C6DCu;
    SET_GPR_U32(ctx, 31, 0x74C6E4u);
    ctx->pc = 0x74C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C6DCu;
    // 0x74c6e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x74C6DCu, 0x74C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C6E4u;
label_74c6e4:
    // 0x74c6e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x74c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_74c6e8:
    // 0x74c6e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74c6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c6ec: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x74C6ECu;
    SET_GPR_U32(ctx, 31, 0x74C6F4u);
    ctx->pc = 0x74C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C6ECu;
    // 0x74c6f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x74C6ECu, 0x74C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C6F4u;
label_74c6f4:
    // 0x74c6f4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x74c6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x74c6f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74c6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74c6fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74c6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74c700: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x74c700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74c704: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x74c704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74c708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74c708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74c70c: 0x3e00008  jr          $ra
    ctx->pc = 0x74C70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C70Cu;
        // 0x74c710: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C714u;
    // 0x74c714: 0x0  nop
    ctx->pc = 0x74c714u;
    // NOP
}
