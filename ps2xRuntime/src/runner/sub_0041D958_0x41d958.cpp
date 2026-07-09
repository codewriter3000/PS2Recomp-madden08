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

// Function: sub_0041D958
// Address: 0x41d958 - 0x41d9d8
void sub_0041D958_0x41d958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041D958_0x41d958");
#endif

    switch (ctx->pc) {
        case 0x41d980u: goto label_41d980;
        case 0x41d9a4u: goto label_41d9a4;
        case 0x41d9b8u: goto label_41d9b8;
        case 0x41d9c4u: goto label_41d9c4;
        default: break;
    }

    ctx->pc = 0x41d958u;

    // 0x41d958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41d958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41d95c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41d960: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41d960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41d964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41d964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41d968: 0x245038e8  addiu       $s0, $v0, 0x38E8
    ctx->pc = 0x41d968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41d96c: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x41d96cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438FBu));
    // 0x41d970: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x41D970u;
    {
        const bool branch_taken_0x41d970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x41d970) {
            ctx->pc = 0x41D974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41D970u;
            // 0x41d974: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41D9C8u;
            goto label_41d9c8;
        }
    }
    ctx->pc = 0x41D978u;
    // 0x41d978: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41D978u;
    SET_GPR_U32(ctx, 31, 0x41D980u);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41D978u, 0x41D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D980u;
label_41d980:
    // 0x41d980: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41d980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d984: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x41d984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x41d988: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x41d988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x41d98c: 0x90a40238  lbu         $a0, 0x238($a1)
    ctx->pc = 0x41d98cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 568)));
    // 0x41d990: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x41d990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x41d994: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41D994u;
    {
        const bool branch_taken_0x41d994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x41D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D994u;
        // 0x41d998: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d994) {
            ctx->pc = 0x41D9ACu;
            goto label_41d9ac;
        }
    }
    ctx->pc = 0x41D99Cu;
    // 0x41d99c: 0xc181888  jal         func_606220
    ctx->pc = 0x41D99Cu;
    SET_GPR_U32(ctx, 31, 0x41D9A4u);
    ctx->pc = 0x41D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D99Cu;
    // 0x41d9a0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x41D99Cu, 0x41D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D9A4u;
label_41d9a4:
    // 0x41d9a4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x41D9A4u;
    {
        const bool branch_taken_0x41d9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41d9a4) {
            ctx->pc = 0x41D9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41D9A4u;
            // 0x41d9a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41D9C8u;
            goto label_41d9c8;
        }
    }
    ctx->pc = 0x41D9ACu;
label_41d9ac:
    // 0x41d9ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41d9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41d9b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41D9B0u;
    SET_GPR_U32(ctx, 31, 0x41D9B8u);
    ctx->pc = 0x41D9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D9B0u;
    // 0x41d9b4: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41D9B0u, 0x41D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D9B8u;
label_41d9b8:
    // 0x41d9b8: 0x92050010  lbu         $a1, 0x10($s0)
    ctx->pc = 0x41d9b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x41d9bc: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41D9BCu;
    SET_GPR_U32(ctx, 31, 0x41D9C4u);
    ctx->pc = 0x41D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D9BCu;
    // 0x41d9c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41D9BCu, 0x41D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D9C4u;
label_41d9c4:
    // 0x41d9c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41d9c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41d9c8:
    // 0x41d9c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41d9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41d9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x41D9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D9CCu;
        // 0x41d9d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D9D4u;
    // 0x41d9d4: 0x0  nop
    ctx->pc = 0x41d9d4u;
    // NOP
}
