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

// Function: FUN_00819ce8
// Address: 0x819ce8 - 0x819d48
void FUN_00819ce8_0x819ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819ce8_0x819ce8");
#endif

    switch (ctx->pc) {
        case 0x819d00u: goto label_819d00;
        case 0x819d3cu: goto label_819d3c;
        default: break;
    }

    ctx->pc = 0x819ce8u;

    // 0x819ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x819cec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x819cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819cf0: 0x2cc20040  sltiu       $v0, $a2, 0x40
    ctx->pc = 0x819cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x819cf4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x819CF4u;
    {
        const bool branch_taken_0x819cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x819CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819CF4u;
        // 0x819cf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819cf4) {
            ctx->pc = 0x819D34u;
            goto label_819d34;
        }
    }
    ctx->pc = 0x819CFCu;
    // 0x819cfc: 0x0  nop
    ctx->pc = 0x819cfcu;
    // NOP
label_819d00:
    // 0x819d00: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x819d00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x819d04: 0x24c6ffc0  addiu       $a2, $a2, -0x40
    ctx->pc = 0x819d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967232));
    // 0x819d08: 0x2cc40040  sltiu       $a0, $a2, 0x40
    ctx->pc = 0x819d08u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x819d0c: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x819d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x819d10: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x819d10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x819d14: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x819d14u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x819d18: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x819d18u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x819d1c: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x819d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x819d20: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x819d20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x819d24: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x819d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x819d28: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x819d28u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x819d2c: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x819D2Cu;
    {
        const bool branch_taken_0x819d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x819D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819D2Cu;
        // 0x819d30: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819d2c) {
            ctx->pc = 0x819D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819d00;
        }
    }
    ctx->pc = 0x819D34u;
label_819d34:
    // 0x819d34: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x819D34u;
    SET_GPR_U32(ctx, 31, 0x819D3Cu);
    ctx->pc = 0x819D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819D34u;
    // 0x819d38: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x819D34u, 0x819D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819D3Cu;
label_819d3c:
    // 0x819d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819d40: 0x3e00008  jr          $ra
    ctx->pc = 0x819D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819D40u;
        // 0x819d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819D48u;
}
