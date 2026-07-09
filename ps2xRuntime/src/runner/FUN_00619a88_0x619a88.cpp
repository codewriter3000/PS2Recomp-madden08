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

// Function: FUN_00619a88
// Address: 0x619a88 - 0x619b00
void FUN_00619a88_0x619a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619a88_0x619a88");
#endif

    switch (ctx->pc) {
        case 0x619aa8u: goto label_619aa8;
        case 0x619ab8u: goto label_619ab8;
        default: break;
    }

    ctx->pc = 0x619a88u;

    // 0x619a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x619a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x619a8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x619a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x619a90: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x619a90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x619a94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x619a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x619a98: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x619a98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x619a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619aa0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x619AA0u;
    SET_GPR_U32(ctx, 31, 0x619AA8u);
    ctx->pc = 0x619AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619AA0u;
    // 0x619aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x619AA0u, 0x619AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619AA8u;
label_619aa8:
    // 0x619aa8: 0x1051000f  beq         $v0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x619AA8u;
    {
        const bool branch_taken_0x619aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x619AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619AA8u;
        // 0x619aac: 0x8f839c8c  lw          $v1, -0x6374($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619aa8) {
            ctx->pc = 0x619AE8u;
            goto label_619ae8;
        }
    }
    ctx->pc = 0x619AB0u;
    // 0x619ab0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x619AB0u;
    SET_GPR_U32(ctx, 31, 0x619AB8u);
    ctx->pc = 0x619AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619AB0u;
    // 0x619ab4: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x619AB0u, 0x619AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619AB8u;
label_619ab8:
    // 0x619ab8: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x619AB8u;
    {
        const bool branch_taken_0x619ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x619ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619AB8u;
        // 0x619abc: 0x8f839c8c  lw          $v1, -0x6374($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619ab8) {
            ctx->pc = 0x619AE8u;
            goto label_619ae8;
        }
    }
    ctx->pc = 0x619AC0u;
    // 0x619ac0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x619ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x619ac4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x619ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x619ac8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x619ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x619acc: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x619ACCu;
    {
        const bool branch_taken_0x619acc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x619AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619ACCu;
        // 0x619ad0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619acc) {
            ctx->pc = 0x619AECu;
            goto label_619aec;
        }
    }
    ctx->pc = 0x619AD4u;
    // 0x619ad4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x619ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x619ad8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x619ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x619adc: 0x24428f28  addiu       $v0, $v0, -0x70D8
    ctx->pc = 0x619adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938408));
    // 0x619ae0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x619ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x619ae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x619ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_619ae8:
    // 0x619ae8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x619ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_619aec:
    // 0x619aec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x619aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x619af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619af8: 0x3e00008  jr          $ra
    ctx->pc = 0x619AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619AF8u;
        // 0x619afc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619B00u;
}
