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

// Function: FUN_00779d48
// Address: 0x779d48 - 0x779da8
void FUN_00779d48_0x779d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00779d48_0x779d48");
#endif

    switch (ctx->pc) {
        case 0x779d90u: goto label_779d90;
        case 0x779d98u: goto label_779d98;
        default: break;
    }

    ctx->pc = 0x779d48u;

    // 0x779d48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x779d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x779d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x779d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x779d50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x779d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x779d54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x779d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x779d58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x779d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x779d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x779d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779d60: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x779d60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779d64: 0x8e060768  lw          $a2, 0x768($s0)
    ctx->pc = 0x779d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1896)));
    // 0x779d68: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x779d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779d6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x779d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x779d70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x779d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779d74: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x779d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x779d78: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x779d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x779d7c: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x779d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x779d80: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x779d80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x779d84: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x779d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x779d88: 0xc1fdbbc  jal         func_7F6EF0
    ctx->pc = 0x779D88u;
    SET_GPR_U32(ctx, 31, 0x779D90u);
    ctx->pc = 0x779D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779D88u;
    // 0x779d8c: 0xae070710  sw          $a3, 0x710($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1808), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6EF0u, 0x779D88u, 0x779D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779D90u;
label_779d90:
    // 0x779d90: 0xc1de6f0  jal         func_779BC0
    ctx->pc = 0x779D90u;
    SET_GPR_U32(ctx, 31, 0x779D98u);
    ctx->pc = 0x779D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779D90u;
    // 0x779d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779BC0u, 0x779D90u, 0x779D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779D98u;
label_779d98:
    // 0x779d98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x779d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x779d9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x779d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779da0: 0x3e00008  jr          $ra
    ctx->pc = 0x779DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779DA0u;
        // 0x779da4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779DA8u;
}
