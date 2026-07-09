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

// Function: FUN_0032ed78
// Address: 0x32ed78 - 0x32ee08
void FUN_0032ed78_0x32ed78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ed78_0x32ed78");
#endif

    switch (ctx->pc) {
        case 0x32edbcu: goto label_32edbc;
        default: break;
    }

    ctx->pc = 0x32ed78u;

    // 0x32ed78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ed78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32ed7c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x32ed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32ed80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ed80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32ed84: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x32ed84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x32ed88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ed88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32ed8c: 0xa38018  mult        $s0, $a1, $v1
    ctx->pc = 0x32ed8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x32ed90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ed94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ed94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x32ed98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32ed9c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x32ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32eda0: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x32eda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32eda4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x32eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x32eda8: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x32EDA8u;
    {
        const bool branch_taken_0x32eda8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eda8) {
            ctx->pc = 0x32EDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EDA8u;
            // 0x32edac: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EDE8u;
            goto label_32ede8;
        }
    }
    ctx->pc = 0x32EDB0u;
    // 0x32edb0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x32edb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32edb4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x32EDB4u;
    SET_GPR_U32(ctx, 31, 0x32EDBCu);
    ctx->pc = 0x32EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EDB4u;
    // 0x32edb8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x32EDB4u, 0x32EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EDBCu;
label_32edbc:
    // 0x32edbc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x32edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32edc0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x32edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32edc4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x32edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32edc8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x32edc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x32edcc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x32edccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32edd0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32edd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32edd4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x32edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32edd8: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x32edd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32eddc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32ede0: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x32ede0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x32ede4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x32ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_32ede8:
    // 0x32ede8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ede8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32edec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32edecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32edf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32edf4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x32edf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32edf8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x32edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x32edfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32edfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ee00: 0x3e00008  jr          $ra
    ctx->pc = 0x32EE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EE00u;
        // 0x32ee04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EE08u;
}
