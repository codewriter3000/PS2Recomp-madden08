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

// Function: sub_004546A8
// Address: 0x4546a8 - 0x454710
void sub_004546A8_0x4546a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004546A8_0x4546a8");
#endif

    switch (ctx->pc) {
        case 0x4546d0u: goto label_4546d0;
        case 0x4546e4u: goto label_4546e4;
        case 0x4546f8u: goto label_4546f8;
        default: break;
    }

    ctx->pc = 0x4546a8u;

    // 0x4546a8: 0x27bdf7d0  addiu       $sp, $sp, -0x830
    ctx->pc = 0x4546a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965200));
    // 0x4546ac: 0x7fb10810  sq          $s1, 0x810($sp)
    ctx->pc = 0x4546acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2064), GPR_VEC(ctx, 17));
    // 0x4546b0: 0x7fb00820  sq          $s0, 0x820($sp)
    ctx->pc = 0x4546b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2080), GPR_VEC(ctx, 16));
    // 0x4546b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4546b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4546b8: 0xffbf0800  sd          $ra, 0x800($sp)
    ctx->pc = 0x4546b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2048), GPR_U64(ctx, 31));
    // 0x4546bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4546bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4546c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4546C0u;
    {
        const bool branch_taken_0x4546c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4546C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4546C0u;
        // 0x4546c4: 0x7bb00820  lq          $s0, 0x820($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4546c0) {
            ctx->pc = 0x4546FCu;
            goto label_4546fc;
        }
    }
    ctx->pc = 0x4546C8u;
    // 0x4546c8: 0xc1d0d18  jal         func_743460
    ctx->pc = 0x4546C8u;
    SET_GPR_U32(ctx, 31, 0x4546D0u);
    ctx->pc = 0x743460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743460u, 0x4546C8u, 0x4546D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4546D0u;
label_4546d0:
    // 0x4546d0: 0x27b00400  addiu       $s0, $sp, 0x400
    ctx->pc = 0x4546d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x4546d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4546d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4546d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4546d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4546dc: 0xc1d0852  jal         func_742148
    ctx->pc = 0x4546DCu;
    SET_GPR_U32(ctx, 31, 0x4546E4u);
    ctx->pc = 0x4546E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4546DCu;
    // 0x4546e0: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742148u, 0x4546DCu, 0x4546E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4546E4u;
label_4546e4:
    // 0x4546e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4546e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4546e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4546e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4546ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4546ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4546f0: 0xc1d0d2c  jal         func_7434B0
    ctx->pc = 0x4546F0u;
    SET_GPR_U32(ctx, 31, 0x4546F8u);
    ctx->pc = 0x4546F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4546F0u;
    // 0x4546f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7434B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7434B0u, 0x4546F0u, 0x4546F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4546F8u;
label_4546f8:
    // 0x4546f8: 0x7bb00820  lq          $s0, 0x820($sp)
    ctx->pc = 0x4546f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2080)));
label_4546fc:
    // 0x4546fc: 0x7bb10810  lq          $s1, 0x810($sp)
    ctx->pc = 0x4546fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2064)));
    // 0x454700: 0xdfbf0800  ld          $ra, 0x800($sp)
    ctx->pc = 0x454700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2048)));
    // 0x454704: 0x3e00008  jr          $ra
    ctx->pc = 0x454704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454704u;
        // 0x454708: 0x27bd0830  addiu       $sp, $sp, 0x830 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45470Cu;
    // 0x45470c: 0x0  nop
    ctx->pc = 0x45470cu;
    // NOP
}
