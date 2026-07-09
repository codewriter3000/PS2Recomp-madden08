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

// Function: FUN_006a8458
// Address: 0x6a8458 - 0x6a84d8
void FUN_006a8458_0x6a8458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8458_0x6a8458");
#endif

    switch (ctx->pc) {
        case 0x6a84b0u: goto label_6a84b0;
        case 0x6a84c0u: goto label_6a84c0;
        default: break;
    }

    ctx->pc = 0x6a8458u;

    // 0x6a8458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a8458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a845c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a845cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a8460: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6a8460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6a8464: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A8464u;
    {
        const bool branch_taken_0x6a8464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8464u;
        // 0x6a8468: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8464) {
            ctx->pc = 0x6A84A8u;
            goto label_6a84a8;
        }
    }
    ctx->pc = 0x6A846Cu;
    // 0x6a846c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a846cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a8470: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8470u;
    {
        const bool branch_taken_0x6a8470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a8470) {
            ctx->pc = 0x6A8490u;
            goto label_6a8490;
        }
    }
    ctx->pc = 0x6A8478u;
    // 0x6a8478: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a8478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a847c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a847cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a8480: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A8480u;
    {
        const bool branch_taken_0x6a8480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8480u;
        // 0x6a8484: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8480) {
            ctx->pc = 0x6A84C8u;
            goto label_6a84c8;
        }
    }
    ctx->pc = 0x6A8488u;
    // 0x6a8488: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A8488u;
    {
        const bool branch_taken_0x6a8488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8488u;
        // 0x6a848c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8488) {
            ctx->pc = 0x6A84D0u;
            goto label_6a84d0;
        }
    }
    ctx->pc = 0x6A8490u;
label_6a8490:
    // 0x6a8490: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a8490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a8494: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a8494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6a8498: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8498u;
    {
        const bool branch_taken_0x6a8498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8498u;
        // 0x6a849c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8498) {
            ctx->pc = 0x6A84B8u;
            goto label_6a84b8;
        }
    }
    ctx->pc = 0x6A84A0u;
    // 0x6a84a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A84A0u;
    {
        const bool branch_taken_0x6a84a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A84A0u;
        // 0x6a84a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a84a0) {
            ctx->pc = 0x6A84D0u;
            goto label_6a84d0;
        }
    }
    ctx->pc = 0x6A84A8u;
label_6a84a8:
    // 0x6a84a8: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A84A8u;
    SET_GPR_U32(ctx, 31, 0x6A84B0u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A84A8u, 0x6A84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A84B0u;
label_6a84b0:
    // 0x6a84b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A84B0u;
    {
        const bool branch_taken_0x6a84b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A84B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A84B0u;
        // 0x6a84b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a84b0) {
            ctx->pc = 0x6A84CCu;
            goto label_6a84cc;
        }
    }
    ctx->pc = 0x6A84B8u;
label_6a84b8:
    // 0x6a84b8: 0xc1aa0ec  jal         func_6A83B0
    ctx->pc = 0x6A84B8u;
    SET_GPR_U32(ctx, 31, 0x6A84C0u);
    ctx->pc = 0x6A83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A83B0u, 0x6A84B8u, 0x6A84C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A84C0u;
label_6a84c0:
    // 0x6a84c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A84C0u;
    {
        const bool branch_taken_0x6a84c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A84C0u;
        // 0x6a84c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a84c0) {
            ctx->pc = 0x6A84CCu;
            goto label_6a84cc;
        }
    }
    ctx->pc = 0x6A84C8u;
label_6a84c8:
    // 0x6a84c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a84cc:
    // 0x6a84cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a84ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a84d0:
    // 0x6a84d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A84D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A84D0u;
        // 0x6a84d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A84D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A84D8u;
}
