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

// Function: FUN_006dee80
// Address: 0x6dee80 - 0x6deef8
void FUN_006dee80_0x6dee80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dee80_0x6dee80");
#endif

    switch (ctx->pc) {
        case 0x6deeb4u: goto label_6deeb4;
        case 0x6deec8u: goto label_6deec8;
        case 0x6deee4u: goto label_6deee4;
        default: break;
    }

    ctx->pc = 0x6dee80u;

    // 0x6dee80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dee84: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6dee84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6dee88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dee8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dee90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6dee90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dee94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dee94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dee98: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6DEE98u;
    {
        const bool branch_taken_0x6dee98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEE98u;
        // 0x6dee9c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dee98) {
            ctx->pc = 0x6DEED0u;
            goto label_6deed0;
        }
    }
    ctx->pc = 0x6DEEA0u;
    // 0x6deea0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6deea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6deea4: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DEEA4u;
    {
        const bool branch_taken_0x6deea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEEA4u;
        // 0x6deea8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deea4) {
            ctx->pc = 0x6DEED4u;
            goto label_6deed4;
        }
    }
    ctx->pc = 0x6DEEACu;
    // 0x6deeac: 0xc1b7b34  jal         func_6DECD0
    ctx->pc = 0x6DEEACu;
    SET_GPR_U32(ctx, 31, 0x6DEEB4u);
    ctx->pc = 0x6DECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DECD0u, 0x6DEEACu, 0x6DEEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEEB4u;
label_6deeb4:
    // 0x6deeb4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6deeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6deeb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6deeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deebc: 0x24a5d4da  addiu       $a1, $a1, -0x2B26
    ctx->pc = 0x6deebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956250));
    // 0x6deec0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DEEC0u;
    SET_GPR_U32(ctx, 31, 0x6DEEC8u);
    ctx->pc = 0x6DEEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEEC0u;
    // 0x6deec4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DEEC0u, 0x6DEEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEEC8u;
label_6deec8:
    // 0x6deec8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DEEC8u;
    {
        const bool branch_taken_0x6deec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEEC8u;
        // 0x6deecc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deec8) {
            ctx->pc = 0x6DEEE8u;
            goto label_6deee8;
        }
    }
    ctx->pc = 0x6DEED0u;
label_6deed0:
    // 0x6deed0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6deed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6deed4:
    // 0x6deed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6deed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6deed8: 0x24a59aa0  addiu       $a1, $a1, -0x6560
    ctx->pc = 0x6deed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941344));
    // 0x6deedc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DEEDCu;
    SET_GPR_U32(ctx, 31, 0x6DEEE4u);
    ctx->pc = 0x6DEEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEEDCu;
    // 0x6deee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DEEDCu, 0x6DEEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEEE4u;
label_6deee4:
    // 0x6deee4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6deee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6deee8:
    // 0x6deee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6deee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6deeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6deeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6deef0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEEF0u;
        // 0x6deef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEEF8u;
}
