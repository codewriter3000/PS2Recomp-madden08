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

// Function: sub_006C5F80
// Address: 0x6c5f80 - 0x6c5fd8
void sub_006C5F80_0x6c5f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5F80_0x6c5f80");
#endif

    switch (ctx->pc) {
        case 0x6c5fa0u: goto label_6c5fa0;
        default: break;
    }

    ctx->pc = 0x6c5f80u;

    // 0x6c5f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c5f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c5f84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c5f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c5f88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c5f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5f8c: 0x2e02001a  sltiu       $v0, $s0, 0x1A
    ctx->pc = 0x6c5f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6c5f90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C5F90u;
    {
        const bool branch_taken_0x6c5f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5F90u;
        // 0x6c5f94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5f90) {
            ctx->pc = 0x6C5FA8u;
            goto label_6c5fa8;
        }
    }
    ctx->pc = 0x6C5F98u;
    // 0x6c5f98: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x6C5F98u;
    SET_GPR_U32(ctx, 31, 0x6C5FA0u);
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x6C5F98u, 0x6C5FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5FA0u;
label_6c5fa0:
    // 0x6c5fa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C5FA0u;
    {
        const bool branch_taken_0x6c5fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5FA0u;
        // 0x6c5fa4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5fa0) {
            ctx->pc = 0x6C5FC4u;
            goto label_6c5fc4;
        }
    }
    ctx->pc = 0x6C5FA8u;
label_6c5fa8:
    // 0x6c5fa8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c5fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c5fac: 0x244793d0  addiu       $a3, $v0, -0x6C30
    ctx->pc = 0x6c5facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939600));
    // 0x6c5fb0: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x6c5fb0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6c5fb4: 0x80e40001  lb          $a0, 0x1($a3)
    ctx->pc = 0x6c5fb4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6c5fb8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x6c5fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c5fbc: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x6c5fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6c5fc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c5fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c5fc4:
    // 0x6c5fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5fc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c5fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5FCCu;
        // 0x6c5fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5FD4u;
    // 0x6c5fd4: 0x0  nop
    ctx->pc = 0x6c5fd4u;
    // NOP
}
