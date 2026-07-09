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

// Function: FUN_00456aa8
// Address: 0x456aa8 - 0x456af0
void FUN_00456aa8_0x456aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456aa8_0x456aa8");
#endif

    switch (ctx->pc) {
        case 0x456aa8u: goto label_456aa8;
        case 0x456aacu: goto label_456aac;
        case 0x456ab0u: goto label_456ab0;
        case 0x456ab4u: goto label_456ab4;
        case 0x456ab8u: goto label_456ab8;
        case 0x456abcu: goto label_456abc;
        case 0x456ac0u: goto label_456ac0;
        case 0x456ac4u: goto label_456ac4;
        case 0x456ac8u: goto label_456ac8;
        case 0x456accu: goto label_456acc;
        case 0x456ad0u: goto label_456ad0;
        case 0x456ad4u: goto label_456ad4;
        case 0x456ad8u: goto label_456ad8;
        case 0x456adcu: goto label_456adc;
        case 0x456ae0u: goto label_456ae0;
        case 0x456ae4u: goto label_456ae4;
        case 0x456ae8u: goto label_456ae8;
        case 0x456aecu: goto label_456aec;
        default: break;
    }

    ctx->pc = 0x456aa8u;

label_456aa8:
    // 0x456aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x456aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_456aac:
    // 0x456aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456ab0:
    // 0x456ab0: 0xc117188  jal         func_45C620
label_456ab4:
    if (ctx->pc == 0x456AB4u) {
        ctx->pc = 0x456AB8u;
        goto label_456ab8;
    }
    ctx->pc = 0x456AB0u;
    SET_GPR_U32(ctx, 31, 0x456AB8u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456AB0u, 0x456AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456AB8u;
label_456ab8:
    // 0x456ab8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x456ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_456abc:
    // 0x456abc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x456abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_456ac0:
    // 0x456ac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x456ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456ac4:
    // 0x456ac4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x456ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456ac8:
    // 0x456ac8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x456ac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_456acc:
    // 0x456acc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x456accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456ad0:
    // 0x456ad0: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x456ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_456ad4:
    // 0x456ad4: 0x120f809  jalr        $t1
label_456ad8:
    if (ctx->pc == 0x456AD8u) {
        ctx->pc = 0x456AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456AD4u;
        // 0x456ad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456ADCu;
        goto label_456adc;
    }
    ctx->pc = 0x456AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x456ADCu);
        ctx->pc = 0x456AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456AD4u;
        // 0x456ad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456AD4u, 0x456ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456ADCu;
label_456adc:
    // 0x456adc: 0xc1158a2  jal         func_456288
label_456ae0:
    if (ctx->pc == 0x456AE0u) {
        ctx->pc = 0x456AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456ADCu;
        // 0x456ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456AE4u;
        goto label_456ae4;
    }
    ctx->pc = 0x456ADCu;
    SET_GPR_U32(ctx, 31, 0x456AE4u);
    ctx->pc = 0x456AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456ADCu;
    // 0x456ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456288u, 0x456ADCu, 0x456AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456AE4u;
label_456ae4:
    // 0x456ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456ae8:
    // 0x456ae8: 0x3e00008  jr          $ra
label_456aec:
    if (ctx->pc == 0x456AECu) {
        ctx->pc = 0x456AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456AE8u;
        // 0x456aec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456AF0u;
        goto label_fallthrough_0x456ae8;
    }
    ctx->pc = 0x456AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456AE8u;
        // 0x456aec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x456ae8:
    ctx->pc = 0x456AF0u;
}
