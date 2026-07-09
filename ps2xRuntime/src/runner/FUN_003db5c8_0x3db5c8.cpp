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

// Function: FUN_003db5c8
// Address: 0x3db5c8 - 0x3db648
void FUN_003db5c8_0x3db5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db5c8_0x3db5c8");
#endif

    switch (ctx->pc) {
        case 0x3db5f8u: goto label_3db5f8;
        case 0x3db608u: goto label_3db608;
        default: break;
    }

    ctx->pc = 0x3db5c8u;

    // 0x3db5c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3db5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3db5cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3db5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3db5d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3db5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3db5d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3db5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db5d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3db5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3db5dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3db5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db5e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3db5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3db5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3db5e8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3db5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3db5ec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3DB5ECu;
    {
        const bool branch_taken_0x3db5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB5ECu;
        // 0x3db5f0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db5ec) {
            ctx->pc = 0x3DB628u;
            goto label_3db628;
        }
    }
    ctx->pc = 0x3DB5F4u;
    // 0x3db5f4: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x3db5f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_3db5f8:
    // 0x3db5f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3db5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db5fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3db5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db600: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x3DB600u;
    SET_GPR_U32(ctx, 31, 0x3DB608u);
    ctx->pc = 0x3DB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB600u;
    // 0x3db604: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x3DB600u, 0x3DB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB608u;
label_3db608:
    // 0x3db608: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DB608u;
    {
        const bool branch_taken_0x3db608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db608) {
            ctx->pc = 0x3DB60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB608u;
            // 0x3db60c: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB618u;
            goto label_3db618;
        }
    }
    ctx->pc = 0x3DB610u;
    // 0x3db610: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3DB610u;
    {
        const bool branch_taken_0x3db610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB610u;
        // 0x3db614: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db610) {
            ctx->pc = 0x3DB62Cu;
            goto label_3db62c;
        }
    }
    ctx->pc = 0x3DB618u;
label_3db618:
    // 0x3db618: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3db618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3db61c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3db61cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3db620: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3DB620u;
    {
        const bool branch_taken_0x3db620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB620u;
        // 0x3db624: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db620) {
            ctx->pc = 0x3DB5F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db5f8;
        }
    }
    ctx->pc = 0x3DB628u;
label_3db628:
    // 0x3db628: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3db628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3db62c:
    // 0x3db62c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3db62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3db630: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3db630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3db634: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3db634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3db638: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3db638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3db63c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3db640: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB640u;
        // 0x3db644: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB648u;
}
