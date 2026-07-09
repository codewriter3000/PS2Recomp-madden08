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

// Function: FUN_002aa5f0
// Address: 0x2aa5f0 - 0x2aa640
void FUN_002aa5f0_0x2aa5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa5f0_0x2aa5f0");
#endif

    switch (ctx->pc) {
        case 0x2aa610u: goto label_2aa610;
        case 0x2aa624u: goto label_2aa624;
        case 0x2aa634u: goto label_2aa634;
        default: break;
    }

    ctx->pc = 0x2aa5f0u;

    // 0x2aa5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2aa5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2aa5f4: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x2aa5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x2aa5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aa5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aa5fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa600: 0xaf8000dc  sw          $zero, 0xDC($gp)
    ctx->pc = 0x2aa600u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 220), GPR_U32(ctx, 0));
    // 0x2aa604: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2aa604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2aa608: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2AA608u;
    SET_GPR_U32(ctx, 31, 0x2AA610u);
    ctx->pc = 0x2AA60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA608u;
    // 0x2aa60c: 0xa38000e0  sb          $zero, 0xE0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 224), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2AA608u, 0x2AA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA610u;
label_2aa610:
    // 0x2aa610: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA610u;
    {
        const bool branch_taken_0x2aa610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA610u;
        // 0x2aa614: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa610) {
            ctx->pc = 0x2AA62Cu;
            goto label_2aa62c;
        }
    }
    ctx->pc = 0x2AA618u;
    // 0x2aa618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa61c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2AA61Cu;
    SET_GPR_U32(ctx, 31, 0x2AA624u);
    ctx->pc = 0x2AA620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA61Cu;
    // 0x2aa620: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2AA61Cu, 0x2AA624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA624u;
label_2aa624:
    // 0x2aa624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2aa624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aa628: 0xa38300e0  sb          $v1, 0xE0($gp)
    ctx->pc = 0x2aa628u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 224), (uint8_t)GPR_U32(ctx, 3));
label_2aa62c:
    // 0x2aa62c: 0xc0aa948  jal         func_2AA520
    ctx->pc = 0x2AA62Cu;
    SET_GPR_U32(ctx, 31, 0x2AA634u);
    ctx->pc = 0x2AA520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA520u, 0x2AA62Cu, 0x2AA634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA634u;
label_2aa634:
    // 0x2aa634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa638: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA638u;
        // 0x2aa63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA640u;
}
