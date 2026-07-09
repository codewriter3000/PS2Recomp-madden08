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

// Function: FUN_006d6420
// Address: 0x6d6420 - 0x6d6480
void FUN_006d6420_0x6d6420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d6420_0x6d6420");
#endif

    switch (ctx->pc) {
        case 0x6d645cu: goto label_6d645c;
        case 0x6d646cu: goto label_6d646c;
        default: break;
    }

    ctx->pc = 0x6d6420u;

    // 0x6d6420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d6420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d6424: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6d6424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6d6428: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d6428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d642c: 0x2442ce80  addiu       $v0, $v0, -0x3180
    ctx->pc = 0x6d642cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x6d6430: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d6430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d6434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d6434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6438: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6d6438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6d643c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6d643cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6440: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x6d6440u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CE84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CE84u, _value); } while (0);
    // 0x6d6444: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d6444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d6448: 0x24a5a758  addiu       $a1, $a1, -0x58A8
    ctx->pc = 0x6d6448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944600));
    // 0x6d644c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d644cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d6450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D6454u;
    SET_GPR_U32(ctx, 31, 0x6D645Cu);
    ctx->pc = 0x6D6458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6454u;
    // 0x6d6458: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D6454u, 0x6D645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D645Cu;
label_6d645c:
    // 0x6d645c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d645cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6460: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d6460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6464: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D6464u;
    SET_GPR_U32(ctx, 31, 0x6D646Cu);
    ctx->pc = 0x6D6468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6464u;
    // 0x6d6468: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D6464u, 0x6D646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D646Cu;
label_6d646c:
    // 0x6d646c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d646cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d6470: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d6470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d6474: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6d6474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d6478: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6478u;
        // 0x6d647c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6480u;
}
