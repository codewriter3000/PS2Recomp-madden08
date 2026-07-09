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

// Function: FUN_004447a8
// Address: 0x4447a8 - 0x4447ec
void FUN_004447a8_0x4447a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004447a8_0x4447a8");
#endif

    switch (ctx->pc) {
        case 0x4447c4u: goto label_4447c4;
        case 0x4447ccu: goto label_4447cc;
        case 0x4447dcu: goto label_4447dc;
        default: break;
    }

    ctx->pc = 0x4447a8u;

    // 0x4447a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4447a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4447ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4447acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4447b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4447b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4447b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4447b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4447b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4447b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4447bc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x4447BCu;
    SET_GPR_U32(ctx, 31, 0x4447C4u);
    ctx->pc = 0x4447C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4447BCu;
    // 0x4447c0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4447BCu, 0x4447C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4447C4u;
label_4447c4:
    // 0x4447c4: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4447C4u;
    SET_GPR_U32(ctx, 31, 0x4447CCu);
    ctx->pc = 0x4447C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4447C4u;
    // 0x4447c8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4447C4u, 0x4447CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4447CCu;
label_4447cc:
    // 0x4447cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4447ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4447d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4447d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4447d4: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x4447D4u;
    SET_GPR_U32(ctx, 31, 0x4447DCu);
    ctx->pc = 0x4447D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4447D4u;
    // 0x4447d8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x4447D4u, 0x4447DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4447DCu;
label_4447dc:
    // 0x4447dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4447dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4447e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4447e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4447e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4447E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4447E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4447E4u;
        // 0x4447e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4447E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4447ECu;
}
