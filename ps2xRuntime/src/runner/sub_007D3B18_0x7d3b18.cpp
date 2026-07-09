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

// Function: sub_007D3B18
// Address: 0x7d3b18 - 0x7d3bb8
void sub_007D3B18_0x7d3b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3B18_0x7d3b18");
#endif

    switch (ctx->pc) {
        case 0x7d3b88u: goto label_7d3b88;
        case 0x7d3ba0u: goto label_7d3ba0;
        default: break;
    }

    ctx->pc = 0x7d3b18u;

    // 0x7d3b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d3b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d3b1c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x7d3b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3b20: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7d3b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3b24: 0x8f8259b4  lw          $v0, 0x59B4($gp)
    ctx->pc = 0x7d3b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22964)));
    // 0x7d3b28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d3b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d3b2c: 0x1281821  addu        $v1, $t1, $t0
    ctx->pc = 0x7d3b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x7d3b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d3b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d3b34: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7d3b34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3b38: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7d3b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3b3c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7d3b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7d3b40: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D3B40u;
    {
        const bool branch_taken_0x7d3b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D3B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3B40u;
        // 0x7d3b44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3b40) {
            ctx->pc = 0x7D3B90u;
            goto label_7d3b90;
        }
    }
    ctx->pc = 0x7D3B48u;
    // 0x7d3b48: 0x8f8259b0  lw          $v0, 0x59B0($gp)
    ctx->pc = 0x7d3b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22960)));
    // 0x7d3b4c: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x7d3b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d3b50: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D3B50u;
    {
        const bool branch_taken_0x7d3b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3b50) {
            ctx->pc = 0x7D3B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3B50u;
            // 0x7d3b54: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3B94u;
            goto label_7d3b94;
        }
    }
    ctx->pc = 0x7D3B58u;
    // 0x7d3b58: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D3B58u;
    {
        const bool branch_taken_0x7d3b58 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3B58u;
        // 0x7d3b5c: 0x8f8659b8  lw          $a2, 0x59B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3b58) {
            ctx->pc = 0x7D3B90u;
            goto label_7d3b90;
        }
    }
    ctx->pc = 0x7D3B60u;
    // 0x7d3b60: 0x8f8259bc  lw          $v0, 0x59BC($gp)
    ctx->pc = 0x7d3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22972)));
    // 0x7d3b64: 0x1261818  mult        $v1, $t1, $a2
    ctx->pc = 0x7d3b64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7d3b68: 0x8f8459c4  lw          $a0, 0x59C4($gp)
    ctx->pc = 0x7d3b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22980)));
    // 0x7d3b6c: 0x1421018  mult        $v0, $t2, $v0
    ctx->pc = 0x7d3b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7d3b70: 0x1063018  mult        $a2, $t0, $a2
    ctx->pc = 0x7d3b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7d3b74: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x7d3b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7d3b78: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7d3b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7d3b7c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x7d3b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x7d3b80: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7D3B80u;
    SET_GPR_U32(ctx, 31, 0x7D3B88u);
    ctx->pc = 0x7D3B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3B80u;
    // 0x7d3b84: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D3B80u, 0x7D3B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3B88u;
label_7d3b88:
    // 0x7d3b88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D3B88u;
    {
        const bool branch_taken_0x7d3b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d3b88) {
            ctx->pc = 0x7D3B98u;
            goto label_7d3b98;
        }
    }
    ctx->pc = 0x7D3B90u;
label_7d3b90:
    // 0x7d3b90: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d3b90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d3b94:
    // 0x7d3b94: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x7d3b94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
label_7d3b98:
    // 0x7d3b98: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D3B98u;
    SET_GPR_U32(ctx, 31, 0x7D3BA0u);
    ctx->pc = 0x7D3B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3B98u;
    // 0x7d3b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D3B98u, 0x7D3BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3BA0u;
label_7d3ba0:
    // 0x7d3ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d3ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d3ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d3ba8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d3ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d3bac: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3BACu;
        // 0x7d3bb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3BB4u;
    // 0x7d3bb4: 0x0  nop
    ctx->pc = 0x7d3bb4u;
    // NOP
}
