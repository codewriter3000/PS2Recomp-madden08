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

// Function: FUN_0045e970
// Address: 0x45e970 - 0x45ea00
void FUN_0045e970_0x45e970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045e970_0x45e970");
#endif

    switch (ctx->pc) {
        case 0x45e988u: goto label_45e988;
        default: break;
    }

    ctx->pc = 0x45e970u;

    // 0x45e970: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x45e970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e974: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x45e974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x45e978: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x45E978u;
    {
        const bool branch_taken_0x45e978 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E978u;
        // 0x45e97c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e978) {
            ctx->pc = 0x45E9F8u;
            goto label_45e9f8;
        }
    }
    ctx->pc = 0x45E980u;
    // 0x45e980: 0x2409feff  addiu       $t1, $zero, -0x101
    ctx->pc = 0x45e980u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x45e984: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x45e984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_45e988:
    // 0x45e988: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x45e988u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x45e98c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x45e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x45e990: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x45e990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x45e994: 0x54a20014  bnel        $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x45E994u;
    {
        const bool branch_taken_0x45e994 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x45e994) {
            ctx->pc = 0x45E998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E994u;
            // 0x45e998: 0x8cc70004  lw          $a3, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E9E8u;
            goto label_45e9e8;
        }
    }
    ctx->pc = 0x45E99Cu;
    // 0x45e99c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x45e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x45e9a0: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x45e9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x45e9a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x45e9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x45e9a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x45e9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x45e9ac: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x45e9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x45e9b0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x45e9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x45e9b4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x45e9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x45e9b8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x45e9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x45e9bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x45e9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x45e9c0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x45e9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x45e9c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x45e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x45e9c8: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x45e9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x45e9cc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x45e9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x45e9d0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x45e9d4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x45e9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x45e9d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x45e9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x45e9dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x45e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x45e9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x45E9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E9E0u;
        // 0x45e9e4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E9E8u;
label_45e9e8:
    // 0x45e9e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x45e9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x45e9ec: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x45e9ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x45e9f0: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x45E9F0u;
    {
        const bool branch_taken_0x45e9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45e9f0) {
            ctx->pc = 0x45E9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E9F0u;
            // 0x45e9f4: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45e988;
        }
    }
    ctx->pc = 0x45E9F8u;
label_45e9f8:
    // 0x45e9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x45E9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EA00u;
}
