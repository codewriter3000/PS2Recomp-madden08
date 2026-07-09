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

// Function: FUN_00789cd8
// Address: 0x789cd8 - 0x789d30
void FUN_00789cd8_0x789cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789cd8_0x789cd8");
#endif

    switch (ctx->pc) {
        case 0x789cfcu: goto label_789cfc;
        case 0x789d0cu: goto label_789d0c;
        case 0x789d14u: goto label_789d14;
        default: break;
    }

    ctx->pc = 0x789cd8u;

    // 0x789cd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x789cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x789cdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x789cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x789ce0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x789ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x789ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x789ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789ce8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x789ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x789cec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x789cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789cf4: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x789CF4u;
    SET_GPR_U32(ctx, 31, 0x789CFCu);
    ctx->pc = 0x789CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789CF4u;
    // 0x789cf8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x789CF4u, 0x789CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789CFCu;
label_789cfc:
    // 0x789cfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x789cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789d00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x789d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789d04: 0xc1e274c  jal         func_789D30
    ctx->pc = 0x789D04u;
    SET_GPR_U32(ctx, 31, 0x789D0Cu);
    ctx->pc = 0x789D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789D04u;
    // 0x789d08: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789D30u, 0x789D04u, 0x789D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789D0Cu;
label_789d0c:
    // 0x789d0c: 0xc1e2610  jal         func_789840
    ctx->pc = 0x789D0Cu;
    SET_GPR_U32(ctx, 31, 0x789D14u);
    ctx->pc = 0x789D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789D0Cu;
    // 0x789d10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x789D0Cu, 0x789D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789D14u;
label_789d14:
    // 0x789d14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x789d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789d18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x789d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x789d1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x789d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x789d20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x789d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789d28: 0x3e00008  jr          $ra
    ctx->pc = 0x789D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D28u;
        // 0x789d2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789D30u;
}
