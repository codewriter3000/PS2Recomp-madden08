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

// Function: sub_00610F78
// Address: 0x610f78 - 0x611000
void sub_00610F78_0x610f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610F78_0x610f78");
#endif

    switch (ctx->pc) {
        case 0x610f98u: goto label_610f98;
        case 0x610fa0u: goto label_610fa0;
        case 0x610facu: goto label_610fac;
        case 0x610fb8u: goto label_610fb8;
        case 0x610fc8u: goto label_610fc8;
        default: break;
    }

    ctx->pc = 0x610f78u;

    // 0x610f78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x610f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x610f7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x610f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x610f80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x610f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x610f84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x610f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610f88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x610f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x610f8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x610f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610f94: 0x0  nop
    ctx->pc = 0x610f94u;
    // NOP
label_610f98:
    // 0x610f98: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x610F98u;
    SET_GPR_U32(ctx, 31, 0x610FA0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x610F98u, 0x610FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610FA0u;
label_610fa0:
    // 0x610fa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x610fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610fa4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x610FA4u;
    SET_GPR_U32(ctx, 31, 0x610FACu);
    ctx->pc = 0x610FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610FA4u;
    // 0x610fa8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x610FA4u, 0x610FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610FACu;
label_610fac:
    // 0x610fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x610facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610fb0: 0xc1841bc  jal         func_6106F0
    ctx->pc = 0x610FB0u;
    SET_GPR_U32(ctx, 31, 0x610FB8u);
    ctx->pc = 0x610FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610FB0u;
    // 0x610fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106F0u, 0x610FB0u, 0x610FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610FB8u;
label_610fb8:
    // 0x610fb8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x610FB8u;
    {
        const bool branch_taken_0x610fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x610fb8) {
            ctx->pc = 0x610FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610FB8u;
            // 0x610fbc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610FD4u;
            goto label_610fd4;
        }
    }
    ctx->pc = 0x610FC0u;
    // 0x610fc0: 0xc181888  jal         func_606220
    ctx->pc = 0x610FC0u;
    SET_GPR_U32(ctx, 31, 0x610FC8u);
    ctx->pc = 0x610FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610FC0u;
    // 0x610fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x610FC0u, 0x610FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610FC8u;
label_610fc8:
    // 0x610fc8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x610FC8u;
    {
        const bool branch_taken_0x610fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x610fc8) {
            ctx->pc = 0x610FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610FC8u;
            // 0x610fcc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610FD8u;
            goto label_610fd8;
        }
    }
    ctx->pc = 0x610FD0u;
    // 0x610fd0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x610fd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_610fd4:
    // 0x610fd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x610fd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_610fd8:
    // 0x610fd8: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x610fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x610fdc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x610FDCu;
    {
        const bool branch_taken_0x610fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x610FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610FDCu;
        // 0x610fe0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610fdc) {
            ctx->pc = 0x610F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_610f98;
        }
    }
    ctx->pc = 0x610FE4u;
    // 0x610fe4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x610fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x610fe8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x610fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610fec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x610fecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x610ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x610FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610FF4u;
        // 0x610ff8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610FFCu;
    // 0x610ffc: 0x0  nop
    ctx->pc = 0x610ffcu;
    // NOP
}
