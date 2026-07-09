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

// Function: FUN_00522c28
// Address: 0x522c28 - 0x522c90
void FUN_00522c28_0x522c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522c28_0x522c28");
#endif

    switch (ctx->pc) {
        case 0x522c64u: goto label_522c64;
        default: break;
    }

    ctx->pc = 0x522c28u;

    // 0x522c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x522c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x522c2c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x522c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522c34: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x522c34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522c38: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x522C38u;
    {
        const bool branch_taken_0x522c38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x522C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522C38u;
        // 0x522c3c: 0xad0500a8  sw          $a1, 0xA8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 168), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522c38) {
            ctx->pc = 0x522C6Cu;
            goto label_522c6c;
        }
    }
    ctx->pc = 0x522C40u;
    // 0x522c40: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x522c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x522c44: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x522C44u;
    {
        const bool branch_taken_0x522c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522C44u;
        // 0x522c48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522c44) {
            ctx->pc = 0x522C88u;
            goto label_522c88;
        }
    }
    ctx->pc = 0x522C4Cu;
    // 0x522c4c: 0x8d020094  lw          $v0, 0x94($t0)
    ctx->pc = 0x522c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 148)));
    // 0x522c50: 0xad0700b4  sw          $a3, 0xB4($t0)
    ctx->pc = 0x522c50u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 180), GPR_U32(ctx, 7));
    // 0x522c54: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x522c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x522c58: 0xad0300b0  sw          $v1, 0xB0($t0)
    ctx->pc = 0x522c58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 176), GPR_U32(ctx, 3));
    // 0x522c5c: 0xc148af2  jal         func_522BC8
    ctx->pc = 0x522C5Cu;
    SET_GPR_U32(ctx, 31, 0x522C64u);
    ctx->pc = 0x522C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522C5Cu;
    // 0x522c60: 0xad020094  sw          $v0, 0x94($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522BC8u, 0x522C5Cu, 0x522C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522C64u;
label_522c64:
    // 0x522c64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x522C64u;
    {
        const bool branch_taken_0x522c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522C64u;
        // 0x522c68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522c64) {
            ctx->pc = 0x522C88u;
            goto label_522c88;
        }
    }
    ctx->pc = 0x522C6Cu;
label_522c6c:
    // 0x522c6c: 0x8d020094  lw          $v0, 0x94($t0)
    ctx->pc = 0x522c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 148)));
    // 0x522c70: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x522c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x522c74: 0xad0000b0  sw          $zero, 0xB0($t0)
    ctx->pc = 0x522c74u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 176), GPR_U32(ctx, 0));
    // 0x522c78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x522c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x522c7c: 0xad0000b4  sw          $zero, 0xB4($t0)
    ctx->pc = 0x522c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 180), GPR_U32(ctx, 0));
    // 0x522c80: 0xad020094  sw          $v0, 0x94($t0)
    ctx->pc = 0x522c80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 148), GPR_U32(ctx, 2));
    // 0x522c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_522c88:
    // 0x522c88: 0x3e00008  jr          $ra
    ctx->pc = 0x522C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522C88u;
        // 0x522c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522C90u;
}
