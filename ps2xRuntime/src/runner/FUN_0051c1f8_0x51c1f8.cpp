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

// Function: FUN_0051c1f8
// Address: 0x51c1f8 - 0x51c264
void FUN_0051c1f8_0x51c1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c1f8_0x51c1f8");
#endif

    switch (ctx->pc) {
        case 0x51c220u: goto label_51c220;
        case 0x51c234u: goto label_51c234;
        default: break;
    }

    ctx->pc = 0x51c1f8u;

    // 0x51c1f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51c1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51c1fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51c1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51c200: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51c200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51c204: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51c208: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51c208u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c20c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c210: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x51c210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x51c214: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x51C214u;
    {
        const bool branch_taken_0x51c214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C214u;
        // 0x51c218: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c214) {
            ctx->pc = 0x51C248u;
            goto label_51c248;
        }
    }
    ctx->pc = 0x51C21Cu;
    // 0x51c21c: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x51c21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_51c220:
    // 0x51c220: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x51c220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51c224: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x51C224u;
    {
        const bool branch_taken_0x51c224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51c224) {
            ctx->pc = 0x51C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C224u;
            // 0x51c228: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C238u;
            goto label_51c238;
        }
    }
    ctx->pc = 0x51C22Cu;
    // 0x51c22c: 0xc147df8  jal         func_51F7E0
    ctx->pc = 0x51C22Cu;
    SET_GPR_U32(ctx, 31, 0x51C234u);
    ctx->pc = 0x51C230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C22Cu;
    // 0x51c230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F7E0u, 0x51C22Cu, 0x51C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C234u;
label_51c234:
    // 0x51c234: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x51c234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_51c238:
    // 0x51c238: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x51c238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x51c23c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x51c23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51c240: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x51C240u;
    {
        const bool branch_taken_0x51c240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C240u;
        // 0x51c244: 0x261000f4  addiu       $s0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c240) {
            ctx->pc = 0x51C220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c220;
        }
    }
    ctx->pc = 0x51C248u;
label_51c248:
    // 0x51c248: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51c248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c24c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51c24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c250: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51c250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51c254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c25c: 0x3e00008  jr          $ra
    ctx->pc = 0x51C25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C25Cu;
        // 0x51c260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C264u;
}
