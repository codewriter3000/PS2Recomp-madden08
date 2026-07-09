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

// Function: FUN_00245570
// Address: 0x245570 - 0x2455b8
void FUN_00245570_0x245570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245570_0x245570");
#endif

    switch (ctx->pc) {
        case 0x24558cu: goto label_24558c;
        default: break;
    }

    ctx->pc = 0x245570u;

    // 0x245570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x245574: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x245574u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x245578: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x245578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x24557c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24557Cu;
    {
        const bool branch_taken_0x24557c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x245580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24557Cu;
        // 0x245580: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24557c) {
            ctx->pc = 0x2455A8u;
            goto label_2455a8;
        }
    }
    ctx->pc = 0x245584u;
    // 0x245584: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x245584u;
    SET_GPR_U32(ctx, 31, 0x24558Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x245584u, 0x24558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24558Cu;
label_24558c:
    // 0x24558c: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x24558cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x245590: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245590u;
    {
        const bool branch_taken_0x245590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245590) {
            ctx->pc = 0x245594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245590u;
            // 0x245594: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245598u;
            goto label_245598;
        }
    }
    ctx->pc = 0x245598u;
label_245598:
    // 0x245598: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x245598u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x24559c: 0x1010  mfhi        $v0
    ctx->pc = 0x24559cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2455a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2455A0u;
    {
        const bool branch_taken_0x2455a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2455A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455A0u;
        // 0x2455a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2455a0) {
            ctx->pc = 0x2455B0u;
            goto label_2455b0;
        }
    }
    ctx->pc = 0x2455A8u;
label_2455a8:
    // 0x2455a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2455a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2455ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2455acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2455b0:
    // 0x2455b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2455B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2455B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455B0u;
        // 0x2455b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2455B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2455B8u;
}
