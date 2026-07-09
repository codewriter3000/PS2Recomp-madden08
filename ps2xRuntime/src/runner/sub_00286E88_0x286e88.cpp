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

// Function: sub_00286E88
// Address: 0x286e88 - 0x286f30
void sub_00286E88_0x286e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286E88_0x286e88");
#endif

    switch (ctx->pc) {
        case 0x286ea0u: goto label_286ea0;
        case 0x286ea8u: goto label_286ea8;
        case 0x286ec4u: goto label_286ec4;
        case 0x286ed0u: goto label_286ed0;
        case 0x286ed8u: goto label_286ed8;
        case 0x286f00u: goto label_286f00;
        case 0x286f08u: goto label_286f08;
        case 0x286f10u: goto label_286f10;
        case 0x286f18u: goto label_286f18;
        default: break;
    }

    ctx->pc = 0x286e88u;

    // 0x286e88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x286e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x286e8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x286e90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x286e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x286e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286e98: 0xc0a3552  jal         func_28D548
    ctx->pc = 0x286E98u;
    SET_GPR_U32(ctx, 31, 0x286EA0u);
    ctx->pc = 0x28D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D548u, 0x286E98u, 0x286EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286EA0u;
label_286ea0:
    // 0x286ea0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x286EA0u;
    SET_GPR_U32(ctx, 31, 0x286EA8u);
    ctx->pc = 0x286EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286EA0u;
    // 0x286ea4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x286EA0u, 0x286EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286EA8u;
label_286ea8:
    // 0x286ea8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x286ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x286eac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x286eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x286eb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x286eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x286eb4: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x286EB4u;
    {
        const bool branch_taken_0x286eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x286eb4) {
            ctx->pc = 0x286EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286EB4u;
            // 0x286eb8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286EC8u;
            goto label_286ec8;
        }
    }
    ctx->pc = 0x286EBCu;
    // 0x286ebc: 0xc0763d8  jal         func_1D8F60
    ctx->pc = 0x286EBCu;
    SET_GPR_U32(ctx, 31, 0x286EC4u);
    ctx->pc = 0x1D8F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F60u, 0x286EBCu, 0x286EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286EC4u;
label_286ec4:
    // 0x286ec4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x286ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_286ec8:
    // 0x286ec8: 0xc076958  jal         func_1DA560
    ctx->pc = 0x286EC8u;
    SET_GPR_U32(ctx, 31, 0x286ED0u);
    ctx->pc = 0x286ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286EC8u;
    // 0x286ecc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA560u, 0x286EC8u, 0x286ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286ED0u;
label_286ed0:
    // 0x286ed0: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x286ED0u;
    SET_GPR_U32(ctx, 31, 0x286ED8u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x286ED0u, 0x286ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286ED8u;
label_286ed8:
    // 0x286ed8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x286ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x286edc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x286edcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x286ee0: 0x2e030014  sltiu       $v1, $s0, 0x14
    ctx->pc = 0x286ee0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x286ee4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x286EE4u;
    {
        const bool branch_taken_0x286ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x286EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286EE4u;
        // 0x286ee8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ee4) {
            ctx->pc = 0x286ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286ed0;
        }
    }
    ctx->pc = 0x286EECu;
    // 0x286eec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x286eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286ef0: 0x24a54c00  addiu       $a1, $a1, 0x4C00
    ctx->pc = 0x286ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19456));
    // 0x286ef4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x286ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286ef8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x286EF8u;
    SET_GPR_U32(ctx, 31, 0x286F00u);
    ctx->pc = 0x286EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286EF8u;
    // 0x286efc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x286EF8u, 0x286F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F00u;
label_286f00:
    // 0x286f00: 0xc07630a  jal         func_1D8C28
    ctx->pc = 0x286F00u;
    SET_GPR_U32(ctx, 31, 0x286F08u);
    ctx->pc = 0x286F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286F00u;
    // 0x286f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8C28u, 0x286F00u, 0x286F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F08u;
label_286f08:
    // 0x286f08: 0xc076678  jal         func_1D99E0
    ctx->pc = 0x286F08u;
    SET_GPR_U32(ctx, 31, 0x286F10u);
    ctx->pc = 0x286F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286F08u;
    // 0x286f0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D99E0u, 0x286F08u, 0x286F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F10u;
label_286f10:
    // 0x286f10: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x286F10u;
    SET_GPR_U32(ctx, 31, 0x286F18u);
    ctx->pc = 0x286F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286F10u;
    // 0x286f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x286F10u, 0x286F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286F18u;
label_286f18:
    // 0x286f18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x286f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286f1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x286f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286f24: 0x3e00008  jr          $ra
    ctx->pc = 0x286F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286F24u;
        // 0x286f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286F2Cu;
    // 0x286f2c: 0x0  nop
    ctx->pc = 0x286f2cu;
    // NOP
}
