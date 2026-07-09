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

// Function: FUN_0024a4d8
// Address: 0x24a4d8 - 0x24a530
void FUN_0024a4d8_0x24a4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a4d8_0x24a4d8");
#endif

    switch (ctx->pc) {
        case 0x24a500u: goto label_24a500;
        default: break;
    }

    ctx->pc = 0x24a4d8u;

    // 0x24a4d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24a4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24a4dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24a4e0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x24a4e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x24a4e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24a4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24a4e8: 0x8e024cf0  lw          $v0, 0x4CF0($s0)
    ctx->pc = 0x24a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884CF0u));
    // 0x24a4ec: 0x26114cf0  addiu       $s1, $s0, 0x4CF0
    ctx->pc = 0x24a4ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19696));
    // 0x24a4f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24A4F0u;
    {
        const bool branch_taken_0x24a4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A4F0u;
        // 0x24a4f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a4f0) {
            ctx->pc = 0x24A51Cu;
            goto label_24a51c;
        }
    }
    ctx->pc = 0x24A4F8u;
    // 0x24a4f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24A4F8u;
    SET_GPR_U32(ctx, 31, 0x24A500u);
    ctx->pc = 0x24A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A4F8u;
    // 0x24a4fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24A4F8u, 0x24A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A500u;
label_24a500:
    // 0x24a500: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24a500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24a504: 0xae004cf0  sw          $zero, 0x4CF0($s0)
    ctx->pc = 0x24a504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19696), GPR_U32(ctx, 0));
    // 0x24a508: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24a508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24a50c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x24a510: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x24a510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x24a514: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x24a514u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a518: 0xa780e494  sh          $zero, -0x1B6C($gp)
    ctx->pc = 0x24a518u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960276), (uint16_t)GPR_U32(ctx, 0));
label_24a51c:
    // 0x24a51c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24a51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a520: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24a520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a528: 0x3e00008  jr          $ra
    ctx->pc = 0x24A528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A528u;
        // 0x24a52c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A530u;
}
