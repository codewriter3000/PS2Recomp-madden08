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

// Function: sub_0067FBF8
// Address: 0x67fbf8 - 0x67fc48
void sub_0067FBF8_0x67fbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FBF8_0x67fbf8");
#endif

    switch (ctx->pc) {
        case 0x67fc08u: goto label_67fc08;
        case 0x67fc20u: goto label_67fc20;
        default: break;
    }

    ctx->pc = 0x67fbf8u;

    // 0x67fbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67fbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67fbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fc00: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x67FC00u;
    SET_GPR_U32(ctx, 31, 0x67FC08u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x67FC00u, 0x67FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FC08u;
label_67fc08:
    // 0x67fc08: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x67fc08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x67fc0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67FC0Cu;
    {
        const bool branch_taken_0x67fc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FC0Cu;
        // 0x67fc10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fc0c) {
            ctx->pc = 0x67FC34u;
            goto label_67fc34;
        }
    }
    ctx->pc = 0x67FC14u;
    // 0x67fc14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67fc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67fc18: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x67FC18u;
    SET_GPR_U32(ctx, 31, 0x67FC20u);
    ctx->pc = 0x67FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FC18u;
    // 0x67fc1c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x67FC18u, 0x67FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FC20u;
label_67fc20:
    // 0x67fc20: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x67fc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x67fc24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x67fc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67fc28: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x67fc28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67fc2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x67fc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67fc30: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x67fc30u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_67fc34:
    // 0x67fc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67fc38: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67fc38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67fc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x67FC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FC3Cu;
        // 0x67fc40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FC44u;
    // 0x67fc44: 0x0  nop
    ctx->pc = 0x67fc44u;
    // NOP
}
