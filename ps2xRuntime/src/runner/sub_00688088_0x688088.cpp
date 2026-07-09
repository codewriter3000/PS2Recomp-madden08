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

// Function: sub_00688088
// Address: 0x688088 - 0x6880c8
void sub_00688088_0x688088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00688088_0x688088");
#endif

    switch (ctx->pc) {
        case 0x6880b8u: goto label_6880b8;
        default: break;
    }

    ctx->pc = 0x688088u;

    // 0x688088: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x688088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x68808c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x68808cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x688090: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x688090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x688094: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x688094u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x688098: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x688098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x68809c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68809cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6880a0: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x6880a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x6880a4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6880a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6880a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6880a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6880ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6880acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6880b0: 0xc1a173a  jal         func_685CE8
    ctx->pc = 0x6880B0u;
    SET_GPR_U32(ctx, 31, 0x6880B8u);
    ctx->pc = 0x6880B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6880B0u;
    // 0x6880b4: 0x80450000  lb          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685CE8u, 0x6880B0u, 0x6880B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6880B8u;
label_6880b8:
    // 0x6880b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6880b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6880bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6880BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6880C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6880BCu;
        // 0x6880c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6880BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6880C4u;
    // 0x6880c4: 0x0  nop
    ctx->pc = 0x6880c4u;
    // NOP
}
