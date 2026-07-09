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

// Function: FUN_0051c970
// Address: 0x51c970 - 0x51c9f0
void FUN_0051c970_0x51c970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c970_0x51c970");
#endif

    switch (ctx->pc) {
        case 0x51c9a8u: goto label_51c9a8;
        case 0x51c9c0u: goto label_51c9c0;
        default: break;
    }

    ctx->pc = 0x51c970u;

    // 0x51c970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51c974: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51c974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c978: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51c97c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x51c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51c980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51c980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c984: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x51c984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51c988: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51c988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c98c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51c98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51c990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c994: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51c994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c998: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51C998u;
    {
        const bool branch_taken_0x51c998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C998u;
        // 0x51c99c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c998) {
            ctx->pc = 0x51C9D4u;
            goto label_51c9d4;
        }
    }
    ctx->pc = 0x51C9A0u;
    // 0x51c9a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51c9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c9a4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x51c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_51c9a8:
    // 0x51c9a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x51c9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c9ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x51c9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x51c9b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51c9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c9b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51c9b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51c9b8: 0xc15de36  jal         func_5778D8
    ctx->pc = 0x51C9B8u;
    SET_GPR_U32(ctx, 31, 0x51C9C0u);
    ctx->pc = 0x51C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C9B8u;
    // 0x51c9bc: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5778D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5778D8u, 0x51C9B8u, 0x51C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C9C0u;
label_51c9c0:
    // 0x51c9c0: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c9c4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51c9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c9c8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51c9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51c9cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x51C9CCu;
    {
        const bool branch_taken_0x51c9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C9CCu;
        // 0x51c9d0: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c9cc) {
            ctx->pc = 0x51C9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c9a8;
        }
    }
    ctx->pc = 0x51C9D4u;
label_51c9d4:
    // 0x51c9d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51c9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c9d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51c9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c9dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51c9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c9e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x51c9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x51C9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C9E8u;
        // 0x51c9ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C9F0u;
}
