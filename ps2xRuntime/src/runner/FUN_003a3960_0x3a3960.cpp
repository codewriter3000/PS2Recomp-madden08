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

// Function: FUN_003a3960
// Address: 0x3a3960 - 0x3a39a4
void FUN_003a3960_0x3a3960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3960_0x3a3960");
#endif

    switch (ctx->pc) {
        case 0x3a3980u: goto label_3a3980;
        case 0x3a398cu: goto label_3a398c;
        case 0x3a3994u: goto label_3a3994;
        default: break;
    }

    ctx->pc = 0x3a3960u;

    // 0x3a3960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a3964: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3968: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a396c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A396Cu;
    {
        const bool branch_taken_0x3a396c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A396Cu;
        // 0x3a3970: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a396c) {
            ctx->pc = 0x3A398Cu;
            goto label_3a398c;
        }
    }
    ctx->pc = 0x3A3974u;
    // 0x3a3974: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a3974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3978: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A3978u;
    SET_GPR_U32(ctx, 31, 0x3A3980u);
    ctx->pc = 0x3A397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3978u;
    // 0x3a397c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3978u, 0x3A3980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3980u;
label_3a3980:
    // 0x3a3980: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a3984: 0xc0e4bc8  jal         func_392F20
    ctx->pc = 0x3A3984u;
    SET_GPR_U32(ctx, 31, 0x3A398Cu);
    ctx->pc = 0x3A3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3984u;
    // 0x3a3988: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392F20u, 0x3A3984u, 0x3A398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A398Cu;
label_3a398c:
    // 0x3a398c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A398Cu;
    SET_GPR_U32(ctx, 31, 0x3A3994u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A398Cu, 0x3A3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3994u;
label_3a3994:
    // 0x3a3994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a3994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a3998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a399c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A399Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A39A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A399Cu;
        // 0x3a39a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A399Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A39A4u;
}
