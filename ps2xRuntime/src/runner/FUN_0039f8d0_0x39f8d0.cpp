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

// Function: FUN_0039f8d0
// Address: 0x39f8d0 - 0x39f934
void FUN_0039f8d0_0x39f8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f8d0_0x39f8d0");
#endif

    switch (ctx->pc) {
        case 0x39f8ecu: goto label_39f8ec;
        case 0x39f8f8u: goto label_39f8f8;
        case 0x39f90cu: goto label_39f90c;
        case 0x39f914u: goto label_39f914;
        case 0x39f924u: goto label_39f924;
        default: break;
    }

    ctx->pc = 0x39f8d0u;

    // 0x39f8d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39f8d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f8d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39f8dc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39F8DCu;
    {
        const bool branch_taken_0x39f8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F8DCu;
        // 0x39f8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f8dc) {
            ctx->pc = 0x39F91Cu;
            goto label_39f91c;
        }
    }
    ctx->pc = 0x39F8E4u;
    // 0x39f8e4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F8E4u;
    SET_GPR_U32(ctx, 31, 0x39F8ECu);
    ctx->pc = 0x39F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F8E4u;
    // 0x39f8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F8E4u, 0x39F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F8ECu;
label_39f8ec:
    // 0x39f8ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f8f0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F8F0u;
    SET_GPR_U32(ctx, 31, 0x39F8F8u);
    ctx->pc = 0x39F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F8F0u;
    // 0x39f8f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F8F0u, 0x39F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F8F8u;
label_39f8f8:
    // 0x39f8f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39f8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f8fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f900: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f904: 0xc0e2dca  jal         func_38B728
    ctx->pc = 0x39F904u;
    SET_GPR_U32(ctx, 31, 0x39F90Cu);
    ctx->pc = 0x39F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F904u;
    // 0x39f908: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B728u, 0x39F904u, 0x39F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F90Cu;
label_39f90c:
    // 0x39f90c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39F90Cu;
    SET_GPR_U32(ctx, 31, 0x39F914u);
    ctx->pc = 0x39F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F90Cu;
    // 0x39f910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39F90Cu, 0x39F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F914u;
label_39f914:
    // 0x39f914: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F914u;
    {
        const bool branch_taken_0x39f914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F914u;
        // 0x39f918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f914) {
            ctx->pc = 0x39F928u;
            goto label_39f928;
        }
    }
    ctx->pc = 0x39F91Cu;
label_39f91c:
    // 0x39f91c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F91Cu;
    SET_GPR_U32(ctx, 31, 0x39F924u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F91Cu, 0x39F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F924u;
label_39f924:
    // 0x39f924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f928:
    // 0x39f928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f92c: 0x3e00008  jr          $ra
    ctx->pc = 0x39F92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F92Cu;
        // 0x39f930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F934u;
}
