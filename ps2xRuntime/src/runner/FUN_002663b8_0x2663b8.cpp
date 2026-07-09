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

// Function: FUN_002663b8
// Address: 0x2663b8 - 0x266410
void FUN_002663b8_0x2663b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002663b8_0x2663b8");
#endif

    switch (ctx->pc) {
        case 0x2663ecu: goto label_2663ec;
        case 0x266404u: goto label_266404;
        default: break;
    }

    ctx->pc = 0x2663b8u;

    // 0x2663b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2663b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2663bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2663bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2663c0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2663C0u;
    {
        const bool branch_taken_0x2663c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2663C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663C0u;
        // 0x2663c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2663c0) {
            ctx->pc = 0x2663DCu;
            goto label_2663dc;
        }
    }
    ctx->pc = 0x2663C8u;
    // 0x2663c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2663c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2663cc: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2663CCu;
    {
        const bool branch_taken_0x2663cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2663D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663CCu;
        // 0x2663d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2663cc) {
            ctx->pc = 0x2663F4u;
            goto label_2663f4;
        }
    }
    ctx->pc = 0x2663D4u;
    // 0x2663d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2663D4u;
    {
        const bool branch_taken_0x2663d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2663d4) {
            ctx->pc = 0x266408u;
            goto label_266408;
        }
    }
    ctx->pc = 0x2663DCu;
label_2663dc:
    // 0x2663dc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2663dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2663e0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2663e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2663e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2663E4u;
    SET_GPR_U32(ctx, 31, 0x2663ECu);
    ctx->pc = 0x2663E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2663E4u;
    // 0x2663e8: 0x248453c0  addiu       $a0, $a0, 0x53C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2663E4u, 0x2663ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2663ECu;
label_2663ec:
    // 0x2663ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2663ECu;
    {
        const bool branch_taken_0x2663ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2663F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663ECu;
        // 0x2663f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2663ec) {
            ctx->pc = 0x266408u;
            goto label_266408;
        }
    }
    ctx->pc = 0x2663F4u;
label_2663f4:
    // 0x2663f4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2663f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2663f8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x2663f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2663fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2663FCu;
    SET_GPR_U32(ctx, 31, 0x266404u);
    ctx->pc = 0x266400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2663FCu;
    // 0x266400: 0x24845400  addiu       $a0, $a0, 0x5400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2663FCu, 0x266404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266404u;
label_266404:
    // 0x266404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266408:
    // 0x266408: 0x3e00008  jr          $ra
    ctx->pc = 0x266408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266408u;
        // 0x26640c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266410u;
}
