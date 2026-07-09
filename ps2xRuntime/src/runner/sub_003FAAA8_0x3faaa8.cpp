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

// Function: sub_003FAAA8
// Address: 0x3faaa8 - 0x3faaf0
void sub_003FAAA8_0x3faaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FAAA8_0x3faaa8");
#endif

    switch (ctx->pc) {
        case 0x3faabcu: goto label_3faabc;
        case 0x3faad4u: goto label_3faad4;
        default: break;
    }

    ctx->pc = 0x3faaa8u;

    // 0x3faaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3faaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3faaac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3faaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3faab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3faab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3faab4: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAAB4u;
    SET_GPR_U32(ctx, 31, 0x3FAABCu);
    ctx->pc = 0x3FAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAAB4u;
    // 0x3faab8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAAB4u, 0x3FAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAABCu;
label_3faabc:
    // 0x3faabc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FAABCu;
    {
        const bool branch_taken_0x3faabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAABCu;
        // 0x3faac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faabc) {
            ctx->pc = 0x3FAACCu;
            goto label_3faacc;
        }
    }
    ctx->pc = 0x3FAAC4u;
    // 0x3faac4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FAAC4u;
    {
        const bool branch_taken_0x3faac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAAC4u;
        // 0x3faac8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faac4) {
            ctx->pc = 0x3FAADCu;
            goto label_3faadc;
        }
    }
    ctx->pc = 0x3FAACCu;
label_3faacc:
    // 0x3faacc: 0xc100b9e  jal         func_402E78
    ctx->pc = 0x3FAACCu;
    SET_GPR_U32(ctx, 31, 0x3FAAD4u);
    ctx->pc = 0x3FAAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAACCu;
    // 0x3faad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402E78u, 0x3FAACCu, 0x3FAAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAAD4u;
label_3faad4:
    // 0x3faad4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3faad4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3faad8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3faad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3faadc:
    // 0x3faadc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3faadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3faae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3faae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3faae4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAAE4u;
        // 0x3faae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAAECu;
    // 0x3faaec: 0x0  nop
    ctx->pc = 0x3faaecu;
    // NOP
}
