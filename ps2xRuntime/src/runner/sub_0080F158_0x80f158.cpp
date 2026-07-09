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

// Function: sub_0080F158
// Address: 0x80f158 - 0x80f1e0
void sub_0080F158_0x80f158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F158_0x80f158");
#endif

    switch (ctx->pc) {
        case 0x80f168u: goto label_80f168;
        case 0x80f178u: goto label_80f178;
        default: break;
    }

    ctx->pc = 0x80f158u;

    // 0x80f158: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x80f158u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f15c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x80f15cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f160: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x80f160u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f164: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x80f164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_80f168:
    // 0x80f168: 0xe35821  addu        $t3, $a3, $v1
    ctx->pc = 0x80f168u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x80f16c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80f16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f170: 0x246a0001  addiu       $t2, $v1, 0x1
    ctx->pc = 0x80f170u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x80f174: 0x0  nop
    ctx->pc = 0x80f174u;
    // NOP
label_80f178:
    // 0x80f178: 0x15200003  bnez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80F178u;
    {
        const bool branch_taken_0x80f178 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x80F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F178u;
        // 0x80f17c: 0x22880  sll         $a1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f178) {
            ctx->pc = 0x80F188u;
            goto label_80f188;
        }
    }
    ctx->pc = 0x80F180u;
    // 0x80f180: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x80f180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x80f184: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x80f184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_80f188:
    // 0x80f188: 0x2523ffff  addiu       $v1, $t1, -0x1
    ctx->pc = 0x80f188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x80f18c: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x80f18cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x80f190: 0x306900ff  andi        $t1, $v1, 0xFF
    ctx->pc = 0x80f190u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x80f194: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x80f194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x80f198: 0x1221007  srav        $v0, $v0, $t1
    ctx->pc = 0x80f198u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 9) & 0x1F));
    // 0x80f19c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x80f19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x80f1a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80f1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x80f1a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x80f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x80f1a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x80f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x80f1ac: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x80f1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x80f1b0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x80f1b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80f1b4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x80f1b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f1b8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x80f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x80f1bc: 0x1060ffee  beqz        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x80F1BCu;
    {
        const bool branch_taken_0x80f1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F1BCu;
        // 0x80f1c0: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f1bc) {
            ctx->pc = 0x80F178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f178;
        }
    }
    ctx->pc = 0x80F1C4u;
    // 0x80f1c4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x80f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x80f1c8: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x80f1c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f1cc: 0x14c3ffe6  bne         $a2, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x80F1CCu;
    {
        const bool branch_taken_0x80f1cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x80F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F1CCu;
        // 0x80f1d0: 0xa1620000  sb          $v0, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f1cc) {
            ctx->pc = 0x80F168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f168;
        }
    }
    ctx->pc = 0x80F1D4u;
    // 0x80f1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x80F1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F1DCu;
    // 0x80f1dc: 0x0  nop
    ctx->pc = 0x80f1dcu;
    // NOP
}
