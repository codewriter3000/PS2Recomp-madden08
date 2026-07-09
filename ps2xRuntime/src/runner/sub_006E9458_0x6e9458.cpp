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

// Function: sub_006E9458
// Address: 0x6e9458 - 0x6e94c0
void sub_006E9458_0x6e9458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9458_0x6e9458");
#endif

    switch (ctx->pc) {
        case 0x6e947cu: goto label_6e947c;
        case 0x6e9488u: goto label_6e9488;
        case 0x6e949cu: goto label_6e949c;
        case 0x6e94a8u: goto label_6e94a8;
        default: break;
    }

    ctx->pc = 0x6e9458u;

    // 0x6e9458: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e9458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e945c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e9460: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e9460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9464: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e9464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e9468: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e9468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e946c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9470: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e9470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9474: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x6E9474u;
    SET_GPR_U32(ctx, 31, 0x6E947Cu);
    ctx->pc = 0x6E9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9474u;
    // 0x6e9478: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x6E9474u, 0x6E947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E947Cu;
label_6e947c:
    // 0x6e947c: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e947cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e9480: 0xc1b6d92  jal         func_6DB648
    ctx->pc = 0x6E9480u;
    SET_GPR_U32(ctx, 31, 0x6E9488u);
    ctx->pc = 0x6E9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9480u;
    // 0x6e9484: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB648u, 0x6E9480u, 0x6E9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9488u;
label_6e9488:
    // 0x6e9488: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e9488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e948c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6e948cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9490: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e9490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9494: 0xc1b6e60  jal         func_6DB980
    ctx->pc = 0x6E9494u;
    SET_GPR_U32(ctx, 31, 0x6E949Cu);
    ctx->pc = 0x6E9498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9494u;
    // 0x6e9498: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB980u, 0x6E9494u, 0x6E949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E949Cu;
label_6e949c:
    // 0x6e949c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e949cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e94a0: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x6E94A0u;
    SET_GPR_U32(ctx, 31, 0x6E94A8u);
    ctx->pc = 0x6E94A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E94A0u;
    // 0x6e94a4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x6E94A0u, 0x6E94A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E94A8u;
label_6e94a8:
    // 0x6e94a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e94a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e94ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e94acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e94b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e94b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e94b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E94B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E94B4u;
        // 0x6e94b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E94B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E94BCu;
    // 0x6e94bc: 0x0  nop
    ctx->pc = 0x6e94bcu;
    // NOP
}
