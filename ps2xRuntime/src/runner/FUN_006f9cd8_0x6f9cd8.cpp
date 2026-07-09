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

// Function: FUN_006f9cd8
// Address: 0x6f9cd8 - 0x6f9d24
void FUN_006f9cd8_0x6f9cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9cd8_0x6f9cd8");
#endif

    switch (ctx->pc) {
        case 0x6f9cd8u: goto label_6f9cd8;
        case 0x6f9cdcu: goto label_6f9cdc;
        case 0x6f9ce0u: goto label_6f9ce0;
        case 0x6f9ce4u: goto label_6f9ce4;
        case 0x6f9ce8u: goto label_6f9ce8;
        case 0x6f9cecu: goto label_6f9cec;
        case 0x6f9cf0u: goto label_6f9cf0;
        case 0x6f9cf4u: goto label_6f9cf4;
        case 0x6f9cf8u: goto label_6f9cf8;
        case 0x6f9cfcu: goto label_6f9cfc;
        case 0x6f9d00u: goto label_6f9d00;
        case 0x6f9d04u: goto label_6f9d04;
        case 0x6f9d08u: goto label_6f9d08;
        case 0x6f9d0cu: goto label_6f9d0c;
        case 0x6f9d10u: goto label_6f9d10;
        case 0x6f9d14u: goto label_6f9d14;
        case 0x6f9d18u: goto label_6f9d18;
        case 0x6f9d1cu: goto label_6f9d1c;
        case 0x6f9d20u: goto label_6f9d20;
        default: break;
    }

    ctx->pc = 0x6f9cd8u;

label_6f9cd8:
    // 0x6f9cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9cdc:
    // 0x6f9cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9ce0:
    // 0x6f9ce0: 0xc1bd6da  jal         func_6F5B68
label_6f9ce4:
    if (ctx->pc == 0x6F9CE4u) {
        ctx->pc = 0x6F9CE8u;
        goto label_6f9ce8;
    }
    ctx->pc = 0x6F9CE0u;
    SET_GPR_U32(ctx, 31, 0x6F9CE8u);
    ctx->pc = 0x6F5B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B68u, 0x6F9CE0u, 0x6F9CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9CE8u;
label_6f9ce8:
    // 0x6f9ce8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f9ce8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9cec:
    // 0x6f9cec: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9cf0:
    // 0x6f9cf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9cf4:
    if (ctx->pc == 0x6F9CF4u) {
        ctx->pc = 0x6F9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CF0u;
        // 0x6f9cf4: 0xaf83c7fc  sw          $v1, -0x3804($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952956), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9CF8u;
        goto label_6f9cf8;
    }
    ctx->pc = 0x6F9CF0u;
    {
        const bool branch_taken_0x6f9cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CF0u;
        // 0x6f9cf4: 0xaf83c7fc  sw          $v1, -0x3804($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952956), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9cf0) {
            ctx->pc = 0x6F9D18u;
            goto label_6f9d18;
        }
    }
    ctx->pc = 0x6F9CF8u;
label_6f9cf8:
    // 0x6f9cf8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9cfc:
    // 0x6f9cfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9d00:
    // 0x6f9d00: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9d04:
    // 0x6f9d04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9d08:
    // 0x6f9d08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9d0c:
    // 0x6f9d0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6f9d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6f9d10:
    // 0x6f9d10: 0x40f809  jalr        $v0
label_6f9d14:
    if (ctx->pc == 0x6F9D14u) {
        ctx->pc = 0x6F9D18u;
        goto label_6f9d18;
    }
    ctx->pc = 0x6F9D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9D18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D10u, 0x6F9D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9D18u;
label_6f9d18:
    // 0x6f9d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9d1c:
    // 0x6f9d1c: 0x3e00008  jr          $ra
label_6f9d20:
    if (ctx->pc == 0x6F9D20u) {
        ctx->pc = 0x6F9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D1Cu;
        // 0x6f9d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D24u;
        goto label_fallthrough_0x6f9d1c;
    }
    ctx->pc = 0x6F9D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D1Cu;
        // 0x6f9d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9d1c:
    ctx->pc = 0x6F9D24u;
}
