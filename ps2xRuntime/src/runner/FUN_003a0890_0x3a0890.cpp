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

// Function: FUN_003a0890
// Address: 0x3a0890 - 0x3a08fc
void FUN_003a0890_0x3a0890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0890_0x3a0890");
#endif

    switch (ctx->pc) {
        case 0x3a08b0u: goto label_3a08b0;
        case 0x3a08bcu: goto label_3a08bc;
        case 0x3a08c8u: goto label_3a08c8;
        case 0x3a08e0u: goto label_3a08e0;
        case 0x3a08e8u: goto label_3a08e8;
        default: break;
    }

    ctx->pc = 0x3a0890u;

    // 0x3a0890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a0890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a0894: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a0898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a089c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a08a0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A08A0u;
    {
        const bool branch_taken_0x3a08a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08A0u;
        // 0x3a08a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a08a0) {
            ctx->pc = 0x3A08E0u;
            goto label_3a08e0;
        }
    }
    ctx->pc = 0x3A08A8u;
    // 0x3a08a8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A08A8u;
    SET_GPR_U32(ctx, 31, 0x3A08B0u);
    ctx->pc = 0x3A08ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08A8u;
    // 0x3a08ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A08A8u, 0x3A08B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08B0u;
label_3a08b0:
    // 0x3a08b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a08b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a08b4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A08B4u;
    SET_GPR_U32(ctx, 31, 0x3A08BCu);
    ctx->pc = 0x3A08B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08B4u;
    // 0x3a08b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A08B4u, 0x3A08BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08BCu;
label_3a08bc:
    // 0x3a08bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a08bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a08c0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A08C0u;
    SET_GPR_U32(ctx, 31, 0x3A08C8u);
    ctx->pc = 0x3A08C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08C0u;
    // 0x3a08c4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A08C0u, 0x3A08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08C8u;
label_3a08c8:
    // 0x3a08c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a08c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a08cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a08ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a08d0: 0x8f823d10  lw          $v0, 0x3D10($gp)
    ctx->pc = 0x3a08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15632)));
    // 0x3a08d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a08d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a08d8: 0xc0e5638  jal         func_3958E0
    ctx->pc = 0x3A08D8u;
    SET_GPR_U32(ctx, 31, 0x3A08E0u);
    ctx->pc = 0x3A08DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A08D8u;
    // 0x3a08dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3958E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3958E0u, 0x3A08D8u, 0x3A08E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08E0u;
label_3a08e0:
    // 0x3a08e0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A08E0u;
    SET_GPR_U32(ctx, 31, 0x3A08E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A08E0u, 0x3A08E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A08E8u;
label_3a08e8:
    // 0x3a08e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a08e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a08ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a08ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a08f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a08f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a08f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A08F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A08F4u;
        // 0x3a08f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A08F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A08FCu;
}
