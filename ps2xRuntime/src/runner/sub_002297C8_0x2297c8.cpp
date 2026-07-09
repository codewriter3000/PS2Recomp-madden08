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

// Function: sub_002297C8
// Address: 0x2297c8 - 0x229830
void sub_002297C8_0x2297c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002297C8_0x2297c8");
#endif

    switch (ctx->pc) {
        case 0x2297e0u: goto label_2297e0;
        default: break;
    }

    ctx->pc = 0x2297c8u;

    // 0x2297c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2297c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2297cc: 0x240401c0  addiu       $a0, $zero, 0x1C0
    ctx->pc = 0x2297ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x2297d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2297d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2297d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2297d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2297d8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2297D8u;
    SET_GPR_U32(ctx, 31, 0x2297E0u);
    ctx->pc = 0x2297DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2297D8u;
    // 0x2297dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2297D8u, 0x2297E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2297E0u;
label_2297e0:
    // 0x2297e0: 0xaf82d9f8  sw          $v0, -0x2608($gp)
    ctx->pc = 0x2297e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957560), GPR_U32(ctx, 2));
    // 0x2297e4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2297e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2297e8: 0xa04001bc  sb          $zero, 0x1BC($v0)
    ctx->pc = 0x2297e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 444), (uint8_t)GPR_U32(ctx, 0));
    // 0x2297ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2297ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2297f0: 0x8f82d9f8  lw          $v0, -0x2608($gp)
    ctx->pc = 0x2297f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x2297f4: 0xa04001bd  sb          $zero, 0x1BD($v0)
    ctx->pc = 0x2297f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 445), (uint8_t)GPR_U32(ctx, 0));
    // 0x2297f8: 0x8f83d9f8  lw          $v1, -0x2608($gp)
    ctx->pc = 0x2297f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x2297fc: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x2297fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x229800: 0x8f82d9f8  lw          $v0, -0x2608($gp)
    ctx->pc = 0x229800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229804: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x229804u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x229808: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x229808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x22980c: 0x8f83d9f8  lw          $v1, -0x2608($gp)
    ctx->pc = 0x22980cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229810: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x229810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x229814: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x229814u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x229818: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x229818u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x22981c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x22981cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x229820: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x229820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x229824: 0x3e00008  jr          $ra
    ctx->pc = 0x229824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229824u;
        // 0x229828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22982Cu;
    // 0x22982c: 0x0  nop
    ctx->pc = 0x22982cu;
    // NOP
}
