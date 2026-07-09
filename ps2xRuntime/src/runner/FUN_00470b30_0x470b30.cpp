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

// Function: FUN_00470b30
// Address: 0x470b30 - 0x470bc8
void FUN_00470b30_0x470b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470b30_0x470b30");
#endif

    switch (ctx->pc) {
        case 0x470b70u: goto label_470b70;
        case 0x470b90u: goto label_470b90;
        default: break;
    }

    ctx->pc = 0x470b30u;

    // 0x470b30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x470b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x470b34: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x470b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x470b38: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x470b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x470b3c: 0x24513600  addiu       $s1, $v0, 0x3600
    ctx->pc = 0x470b3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x470b40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x470b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x470b44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x470b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x470b48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x470b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470b4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x470b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x470b50: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x470b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x470b54: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x470b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x470b58: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x470b58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x470b5c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x470b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x470b60: 0x26340004  addiu       $s4, $s1, 0x4
    ctx->pc = 0x470b60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x470b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x470b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x470b68: 0x24150034  addiu       $s5, $zero, 0x34
    ctx->pc = 0x470b68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470b6c: 0x2152018  mult        $a0, $s0, $s5
    ctx->pc = 0x470b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_470b70:
    // 0x470b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x470b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470b74: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x470b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x470b78: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x470b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x470b7c: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x470b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x470b80: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x470b80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x470b84: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x470b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x470b88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x470B88u;
    SET_GPR_U32(ctx, 31, 0x470B90u);
    ctx->pc = 0x470B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470B88u;
    // 0x470b8c: 0xa0600018  sb          $zero, 0x18($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x470B88u, 0x470B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470B90u;
label_470b90:
    // 0x470b90: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x470b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x470b94: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x470b94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x470b98: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x470b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x470b9c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x470B9Cu;
    {
        const bool branch_taken_0x470b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x470BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470B9Cu;
        // 0x470ba0: 0x2152018  mult        $a0, $s0, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x470b9c) {
            ctx->pc = 0x470B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470b70;
        }
    }
    ctx->pc = 0x470BA4u;
    // 0x470ba4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x470ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x470ba8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x470ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x470bac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x470bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x470bb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x470bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x470bb4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x470bb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470bb8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x470bb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x470BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470BC0u;
        // 0x470bc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470BC8u;
}
