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

// Function: FUN_002381c0
// Address: 0x2381c0 - 0x238240
void FUN_002381c0_0x2381c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002381c0_0x2381c0");
#endif

    switch (ctx->pc) {
        case 0x2381d8u: goto label_2381d8;
        case 0x2381f8u: goto label_2381f8;
        case 0x238224u: goto label_238224;
        case 0x23822cu: goto label_23822c;
        default: break;
    }

    ctx->pc = 0x2381c0u;

    // 0x2381c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2381c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2381c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2381c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2381c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2381c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2381cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2381ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2381d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2381d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2381d4: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x2381d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
label_2381d8:
    // 0x2381d8: 0x8f84de08  lw          $a0, -0x21F8($gp)
    ctx->pc = 0x2381d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x2381dc: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2381dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2381e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2381e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2381e4: 0x8c430090  lw          $v1, 0x90($v0)
    ctx->pc = 0x2381e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x2381e8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2381E8u;
    {
        const bool branch_taken_0x2381e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2381e8) {
            ctx->pc = 0x2381ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2381E8u;
            // 0x2381ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2381FCu;
            goto label_2381fc;
        }
    }
    ctx->pc = 0x2381F0u;
    // 0x2381f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2381F0u;
    SET_GPR_U32(ctx, 31, 0x2381F8u);
    ctx->pc = 0x2381F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2381F0u;
    // 0x2381f4: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2381F0u, 0x2381F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2381F8u;
label_2381f8:
    // 0x2381f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2381f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2381fc:
    // 0x2381fc: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x2381fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x238200: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x238200u;
    {
        const bool branch_taken_0x238200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x238204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238200u;
        // 0x238204: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238200) {
            ctx->pc = 0x2381D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2381d8;
        }
    }
    ctx->pc = 0x238208u;
    // 0x238208: 0x8f82de08  lw          $v0, -0x21F8($gp)
    ctx->pc = 0x238208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x23820c: 0x904300d4  lbu         $v1, 0xD4($v0)
    ctx->pc = 0x23820cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x238210: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x238210u;
    {
        const bool branch_taken_0x238210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x238214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238210u;
        // 0x238214: 0x3c054c4f  lui         $a1, 0x4C4F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238210) {
            ctx->pc = 0x238224u;
            goto label_238224;
        }
    }
    ctx->pc = 0x238218u;
    // 0x238218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23821c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x23821Cu;
    SET_GPR_U32(ctx, 31, 0x238224u);
    ctx->pc = 0x238220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23821Cu;
    // 0x238220: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x23821Cu, 0x238224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238224u;
label_238224:
    // 0x238224: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x238224u;
    SET_GPR_U32(ctx, 31, 0x23822Cu);
    ctx->pc = 0x238228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238224u;
    // 0x238228: 0x8f84de08  lw          $a0, -0x21F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x238224u, 0x23822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23822Cu;
label_23822c:
    // 0x23822c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23822cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238238: 0x3e00008  jr          $ra
    ctx->pc = 0x238238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238238u;
        // 0x23823c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238240u;
}
