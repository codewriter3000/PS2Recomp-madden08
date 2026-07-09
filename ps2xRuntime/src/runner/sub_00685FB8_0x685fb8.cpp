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

// Function: sub_00685FB8
// Address: 0x685fb8 - 0x686008
void sub_00685FB8_0x685fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00685FB8_0x685fb8");
#endif

    switch (ctx->pc) {
        case 0x685fe8u: goto label_685fe8;
        default: break;
    }

    ctx->pc = 0x685fb8u;

    // 0x685fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x685fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x685fbc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x685fbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x685fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x685fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x685fc4: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x685fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x685fc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x685fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x685fcc: 0x918818  mult        $s1, $a0, $s1
    ctx->pc = 0x685fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x685fd0: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x685fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x685fd4: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x685fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x685fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x685fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x685fdc: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x685fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x685fe0: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x685FE0u;
    SET_GPR_U32(ctx, 31, 0x685FE8u);
    ctx->pc = 0x685FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685FE0u;
    // 0x685fe4: 0xac450018  sw          $a1, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x685FE0u, 0x685FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685FE8u;
label_685fe8:
    // 0x685fe8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x685fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x685fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685ff0: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x685ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x685ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x685ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x685ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x685FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685FFCu;
        // 0x686000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686004u;
    // 0x686004: 0x0  nop
    ctx->pc = 0x686004u;
    // NOP
}
