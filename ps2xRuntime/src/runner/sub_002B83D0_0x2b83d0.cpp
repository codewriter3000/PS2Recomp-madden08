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

// Function: sub_002B83D0
// Address: 0x2b83d0 - 0x2b8420
void sub_002B83D0_0x2b83d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B83D0_0x2b83d0");
#endif

    switch (ctx->pc) {
        case 0x2b83f4u: goto label_2b83f4;
        case 0x2b8410u: goto label_2b8410;
        default: break;
    }

    ctx->pc = 0x2b83d0u;

    // 0x2b83d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b83d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b83d4: 0x9382036c  lbu         $v0, 0x36C($gp)
    ctx->pc = 0x2b83d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 876)));
    // 0x2b83d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B83D8u;
    {
        const bool branch_taken_0x2b83d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B83D8u;
        // 0x2b83dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b83d8) {
            ctx->pc = 0x2B83F4u;
            goto label_2b83f4;
        }
    }
    ctx->pc = 0x2B83E0u;
    // 0x2b83e0: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x2b83e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x2b83e4: 0xa380036c  sb          $zero, 0x36C($gp)
    ctx->pc = 0x2b83e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 876), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b83e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b83e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b83ec: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B83ECu;
    SET_GPR_U32(ctx, 31, 0x2B83F4u);
    ctx->pc = 0x2B83F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B83ECu;
    // 0x2b83f0: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B83ECu, 0x2B83F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B83F4u;
label_2b83f4:
    // 0x2b83f4: 0x9382036d  lbu         $v0, 0x36D($gp)
    ctx->pc = 0x2b83f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 877)));
    // 0x2b83f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B83F8u;
    {
        const bool branch_taken_0x2b83f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B83F8u;
        // 0x2b83fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b83f8) {
            ctx->pc = 0x2B8410u;
            goto label_2b8410;
        }
    }
    ctx->pc = 0x2B8400u;
    // 0x2b8400: 0x3c054457  lui         $a1, 0x4457
    ctx->pc = 0x2b8400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17495 << 16));
    // 0x2b8404: 0xa380036d  sb          $zero, 0x36D($gp)
    ctx->pc = 0x2b8404u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 877), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8408: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B8408u;
    SET_GPR_U32(ctx, 31, 0x2B8410u);
    ctx->pc = 0x2B840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8408u;
    // 0x2b840c: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B8408u, 0x2B8410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8410u;
label_2b8410:
    // 0x2b8410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8414: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8414u;
        // 0x2b8418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B841Cu;
    // 0x2b841c: 0x0  nop
    ctx->pc = 0x2b841cu;
    // NOP
}
