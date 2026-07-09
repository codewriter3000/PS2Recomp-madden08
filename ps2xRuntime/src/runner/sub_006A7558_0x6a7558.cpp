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

// Function: sub_006A7558
// Address: 0x6a7558 - 0x6a7620
void sub_006A7558_0x6a7558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7558_0x6a7558");
#endif

    switch (ctx->pc) {
        case 0x6a7588u: goto label_6a7588;
        case 0x6a75b4u: goto label_6a75b4;
        case 0x6a75ccu: goto label_6a75cc;
        case 0x6a75e0u: goto label_6a75e0;
        case 0x6a75f8u: goto label_6a75f8;
        default: break;
    }

    ctx->pc = 0x6a7558u;

    // 0x6a7558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a7558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a755c: 0x8f82b550  lw          $v0, -0x4AB0($gp)
    ctx->pc = 0x6a755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a7560: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a7560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a7564: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6a7564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7568: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a7568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a756c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a7570: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6a7570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a7574: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A7574u;
    {
        const bool branch_taken_0x6a7574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7574u;
        // 0x6a7578: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7574) {
            ctx->pc = 0x6A75C4u;
            goto label_6a75c4;
        }
    }
    ctx->pc = 0x6A757Cu;
    // 0x6a757c: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6a757cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x6a7580: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x6a7580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a7584: 0x8f82b54c  lw          $v0, -0x4AB4($gp)
    ctx->pc = 0x6a7584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
label_6a7588:
    // 0x6a7588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a7588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a758c: 0x8f88b534  lw          $t0, -0x4ACC($gp)
    ctx->pc = 0x6a758cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948148)));
    // 0x6a7590: 0x264514c0  addiu       $a1, $s2, 0x14C0
    ctx->pc = 0x6a7590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 5312));
    // 0x6a7594: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a7594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a7598: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6a7598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a759c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6a759cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a75a0: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x6a75a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x6a75a4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x6a75a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a75a8: 0x63827  nor         $a3, $zero, $a2
    ctx->pc = 0x6a75a8u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x6a75ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A75ACu;
    SET_GPR_U32(ctx, 31, 0x6A75B4u);
    ctx->pc = 0x6A75B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A75ACu;
    // 0x6a75b0: 0x7382b  sltu        $a3, $zero, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A75ACu, 0x6A75B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A75B4u;
label_6a75b4:
    // 0x6a75b4: 0x8f83b550  lw          $v1, -0x4AB0($gp)
    ctx->pc = 0x6a75b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a75b8: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x6a75b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6a75bc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x6A75BCu;
    {
        const bool branch_taken_0x6a75bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A75BCu;
        // 0x6a75c0: 0x8f82b54c  lw          $v0, -0x4AB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a75bc) {
            ctx->pc = 0x6A7588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a7588;
        }
    }
    ctx->pc = 0x6A75C4u;
label_6a75c4:
    // 0x6a75c4: 0xc1a9e64  jal         func_6A7990
    ctx->pc = 0x6A75C4u;
    SET_GPR_U32(ctx, 31, 0x6A75CCu);
    ctx->pc = 0x6A7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7990u, 0x6A75C4u, 0x6A75CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A75CCu;
label_6a75cc:
    // 0x6a75cc: 0x8f84b54c  lw          $a0, -0x4AB4($gp)
    ctx->pc = 0x6a75ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a75d0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A75D0u;
    {
        const bool branch_taken_0x6a75d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a75d0) {
            ctx->pc = 0x6A75D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A75D0u;
            // 0x6a75d4: 0x8f84b554  lw          $a0, -0x4AAC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A75E8u;
            goto label_6a75e8;
        }
    }
    ctx->pc = 0x6A75D8u;
    // 0x6a75d8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6A75D8u;
    SET_GPR_U32(ctx, 31, 0x6A75E0u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6A75D8u, 0x6A75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A75E0u;
label_6a75e0:
    // 0x6a75e0: 0xaf80b54c  sw          $zero, -0x4AB4($gp)
    ctx->pc = 0x6a75e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948172), GPR_U32(ctx, 0));
    // 0x6a75e4: 0x8f84b554  lw          $a0, -0x4AAC($gp)
    ctx->pc = 0x6a75e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948180)));
label_6a75e8:
    // 0x6a75e8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A75E8u;
    {
        const bool branch_taken_0x6a75e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A75E8u;
        // 0x6a75ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a75e8) {
            ctx->pc = 0x6A7600u;
            goto label_6a7600;
        }
    }
    ctx->pc = 0x6A75F0u;
    // 0x6a75f0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6A75F0u;
    SET_GPR_U32(ctx, 31, 0x6A75F8u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6A75F0u, 0x6A75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A75F8u;
label_6a75f8:
    // 0x6a75f8: 0xaf80b554  sw          $zero, -0x4AAC($gp)
    ctx->pc = 0x6a75f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948180), GPR_U32(ctx, 0));
    // 0x6a75fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a75fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6a7600:
    // 0x6a7600: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a7600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7604: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a7604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a760c: 0xaf80b548  sw          $zero, -0x4AB8($gp)
    ctx->pc = 0x6a760cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948168), GPR_U32(ctx, 0));
    // 0x6a7610: 0xaf80b550  sw          $zero, -0x4AB0($gp)
    ctx->pc = 0x6a7610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948176), GPR_U32(ctx, 0));
    // 0x6a7614: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7614u;
        // 0x6a7618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A761Cu;
    // 0x6a761c: 0x0  nop
    ctx->pc = 0x6a761cu;
    // NOP
}
