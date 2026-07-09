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

// Function: sub_003FAA60
// Address: 0x3faa60 - 0x3faaa8
void sub_003FAA60_0x3faa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FAA60_0x3faa60");
#endif

    switch (ctx->pc) {
        case 0x3faa74u: goto label_3faa74;
        case 0x3faa8cu: goto label_3faa8c;
        default: break;
    }

    ctx->pc = 0x3faa60u;

    // 0x3faa60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3faa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3faa64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3faa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3faa68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3faa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3faa6c: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAA6Cu;
    SET_GPR_U32(ctx, 31, 0x3FAA74u);
    ctx->pc = 0x3FAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAA6Cu;
    // 0x3faa70: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAA6Cu, 0x3FAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAA74u;
label_3faa74:
    // 0x3faa74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FAA74u;
    {
        const bool branch_taken_0x3faa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAA74u;
        // 0x3faa78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faa74) {
            ctx->pc = 0x3FAA84u;
            goto label_3faa84;
        }
    }
    ctx->pc = 0x3FAA7Cu;
    // 0x3faa7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FAA7Cu;
    {
        const bool branch_taken_0x3faa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAA7Cu;
        // 0x3faa80: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faa7c) {
            ctx->pc = 0x3FAA94u;
            goto label_3faa94;
        }
    }
    ctx->pc = 0x3FAA84u;
label_3faa84:
    // 0x3faa84: 0xc100bd2  jal         func_402F48
    ctx->pc = 0x3FAA84u;
    SET_GPR_U32(ctx, 31, 0x3FAA8Cu);
    ctx->pc = 0x3FAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAA84u;
    // 0x3faa88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402F48u, 0x3FAA84u, 0x3FAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAA8Cu;
label_3faa8c:
    // 0x3faa8c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3faa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3faa90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3faa90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3faa94:
    // 0x3faa94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3faa94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3faa98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3faa98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3faa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAA9Cu;
        // 0x3faaa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAAA4u;
    // 0x3faaa4: 0x0  nop
    ctx->pc = 0x3faaa4u;
    // NOP
}
