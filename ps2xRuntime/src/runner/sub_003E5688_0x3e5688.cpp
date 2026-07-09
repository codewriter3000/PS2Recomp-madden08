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

// Function: sub_003E5688
// Address: 0x3e5688 - 0x3e5700
void sub_003E5688_0x3e5688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5688_0x3e5688");
#endif

    switch (ctx->pc) {
        case 0x3e56b0u: goto label_3e56b0;
        case 0x3e56c0u: goto label_3e56c0;
        case 0x3e56dcu: goto label_3e56dc;
        default: break;
    }

    ctx->pc = 0x3e5688u;

    // 0x3e5688: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e5688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e568c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e568cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e5690: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e5690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e5694: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e5694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5698: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e5698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e569c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x3E569Cu;
    {
        const bool branch_taken_0x3e569c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E56A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E569Cu;
        // 0x3e56a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e569c) {
            ctx->pc = 0x3E56DCu;
            goto label_3e56dc;
        }
    }
    ctx->pc = 0x3E56A4u;
    // 0x3e56a4: 0x26306b60  addiu       $s0, $s1, 0x6B60
    ctx->pc = 0x3e56a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 27488));
    // 0x3e56a8: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x3e56a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e56ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3e56acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e56b0:
    // 0x3e56b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e56b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e56b4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3e56b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3e56b8: 0xc0f96f8  jal         func_3E5BE0
    ctx->pc = 0x3E56B8u;
    SET_GPR_U32(ctx, 31, 0x3E56C0u);
    ctx->pc = 0x3E56BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E56B8u;
    // 0x3e56bc: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3E56B8u, 0x3E56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E56C0u;
label_3e56c0:
    // 0x3e56c0: 0x643fffb  bgezl       $s2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E56C0u;
    {
        const bool branch_taken_0x3e56c0 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x3e56c0) {
            ctx->pc = 0x3E56C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E56C0u;
            // 0x3e56c4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E56B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e56b0;
        }
    }
    ctx->pc = 0x3E56C8u;
    // 0x3e56c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e56c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e56cc: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e56ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e56d0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3e56d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3e56d4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3E56D4u;
    SET_GPR_U32(ctx, 31, 0x3E56DCu);
    ctx->pc = 0x3E56D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E56D4u;
    // 0x3e56d8: 0x34a57562  ori         $a1, $a1, 0x7562 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30050);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3E56D4u, 0x3E56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E56DCu;
label_3e56dc:
    // 0x3e56dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e56dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e56e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e56e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e56e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e56e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e56e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e56e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e56ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E56ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E56F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E56ECu;
        // 0x3e56f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E56ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E56F4u;
    // 0x3e56f4: 0x0  nop
    ctx->pc = 0x3e56f4u;
    // NOP
    // 0x3e56f8: 0xac856b8c  sw          $a1, 0x6B8C($a0)
    ctx->pc = 0x3e56f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 27532), GPR_U32(ctx, 5));
    // 0x3e56fc: 0x0  nop
    ctx->pc = 0x3e56fcu;
    // NOP
}
