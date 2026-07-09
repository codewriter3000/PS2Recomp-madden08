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

// Function: FUN_0036c060
// Address: 0x36c060 - 0x36c110
void FUN_0036c060_0x36c060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036c060_0x36c060");
#endif

    switch (ctx->pc) {
        case 0x36c098u: goto label_36c098;
        case 0x36c0a0u: goto label_36c0a0;
        case 0x36c0b4u: goto label_36c0b4;
        case 0x36c0c8u: goto label_36c0c8;
        case 0x36c0dcu: goto label_36c0dc;
        case 0x36c0f0u: goto label_36c0f0;
        default: break;
    }

    ctx->pc = 0x36c060u;

    // 0x36c060: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36c060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x36c064: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x36c064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c068: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36c068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x36c06c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36c06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x36c070: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x36c070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c074: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36c074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x36c078: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x36c078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c07c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36c07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x36c080: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x36c080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x36c084: 0x18c00018  blez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x36C084u;
    {
        const bool branch_taken_0x36c084 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x36C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C084u;
        // 0x36c088: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c084) {
            ctx->pc = 0x36C0E8u;
            goto label_36c0e8;
        }
    }
    ctx->pc = 0x36C08Cu;
    // 0x36c08c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c090: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x36c090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c094: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x36c094u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_36c098:
    // 0x36c098: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x36C098u;
    SET_GPR_U32(ctx, 31, 0x36C0A0u);
    ctx->pc = 0x36C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C098u;
    // 0x36c09c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x36C098u, 0x36C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C0A0u;
label_36c0a0:
    // 0x36c0a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x36C0A0u;
    {
        const bool branch_taken_0x36c0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C0A0u;
        // 0x36c0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c0a0) {
            ctx->pc = 0x36C0BCu;
            goto label_36c0bc;
        }
    }
    ctx->pc = 0x36C0A8u;
    // 0x36c0a8: 0x268505b8  addiu       $a1, $s4, 0x5B8
    ctx->pc = 0x36c0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1464));
    // 0x36c0ac: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x36C0ACu;
    SET_GPR_U32(ctx, 31, 0x36C0B4u);
    ctx->pc = 0x36C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C0ACu;
    // 0x36c0b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x36C0ACu, 0x36C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C0B4u;
label_36c0b4:
    // 0x36c0b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x36C0B4u;
    {
        const bool branch_taken_0x36c0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C0B4u;
        // 0x36c0b8: 0x8f852e34  lw          $a1, 0x2E34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11828)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c0b4) {
            ctx->pc = 0x36C0CCu;
            goto label_36c0cc;
        }
    }
    ctx->pc = 0x36C0BCu;
label_36c0bc:
    // 0x36c0bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36c0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c0c0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x36C0C0u;
    SET_GPR_U32(ctx, 31, 0x36C0C8u);
    ctx->pc = 0x36C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C0C0u;
    // 0x36c0c4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x36C0C0u, 0x36C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C0C8u;
label_36c0c8:
    // 0x36c0c8: 0x8f852e34  lw          $a1, 0x2E34($gp)
    ctx->pc = 0x36c0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11828)));
label_36c0cc:
    // 0x36c0cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36c0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c0d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x36c0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c0d4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x36C0D4u;
    SET_GPR_U32(ctx, 31, 0x36C0DCu);
    ctx->pc = 0x36C0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C0D4u;
    // 0x36c0d8: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x36C0D4u, 0x36C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C0DCu;
label_36c0dc:
    // 0x36c0dc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x36c0dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x36c0e0: 0x1640ffed  bnez        $s2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x36C0E0u;
    {
        const bool branch_taken_0x36c0e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x36c0e0) {
            ctx->pc = 0x36C098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36c098;
        }
    }
    ctx->pc = 0x36C0E8u;
label_36c0e8:
    // 0x36c0e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x36C0E8u;
    SET_GPR_U32(ctx, 31, 0x36C0F0u);
    ctx->pc = 0x36C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C0E8u;
    // 0x36c0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x36C0E8u, 0x36C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C0F0u;
label_36c0f0:
    // 0x36c0f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36c0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36c0f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36c0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36c0f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36c0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36c0fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36c0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36c100: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x36c100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36c104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36c108: 0x3e00008  jr          $ra
    ctx->pc = 0x36C108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C108u;
        // 0x36c10c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C110u;
}
