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

// Function: FUN_003b2fd0
// Address: 0x3b2fd0 - 0x3b3024
void FUN_003b2fd0_0x3b2fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2fd0_0x3b2fd0");
#endif

    switch (ctx->pc) {
        case 0x3b2ffcu: goto label_3b2ffc;
        case 0x3b3010u: goto label_3b3010;
        default: break;
    }

    ctx->pc = 0x3b2fd0u;

    // 0x3b2fd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2fd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b2fd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2fdc: 0x244215f8  addiu       $v0, $v0, 0x15F8
    ctx->pc = 0x3b2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5624));
    // 0x3b2fe0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2fe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2fec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2ff0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b2ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3b2ff4: 0xc0db22c  jal         func_36C8B0
    ctx->pc = 0x3B2FF4u;
    SET_GPR_U32(ctx, 31, 0x3B2FFCu);
    ctx->pc = 0x3B2FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2FF4u;
    // 0x3b2ff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3B2FF4u, 0x3B2FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2FFCu;
label_3b2ffc:
    // 0x3b2ffc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2ffcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b3000: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B3000u;
    {
        const bool branch_taken_0x3b3000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3000u;
        // 0x3b3004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3000) {
            ctx->pc = 0x3B3014u;
            goto label_3b3014;
        }
    }
    ctx->pc = 0x3B3008u;
    // 0x3b3008: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B3008u;
    SET_GPR_U32(ctx, 31, 0x3B3010u);
    ctx->pc = 0x3B300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3008u;
    // 0x3b300c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B3008u, 0x3B3010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3010u;
label_3b3010:
    // 0x3b3010: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3014:
    // 0x3b3014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b3018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b301c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B301Cu;
        // 0x3b3020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B301Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3024u;
}
