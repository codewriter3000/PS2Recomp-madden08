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

// Function: FUN_0039ec58
// Address: 0x39ec58 - 0x39ec98
void FUN_0039ec58_0x39ec58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ec58_0x39ec58");
#endif

    switch (ctx->pc) {
        case 0x39ec74u: goto label_39ec74;
        case 0x39ec7cu: goto label_39ec7c;
        case 0x39ec8cu: goto label_39ec8c;
        default: break;
    }

    ctx->pc = 0x39ec58u;

    // 0x39ec58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ec58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ec5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ec60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39EC60u;
    {
        const bool branch_taken_0x39ec60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC60u;
        // 0x39ec64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ec60) {
            ctx->pc = 0x39EC84u;
            goto label_39ec84;
        }
    }
    ctx->pc = 0x39EC68u;
    // 0x39ec68: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ec6c: 0xc0e2640  jal         func_389900
    ctx->pc = 0x39EC6Cu;
    SET_GPR_U32(ctx, 31, 0x39EC74u);
    ctx->pc = 0x39EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC6Cu;
    // 0x39ec70: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389900u, 0x39EC6Cu, 0x39EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC74u;
label_39ec74:
    // 0x39ec74: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39EC74u;
    SET_GPR_U32(ctx, 31, 0x39EC7Cu);
    ctx->pc = 0x39EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EC74u;
    // 0x39ec78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39EC74u, 0x39EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC7Cu;
label_39ec7c:
    // 0x39ec7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EC7Cu;
    {
        const bool branch_taken_0x39ec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC7Cu;
        // 0x39ec80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ec7c) {
            ctx->pc = 0x39EC90u;
            goto label_39ec90;
        }
    }
    ctx->pc = 0x39EC84u;
label_39ec84:
    // 0x39ec84: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EC84u;
    SET_GPR_U32(ctx, 31, 0x39EC8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EC84u, 0x39EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EC8Cu;
label_39ec8c:
    // 0x39ec8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ec8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ec90:
    // 0x39ec90: 0x3e00008  jr          $ra
    ctx->pc = 0x39EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EC90u;
        // 0x39ec94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EC98u;
}
