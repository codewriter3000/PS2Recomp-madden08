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

// Function: FUN_0055f558
// Address: 0x55f558 - 0x55f598
void FUN_0055f558_0x55f558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055f558_0x55f558");
#endif

    switch (ctx->pc) {
        case 0x55f56cu: goto label_55f56c;
        case 0x55f57cu: goto label_55f57c;
        default: break;
    }

    ctx->pc = 0x55f558u;

    // 0x55f558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55f558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55f55c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55f55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55f560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f564: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55F564u;
    SET_GPR_U32(ctx, 31, 0x55F56Cu);
    ctx->pc = 0x55F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F564u;
    // 0x55f568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55F564u, 0x55F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F56Cu;
label_55f56c:
    // 0x55f56c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55F56Cu;
    {
        const bool branch_taken_0x55f56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F56Cu;
        // 0x55f570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f56c) {
            ctx->pc = 0x55F588u;
            goto label_55f588;
        }
    }
    ctx->pc = 0x55F574u;
    // 0x55f574: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55F574u;
    SET_GPR_U32(ctx, 31, 0x55F57Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55F574u, 0x55F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F57Cu;
label_55f57c:
    // 0x55f57c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x55f57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x55f580: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x55f580u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55f584: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x55f584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_55f588:
    // 0x55f588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f58c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55f58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f590: 0x3e00008  jr          $ra
    ctx->pc = 0x55F590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F590u;
        // 0x55f594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F598u;
}
