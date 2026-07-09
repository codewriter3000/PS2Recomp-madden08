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

// Function: FUN_00399240
// Address: 0x399240 - 0x3992a0
void FUN_00399240_0x399240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399240_0x399240");
#endif

    switch (ctx->pc) {
        case 0x399260u: goto label_399260;
        case 0x399274u: goto label_399274;
        case 0x39927cu: goto label_39927c;
        case 0x399290u: goto label_399290;
        default: break;
    }

    ctx->pc = 0x399240u;

    // 0x399240: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x399240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x399244: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399248: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x399248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x39924c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x39924Cu;
    {
        const bool branch_taken_0x39924c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39924Cu;
        // 0x399250: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39924c) {
            ctx->pc = 0x399288u;
            goto label_399288;
        }
    }
    ctx->pc = 0x399254u;
    // 0x399254: 0x8f9036b8  lw          $s0, 0x36B8($gp)
    ctx->pc = 0x399254u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    // 0x399258: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399258u;
    SET_GPR_U32(ctx, 31, 0x399260u);
    ctx->pc = 0x39925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399258u;
    // 0x39925c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399258u, 0x399260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399260u;
label_399260:
    // 0x399260: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x399260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x399264: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399268: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x399268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39926c: 0xc0e0d26  jal         func_383498
    ctx->pc = 0x39926Cu;
    SET_GPR_U32(ctx, 31, 0x399274u);
    ctx->pc = 0x399270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39926Cu;
    // 0x399270: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383498u, 0x39926Cu, 0x399274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399274u;
label_399274:
    // 0x399274: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x399274u;
    SET_GPR_U32(ctx, 31, 0x39927Cu);
    ctx->pc = 0x399278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399274u;
    // 0x399278: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399274u, 0x39927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39927Cu;
label_39927c:
    // 0x39927c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39927cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399280: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x399280u;
    {
        const bool branch_taken_0x399280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399280u;
        // 0x399284: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399280) {
            ctx->pc = 0x399290u;
            goto label_399290;
        }
    }
    ctx->pc = 0x399288u;
label_399288:
    // 0x399288: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399288u;
    SET_GPR_U32(ctx, 31, 0x399290u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399288u, 0x399290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399290u;
label_399290:
    // 0x399290: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x399290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x399294: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x399294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x399298: 0x3e00008  jr          $ra
    ctx->pc = 0x399298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399298u;
        // 0x39929c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3992A0u;
}
