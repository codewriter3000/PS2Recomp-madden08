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

// Function: sub_006F4F80
// Address: 0x6f4f80 - 0x6f5010
void sub_006F4F80_0x6f4f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4F80_0x6f4f80");
#endif

    switch (ctx->pc) {
        case 0x6f4fa8u: goto label_6f4fa8;
        case 0x6f4fc8u: goto label_6f4fc8;
        case 0x6f4fecu: goto label_6f4fec;
        case 0x6f4ff4u: goto label_6f4ff4;
        default: break;
    }

    ctx->pc = 0x6f4f80u;

    // 0x6f4f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f4f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f4f84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f4f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f4f88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f4f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f4f8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6f4f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f4f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6f4f94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f4f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4f9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6f4f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4fa0: 0xc1bd392  jal         func_6F4E48
    ctx->pc = 0x6F4FA0u;
    SET_GPR_U32(ctx, 31, 0x6F4FA8u);
    ctx->pc = 0x6F4FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4FA0u;
    // 0x6f4fa4: 0x30e400ff  andi        $a0, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4E48u, 0x6F4FA0u, 0x6F4FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4FA8u;
label_6f4fa8:
    // 0x6f4fa8: 0x9782c73a  lhu         $v0, -0x38C6($gp)
    ctx->pc = 0x6f4fa8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952762)));
    // 0x6f4fac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6f4facu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6f4fb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F4FB0u;
    {
        const bool branch_taken_0x6f4fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4FB0u;
        // 0x6f4fb4: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4fb0) {
            ctx->pc = 0x6F4FD0u;
            goto label_6f4fd0;
        }
    }
    ctx->pc = 0x6F4FB8u;
    // 0x6f4fb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f4fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4fbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f4fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4fc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F4FC0u;
    SET_GPR_U32(ctx, 31, 0x6F4FC8u);
    ctx->pc = 0x6F4FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4FC0u;
    // 0x6f4fc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F4FC0u, 0x6F4FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4FC8u;
label_6f4fc8:
    // 0x6f4fc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4FC8u;
    {
        const bool branch_taken_0x6f4fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f4fc8) {
            ctx->pc = 0x6F4FECu;
            goto label_6f4fec;
        }
    }
    ctx->pc = 0x6F4FD0u;
label_6f4fd0:
    // 0x6f4fd0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f4fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f4fd4: 0x24c6d810  addiu       $a2, $a2, -0x27F0
    ctx->pc = 0x6f4fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957072));
    // 0x6f4fd8: 0x24a51c08  addiu       $a1, $a1, 0x1C08
    ctx->pc = 0x6f4fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7176));
    // 0x6f4fdc: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x6f4fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x6f4fe0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6f4fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4fe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4FE4u;
    SET_GPR_U32(ctx, 31, 0x6F4FECu);
    ctx->pc = 0x6F4FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4FE4u;
    // 0x6f4fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4FE4u, 0x6F4FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4FECu;
label_6f4fec:
    // 0x6f4fec: 0xc1bd37c  jal         func_6F4DF0
    ctx->pc = 0x6F4FECu;
    SET_GPR_U32(ctx, 31, 0x6F4FF4u);
    ctx->pc = 0x6F4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4DF0u, 0x6F4FECu, 0x6F4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4FF4u;
label_6f4ff4:
    // 0x6f4ff4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f4ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f4ff8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f4ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4ffc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f4ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f5000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5004: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5004u;
        // 0x6f5008: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F500Cu;
    // 0x6f500c: 0x0  nop
    ctx->pc = 0x6f500cu;
    // NOP
}
