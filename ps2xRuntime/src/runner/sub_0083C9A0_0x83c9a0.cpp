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

// Function: sub_0083C9A0
// Address: 0x83c9a0 - 0x83ca40
void sub_0083C9A0_0x83c9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083C9A0_0x83c9a0");
#endif

    switch (ctx->pc) {
        case 0x83ca30u: goto label_83ca30;
        default: break;
    }

    ctx->pc = 0x83c9a0u;

    // 0x83c9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83c9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83c9a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83c9a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83c9ac: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x83c9acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c9b0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83c9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83c9b4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x83C9B4u;
    {
        const bool branch_taken_0x83c9b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C9B4u;
        // 0x83c9b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c9b4) {
            ctx->pc = 0x83C9D0u;
            goto label_83c9d0;
        }
    }
    ctx->pc = 0x83C9BCu;
    // 0x83c9bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83c9c0: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x83C9C0u;
    {
        const bool branch_taken_0x83c9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83c9c0) {
            ctx->pc = 0x83C9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C9C0u;
            // 0x83c9c4: 0x8ce30014  lw          $v1, 0x14($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C9F0u;
            goto label_83c9f0;
        }
    }
    ctx->pc = 0x83C9C8u;
    // 0x83c9c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x83C9C8u;
    {
        const bool branch_taken_0x83c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C9C8u;
        // 0x83c9cc: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c9c8) {
            ctx->pc = 0x83CA1Cu;
            goto label_83ca1c;
        }
    }
    ctx->pc = 0x83C9D0u;
label_83c9d0:
    // 0x83c9d0: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x83c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x83c9d4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x83c9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83c9d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83c9dc: 0x8ce4001c  lw          $a0, 0x1C($a3)
    ctx->pc = 0x83c9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x83c9e0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x83c9e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83c9e4: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x83c9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x83c9e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x83C9E8u;
    {
        const bool branch_taken_0x83c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C9E8u;
        // 0x83c9ec: 0x832821  addu        $a1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c9e8) {
            ctx->pc = 0x83CA18u;
            goto label_83ca18;
        }
    }
    ctx->pc = 0x83C9F0u;
label_83c9f0:
    // 0x83c9f0: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x83c9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83c9f4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x83c9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x83c9f8: 0x8ce6001c  lw          $a2, 0x1C($a3)
    ctx->pc = 0x83c9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x83c9fc: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x83c9fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83ca00: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x83ca00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x83ca04: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x83ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x83ca08: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x83ca08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83ca0c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83CA0Cu;
    {
        const bool branch_taken_0x83ca0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CA0Cu;
        // 0x83ca10: 0xc32821  addu        $a1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ca0c) {
            ctx->pc = 0x83CA18u;
            goto label_83ca18;
        }
    }
    ctx->pc = 0x83CA14u;
    // 0x83ca14: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x83ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
label_83ca18:
    // 0x83ca18: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x83ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_83ca1c:
    // 0x83ca1c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x83ca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ca20: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x83ca20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83ca24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83ca28: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x83CA28u;
    SET_GPR_U32(ctx, 31, 0x83CA30u);
    ctx->pc = 0x83CA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CA28u;
    // 0x83ca2c: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83CA28u, 0x83CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CA30u;
label_83ca30:
    // 0x83ca30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83ca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83ca34: 0x3e00008  jr          $ra
    ctx->pc = 0x83CA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CA34u;
        // 0x83ca38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83CA3Cu;
    // 0x83ca3c: 0x0  nop
    ctx->pc = 0x83ca3cu;
    // NOP
}
