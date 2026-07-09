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

// Function: sub_002454C0
// Address: 0x2454c0 - 0x245508
void sub_002454C0_0x2454c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002454C0_0x2454c0");
#endif

    switch (ctx->pc) {
        case 0x2454e8u: goto label_2454e8;
        case 0x2454f4u: goto label_2454f4;
        default: break;
    }

    ctx->pc = 0x2454c0u;

    // 0x2454c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2454c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2454c4: 0x9382e2ba  lbu         $v0, -0x1D46($gp)
    ctx->pc = 0x2454c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959802)));
    // 0x2454c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2454c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2454cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2454ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2454d0: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2454D0u;
    {
        const bool branch_taken_0x2454d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2454D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454D0u;
        // 0x2454d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2454d0) {
            ctx->pc = 0x2454ECu;
            goto label_2454ec;
        }
    }
    ctx->pc = 0x2454D8u;
    // 0x2454d8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x2454d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x2454dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2454dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2454e0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2454E0u;
    SET_GPR_U32(ctx, 31, 0x2454E8u);
    ctx->pc = 0x2454E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2454E0u;
    // 0x2454e4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2454E0u, 0x2454E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2454E8u;
label_2454e8:
    // 0x2454e8: 0xa380e2ba  sb          $zero, -0x1D46($gp)
    ctx->pc = 0x2454e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959802), (uint8_t)GPR_U32(ctx, 0));
label_2454ec:
    // 0x2454ec: 0xc08ffb6  jal         func_23FED8
    ctx->pc = 0x2454ECu;
    SET_GPR_U32(ctx, 31, 0x2454F4u);
    ctx->pc = 0x2454F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2454ECu;
    // 0x2454f0: 0xaf90e2dc  sw          $s0, -0x1D24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959836), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FED8u, 0x2454ECu, 0x2454F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2454F4u;
label_2454f4:
    // 0x2454f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2454f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2454f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2454f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2454fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2454FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2454FCu;
        // 0x245500: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2454FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245504u;
    // 0x245504: 0x0  nop
    ctx->pc = 0x245504u;
    // NOP
}
