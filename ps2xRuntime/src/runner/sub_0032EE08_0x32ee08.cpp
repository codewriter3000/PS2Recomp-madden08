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

// Function: sub_0032EE08
// Address: 0x32ee08 - 0x32ee88
void sub_0032EE08_0x32ee08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032EE08_0x32ee08");
#endif

    switch (ctx->pc) {
        case 0x32ee60u: goto label_32ee60;
        default: break;
    }

    ctx->pc = 0x32ee08u;

    // 0x32ee08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ee08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32ee0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x32ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32ee10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32ee14: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x32ee14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x32ee18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32ee1c: 0xa28018  mult        $s0, $a1, $v0
    ctx->pc = 0x32ee1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x32ee20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ee20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ee24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ee24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ee2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x32ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32ee30: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32ee34: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x32ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32ee38: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x32ee38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32ee3c: 0x5444000d  bnel        $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x32EE3Cu;
    {
        const bool branch_taken_0x32ee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x32ee3c) {
            ctx->pc = 0x32EE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EE3Cu;
            // 0x32ee40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EE74u;
            goto label_32ee74;
        }
    }
    ctx->pc = 0x32EE44u;
    // 0x32ee44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x32ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x32ee48: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x32ee48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x32ee4c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x32ee4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32ee50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32ee54: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32ee58: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x32EE58u;
    SET_GPR_U32(ctx, 31, 0x32EE60u);
    ctx->pc = 0x32EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EE58u;
    // 0x32ee5c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x32EE58u, 0x32EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EE60u;
label_32ee60:
    // 0x32ee60: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x32ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32ee64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32ee68: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32ee68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32ee6c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x32ee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x32ee70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ee70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ee74:
    // 0x32ee74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ee74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ee78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ee78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ee7c: 0x3e00008  jr          $ra
    ctx->pc = 0x32EE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EE7Cu;
        // 0x32ee80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EE84u;
    // 0x32ee84: 0x0  nop
    ctx->pc = 0x32ee84u;
    // NOP
}
