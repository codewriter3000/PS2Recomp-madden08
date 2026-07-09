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

// Function: sub_00249D50
// Address: 0x249d50 - 0x249db0
void sub_00249D50_0x249d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249D50_0x249d50");
#endif

    switch (ctx->pc) {
        case 0x249d80u: goto label_249d80;
        default: break;
    }

    ctx->pc = 0x249d50u;

    // 0x249d50: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x249d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x249d54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249d54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x249d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x249d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x249d5c: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x249d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x249d60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x249D60u;
    {
        const bool branch_taken_0x249d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249D60u;
        // 0x249d64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249d60) {
            ctx->pc = 0x249D88u;
            goto label_249d88;
        }
    }
    ctx->pc = 0x249D68u;
    // 0x249d68: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x249d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x249d6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x249d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x249d70: 0x24424df8  addiu       $v0, $v0, 0x4DF8
    ctx->pc = 0x249d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19960));
    // 0x249d74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x249d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249d78: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x249D78u;
    SET_GPR_U32(ctx, 31, 0x249D80u);
    ctx->pc = 0x249D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D78u;
    // 0x249d7c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x249D78u, 0x249D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D80u;
label_249d80:
    // 0x249d80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x249D80u;
    {
        const bool branch_taken_0x249d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249D80u;
        // 0x249d84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249d80) {
            ctx->pc = 0x249DA4u;
            goto label_249da4;
        }
    }
    ctx->pc = 0x249D88u;
label_249d88:
    // 0x249d88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x249d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x249d8c: 0x2447bc40  addiu       $a3, $v0, -0x43C0
    ctx->pc = 0x249d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x249d90: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x249d90u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x249d94: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x249d94u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90BC41u));
    // 0x249d98: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x249d98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x249d9c: 0xa0850001  sb          $a1, 0x1($a0)
    ctx->pc = 0x249d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x249da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_249da4:
    // 0x249da4: 0x3e00008  jr          $ra
    ctx->pc = 0x249DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249DA4u;
        // 0x249da8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249DACu;
    // 0x249dac: 0x0  nop
    ctx->pc = 0x249dacu;
    // NOP
}
