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

// Function: FUN_003c1bc0
// Address: 0x3c1bc0 - 0x3c1c14
void FUN_003c1bc0_0x3c1bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1bc0_0x3c1bc0");
#endif

    switch (ctx->pc) {
        case 0x3c1becu: goto label_3c1bec;
        case 0x3c1c00u: goto label_3c1c00;
        default: break;
    }

    ctx->pc = 0x3c1bc0u;

    // 0x3c1bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c1bc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c1bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c1bcc: 0x24422928  addiu       $v0, $v0, 0x2928
    ctx->pc = 0x3c1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10536));
    // 0x3c1bd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c1bd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c1bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c1bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c1bdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c1bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c1be0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c1be0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c1be4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C1BE4u;
    SET_GPR_U32(ctx, 31, 0x3C1BECu);
    ctx->pc = 0x3C1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1BE4u;
    // 0x3c1be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C1BE4u, 0x3C1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1BECu;
label_3c1bec:
    // 0x3c1bec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c1becu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c1bf0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C1BF0u;
    {
        const bool branch_taken_0x3c1bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BF0u;
        // 0x3c1bf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1bf0) {
            ctx->pc = 0x3C1C04u;
            goto label_3c1c04;
        }
    }
    ctx->pc = 0x3C1BF8u;
    // 0x3c1bf8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C1BF8u;
    SET_GPR_U32(ctx, 31, 0x3C1C00u);
    ctx->pc = 0x3C1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1BF8u;
    // 0x3c1bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1BF8u, 0x3C1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1C00u;
label_3c1c00:
    // 0x3c1c00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1c04:
    // 0x3c1c04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c1c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c1c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C1C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C0Cu;
        // 0x3c1c10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1C14u;
}
