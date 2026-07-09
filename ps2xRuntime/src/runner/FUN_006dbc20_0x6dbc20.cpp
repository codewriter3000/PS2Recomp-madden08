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

// Function: FUN_006dbc20
// Address: 0x6dbc20 - 0x6dbca0
void FUN_006dbc20_0x6dbc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dbc20_0x6dbc20");
#endif

    switch (ctx->pc) {
        case 0x6dbc34u: goto label_6dbc34;
        case 0x6dbc48u: goto label_6dbc48;
        case 0x6dbc64u: goto label_6dbc64;
        default: break;
    }

    ctx->pc = 0x6dbc20u;

    // 0x6dbc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dbc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dbc24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dbc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dbc28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6dbc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6dbc2c: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x6DBC2Cu;
    SET_GPR_U32(ctx, 31, 0x6DBC34u);
    ctx->pc = 0x6DBC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBC2Cu;
    // 0x6dbc30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x6DBC2Cu, 0x6DBC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBC34u;
label_6dbc34:
    // 0x6dbc34: 0x97a40006  lhu         $a0, 0x6($sp)
    ctx->pc = 0x6dbc34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6dbc38: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6dbc38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dbc3c: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x6dbc3cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6dbc40: 0xc11aa80  jal         func_46AA00
    ctx->pc = 0x6DBC40u;
    SET_GPR_U32(ctx, 31, 0x6DBC48u);
    ctx->pc = 0x6DBC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBC40u;
    // 0x6dbc44: 0x93a60003  lbu         $a2, 0x3($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AA00u, 0x6DBC40u, 0x6DBC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBC48u;
label_6dbc48:
    // 0x6dbc48: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6dbc48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6dbc4c: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x6dbc4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x6dbc50: 0x26104a90  addiu       $s0, $s0, 0x4A90
    ctx->pc = 0x6dbc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19088));
    // 0x6dbc54: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x6dbc54u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x934A96u));
    // 0x6dbc58: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6dbc58u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x934A94u));
    // 0x6dbc5c: 0xc11aa80  jal         func_46AA00
    ctx->pc = 0x6DBC5Cu;
    SET_GPR_U32(ctx, 31, 0x6DBC64u);
    ctx->pc = 0x6DBC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBC5Cu;
    // 0x6dbc60: 0x92060003  lbu         $a2, 0x3($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AA00u, 0x6DBC5Cu, 0x6DBC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBC64u;
label_6dbc64:
    // 0x6dbc64: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x6dbc64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6dbc68: 0x2405016d  addiu       $a1, $zero, 0x16D
    ctx->pc = 0x6dbc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
    // 0x6dbc6c: 0x97a30006  lhu         $v1, 0x6($sp)
    ctx->pc = 0x6dbc6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6dbc70: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x6dbc70u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbc74: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x6dbc74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6dbc78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dbc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dbc7c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x6dbc7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6dbc80: 0x97a20012  lhu         $v0, 0x12($sp)
    ctx->pc = 0x6dbc80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6dbc84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6dbc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dbc88: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6dbc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6dbc8c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x6dbc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6dbc90: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x6dbc90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x6dbc94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6dbc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6dbc98: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBC98u;
        // 0x6dbc9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBCA0u;
}
