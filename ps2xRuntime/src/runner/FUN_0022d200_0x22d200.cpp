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

// Function: FUN_0022d200
// Address: 0x22d200 - 0x22d260
void FUN_0022d200_0x22d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022d200_0x22d200");
#endif

    switch (ctx->pc) {
        case 0x22d220u: goto label_22d220;
        case 0x22d22cu: goto label_22d22c;
        case 0x22d23cu: goto label_22d23c;
        default: break;
    }

    ctx->pc = 0x22d200u;

    // 0x22d200: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22d204: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22d204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22d208: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22d20c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22d20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d210: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22d214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d218: 0xc087492  jal         func_21D248
    ctx->pc = 0x22D218u;
    SET_GPR_U32(ctx, 31, 0x22D220u);
    ctx->pc = 0x22D21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D218u;
    // 0x22d21c: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D248u, 0x22D218u, 0x22D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D220u;
label_22d220:
    // 0x22d220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22d220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d224: 0xc087636  jal         func_21D8D8
    ctx->pc = 0x22D224u;
    SET_GPR_U32(ctx, 31, 0x22D22Cu);
    ctx->pc = 0x22D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D224u;
    // 0x22d228: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D8D8u, 0x22D224u, 0x22D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D22Cu;
label_22d22c:
    // 0x22d22c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22D22Cu;
    {
        const bool branch_taken_0x22d22c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D22Cu;
        // 0x22d230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d22c) {
            ctx->pc = 0x22D244u;
            goto label_22d244;
        }
    }
    ctx->pc = 0x22D234u;
    // 0x22d234: 0xc08b3c8  jal         func_22CF20
    ctx->pc = 0x22D234u;
    SET_GPR_U32(ctx, 31, 0x22D23Cu);
    ctx->pc = 0x22D238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D234u;
    // 0x22d238: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CF20u, 0x22D234u, 0x22D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D23Cu;
label_22d23c:
    // 0x22d23c: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x22d23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x22d240: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22d240u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22d244:
    // 0x22d244: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22d244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d248: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22d248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d24c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22d24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d250: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22d250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d258: 0x3e00008  jr          $ra
    ctx->pc = 0x22D258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D258u;
        // 0x22d25c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D260u;
}
