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

// Function: FUN_002af770
// Address: 0x2af770 - 0x2af7d0
void FUN_002af770_0x2af770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af770_0x2af770");
#endif

    switch (ctx->pc) {
        case 0x2af7acu: goto label_2af7ac;
        case 0x2af7bcu: goto label_2af7bc;
        default: break;
    }

    ctx->pc = 0x2af770u;

    // 0x2af770: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2af770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2af774: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2af774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2af778: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2af778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2af77c: 0x24426228  addiu       $v0, $v0, 0x6228
    ctx->pc = 0x2af77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25128));
    // 0x2af780: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2af780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2af784: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2af784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af788: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af78c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2af78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af790: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2af790u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88622Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88622Cu, _value); } while (0);
    // 0x2af794: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af798: 0x24a50cb8  addiu       $a1, $a1, 0xCB8
    ctx->pc = 0x2af798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3256));
    // 0x2af79c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2af79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af7a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF7A4u;
    SET_GPR_U32(ctx, 31, 0x2AF7ACu);
    ctx->pc = 0x2AF7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF7A4u;
    // 0x2af7a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF7A4u, 0x2AF7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF7ACu;
label_2af7ac:
    // 0x2af7ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2af7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af7b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2af7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af7b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AF7B4u;
    SET_GPR_U32(ctx, 31, 0x2AF7BCu);
    ctx->pc = 0x2AF7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF7B4u;
    // 0x2af7b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AF7B4u, 0x2AF7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF7BCu;
label_2af7bc:
    // 0x2af7bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2af7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2af7c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2af7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af7c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF7C8u;
        // 0x2af7cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF7D0u;
}
