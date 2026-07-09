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

// Function: FUN_00819c08
// Address: 0x819c08 - 0x819c98
void FUN_00819c08_0x819c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819c08_0x819c08");
#endif

    switch (ctx->pc) {
        case 0x819c40u: goto label_819c40;
        case 0x819c74u: goto label_819c74;
        default: break;
    }

    ctx->pc = 0x819c08u;

    // 0x819c08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x819c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x819c0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x819c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x819c10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x819c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x819c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x819c18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x819c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x819c1c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x819c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x819c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x819c24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x819c24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c28: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x819c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x819c2c: 0x8c8431b8  lw          $a0, 0x31B8($a0)
    ctx->pc = 0x819c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9131B8u));
    // 0x819c30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x819c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x819c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819c38: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x819C38u;
    SET_GPR_U32(ctx, 31, 0x819C40u);
    ctx->pc = 0x819C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819C38u;
    // 0x819c3c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x819C38u, 0x819C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819C40u;
label_819c40:
    // 0x819c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c44: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x819c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x819c48: 0x8c8431b8  lw          $a0, 0x31B8($a0)
    ctx->pc = 0x819c48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9131B8u));
    // 0x819c4c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x819c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x819c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x819c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x819c54: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x819c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x819c58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x819c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c5c: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x819c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x819c60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x819c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c64: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x819c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
    // 0x819c68: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x819c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x819c6c: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x819C6Cu;
    SET_GPR_U32(ctx, 31, 0x819C74u);
    ctx->pc = 0x819C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819C6Cu;
    // 0x819c70: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x819C6Cu, 0x819C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819C74u;
label_819c74:
    // 0x819c74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x819c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819c78: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x819c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x819c7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x819c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x819c80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x819c80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x819c84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x819c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819c88: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x819c88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819c90: 0x3e00008  jr          $ra
    ctx->pc = 0x819C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819C90u;
        // 0x819c94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819C98u;
}
