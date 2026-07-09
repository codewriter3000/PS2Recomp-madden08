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

// Function: FUN_003e1978
// Address: 0x3e1978 - 0x3e19d0
void FUN_003e1978_0x3e1978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e1978_0x3e1978");
#endif

    switch (ctx->pc) {
        case 0x3e19b0u: goto label_3e19b0;
        default: break;
    }

    ctx->pc = 0x3e1978u;

    // 0x3e1978: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e1978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e197c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e197cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e1980: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e1980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e1984: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e1984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e1988: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e1988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e198c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e198cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1990: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e1990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1994: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e1994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e1998: 0x96500006  lhu         $s0, 0x6($s2)
    ctx->pc = 0x3e1998u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x3e199c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E199Cu;
    {
        const bool branch_taken_0x3e199c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E199Cu;
        // 0x3e19a0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e199c) {
            ctx->pc = 0x3E19B8u;
            goto label_3e19b8;
        }
    }
    ctx->pc = 0x3E19A4u;
    // 0x3e19a4: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x3e19a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x3e19a8: 0xc0fe65e  jal         func_3F9978
    ctx->pc = 0x3E19A8u;
    SET_GPR_U32(ctx, 31, 0x3E19B0u);
    ctx->pc = 0x3E19ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E19A8u;
    // 0x3e19ac: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9978u, 0x3E19A8u, 0x3E19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E19B0u;
label_3e19b0:
    // 0x3e19b0: 0xa23001a8  sb          $s0, 0x1A8($s1)
    ctx->pc = 0x3e19b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 424), (uint8_t)GPR_U32(ctx, 16));
    // 0x3e19b4: 0xa6400006  sh          $zero, 0x6($s2)
    ctx->pc = 0x3e19b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 0));
label_3e19b8:
    // 0x3e19b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e19b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e19bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e19bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e19c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e19c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e19c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e19c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e19c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E19C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E19C8u;
        // 0x3e19cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E19C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E19D0u;
}
