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

// Function: sub_003EA4F8
// Address: 0x3ea4f8 - 0x3ea548
void sub_003EA4F8_0x3ea4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA4F8_0x3ea4f8");
#endif

    switch (ctx->pc) {
        case 0x3ea51cu: goto label_3ea51c;
        default: break;
    }

    ctx->pc = 0x3ea4f8u;

    // 0x3ea4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ea4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ea4fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ea4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ea500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea504: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3ea504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3ea508: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EA508u;
    {
        const bool branch_taken_0x3ea508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA508u;
        // 0x3ea50c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea508) {
            ctx->pc = 0x3EA524u;
            goto label_3ea524;
        }
    }
    ctx->pc = 0x3EA510u;
    // 0x3ea510: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ea510u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea514: 0xc0f9ee8  jal         func_3E7BA0
    ctx->pc = 0x3EA514u;
    SET_GPR_U32(ctx, 31, 0x3EA51Cu);
    ctx->pc = 0x3EA518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA514u;
    // 0x3ea518: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7BA0u, 0x3EA514u, 0x3EA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA51Cu;
label_3ea51c:
    // 0x3ea51c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA51Cu;
    {
        const bool branch_taken_0x3ea51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA51Cu;
        // 0x3ea520: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea51c) {
            ctx->pc = 0x3EA52Cu;
            goto label_3ea52c;
        }
    }
    ctx->pc = 0x3EA524u;
label_3ea524:
    // 0x3ea524: 0x2402ff92  addiu       $v0, $zero, -0x6E
    ctx->pc = 0x3ea524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
    // 0x3ea528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ea52c:
    // 0x3ea52c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA52Cu;
        // 0x3ea530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA534u;
    // 0x3ea534: 0x0  nop
    ctx->pc = 0x3ea534u;
    // NOP
    // 0x3ea538: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3ea538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea53c: 0x0  nop
    ctx->pc = 0x3ea53cu;
    // NOP
    // 0x3ea540: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3ea540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3ea544: 0x0  nop
    ctx->pc = 0x3ea544u;
    // NOP
}
