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

// Function: FUN_00749070
// Address: 0x749070 - 0x7490cc
void FUN_00749070_0x749070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749070_0x749070");
#endif

    switch (ctx->pc) {
        case 0x749070u: goto label_749070;
        case 0x749074u: goto label_749074;
        case 0x749078u: goto label_749078;
        case 0x74907cu: goto label_74907c;
        case 0x749080u: goto label_749080;
        case 0x749084u: goto label_749084;
        case 0x749088u: goto label_749088;
        case 0x74908cu: goto label_74908c;
        case 0x749090u: goto label_749090;
        case 0x749094u: goto label_749094;
        case 0x749098u: goto label_749098;
        case 0x74909cu: goto label_74909c;
        case 0x7490a0u: goto label_7490a0;
        case 0x7490a4u: goto label_7490a4;
        case 0x7490a8u: goto label_7490a8;
        case 0x7490acu: goto label_7490ac;
        case 0x7490b0u: goto label_7490b0;
        case 0x7490b4u: goto label_7490b4;
        case 0x7490b8u: goto label_7490b8;
        case 0x7490bcu: goto label_7490bc;
        case 0x7490c0u: goto label_7490c0;
        case 0x7490c4u: goto label_7490c4;
        case 0x7490c8u: goto label_7490c8;
        default: break;
    }

    ctx->pc = 0x749070u;

label_749070:
    // 0x749070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_749074:
    // 0x749074: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x749074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_749078:
    // 0x749078: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x749078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_74907c:
    // 0x74907c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_749080:
    // 0x749080: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_749084:
    if (ctx->pc == 0x749084u) {
        ctx->pc = 0x749084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749080u;
        // 0x749084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749088u;
        goto label_749088;
    }
    ctx->pc = 0x749080u;
    {
        const bool branch_taken_0x749080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x749084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749080u;
        // 0x749084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749080) {
            ctx->pc = 0x749090u;
            goto label_749090;
        }
    }
    ctx->pc = 0x749088u;
label_749088:
    // 0x749088: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x749088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_74908c:
    // 0x74908c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x74908cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_749090:
    // 0x749090: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_749094:
    if (ctx->pc == 0x749094u) {
        ctx->pc = 0x749094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749090u;
        // 0x749094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749098u;
        goto label_749098;
    }
    ctx->pc = 0x749090u;
    {
        const bool branch_taken_0x749090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749090u;
        // 0x749094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749090) {
            ctx->pc = 0x7490C0u;
            goto label_7490c0;
        }
    }
    ctx->pc = 0x749098u;
label_749098:
    // 0x749098: 0xc115ad6  jal         func_456B58
label_74909c:
    if (ctx->pc == 0x74909Cu) {
        ctx->pc = 0x7490A0u;
        goto label_7490a0;
    }
    ctx->pc = 0x749098u;
    SET_GPR_U32(ctx, 31, 0x7490A0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x749098u, 0x7490A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7490A0u;
label_7490a0:
    // 0x7490a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7490a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7490a4:
    // 0x7490a4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x7490a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_7490a8:
    // 0x7490a8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x7490a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7490ac:
    // 0x7490ac: 0xa0f809  jalr        $a1
label_7490b0:
    if (ctx->pc == 0x7490B0u) {
        ctx->pc = 0x7490B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490ACu;
        // 0x7490b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7490B4u;
        goto label_7490b4;
    }
    ctx->pc = 0x7490ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7490B4u);
        ctx->pc = 0x7490B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490ACu;
        // 0x7490b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7490ACu, 0x7490B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7490B4u;
label_7490b4:
    // 0x7490b4: 0xc1e9ec0  jal         func_7A7B00
label_7490b8:
    if (ctx->pc == 0x7490B8u) {
        ctx->pc = 0x7490BCu;
        goto label_7490bc;
    }
    ctx->pc = 0x7490B4u;
    SET_GPR_U32(ctx, 31, 0x7490BCu);
    ctx->pc = 0x7A7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B00u, 0x7490B4u, 0x7490BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7490BCu;
label_7490bc:
    // 0x7490bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7490bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7490c0:
    // 0x7490c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7490c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7490c4:
    // 0x7490c4: 0x3e00008  jr          $ra
label_7490c8:
    if (ctx->pc == 0x7490C8u) {
        ctx->pc = 0x7490C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490C4u;
        // 0x7490c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7490CCu;
        goto label_fallthrough_0x7490c4;
    }
    ctx->pc = 0x7490C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7490C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490C4u;
        // 0x7490c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7490C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7490c4:
    ctx->pc = 0x7490CCu;
}
