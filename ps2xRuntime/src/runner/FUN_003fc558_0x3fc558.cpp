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

// Function: FUN_003fc558
// Address: 0x3fc558 - 0x3fc5a8
void FUN_003fc558_0x3fc558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fc558_0x3fc558");
#endif

    switch (ctx->pc) {
        case 0x3fc580u: goto label_3fc580;
        default: break;
    }

    ctx->pc = 0x3fc558u;

    // 0x3fc558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fc558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fc55c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fc55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc560: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fc560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fc564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fc564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc568: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x3fc568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3fc56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc570: 0xae004ebc  sw          $zero, 0x4EBC($s0)
    ctx->pc = 0x3fc570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20156), GPR_U32(ctx, 0));
    // 0x3fc574: 0x26044cac  addiu       $a0, $s0, 0x4CAC
    ctx->pc = 0x3fc574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 19628));
    // 0x3fc578: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FC578u;
    SET_GPR_U32(ctx, 31, 0x3FC580u);
    ctx->pc = 0x3FC57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC578u;
    // 0x3fc57c: 0x24060194  addiu       $a2, $zero, 0x194 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FC578u, 0x3FC580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC580u;
label_3fc580:
    // 0x3fc580: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fc580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fc584: 0xae004e68  sw          $zero, 0x4E68($s0)
    ctx->pc = 0x3fc584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20072), GPR_U32(ctx, 0));
    // 0x3fc588: 0xae034e40  sw          $v1, 0x4E40($s0)
    ctx->pc = 0x3fc588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20032), GPR_U32(ctx, 3));
    // 0x3fc58c: 0xae004e5c  sw          $zero, 0x4E5C($s0)
    ctx->pc = 0x3fc58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20060), GPR_U32(ctx, 0));
    // 0x3fc590: 0xae004e60  sw          $zero, 0x4E60($s0)
    ctx->pc = 0x3fc590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20064), GPR_U32(ctx, 0));
    // 0x3fc594: 0xae004e64  sw          $zero, 0x4E64($s0)
    ctx->pc = 0x3fc594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20068), GPR_U32(ctx, 0));
    // 0x3fc598: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fc598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fc59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC5A0u;
        // 0x3fc5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC5A8u;
}
