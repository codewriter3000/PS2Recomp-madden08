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

// Function: FUN_0080f718
// Address: 0x80f718 - 0x80f790
void FUN_0080f718_0x80f718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080f718_0x80f718");
#endif

    switch (ctx->pc) {
        case 0x80f740u: goto label_80f740;
        case 0x80f760u: goto label_80f760;
        default: break;
    }

    ctx->pc = 0x80f718u;

    // 0x80f718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x80f718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x80f71c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x80f71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x80f720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x80f724: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80f724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80f728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f72c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x80f72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x80f730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80f730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f734: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80f734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f738: 0xc20597c  jal         func_8165F0
    ctx->pc = 0x80F738u;
    SET_GPR_U32(ctx, 31, 0x80F740u);
    ctx->pc = 0x80F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F738u;
    // 0x80f73c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8165F0u, 0x80F738u, 0x80F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F740u;
label_80f740:
    // 0x80f740: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x80f740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f744: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x80f744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x80f748: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x80f748u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x80f74c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x80f74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x80f750: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80F750u;
    {
        const bool branch_taken_0x80f750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F750u;
        // 0x80f754: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f750) {
            ctx->pc = 0x80F77Cu;
            goto label_80f77c;
        }
    }
    ctx->pc = 0x80F758u;
    // 0x80f758: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x80f758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x80f75c: 0x0  nop
    ctx->pc = 0x80f75cu;
    // NOP
label_80f760:
    // 0x80f760: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x80f760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x80f764: 0x0  nop
    ctx->pc = 0x80f764u;
    // NOP
    // 0x80f768: 0x0  nop
    ctx->pc = 0x80f768u;
    // NOP
    // 0x80f76c: 0x0  nop
    ctx->pc = 0x80f76cu;
    // NOP
    // 0x80f770: 0x0  nop
    ctx->pc = 0x80f770u;
    // NOP
    // 0x80f774: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80F774u;
    {
        const bool branch_taken_0x80f774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80f774) {
            ctx->pc = 0x80F778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F774u;
            // 0x80f778: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f760;
        }
    }
    ctx->pc = 0x80F77Cu;
label_80f77c:
    // 0x80f77c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x80f77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80f780: 0x41102  srl         $v0, $a0, 4
    ctx->pc = 0x80f780u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x80f784: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80f784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80f788: 0x3e00008  jr          $ra
    ctx->pc = 0x80F788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F788u;
        // 0x80f78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F790u;
}
