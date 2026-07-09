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

// Function: sub_002737B0
// Address: 0x2737b0 - 0x273808
void sub_002737B0_0x2737b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002737B0_0x2737b0");
#endif

    switch (ctx->pc) {
        case 0x2737c4u: goto label_2737c4;
        case 0x2737ccu: goto label_2737cc;
        case 0x2737d4u: goto label_2737d4;
        default: break;
    }

    ctx->pc = 0x2737b0u;

    // 0x2737b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2737b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2737b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2737b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2737b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2737b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2737bc: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x2737BCu;
    SET_GPR_U32(ctx, 31, 0x2737C4u);
    ctx->pc = 0x2737C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2737BCu;
    // 0x2737c0: 0xaf82f064  sw          $v0, -0xF9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x2737BCu, 0x2737C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2737C4u;
label_2737c4:
    // 0x2737c4: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x2737C4u;
    SET_GPR_U32(ctx, 31, 0x2737CCu);
    ctx->pc = 0x2737C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2737C4u;
    // 0x2737c8: 0xaf82f068  sw          $v0, -0xF98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963304), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x2737C4u, 0x2737CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2737CCu;
label_2737cc:
    // 0x2737cc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2737CCu;
    SET_GPR_U32(ctx, 31, 0x2737D4u);
    ctx->pc = 0x2737D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2737CCu;
    // 0x2737d0: 0xaf82f06c  sw          $v0, -0xF94($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963308), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2737CCu, 0x2737D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2737D4u;
label_2737d4:
    // 0x2737d4: 0x8f83f064  lw          $v1, -0xF9C($gp)
    ctx->pc = 0x2737d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x2737d8: 0x8f84f068  lw          $a0, -0xF98($gp)
    ctx->pc = 0x2737d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x2737dc: 0x8f85f06c  lw          $a1, -0xF94($gp)
    ctx->pc = 0x2737dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963308)));
    // 0x2737e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2737e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2737e4: 0xaf82f070  sw          $v0, -0xF90($gp)
    ctx->pc = 0x2737e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963312), GPR_U32(ctx, 2));
    // 0x2737e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2737e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2737ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2737ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2737f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2737f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2737f4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2737f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2737f8: 0xaf83f074  sw          $v1, -0xF8C($gp)
    ctx->pc = 0x2737f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963316), GPR_U32(ctx, 3));
    // 0x2737fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2737FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2737FCu;
        // 0x273800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2737FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273804u;
    // 0x273804: 0x0  nop
    ctx->pc = 0x273804u;
    // NOP
}
