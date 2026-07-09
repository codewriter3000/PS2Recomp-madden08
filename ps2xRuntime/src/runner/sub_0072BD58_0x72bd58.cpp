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

// Function: sub_0072BD58
// Address: 0x72bd58 - 0x72bd98
void sub_0072BD58_0x72bd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072BD58_0x72bd58");
#endif

    switch (ctx->pc) {
        case 0x72bd6cu: goto label_72bd6c;
        case 0x72bd84u: goto label_72bd84;
        default: break;
    }

    ctx->pc = 0x72bd58u;

    // 0x72bd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72bd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72bd5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72bd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72bd60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72bd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72bd64: 0xc1c8b34  jal         func_722CD0
    ctx->pc = 0x72BD64u;
    SET_GPR_U32(ctx, 31, 0x72BD6Cu);
    ctx->pc = 0x72BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BD64u;
    // 0x72bd68: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x72BD64u, 0x72BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BD6Cu;
label_72bd6c:
    // 0x72bd6c: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72BD6Cu;
    {
        const bool branch_taken_0x72bd6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x72bd6c) {
            ctx->pc = 0x72BD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72BD6Cu;
            // 0x72bd70: 0x96020b24  lhu         $v0, 0xB24($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2852)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72BD74u;
            goto label_72bd74;
        }
    }
    ctx->pc = 0x72BD74u;
label_72bd74:
    // 0x72bd74: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72BD74u;
    {
        const bool branch_taken_0x72bd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BD74u;
        // 0x72bd78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bd74) {
            ctx->pc = 0x72BD88u;
            goto label_72bd88;
        }
    }
    ctx->pc = 0x72BD7Cu;
    // 0x72bd7c: 0xc1c8b34  jal         func_722CD0
    ctx->pc = 0x72BD7Cu;
    SET_GPR_U32(ctx, 31, 0x72BD84u);
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x72BD7Cu, 0x72BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BD84u;
label_72bd84:
    // 0x72bd84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72bd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_72bd88:
    // 0x72bd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72bd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x72BD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BD8Cu;
        // 0x72bd90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BD94u;
    // 0x72bd94: 0x0  nop
    ctx->pc = 0x72bd94u;
    // NOP
}
