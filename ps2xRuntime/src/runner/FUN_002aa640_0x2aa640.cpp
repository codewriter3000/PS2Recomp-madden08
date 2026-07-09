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

// Function: FUN_002aa640
// Address: 0x2aa640 - 0x2aa698
void FUN_002aa640_0x2aa640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa640_0x2aa640");
#endif

    switch (ctx->pc) {
        case 0x2aa660u: goto label_2aa660;
        case 0x2aa678u: goto label_2aa678;
        case 0x2aa68cu: goto label_2aa68c;
        default: break;
    }

    ctx->pc = 0x2aa640u;

    // 0x2aa640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2aa640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2aa644: 0x938200e0  lbu         $v0, 0xE0($gp)
    ctx->pc = 0x2aa644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 224)));
    // 0x2aa648: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2AA648u;
    {
        const bool branch_taken_0x2aa648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA648u;
        // 0x2aa64c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa648) {
            ctx->pc = 0x2AA678u;
            goto label_2aa678;
        }
    }
    ctx->pc = 0x2AA650u;
    // 0x2aa650: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x2aa650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x2aa654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa658: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2AA658u;
    SET_GPR_U32(ctx, 31, 0x2AA660u);
    ctx->pc = 0x2AA65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA658u;
    // 0x2aa65c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2AA658u, 0x2AA660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA660u;
label_2aa660:
    // 0x2aa660: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA660u;
    {
        const bool branch_taken_0x2aa660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA660u;
        // 0x2aa664: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa660) {
            ctx->pc = 0x2AA67Cu;
            goto label_2aa67c;
        }
    }
    ctx->pc = 0x2AA668u;
    // 0x2aa668: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x2aa668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x2aa66c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa670: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2AA670u;
    SET_GPR_U32(ctx, 31, 0x2AA678u);
    ctx->pc = 0x2AA674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA670u;
    // 0x2aa674: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2AA670u, 0x2AA678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA678u;
label_2aa678:
    // 0x2aa678: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2aa678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_2aa67c:
    // 0x2aa67c: 0xaf8000dc  sw          $zero, 0xDC($gp)
    ctx->pc = 0x2aa67cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 220), GPR_U32(ctx, 0));
    // 0x2aa680: 0x24846180  addiu       $a0, $a0, 0x6180
    ctx->pc = 0x2aa680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24960));
    // 0x2aa684: 0xc0aa968  jal         func_2AA5A0
    ctx->pc = 0x2AA684u;
    SET_GPR_U32(ctx, 31, 0x2AA68Cu);
    ctx->pc = 0x2AA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA684u;
    // 0x2aa688: 0xa38000e0  sb          $zero, 0xE0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 224), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA5A0u, 0x2AA684u, 0x2AA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA68Cu;
label_2aa68c:
    // 0x2aa68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa690: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA690u;
        // 0x2aa694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA698u;
}
