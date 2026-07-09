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

// Function: FUN_006b3bc0
// Address: 0x6b3bc0 - 0x6b3c58
void FUN_006b3bc0_0x6b3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3bc0_0x6b3bc0");
#endif

    switch (ctx->pc) {
        case 0x6b3be4u: goto label_6b3be4;
        case 0x6b3c00u: goto label_6b3c00;
        case 0x6b3c14u: goto label_6b3c14;
        case 0x6b3c24u: goto label_6b3c24;
        case 0x6b3c40u: goto label_6b3c40;
        default: break;
    }

    ctx->pc = 0x6b3bc0u;

    // 0x6b3bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b3bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b3bc4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3bc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b3bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b3bcc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b3bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b3bd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b3bd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3bd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b3bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b3bd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b3bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b3bdc: 0xc1acea4  jal         func_6B3A90
    ctx->pc = 0x6B3BDCu;
    SET_GPR_U32(ctx, 31, 0x6B3BE4u);
    ctx->pc = 0x6B3BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3BDCu;
    // 0x6b3be0: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3A90u, 0x6B3BDCu, 0x6B3BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3BE4u;
label_6b3be4:
    // 0x6b3be4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6B3BE4u;
    {
        const bool branch_taken_0x6b3be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3BE4u;
        // 0x6b3be8: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3be4) {
            ctx->pc = 0x6B3C30u;
            goto label_6b3c30;
        }
    }
    ctx->pc = 0x6B3BECu;
    // 0x6b3bec: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b3becu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b3bf0: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6b3bf0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x6b3bf4: 0x36102a7c  ori         $s0, $s0, 0x2A7C
    ctx->pc = 0x6b3bf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)10876);
    // 0x6b3bf8: 0x8f86b8d8  lw          $a2, -0x4728($gp)
    ctx->pc = 0x6b3bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3bfc: 0x0  nop
    ctx->pc = 0x6b3bfcu;
    // NOP
label_6b3c00:
    // 0x6b3c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b3c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3c04: 0x264548b8  addiu       $a1, $s2, 0x48B8
    ctx->pc = 0x6b3c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 18616));
    // 0x6b3c08: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b3c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B3C0Cu;
    SET_GPR_U32(ctx, 31, 0x6B3C14u);
    ctx->pc = 0x6B3C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3C0Cu;
    // 0x6b3c10: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B3C0Cu, 0x6B3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3C14u;
label_6b3c14:
    // 0x6b3c14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B3C14u;
    {
        const bool branch_taken_0x6b3c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3C14u;
        // 0x6b3c18: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3c14) {
            ctx->pc = 0x6B3C2Cu;
            goto label_6b3c2c;
        }
    }
    ctx->pc = 0x6B3C1Cu;
    // 0x6b3c1c: 0xc1acf16  jal         func_6B3C58
    ctx->pc = 0x6B3C1Cu;
    SET_GPR_U32(ctx, 31, 0x6B3C24u);
    ctx->pc = 0x6B3C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3C1Cu;
    // 0x6b3c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3C58u, 0x6B3C1Cu, 0x6B3C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3C24u;
label_6b3c24:
    // 0x6b3c24: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x6B3C24u;
    {
        const bool branch_taken_0x6b3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3C24u;
        // 0x6b3c28: 0x8f86b8d8  lw          $a2, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3c24) {
            ctx->pc = 0x6B3C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3c00;
        }
    }
    ctx->pc = 0x6B3C2Cu;
label_6b3c2c:
    // 0x6b3c2c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b3c30:
    // 0x6b3c30: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6b3c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6b3c34: 0x34842a7c  ori         $a0, $a0, 0x2A7C
    ctx->pc = 0x6b3c34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10876);
    // 0x6b3c38: 0xc1afb78  jal         func_6BEDE0
    ctx->pc = 0x6B3C38u;
    SET_GPR_U32(ctx, 31, 0x6B3C40u);
    ctx->pc = 0x6B3C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3C38u;
    // 0x6b3c3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEDE0u, 0x6B3C38u, 0x6B3C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3C40u;
label_6b3c40:
    // 0x6b3c40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b3c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b3c44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b3c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b3c48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b3c48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b3c4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b3c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b3c50: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3C50u;
        // 0x6b3c54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3C58u;
}
