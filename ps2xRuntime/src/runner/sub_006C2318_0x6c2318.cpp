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

// Function: sub_006C2318
// Address: 0x6c2318 - 0x6c2370
void sub_006C2318_0x6c2318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2318_0x6c2318");
#endif

    switch (ctx->pc) {
        case 0x6c2340u: goto label_6c2340;
        default: break;
    }

    ctx->pc = 0x6c2318u;

    // 0x6c2318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c2318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c231c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c231cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c2320: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c2320u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c2324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c2324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c2328: 0x8e02c978  lw          $v0, -0x3688($s0)
    ctx->pc = 0x6c2328u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C978u));
    // 0x6c232c: 0x2611c978  addiu       $s1, $s0, -0x3688
    ctx->pc = 0x6c232cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953336));
    // 0x6c2330: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2330u;
    {
        const bool branch_taken_0x6c2330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2330u;
        // 0x6c2334: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2330) {
            ctx->pc = 0x6C2358u;
            goto label_6c2358;
        }
    }
    ctx->pc = 0x6C2338u;
    // 0x6c2338: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C2338u;
    SET_GPR_U32(ctx, 31, 0x6C2340u);
    ctx->pc = 0x6C233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2338u;
    // 0x6c233c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C2338u, 0x6C2340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2340u;
label_6c2340:
    // 0x6c2340: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c2340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c2344: 0xae00c978  sw          $zero, -0x3688($s0)
    ctx->pc = 0x6c2344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953336), GPR_U32(ctx, 0));
    // 0x6c2348: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c2348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c234c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6c234cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6c2350: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6c2350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6c2354: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6c2354u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_6c2358:
    // 0x6c2358: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c2358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c235c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c235cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c2360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c2360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c2364: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2364u;
        // 0x6c2368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C236Cu;
    // 0x6c236c: 0x0  nop
    ctx->pc = 0x6c236cu;
    // NOP
}
