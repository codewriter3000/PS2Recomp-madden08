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

// Function: FUN_006f4328
// Address: 0x6f4328 - 0x6f4380
void FUN_006f4328_0x6f4328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4328_0x6f4328");
#endif

    switch (ctx->pc) {
        case 0x6f434cu: goto label_6f434c;
        case 0x6f4364u: goto label_6f4364;
        default: break;
    }

    ctx->pc = 0x6f4328u;

    // 0x6f4328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f4328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f432c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6f432cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6f4330: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f4330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f4334: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f4334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6f4338: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6f4338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f433c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f433cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f4340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4344: 0xc1bcfae  jal         func_6F3EB8
    ctx->pc = 0x6F4344u;
    SET_GPR_U32(ctx, 31, 0x6F434Cu);
    ctx->pc = 0x6F4348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4344u;
    // 0x6f4348: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3EB8u, 0x6F4344u, 0x6F434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F434Cu;
label_6f434c:
    // 0x6f434c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f434cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4350: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F4350u;
    {
        const bool branch_taken_0x6f4350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4350u;
        // 0x6f4354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4350) {
            ctx->pc = 0x6F4364u;
            goto label_6f4364;
        }
    }
    ctx->pc = 0x6F4358u;
    // 0x6f4358: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f4358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f435c: 0xc1bcd3a  jal         func_6F34E8
    ctx->pc = 0x6F435Cu;
    SET_GPR_U32(ctx, 31, 0x6F4364u);
    ctx->pc = 0x6F4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F435Cu;
    // 0x6f4360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34E8u, 0x6F435Cu, 0x6F4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4364u;
label_6f4364:
    // 0x6f4364: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f4364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4368: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f4368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f436c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f436cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f4370: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f4370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4378: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4378u;
        // 0x6f437c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4380u;
}
