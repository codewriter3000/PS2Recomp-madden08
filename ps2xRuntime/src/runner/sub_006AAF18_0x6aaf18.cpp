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

// Function: sub_006AAF18
// Address: 0x6aaf18 - 0x6aaf68
void sub_006AAF18_0x6aaf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AAF18_0x6aaf18");
#endif

    switch (ctx->pc) {
        case 0x6aaf4cu: goto label_6aaf4c;
        case 0x6aaf54u: goto label_6aaf54;
        default: break;
    }

    ctx->pc = 0x6aaf18u;

    // 0x6aaf18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6aaf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6aaf1c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6aaf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6aaf20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6aaf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6aaf24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6aaf24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aaf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aaf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aaf2c: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AAF2Cu;
    {
        const bool branch_taken_0x6aaf2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6AAF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAF2Cu;
        // 0x6aaf30: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaf2c) {
            ctx->pc = 0x6AAF54u;
            goto label_6aaf54;
        }
    }
    ctx->pc = 0x6AAF34u;
    // 0x6aaf34: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6aaf34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6aaf38: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6aaf38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6aaf3c: 0x2442bfd8  addiu       $v0, $v0, -0x4028
    ctx->pc = 0x6aaf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950872));
    // 0x6aaf40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6aaf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aaf44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AAF44u;
    SET_GPR_U32(ctx, 31, 0x6AAF4Cu);
    ctx->pc = 0x6AAF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAF44u;
    // 0x6aaf48: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AAF44u, 0x6AAF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAF4Cu;
label_6aaf4c:
    // 0x6aaf4c: 0xc1aaa28  jal         func_6AA8A0
    ctx->pc = 0x6AAF4Cu;
    SET_GPR_U32(ctx, 31, 0x6AAF54u);
    ctx->pc = 0x6AAF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAF4Cu;
    // 0x6aaf50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA8A0u, 0x6AAF4Cu, 0x6AAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAF54u;
label_6aaf54:
    // 0x6aaf54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6aaf54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aaf58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aaf58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aaf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AAF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AAF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAF5Cu;
        // 0x6aaf60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AAF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AAF64u;
    // 0x6aaf64: 0x0  nop
    ctx->pc = 0x6aaf64u;
    // NOP
}
