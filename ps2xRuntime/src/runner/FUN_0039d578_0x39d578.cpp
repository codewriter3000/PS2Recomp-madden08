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

// Function: FUN_0039d578
// Address: 0x39d578 - 0x39d5b8
void FUN_0039d578_0x39d578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d578_0x39d578");
#endif

    switch (ctx->pc) {
        case 0x39d594u: goto label_39d594;
        case 0x39d59cu: goto label_39d59c;
        case 0x39d5acu: goto label_39d5ac;
        default: break;
    }

    ctx->pc = 0x39d578u;

    // 0x39d578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d57c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d580: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39D580u;
    {
        const bool branch_taken_0x39d580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D580u;
        // 0x39d584: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d580) {
            ctx->pc = 0x39D5A4u;
            goto label_39d5a4;
        }
    }
    ctx->pc = 0x39D588u;
    // 0x39d588: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d58c: 0xc0e1e36  jal         func_3878D8
    ctx->pc = 0x39D58Cu;
    SET_GPR_U32(ctx, 31, 0x39D594u);
    ctx->pc = 0x39D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D58Cu;
    // 0x39d590: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3878D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3878D8u, 0x39D58Cu, 0x39D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D594u;
label_39d594:
    // 0x39d594: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39D594u;
    SET_GPR_U32(ctx, 31, 0x39D59Cu);
    ctx->pc = 0x39D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D594u;
    // 0x39d598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39D594u, 0x39D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D59Cu;
label_39d59c:
    // 0x39d59c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39D59Cu;
    {
        const bool branch_taken_0x39d59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D59Cu;
        // 0x39d5a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d59c) {
            ctx->pc = 0x39D5B0u;
            goto label_39d5b0;
        }
    }
    ctx->pc = 0x39D5A4u;
label_39d5a4:
    // 0x39d5a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D5A4u;
    SET_GPR_U32(ctx, 31, 0x39D5ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D5A4u, 0x39D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D5ACu;
label_39d5ac:
    // 0x39d5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d5b0:
    // 0x39d5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x39D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D5B0u;
        // 0x39d5b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D5B8u;
}
