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

// Function: FUN_0044c1b0
// Address: 0x44c1b0 - 0x44c228
void FUN_0044c1b0_0x44c1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c1b0_0x44c1b0");
#endif

    switch (ctx->pc) {
        case 0x44c1e4u: goto label_44c1e4;
        case 0x44c1fcu: goto label_44c1fc;
        case 0x44c210u: goto label_44c210;
        default: break;
    }

    ctx->pc = 0x44c1b0u;

    // 0x44c1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44c1b4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c1b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44c1bc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44c1c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44c1c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44c1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c1cc: 0x2463f8e8  addiu       $v1, $v1, -0x718
    ctx->pc = 0x44c1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965480));
    // 0x44c1d0: 0x2442f8c0  addiu       $v0, $v0, -0x740
    ctx->pc = 0x44c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965440));
    // 0x44c1d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x44c1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x44c1d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44c1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x44c1dc: 0xc19be62  jal         func_66F988
    ctx->pc = 0x44C1DCu;
    SET_GPR_U32(ctx, 31, 0x44C1E4u);
    ctx->pc = 0x44C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C1DCu;
    // 0x44c1e0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F988u, 0x44C1DCu, 0x44C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C1E4u;
label_44c1e4:
    // 0x44c1e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44c1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c1e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x44c1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c1ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x44c1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c1f0: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x44c1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44c1f4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x44C1F4u;
    SET_GPR_U32(ctx, 31, 0x44C1FCu);
    ctx->pc = 0x44C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C1F4u;
    // 0x44c1f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x44C1F4u, 0x44C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C1FCu;
label_44c1fc:
    // 0x44c1fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x44c1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44c200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c204: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x44c204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x44c208: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x44C208u;
    SET_GPR_U32(ctx, 31, 0x44C210u);
    ctx->pc = 0x44C20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C208u;
    // 0x44c20c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44C208u, 0x44C210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C210u;
label_44c210:
    // 0x44c210: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44c210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c214: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44c21c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c220: 0x3e00008  jr          $ra
    ctx->pc = 0x44C220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C220u;
        // 0x44c224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C228u;
}
