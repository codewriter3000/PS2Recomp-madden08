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

// Function: FUN_00686690
// Address: 0x686690 - 0x686708
void FUN_00686690_0x686690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00686690_0x686690");
#endif

    switch (ctx->pc) {
        case 0x6866bcu: goto label_6866bc;
        default: break;
    }

    ctx->pc = 0x686690u;

    // 0x686690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x686690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x686694: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x686694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x686698: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x686698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68669c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x68669cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6866a0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6866a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6866a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6866a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6866a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6866a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6866ac: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6866acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6866b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6866b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6866b4: 0xc1a1822  jal         func_686088
    ctx->pc = 0x6866B4u;
    SET_GPR_U32(ctx, 31, 0x6866BCu);
    ctx->pc = 0x6866B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6866B4u;
    // 0x6866b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686088u, 0x6866B4u, 0x6866BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6866BCu;
label_6866bc:
    // 0x6866bc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6866BCu;
    {
        const bool branch_taken_0x6866bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6866C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6866BCu;
        // 0x6866c0: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6866bc) {
            ctx->pc = 0x6866DCu;
            goto label_6866dc;
        }
    }
    ctx->pc = 0x6866C4u;
    // 0x6866c4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6866c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6866c8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6866c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6866cc: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x6866ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x6866d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6866d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6866d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6866D4u;
    {
        const bool branch_taken_0x6866d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6866D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6866D4u;
        // 0x6866d8: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6866d4) {
            ctx->pc = 0x6866F0u;
            goto label_6866f0;
        }
    }
    ctx->pc = 0x6866DCu;
label_6866dc:
    // 0x6866dc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6866dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6866e0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x6866e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6866e4: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x6866e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x6866e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6866e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6866ec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x6866ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_6866f0:
    // 0x6866f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6866f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6866f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6866f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6866f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6866f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6866fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6866fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686700: 0x3e00008  jr          $ra
    ctx->pc = 0x686700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686700u;
        // 0x686704: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686708u;
}
