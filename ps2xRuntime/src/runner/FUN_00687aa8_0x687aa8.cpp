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

// Function: FUN_00687aa8
// Address: 0x687aa8 - 0x687af8
void FUN_00687aa8_0x687aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687aa8_0x687aa8");
#endif

    switch (ctx->pc) {
        case 0x687abcu: goto label_687abc;
        case 0x687ae4u: goto label_687ae4;
        default: break;
    }

    ctx->pc = 0x687aa8u;

    // 0x687aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x687aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x687aac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x687aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x687ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x687ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x687ab4: 0xc1a155e  jal         func_685578
    ctx->pc = 0x687AB4u;
    SET_GPR_U32(ctx, 31, 0x687ABCu);
    ctx->pc = 0x687AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687AB4u;
    // 0x687ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x687AB4u, 0x687ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687ABCu;
label_687abc:
    // 0x687abc: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x687abcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x687ac0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x687ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687ac4: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x687ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x687ac8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687acc: 0x26060074  addiu       $a2, $s0, 0x74
    ctx->pc = 0x687accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x687ad0: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x687ad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B540u, _value); } while (0);
    // 0x687ad4: 0x24a5bba8  addiu       $a1, $a1, -0x4458
    ctx->pc = 0x687ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949800));
    // 0x687ad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687adc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687ADCu;
    SET_GPR_U32(ctx, 31, 0x687AE4u);
    ctx->pc = 0x687AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687ADCu;
    // 0x687ae0: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687ADCu, 0x687AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687AE4u;
label_687ae4:
    // 0x687ae4: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x687ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x687ae8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x687ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687af0: 0x3e00008  jr          $ra
    ctx->pc = 0x687AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687AF0u;
        // 0x687af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687AF8u;
}
