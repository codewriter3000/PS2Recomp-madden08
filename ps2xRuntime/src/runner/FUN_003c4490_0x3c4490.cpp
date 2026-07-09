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

// Function: FUN_003c4490
// Address: 0x3c4490 - 0x3c44c8
void FUN_003c4490_0x3c4490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4490_0x3c4490");
#endif

    switch (ctx->pc) {
        case 0x3c44acu: goto label_3c44ac;
        case 0x3c44bcu: goto label_3c44bc;
        default: break;
    }

    ctx->pc = 0x3c4490u;

    // 0x3c4490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c4494: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c4498: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3C4498u;
    {
        const bool branch_taken_0x3c4498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4498u;
        // 0x3c449c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4498) {
            ctx->pc = 0x3C44B4u;
            goto label_3c44b4;
        }
    }
    ctx->pc = 0x3C44A0u;
    // 0x3c44a0: 0x8f854ad4  lw          $a1, 0x4AD4($gp)
    ctx->pc = 0x3c44a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    // 0x3c44a4: 0xc0f15e4  jal         func_3C5790
    ctx->pc = 0x3C44A4u;
    SET_GPR_U32(ctx, 31, 0x3C44ACu);
    ctx->pc = 0x3C44A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C44A4u;
    // 0x3c44a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5790u, 0x3C44A4u, 0x3C44ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C44ACu;
label_3c44ac:
    // 0x3c44ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3C44ACu;
    {
        const bool branch_taken_0x3c44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44ACu;
        // 0x3c44b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c44ac) {
            ctx->pc = 0x3C44BCu;
            goto label_3c44bc;
        }
    }
    ctx->pc = 0x3C44B4u;
label_3c44b4:
    // 0x3c44b4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C44B4u;
    SET_GPR_U32(ctx, 31, 0x3C44BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C44B4u, 0x3C44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C44BCu;
label_3c44bc:
    // 0x3c44bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c44bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c44c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C44C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44C0u;
        // 0x3c44c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C44C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C44C8u;
}
