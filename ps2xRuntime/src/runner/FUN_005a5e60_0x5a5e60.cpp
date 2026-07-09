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

// Function: FUN_005a5e60
// Address: 0x5a5e60 - 0x5a5ec8
void FUN_005a5e60_0x5a5e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5e60_0x5a5e60");
#endif

    switch (ctx->pc) {
        case 0x5a5e98u: goto label_5a5e98;
        case 0x5a5eb4u: goto label_5a5eb4;
        default: break;
    }

    ctx->pc = 0x5a5e60u;

    // 0x5a5e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a5e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a5e64: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5a5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5a5e68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a5e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a5e6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a5e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a5e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a5e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a5e74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a5e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5e78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a5e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a5e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5e80: 0x90900001  lbu         $s0, 0x1($a0)
    ctx->pc = 0x5a5e80u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5a5e84: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a5e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a5e88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a5e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5e8c: 0x108440  sll         $s0, $s0, 17
    ctx->pc = 0x5a5e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 17));
    // 0x5a5e90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5E90u;
    SET_GPR_U32(ctx, 31, 0x5A5E98u);
    ctx->pc = 0x5A5E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5E90u;
    // 0x5a5e94: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5E90u, 0x5A5E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5E98u;
label_5a5e98:
    // 0x5a5e98: 0x108443  sra         $s0, $s0, 17
    ctx->pc = 0x5a5e98u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 17));
    // 0x5a5e9c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x5a5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a5ea0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a5ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5ea4: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x5a5ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x5a5ea8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5a5ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a5eac: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A5EACu;
    SET_GPR_U32(ctx, 31, 0x5A5EB4u);
    ctx->pc = 0x5A5EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5EACu;
    // 0x5a5eb0: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A5EACu, 0x5A5EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5EB4u;
label_5a5eb4:
    // 0x5a5eb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a5eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5eb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a5eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5ebc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5EC0u;
        // 0x5a5ec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5EC8u;
}
