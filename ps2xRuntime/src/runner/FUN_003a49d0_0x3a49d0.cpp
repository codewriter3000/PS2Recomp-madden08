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

// Function: FUN_003a49d0
// Address: 0x3a49d0 - 0x3a4a30
void FUN_003a49d0_0x3a49d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a49d0_0x3a49d0");
#endif

    switch (ctx->pc) {
        case 0x3a49ecu: goto label_3a49ec;
        case 0x3a4a00u: goto label_3a4a00;
        case 0x3a4a08u: goto label_3a4a08;
        case 0x3a4a18u: goto label_3a4a18;
        case 0x3a4a20u: goto label_3a4a20;
        default: break;
    }

    ctx->pc = 0x3a49d0u;

    // 0x3a49d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a49d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a49d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a49d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a49d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a49d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a49dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A49DCu;
    {
        const bool branch_taken_0x3a49dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49DCu;
        // 0x3a49e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a49dc) {
            ctx->pc = 0x3A4A18u;
            goto label_3a4a18;
        }
    }
    ctx->pc = 0x3A49E4u;
    // 0x3a49e4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A49E4u;
    SET_GPR_U32(ctx, 31, 0x3A49ECu);
    ctx->pc = 0x3A49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A49E4u;
    // 0x3a49e8: 0x8f904170  lw          $s0, 0x4170($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A49E4u, 0x3A49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A49ECu;
label_3a49ec:
    // 0x3a49ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a49ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a49f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a49f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a49f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a49f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a49f8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A49F8u;
    SET_GPR_U32(ctx, 31, 0x3A4A00u);
    ctx->pc = 0x3A49FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A49F8u;
    // 0x3a49fc: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A49F8u, 0x3A4A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A00u;
label_3a4a00:
    // 0x3a4a00: 0xc0e5172  jal         func_3945C8
    ctx->pc = 0x3A4A00u;
    SET_GPR_U32(ctx, 31, 0x3A4A08u);
    ctx->pc = 0x3A4A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A00u;
    // 0x3a4a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3945C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3945C8u, 0x3A4A00u, 0x3A4A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A08u;
label_3a4a08:
    // 0x3a4a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a4a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4a10: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A4A10u;
    SET_GPR_U32(ctx, 31, 0x3A4A18u);
    ctx->pc = 0x3A4A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A10u;
    // 0x3a4a14: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A4A10u, 0x3A4A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A18u;
label_3a4a18:
    // 0x3a4a18: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4A18u;
    SET_GPR_U32(ctx, 31, 0x3A4A20u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4A18u, 0x3A4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A20u;
label_3a4a20:
    // 0x3a4a20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a4a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4a28: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A28u;
        // 0x3a4a2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4A30u;
}
