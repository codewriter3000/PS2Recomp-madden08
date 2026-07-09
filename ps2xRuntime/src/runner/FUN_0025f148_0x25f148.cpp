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

// Function: FUN_0025f148
// Address: 0x25f148 - 0x25f178
void FUN_0025f148_0x25f148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f148_0x25f148");
#endif

    switch (ctx->pc) {
        case 0x25f16cu: goto label_25f16c;
        default: break;
    }

    ctx->pc = 0x25f148u;

    // 0x25f148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f14c: 0x9382eb5e  lbu         $v0, -0x14A2($gp)
    ctx->pc = 0x25f14cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962014)));
    // 0x25f150: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25F150u;
    {
        const bool branch_taken_0x25f150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F150u;
        // 0x25f154: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f150) {
            ctx->pc = 0x25F16Cu;
            goto label_25f16c;
        }
    }
    ctx->pc = 0x25F158u;
    // 0x25f158: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x25f158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x25f15c: 0xa380eb5e  sb          $zero, -0x14A2($gp)
    ctx->pc = 0x25f15cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962014), (uint8_t)GPR_U32(ctx, 0));
    // 0x25f160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f164: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25F164u;
    SET_GPR_U32(ctx, 31, 0x25F16Cu);
    ctx->pc = 0x25F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F164u;
    // 0x25f168: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25F164u, 0x25F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F16Cu;
label_25f16c:
    // 0x25f16c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f170: 0x3e00008  jr          $ra
    ctx->pc = 0x25F170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F170u;
        // 0x25f174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F178u;
}
