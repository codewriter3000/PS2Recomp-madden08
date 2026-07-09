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

// Function: sub_0028F5D8
// Address: 0x28f5d8 - 0x28f628
void sub_0028F5D8_0x28f5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F5D8_0x28f5d8");
#endif

    switch (ctx->pc) {
        case 0x28f604u: goto label_28f604;
        case 0x28f610u: goto label_28f610;
        default: break;
    }

    ctx->pc = 0x28f5d8u;

    // 0x28f5d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f5dc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f5e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28f5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28f5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28f5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28f5e8: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x28f5e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28f5ec: 0x8c435c40  lw          $v1, 0x5C40($v0)
    ctx->pc = 0x28f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885C40u));
    // 0x28f5f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x28f5f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f5f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F5F4u;
    {
        const bool branch_taken_0x28f5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F5F4u;
        // 0x28f5f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f5f4) {
            ctx->pc = 0x28F604u;
            goto label_28f604;
        }
    }
    ctx->pc = 0x28F5FCu;
    // 0x28f5fc: 0xc0a3d60  jal         func_28F580
    ctx->pc = 0x28F5FCu;
    SET_GPR_U32(ctx, 31, 0x28F604u);
    ctx->pc = 0x28F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F580u, 0x28F5FCu, 0x28F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F604u;
label_28f604:
    // 0x28f604: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28f604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f608: 0xc0a3ce6  jal         func_28F398
    ctx->pc = 0x28F608u;
    SET_GPR_U32(ctx, 31, 0x28F610u);
    ctx->pc = 0x28F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F608u;
    // 0x28f60c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F398u, 0x28F608u, 0x28F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F610u;
label_28f610:
    // 0x28f610: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28f610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28f614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f61c: 0x3e00008  jr          $ra
    ctx->pc = 0x28F61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F61Cu;
        // 0x28f620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F624u;
    // 0x28f624: 0x0  nop
    ctx->pc = 0x28f624u;
    // NOP
}
