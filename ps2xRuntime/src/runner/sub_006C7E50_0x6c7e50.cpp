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

// Function: sub_006C7E50
// Address: 0x6c7e50 - 0x6c7e90
void sub_006C7E50_0x6c7e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7E50_0x6c7e50");
#endif

    switch (ctx->pc) {
        case 0x6c7e78u: goto label_6c7e78;
        default: break;
    }

    ctx->pc = 0x6c7e50u;

    // 0x6c7e50: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6c7e50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7e54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c7e54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c7e58: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6c7e58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7e5c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7e60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c7e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c7e64: 0x24a56ef8  addiu       $a1, $a1, 0x6EF8
    ctx->pc = 0x6c7e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28408));
    // 0x6c7e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c7e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7e6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c7e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C7E70u;
    SET_GPR_U32(ctx, 31, 0x6C7E78u);
    ctx->pc = 0x6C7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7E70u;
    // 0x6c7e74: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C7E70u, 0x6C7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7E78u;
label_6c7e78:
    // 0x6c7e78: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6c7e78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7e7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c7e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7e80: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6c7e80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c7e84: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7E84u;
        // 0x6c7e88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7E8Cu;
    // 0x6c7e8c: 0x0  nop
    ctx->pc = 0x6c7e8cu;
    // NOP
}
