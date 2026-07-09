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

// Function: sub_0047C488
// Address: 0x47c488 - 0x47c4e0
void sub_0047C488_0x47c488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047C488_0x47c488");
#endif

    switch (ctx->pc) {
        case 0x47c4b0u: goto label_47c4b0;
        case 0x47c4b8u: goto label_47c4b8;
        default: break;
    }

    ctx->pc = 0x47c488u;

    // 0x47c488: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47c488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47c48c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47c490: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47c494: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47c494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c49c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47c49cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c4a0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x47C4A0u;
    {
        const bool branch_taken_0x47c4a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C4A0u;
        // 0x47c4a4: 0xae300f78  sw          $s0, 0xF78($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3960), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c4a0) {
            ctx->pc = 0x47C4C8u;
            goto label_47c4c8;
        }
    }
    ctx->pc = 0x47C4A8u;
    // 0x47c4a8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47C4A8u;
    SET_GPR_U32(ctx, 31, 0x47C4B0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47C4A8u, 0x47C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C4B0u;
label_47c4b0:
    // 0x47c4b0: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47C4B0u;
    SET_GPR_U32(ctx, 31, 0x47C4B8u);
    ctx->pc = 0x47C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C4B0u;
    // 0x47c4b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47C4B0u, 0x47C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C4B8u;
label_47c4b8:
    // 0x47c4b8: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47C4B8u;
    {
        const bool branch_taken_0x47c4b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x47c4b8) {
            ctx->pc = 0x47C4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C4B8u;
            // 0x47c4bc: 0xa2200f80  sb          $zero, 0xF80($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 3968), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C4C8u;
            goto label_47c4c8;
        }
    }
    ctx->pc = 0x47C4C0u;
    // 0x47c4c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47c4c4: 0xa2220f80  sb          $v0, 0xF80($s1)
    ctx->pc = 0x47c4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3968), (uint8_t)GPR_U32(ctx, 2));
label_47c4c8:
    // 0x47c4c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47c4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47c4cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47c4ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x47C4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C4D4u;
        // 0x47c4d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C4DCu;
    // 0x47c4dc: 0x0  nop
    ctx->pc = 0x47c4dcu;
    // NOP
}
