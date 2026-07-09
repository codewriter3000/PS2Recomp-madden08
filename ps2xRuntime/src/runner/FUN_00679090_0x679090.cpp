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

// Function: FUN_00679090
// Address: 0x679090 - 0x6790e8
void FUN_00679090_0x679090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679090_0x679090");
#endif

    switch (ctx->pc) {
        case 0x6790c0u: goto label_6790c0;
        case 0x6790ccu: goto label_6790cc;
        case 0x6790d4u: goto label_6790d4;
        default: break;
    }

    ctx->pc = 0x679090u;

    // 0x679090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x679090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x679094: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x679094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x679098: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x679098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67909c: 0x24422fe8  addiu       $v0, $v0, 0x2FE8
    ctx->pc = 0x67909cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12264));
    // 0x6790a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6790a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6790a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6790a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6790a8: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x6790a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x933010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x933010u, _value); } while (0);
    // 0x6790ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x6790acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x932FFCu));
    // 0x6790b0: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x6790b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x933014u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933014u, _value); } while (0);
    // 0x6790b4: 0x203802b  sltu        $s0, $s0, $v1
    ctx->pc = 0x6790b4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6790b8: 0xc10e778  jal         func_439DE0
    ctx->pc = 0x6790B8u;
    SET_GPR_U32(ctx, 31, 0x6790C0u);
    ctx->pc = 0x6790BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6790B8u;
    // 0x6790bc: 0x3a100001  xori        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x439DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439DE0u, 0x6790B8u, 0x6790C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6790C0u;
label_6790c0:
    // 0x6790c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6790c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6790c4: 0xc19e2fa  jal         func_678BE8
    ctx->pc = 0x6790C4u;
    SET_GPR_U32(ctx, 31, 0x6790CCu);
    ctx->pc = 0x6790C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6790C4u;
    // 0x6790c8: 0x202200a  movz        $a0, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678BE8u, 0x6790C4u, 0x6790CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6790CCu;
label_6790cc:
    // 0x6790cc: 0xc19e39e  jal         func_678E78
    ctx->pc = 0x6790CCu;
    SET_GPR_U32(ctx, 31, 0x6790D4u);
    ctx->pc = 0x678E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678E78u, 0x6790CCu, 0x6790D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6790D4u;
label_6790d4:
    // 0x6790d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6790d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6790d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6790d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6790dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6790dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6790e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6790E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6790E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6790E0u;
        // 0x6790e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6790E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6790E8u;
}
