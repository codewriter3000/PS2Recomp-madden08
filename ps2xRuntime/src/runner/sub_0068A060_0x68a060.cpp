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

// Function: sub_0068A060
// Address: 0x68a060 - 0x68a0e8
void sub_0068A060_0x68a060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068A060_0x68a060");
#endif

    switch (ctx->pc) {
        case 0x68a080u: goto label_68a080;
        case 0x68a0a0u: goto label_68a0a0;
        default: break;
    }

    ctx->pc = 0x68a060u;

    // 0x68a060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68a064: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x68a064u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x68a068: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68a068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68a06c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68a06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68a070: 0x58603  sra         $s0, $a1, 24
    ctx->pc = 0x68a070u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 24));
    // 0x68a074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68a074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68a078: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x68A078u;
    SET_GPR_U32(ctx, 31, 0x68A080u);
    ctx->pc = 0x68A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A078u;
    // 0x68a07c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x68A078u, 0x68A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A080u;
label_68a080:
    // 0x68a080: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x68a080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x68a084: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x68a084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68a088: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x68a088u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x68a08c: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x68A08Cu;
    {
        const bool branch_taken_0x68a08c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x68A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A08Cu;
        // 0x68a090: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a08c) {
            ctx->pc = 0x68A0BCu;
            goto label_68a0bc;
        }
    }
    ctx->pc = 0x68A094u;
    // 0x68a094: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x68a094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68a098: 0x24a33038  addiu       $v1, $a1, 0x3038
    ctx->pc = 0x68a098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12344));
    // 0x68a09c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x68a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_68a0a0:
    // 0x68a0a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x68a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68a0a4: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x68A0A4u;
    {
        const bool branch_taken_0x68a0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x68a0a4) {
            ctx->pc = 0x68A0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A0A4u;
            // 0x68a0a8: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A0ACu;
            goto label_68a0ac;
        }
    }
    ctx->pc = 0x68A0ACu;
label_68a0ac:
    // 0x68a0ac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x68a0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x68a0b0: 0x0  nop
    ctx->pc = 0x68a0b0u;
    // NOP
    // 0x68a0b4: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x68A0B4u;
    {
        const bool branch_taken_0x68a0b4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x68A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A0B4u;
        // 0x68a0b8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a0b4) {
            ctx->pc = 0x68A0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68a0a0;
        }
    }
    ctx->pc = 0x68A0BCu;
label_68a0bc:
    // 0x68a0bc: 0x24a33038  addiu       $v1, $a1, 0x3038
    ctx->pc = 0x68a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12344));
    // 0x68a0c0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x68a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x68a0c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68a0c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68a0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a0cc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x68a0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x68a0d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68a0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68a0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68a0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x68A0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A0D8u;
        // 0x68a0dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A0E0u;
    // 0x68a0e0: 0x0  nop
    ctx->pc = 0x68a0e0u;
    // NOP
    // 0x68a0e4: 0x0  nop
    ctx->pc = 0x68a0e4u;
    // NOP
}
