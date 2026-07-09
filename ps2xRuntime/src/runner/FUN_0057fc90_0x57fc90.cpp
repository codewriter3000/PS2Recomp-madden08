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

// Function: FUN_0057fc90
// Address: 0x57fc90 - 0x57fd48
void FUN_0057fc90_0x57fc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057fc90_0x57fc90");
#endif

    switch (ctx->pc) {
        case 0x57fcb4u: goto label_57fcb4;
        case 0x57fcbcu: goto label_57fcbc;
        case 0x57fcc0u: goto label_57fcc0;
        case 0x57fcdcu: goto label_57fcdc;
        case 0x57fcf4u: goto label_57fcf4;
        case 0x57fd00u: goto label_57fd00;
        case 0x57fd14u: goto label_57fd14;
        case 0x57fd2cu: goto label_57fd2c;
        default: break;
    }

    ctx->pc = 0x57fc90u;

    // 0x57fc90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57fc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57fc94: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fc98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57fc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57fc9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57fca0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57fca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57fca4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x57FCA4u;
    {
        const bool branch_taken_0x57fca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FCA4u;
        // 0x57fca8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fca4) {
            ctx->pc = 0x57FD30u;
            goto label_57fd30;
        }
    }
    ctx->pc = 0x57FCACu;
    // 0x57fcac: 0xc15ffec  jal         func_57FFB0
    ctx->pc = 0x57FCACu;
    SET_GPR_U32(ctx, 31, 0x57FCB4u);
    ctx->pc = 0x57FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FCACu;
    // 0x57fcb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FFB0u, 0x57FCACu, 0x57FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FCB4u;
label_57fcb4:
    // 0x57fcb4: 0xc15fed0  jal         func_57FB40
    ctx->pc = 0x57FCB4u;
    SET_GPR_U32(ctx, 31, 0x57FCBCu);
    ctx->pc = 0x57FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FCB4u;
    // 0x57fcb8: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FB40u, 0x57FCB4u, 0x57FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FCBCu;
label_57fcbc:
    // 0x57fcbc: 0x0  nop
    ctx->pc = 0x57fcbcu;
    // NOP
label_57fcc0:
    // 0x57fcc0: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fcc4: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x57fcc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x57fcc8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x57fcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57fccc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x57FCCCu;
    {
        const bool branch_taken_0x57fccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57fccc) {
            ctx->pc = 0x57FCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FCCCu;
            // 0x57fcd0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FCE4u;
            goto label_57fce4;
        }
    }
    ctx->pc = 0x57FCD4u;
    // 0x57fcd4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57FCD4u;
    SET_GPR_U32(ctx, 31, 0x57FCDCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57FCD4u, 0x57FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FCDCu;
label_57fcdc:
    // 0x57fcdc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x57fcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x57fce0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x57fce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_57fce4:
    // 0x57fce4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FCE4u;
    {
        const bool branch_taken_0x57fce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57fce4) {
            ctx->pc = 0x57FCF8u;
            goto label_57fcf8;
        }
    }
    ctx->pc = 0x57FCECu;
    // 0x57fcec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57FCECu;
    SET_GPR_U32(ctx, 31, 0x57FCF4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57FCECu, 0x57FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FCF4u;
label_57fcf4:
    // 0x57fcf4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x57fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_57fcf8:
    // 0x57fcf8: 0xc15fdde  jal         func_57F778
    ctx->pc = 0x57FCF8u;
    SET_GPR_U32(ctx, 31, 0x57FD00u);
    ctx->pc = 0x57FCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FCF8u;
    // 0x57fcfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F778u, 0x57FCF8u, 0x57FD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FD00u;
label_57fd00:
    // 0x57fd00: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x57fd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x57fd04: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FD04u;
    {
        const bool branch_taken_0x57fd04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FD04u;
        // 0x57fd08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fd04) {
            ctx->pc = 0x57FD18u;
            goto label_57fd18;
        }
    }
    ctx->pc = 0x57FD0Cu;
    // 0x57fd0c: 0xc160206  jal         func_580818
    ctx->pc = 0x57FD0Cu;
    SET_GPR_U32(ctx, 31, 0x57FD14u);
    ctx->pc = 0x580818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580818u, 0x57FD0Cu, 0x57FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FD14u;
label_57fd14:
    // 0x57fd14: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x57fd14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_57fd18:
    // 0x57fd18: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x57fd18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57fd1c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x57FD1Cu;
    {
        const bool branch_taken_0x57fd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FD1Cu;
        // 0x57fd20: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fd1c) {
            ctx->pc = 0x57FCC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57fcc0;
        }
    }
    ctx->pc = 0x57FD24u;
    // 0x57fd24: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57FD24u;
    SET_GPR_U32(ctx, 31, 0x57FD2Cu);
    ctx->pc = 0x57FD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FD24u;
    // 0x57fd28: 0x8f8493b0  lw          $a0, -0x6C50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57FD24u, 0x57FD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FD2Cu;
label_57fd2c:
    // 0x57fd2c: 0xaf8093b0  sw          $zero, -0x6C50($gp)
    ctx->pc = 0x57fd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939568), GPR_U32(ctx, 0));
label_57fd30:
    // 0x57fd30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57fd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57fd34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57fd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57fd38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57fd38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57fd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fd40: 0x3e00008  jr          $ra
    ctx->pc = 0x57FD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FD40u;
        // 0x57fd44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FD48u;
}
