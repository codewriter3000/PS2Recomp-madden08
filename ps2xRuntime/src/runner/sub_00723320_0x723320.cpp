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

// Function: sub_00723320
// Address: 0x723320 - 0x723380
void sub_00723320_0x723320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00723320_0x723320");
#endif

    switch (ctx->pc) {
        case 0x723330u: goto label_723330;
        case 0x723338u: goto label_723338;
        default: break;
    }

    ctx->pc = 0x723320u;

    // 0x723320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x723320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x723324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x723324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x723328: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x723328u;
    SET_GPR_U32(ctx, 31, 0x723330u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x723328u, 0x723330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723330u;
label_723330:
    // 0x723330: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x723330u;
    SET_GPR_U32(ctx, 31, 0x723338u);
    ctx->pc = 0x723334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723330u;
    // 0x723334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x723330u, 0x723338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723338u;
label_723338:
    // 0x723338: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x723338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x72333c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x72333cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x723340: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x723340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
    // 0x723344: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x723344u;
    {
        const bool branch_taken_0x723344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723344u;
        // 0x723348: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723344) {
            ctx->pc = 0x72336Cu;
            goto label_72336c;
        }
    }
    ctx->pc = 0x72334Cu;
    // 0x72334c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72334cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x723350: 0x24428100  addiu       $v0, $v0, -0x7F00
    ctx->pc = 0x723350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934784));
    // 0x723354: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x723354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x723358: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x723358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72335c: 0x800008  jr          $a0
    ctx->pc = 0x72335Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x723364u: goto label_723364;
            case 0x72336Cu: goto label_72336c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72335Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x723364u;
label_723364:
    // 0x723364: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x723364u;
    {
        const bool branch_taken_0x723364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723364u;
        // 0x723368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723364) {
            ctx->pc = 0x723370u;
            goto label_723370;
        }
    }
    ctx->pc = 0x72336Cu;
label_72336c:
    // 0x72336c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x72336cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723370:
    // 0x723370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x723370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x723374: 0x3e00008  jr          $ra
    ctx->pc = 0x723374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x723378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723374u;
        // 0x723378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72337Cu;
    // 0x72337c: 0x0  nop
    ctx->pc = 0x72337cu;
    // NOP
}
