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

// Function: FUN_0039fd78
// Address: 0x39fd78 - 0x39fddc
void FUN_0039fd78_0x39fd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fd78_0x39fd78");
#endif

    switch (ctx->pc) {
        case 0x39fd94u: goto label_39fd94;
        case 0x39fda8u: goto label_39fda8;
        case 0x39fdb4u: goto label_39fdb4;
        case 0x39fdc4u: goto label_39fdc4;
        case 0x39fdccu: goto label_39fdcc;
        default: break;
    }

    ctx->pc = 0x39fd78u;

    // 0x39fd78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39fd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39fd7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fd80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39fd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39fd84: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39FD84u;
    {
        const bool branch_taken_0x39fd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FD84u;
        // 0x39fd88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fd84) {
            ctx->pc = 0x39FDC4u;
            goto label_39fdc4;
        }
    }
    ctx->pc = 0x39FD8Cu;
    // 0x39fd8c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39FD8Cu;
    SET_GPR_U32(ctx, 31, 0x39FD94u);
    ctx->pc = 0x39FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FD8Cu;
    // 0x39fd90: 0x8f903ca0  lw          $s0, 0x3CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39FD8Cu, 0x39FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FD94u;
label_39fd94:
    // 0x39fd94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39fd94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39fd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fd9c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x39fd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x39fda0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39FDA0u;
    SET_GPR_U32(ctx, 31, 0x39FDA8u);
    ctx->pc = 0x39FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDA0u;
    // 0x39fda4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39FDA0u, 0x39FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDA8u;
label_39fda8:
    // 0x39fda8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fdac: 0xc0e359a  jal         func_38D668
    ctx->pc = 0x39FDACu;
    SET_GPR_U32(ctx, 31, 0x39FDB4u);
    ctx->pc = 0x39FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDACu;
    // 0x39fdb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D668u, 0x39FDACu, 0x39FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDB4u;
label_39fdb4:
    // 0x39fdb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fdb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fdb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39fdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fdbc: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39FDBCu;
    SET_GPR_U32(ctx, 31, 0x39FDC4u);
    ctx->pc = 0x39FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FDBCu;
    // 0x39fdc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39FDBCu, 0x39FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDC4u;
label_39fdc4:
    // 0x39fdc4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FDC4u;
    SET_GPR_U32(ctx, 31, 0x39FDCCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FDC4u, 0x39FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FDCCu;
label_39fdcc:
    // 0x39fdcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39fdccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39fdd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39fdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x39FDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FDD4u;
        // 0x39fdd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FDDCu;
}
