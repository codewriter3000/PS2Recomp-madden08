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

// Function: FUN_003a1220
// Address: 0x3a1220 - 0x3a1258
void FUN_003a1220_0x3a1220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1220_0x3a1220");
#endif

    switch (ctx->pc) {
        case 0x3a123cu: goto label_3a123c;
        case 0x3a124cu: goto label_3a124c;
        default: break;
    }

    ctx->pc = 0x3a1220u;

    // 0x3a1220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a1224: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1228: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A1228u;
    {
        const bool branch_taken_0x3a1228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1228u;
        // 0x3a122c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1228) {
            ctx->pc = 0x3A1244u;
            goto label_3a1244;
        }
    }
    ctx->pc = 0x3A1230u;
    // 0x3a1230: 0x8f853d90  lw          $a1, 0x3D90($gp)
    ctx->pc = 0x3a1230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
    // 0x3a1234: 0xc0ea560  jal         func_3A9580
    ctx->pc = 0x3A1234u;
    SET_GPR_U32(ctx, 31, 0x3A123Cu);
    ctx->pc = 0x3A1238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1234u;
    // 0x3a1238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9580u, 0x3A1234u, 0x3A123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A123Cu;
label_3a123c:
    // 0x3a123c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A123Cu;
    {
        const bool branch_taken_0x3a123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A123Cu;
        // 0x3a1240: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a123c) {
            ctx->pc = 0x3A124Cu;
            goto label_3a124c;
        }
    }
    ctx->pc = 0x3A1244u;
label_3a1244:
    // 0x3a1244: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1244u;
    SET_GPR_U32(ctx, 31, 0x3A124Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1244u, 0x3A124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A124Cu;
label_3a124c:
    // 0x3a124c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1250: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1250u;
        // 0x3a1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1258u;
}
