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

// Function: FUN_003b72b8
// Address: 0x3b72b8 - 0x3b732c
void FUN_003b72b8_0x3b72b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b72b8_0x3b72b8");
#endif

    switch (ctx->pc) {
        case 0x3b72e0u: goto label_3b72e0;
        case 0x3b72e8u: goto label_3b72e8;
        case 0x3b7304u: goto label_3b7304;
        case 0x3b7318u: goto label_3b7318;
        default: break;
    }

    ctx->pc = 0x3b72b8u;

    // 0x3b72b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b72b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b72bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b72bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b72c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b72c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b72c4: 0x24421ef0  addiu       $v0, $v0, 0x1EF0
    ctx->pc = 0x3b72c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7920));
    // 0x3b72c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b72c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b72cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b72ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b72d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b72d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b72d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b72d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b72d8: 0xc0edcf6  jal         func_3B73D8
    ctx->pc = 0x3B72D8u;
    SET_GPR_U32(ctx, 31, 0x3B72E0u);
    ctx->pc = 0x3B72DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B72D8u;
    // 0x3b72dc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B73D8u, 0x3B72D8u, 0x3B72E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B72E0u;
label_3b72e0:
    // 0x3b72e0: 0xc0edede  jal         func_3B7B78
    ctx->pc = 0x3B72E0u;
    SET_GPR_U32(ctx, 31, 0x3B72E8u);
    ctx->pc = 0x3B72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B72E0u;
    // 0x3b72e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7B78u, 0x3B72E0u, 0x3B72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B72E8u;
label_3b72e8:
    // 0x3b72e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b72e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b72ec: 0xaf805c2c  sw          $zero, 0x5C2C($gp)
    ctx->pc = 0x3b72ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23596), GPR_U32(ctx, 0));
    // 0x3b72f0: 0x24421f08  addiu       $v0, $v0, 0x1F08
    ctx->pc = 0x3b72f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7944));
    // 0x3b72f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b72f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b72f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b72f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3b72fc: 0xc115cda  jal         func_457368
    ctx->pc = 0x3B72FCu;
    SET_GPR_U32(ctx, 31, 0x3B7304u);
    ctx->pc = 0x3B7300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B72FCu;
    // 0x3b7300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B72FCu, 0x3B7304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7304u;
label_3b7304:
    // 0x3b7304: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b7304u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b7308: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B7308u;
    {
        const bool branch_taken_0x3b7308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7308u;
        // 0x3b730c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7308) {
            ctx->pc = 0x3B731Cu;
            goto label_3b731c;
        }
    }
    ctx->pc = 0x3B7310u;
    // 0x3b7310: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B7310u;
    SET_GPR_U32(ctx, 31, 0x3B7318u);
    ctx->pc = 0x3B7314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7310u;
    // 0x3b7314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B7310u, 0x3B7318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7318u;
label_3b7318:
    // 0x3b7318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b7318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b731c:
    // 0x3b731c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b731cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b7320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7324: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7324u;
        // 0x3b7328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B732Cu;
}
