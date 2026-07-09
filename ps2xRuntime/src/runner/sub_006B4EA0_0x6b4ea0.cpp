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

// Function: sub_006B4EA0
// Address: 0x6b4ea0 - 0x6b4f38
void sub_006B4EA0_0x6b4ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B4EA0_0x6b4ea0");
#endif

    switch (ctx->pc) {
        case 0x6b4ee0u: goto label_6b4ee0;
        case 0x6b4ee8u: goto label_6b4ee8;
        case 0x6b4f04u: goto label_6b4f04;
        case 0x6b4f1cu: goto label_6b4f1c;
        default: break;
    }

    ctx->pc = 0x6b4ea0u;

    // 0x6b4ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b4ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b4ea4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4ea8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b4ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b4eac: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b4eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b4eb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b4eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b4eb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b4eb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b4eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b4ebc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6b4ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b4ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b4ec4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b4ec4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b4ec8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b4ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ecc: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6b4eccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x6b4ed0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4ed0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4ed4: 0x36312a6d  ori         $s1, $s1, 0x2A6D
    ctx->pc = 0x6b4ed4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)10861);
    // 0x6b4ed8: 0xc179a96  jal         func_5E6A58
    ctx->pc = 0x6B4ED8u;
    SET_GPR_U32(ctx, 31, 0x6B4EE0u);
    ctx->pc = 0x6B4EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4ED8u;
    // 0x6b4edc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A58u, 0x6B4ED8u, 0x6B4EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4EE0u;
label_6b4ee0:
    // 0x6b4ee0: 0xc179ad8  jal         func_5E6B60
    ctx->pc = 0x6B4EE0u;
    SET_GPR_U32(ctx, 31, 0x6B4EE8u);
    ctx->pc = 0x6B4EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4EE0u;
    // 0x6b4ee4: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B60u, 0x6B4EE0u, 0x6B4EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4EE8u;
label_6b4ee8:
    // 0x6b4ee8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4eec: 0x2113021  addu        $a2, $s0, $s1
    ctx->pc = 0x6b4eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6b4ef0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6b4ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b4ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ef8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x6b4ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6b4efc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B4EFCu;
    SET_GPR_U32(ctx, 31, 0x6B4F04u);
    ctx->pc = 0x6B4F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4EFCu;
    // 0x6b4f00: 0x26454be0  addiu       $a1, $s2, 0x4BE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B4EFCu, 0x6B4F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4F04u;
label_6b4f04:
    // 0x6b4f04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6b4f04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6b4f08: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6b4f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b4f0c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B4F0Cu;
    {
        const bool branch_taken_0x6b4f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b4f0c) {
            ctx->pc = 0x6B4EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4ee0;
        }
    }
    ctx->pc = 0x6B4F14u;
    // 0x6b4f14: 0xc179ace  jal         func_5E6B38
    ctx->pc = 0x6B4F14u;
    SET_GPR_U32(ctx, 31, 0x6B4F1Cu);
    ctx->pc = 0x5E6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B38u, 0x6B4F14u, 0x6B4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4F1Cu;
label_6b4f1c:
    // 0x6b4f1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b4f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b4f20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b4f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b4f24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b4f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b4f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b4f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b4f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4F2Cu;
        // 0x6b4f30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4F34u;
    // 0x6b4f34: 0x0  nop
    ctx->pc = 0x6b4f34u;
    // NOP
}
