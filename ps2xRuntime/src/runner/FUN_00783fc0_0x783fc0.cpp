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

// Function: FUN_00783fc0
// Address: 0x783fc0 - 0x784038
void FUN_00783fc0_0x783fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00783fc0_0x783fc0");
#endif

    switch (ctx->pc) {
        case 0x783fd8u: goto label_783fd8;
        case 0x783fe0u: goto label_783fe0;
        case 0x783fe8u: goto label_783fe8;
        case 0x783ff0u: goto label_783ff0;
        case 0x784000u: goto label_784000;
        case 0x784008u: goto label_784008;
        case 0x784010u: goto label_784010;
        case 0x784028u: goto label_784028;
        default: break;
    }

    ctx->pc = 0x783fc0u;

    // 0x783fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x783fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x783fc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x783fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x783fc8: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x783FC8u;
    {
        const bool branch_taken_0x783fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x783FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783FC8u;
        // 0x783fcc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783fc8) {
            ctx->pc = 0x784028u;
            goto label_784028;
        }
    }
    ctx->pc = 0x783FD0u;
    // 0x783fd0: 0xc1f200a  jal         func_7C8028
    ctx->pc = 0x783FD0u;
    SET_GPR_U32(ctx, 31, 0x783FD8u);
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x783FD0u, 0x783FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783FD8u;
label_783fd8:
    // 0x783fd8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x783FD8u;
    {
        const bool branch_taken_0x783fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783FD8u;
        // 0x783fdc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783fd8) {
            ctx->pc = 0x78402Cu;
            goto label_78402c;
        }
    }
    ctx->pc = 0x783FE0u;
label_783fe0:
    // 0x783fe0: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x783FE0u;
    SET_GPR_U32(ctx, 31, 0x783FE8u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x783FE0u, 0x783FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783FE8u;
label_783fe8:
    // 0x783fe8: 0xc1e1432  jal         func_7850C8
    ctx->pc = 0x783FE8u;
    SET_GPR_U32(ctx, 31, 0x783FF0u);
    ctx->pc = 0x7850C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7850C8u, 0x783FE8u, 0x783FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783FF0u;
label_783ff0:
    // 0x783ff0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x783ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x783ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783ff8: 0xc1e14d0  jal         func_785340
    ctx->pc = 0x783FF8u;
    SET_GPR_U32(ctx, 31, 0x784000u);
    ctx->pc = 0x783FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783FF8u;
    // 0x783ffc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785340u, 0x783FF8u, 0x784000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784000u;
label_784000:
    // 0x784000: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x784000u;
    SET_GPR_U32(ctx, 31, 0x784008u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x784000u, 0x784008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784008u;
label_784008:
    // 0x784008: 0xc1e1492  jal         func_785248
    ctx->pc = 0x784008u;
    SET_GPR_U32(ctx, 31, 0x784010u);
    ctx->pc = 0x78400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784008u;
    // 0x78400c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785248u, 0x784008u, 0x784010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784010u;
label_784010:
    // 0x784010: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x784010u;
    {
        const bool branch_taken_0x784010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x784010) {
            ctx->pc = 0x784000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784000;
        }
    }
    ctx->pc = 0x784018u;
    // 0x784018: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x784018u;
    {
        const bool branch_taken_0x784018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x784018) {
            ctx->pc = 0x783FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783fe0;
        }
    }
    ctx->pc = 0x784020u;
    // 0x784020: 0xc1e1408  jal         func_785020
    ctx->pc = 0x784020u;
    SET_GPR_U32(ctx, 31, 0x784028u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x784020u, 0x784028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784028u;
label_784028:
    // 0x784028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x784028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_78402c:
    // 0x78402c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78402cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x784030: 0x3e00008  jr          $ra
    ctx->pc = 0x784030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784030u;
        // 0x784034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784038u;
}
