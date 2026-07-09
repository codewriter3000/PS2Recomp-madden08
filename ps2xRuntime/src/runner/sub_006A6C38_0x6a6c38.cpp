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

// Function: sub_006A6C38
// Address: 0x6a6c38 - 0x6a6c98
void sub_006A6C38_0x6a6c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6C38_0x6a6c38");
#endif

    switch (ctx->pc) {
        case 0x6a6c64u: goto label_6a6c64;
        default: break;
    }

    ctx->pc = 0x6a6c38u;

    // 0x6a6c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a6c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a6c3c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x6a6c3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6a6c40: 0x2ca200a1  sltiu       $v0, $a1, 0xA1
    ctx->pc = 0x6a6c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)161) ? 1 : 0);
    // 0x6a6c44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6C44u;
    {
        const bool branch_taken_0x6a6c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C44u;
        // 0x6a6c48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6c44) {
            ctx->pc = 0x6A6C54u;
            goto label_6a6c54;
        }
    }
    ctx->pc = 0x6A6C4Cu;
    // 0x6a6c4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6C4Cu;
    {
        const bool branch_taken_0x6a6c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C4Cu;
        // 0x6a6c50: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6c4c) {
            ctx->pc = 0x6A6C5Cu;
            goto label_6a6c5c;
        }
    }
    ctx->pc = 0x6A6C54u;
label_6a6c54:
    // 0x6a6c54: 0x24a5ff5f  addiu       $a1, $a1, -0xA1
    ctx->pc = 0x6a6c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967135));
    // 0x6a6c58: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x6a6c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_6a6c5c:
    // 0x6a6c5c: 0xc1298c8  jal         func_4A6320
    ctx->pc = 0x6A6C5Cu;
    SET_GPR_U32(ctx, 31, 0x6A6C64u);
    ctx->pc = 0x4A6320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6320u, 0x6A6C5Cu, 0x6A6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6C64u;
label_6a6c64:
    // 0x6a6c64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a6c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6c68: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x6a6c68u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6c6c: 0x24020069  addiu       $v0, $zero, 0x69
    ctx->pc = 0x6a6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x6a6c70: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6C70u;
    {
        const bool branch_taken_0x6a6c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C70u;
        // 0x6a6c74: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6c70) {
            ctx->pc = 0x6A6C80u;
            goto label_6a6c80;
        }
    }
    ctx->pc = 0x6A6C78u;
    // 0x6a6c78: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6C78u;
    {
        const bool branch_taken_0x6a6c78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C78u;
        // 0x6a6c7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6c78) {
            ctx->pc = 0x6A6C88u;
            goto label_6a6c88;
        }
    }
    ctx->pc = 0x6A6C80u;
label_6a6c80:
    // 0x6a6c80: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x6a6c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x6a6c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a6c88:
    // 0x6a6c88: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6a6c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C8Cu;
        // 0x6a6c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6C94u;
    // 0x6a6c94: 0x0  nop
    ctx->pc = 0x6a6c94u;
    // NOP
}
