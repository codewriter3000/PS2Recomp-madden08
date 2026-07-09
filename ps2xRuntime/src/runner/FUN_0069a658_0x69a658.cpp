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

// Function: FUN_0069a658
// Address: 0x69a658 - 0x69a738
void FUN_0069a658_0x69a658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069a658_0x69a658");
#endif

    switch (ctx->pc) {
        case 0x69a698u: goto label_69a698;
        case 0x69a6b8u: goto label_69a6b8;
        case 0x69a6c0u: goto label_69a6c0;
        case 0x69a6d4u: goto label_69a6d4;
        case 0x69a6e8u: goto label_69a6e8;
        case 0x69a710u: goto label_69a710;
        default: break;
    }

    ctx->pc = 0x69a658u;

    // 0x69a658: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69a658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69a65c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x69a65cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x69a660: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69a664: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69a668: 0x49403  sra         $s2, $a0, 16
    ctx->pc = 0x69a668u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69a66c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69a670: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x69a670u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a674: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69a678: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x69a678u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a67c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69a680: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69a680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69a684: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69a684u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a688: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69a688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69a68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a690: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A690u;
    SET_GPR_U32(ctx, 31, 0x69A698u);
    ctx->pc = 0x69A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A690u;
    // 0x69a694: 0x3c140091  lui         $s4, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A690u, 0x69A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A698u;
label_69a698:
    // 0x69a698: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69a698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a69c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x69a69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x69a6a0: 0x12420017  beq         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x69A6A0u;
    {
        const bool branch_taken_0x69a6a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A6A0u;
        // 0x69a6a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a6a0) {
            ctx->pc = 0x69A700u;
            goto label_69a700;
        }
    }
    ctx->pc = 0x69A6A8u;
    // 0x69a6a8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x69A6A8u;
    {
        const bool branch_taken_0x69a6a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A6A8u;
        // 0x69a6ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a6a8) {
            ctx->pc = 0x69A700u;
            goto label_69a700;
        }
    }
    ctx->pc = 0x69A6B0u;
    // 0x69a6b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a6b4: 0x0  nop
    ctx->pc = 0x69a6b4u;
    // NOP
label_69a6b8:
    // 0x69a6b8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A6B8u;
    SET_GPR_U32(ctx, 31, 0x69A6C0u);
    ctx->pc = 0x69A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A6B8u;
    // 0x69a6bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A6B8u, 0x69A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A6C0u;
label_69a6c0:
    // 0x69a6c0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x69A6C0u;
    {
        const bool branch_taken_0x69a6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69a6c0) {
            ctx->pc = 0x69A6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A6C0u;
            // 0x69a6c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A6F0u;
            goto label_69a6f0;
        }
    }
    ctx->pc = 0x69A6C8u;
    // 0x69a6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a6cc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A6CCu;
    SET_GPR_U32(ctx, 31, 0x69A6D4u);
    ctx->pc = 0x69A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A6CCu;
    // 0x69a6d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A6CCu, 0x69A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A6D4u;
label_69a6d4:
    // 0x69a6d4: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A6D4u;
    {
        const bool branch_taken_0x69a6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x69a6d4) {
            ctx->pc = 0x69A6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A6D4u;
            // 0x69a6d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A6F0u;
            goto label_69a6f0;
        }
    }
    ctx->pc = 0x69A6DCu;
    // 0x69a6dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a6e0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A6E0u;
    SET_GPR_U32(ctx, 31, 0x69A6E8u);
    ctx->pc = 0x69A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A6E0u;
    // 0x69a6e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A6E0u, 0x69A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A6E8u;
label_69a6e8:
    // 0x69a6e8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x69a6e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x69a6ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69a6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_69a6f0:
    // 0x69a6f0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x69a6f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x69a6f4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x69A6F4u;
    {
        const bool branch_taken_0x69a6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A6F4u;
        // 0x69a6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a6f4) {
            ctx->pc = 0x69A6B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69a6b8;
        }
    }
    ctx->pc = 0x69A6FCu;
    // 0x69a6fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x69a6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_69a700:
    // 0x69a700: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x69a700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a704: 0x26868988  addiu       $a2, $s4, -0x7678
    ctx->pc = 0x69a704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936968));
    // 0x69a708: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A708u;
    SET_GPR_U32(ctx, 31, 0x69A710u);
    ctx->pc = 0x69A70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A708u;
    // 0x69a70c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A708u, 0x69A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A710u;
label_69a710:
    // 0x69a710: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69a710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69a714: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69a714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a718: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69a718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a71c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69a71cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a720: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69a720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a724: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69a724u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a728: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69a728u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a730: 0x3e00008  jr          $ra
    ctx->pc = 0x69A730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A730u;
        // 0x69a734: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A738u;
}
