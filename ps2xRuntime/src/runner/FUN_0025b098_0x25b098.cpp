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

// Function: FUN_0025b098
// Address: 0x25b098 - 0x25b100
void FUN_0025b098_0x25b098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025b098_0x25b098");
#endif

    switch (ctx->pc) {
        case 0x25b0c8u: goto label_25b0c8;
        case 0x25b0ecu: goto label_25b0ec;
        default: break;
    }

    ctx->pc = 0x25b098u;

    // 0x25b098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25b098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25b09c: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25b0a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25b0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25b0a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x25b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25b0a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25b0ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b0b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25b0b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25b0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0bc: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x25b0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x25b0c0: 0xc10e750  jal         func_439D40
    ctx->pc = 0x25B0C0u;
    SET_GPR_U32(ctx, 31, 0x25B0C8u);
    ctx->pc = 0x25B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B0C0u;
    // 0x25b0c4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439D40u, 0x25B0C0u, 0x25B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B0C8u;
label_25b0c8:
    // 0x25b0c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x25b0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b0cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x25b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25b0d0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b0d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25b0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0d8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x25b0d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x25b0dc: 0x24a57818  addiu       $a1, $a1, 0x7818
    ctx->pc = 0x25b0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30744));
    // 0x25b0e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25b0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b0e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25B0E4u;
    SET_GPR_U32(ctx, 31, 0x25B0ECu);
    ctx->pc = 0x25B0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B0E4u;
    // 0x25b0e8: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25B0E4u, 0x25B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B0ECu;
label_25b0ec:
    // 0x25b0ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25b0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b0f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25b0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b0f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x25B0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0F8u;
        // 0x25b0fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B100u;
}
