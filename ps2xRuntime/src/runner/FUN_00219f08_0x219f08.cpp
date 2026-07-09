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

// Function: FUN_00219f08
// Address: 0x219f08 - 0x219f54
void FUN_00219f08_0x219f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219f08_0x219f08");
#endif

    switch (ctx->pc) {
        case 0x219f2cu: goto label_219f2c;
        case 0x219f3cu: goto label_219f3c;
        default: break;
    }

    ctx->pc = 0x219f08u;

    // 0x219f08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x219f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x219f0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x219f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x219f10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x219f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x219f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x219f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x219f1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x219f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219f24: 0xc08674a  jal         func_219D28
    ctx->pc = 0x219F24u;
    SET_GPR_U32(ctx, 31, 0x219F2Cu);
    ctx->pc = 0x219F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F24u;
    // 0x219f28: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D28u, 0x219F24u, 0x219F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F2Cu;
label_219f2c:
    // 0x219f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x219f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x219f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f34: 0xc19b680  jal         func_66DA00
    ctx->pc = 0x219F34u;
    SET_GPR_U32(ctx, 31, 0x219F3Cu);
    ctx->pc = 0x219F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F34u;
    // 0x219f38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA00u, 0x219F34u, 0x219F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F3Cu;
label_219f3c:
    // 0x219f3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x219f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219f40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x219f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219f44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x219f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x219F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F4Cu;
        // 0x219f50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219F54u;
}
