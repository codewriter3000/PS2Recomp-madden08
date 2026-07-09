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

// Function: FUN_00326c38
// Address: 0x326c38 - 0x326ca8
void FUN_00326c38_0x326c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00326c38_0x326c38");
#endif

    switch (ctx->pc) {
        case 0x326c38u: goto label_326c38;
        case 0x326c3cu: goto label_326c3c;
        case 0x326c40u: goto label_326c40;
        case 0x326c44u: goto label_326c44;
        case 0x326c48u: goto label_326c48;
        case 0x326c4cu: goto label_326c4c;
        case 0x326c50u: goto label_326c50;
        case 0x326c54u: goto label_326c54;
        case 0x326c58u: goto label_326c58;
        case 0x326c5cu: goto label_326c5c;
        case 0x326c60u: goto label_326c60;
        case 0x326c64u: goto label_326c64;
        case 0x326c68u: goto label_326c68;
        case 0x326c6cu: goto label_326c6c;
        case 0x326c70u: goto label_326c70;
        case 0x326c74u: goto label_326c74;
        case 0x326c78u: goto label_326c78;
        case 0x326c7cu: goto label_326c7c;
        case 0x326c80u: goto label_326c80;
        case 0x326c84u: goto label_326c84;
        case 0x326c88u: goto label_326c88;
        case 0x326c8cu: goto label_326c8c;
        case 0x326c90u: goto label_326c90;
        case 0x326c94u: goto label_326c94;
        case 0x326c98u: goto label_326c98;
        case 0x326c9cu: goto label_326c9c;
        case 0x326ca0u: goto label_326ca0;
        case 0x326ca4u: goto label_326ca4;
        default: break;
    }

    ctx->pc = 0x326c38u;

label_326c38:
    // 0x326c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x326c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_326c3c:
    // 0x326c3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x326c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_326c40:
    // 0x326c40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x326c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_326c44:
    // 0x326c44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x326c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326c48:
    // 0x326c48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x326c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_326c4c:
    // 0x326c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x326c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_326c50:
    // 0x326c50: 0xc0c81fc  jal         func_3207F0
label_326c54:
    if (ctx->pc == 0x326C54u) {
        ctx->pc = 0x326C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C50u;
        // 0x326c54: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326C58u;
        goto label_326c58;
    }
    ctx->pc = 0x326C50u;
    SET_GPR_U32(ctx, 31, 0x326C58u);
    ctx->pc = 0x326C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326C50u;
    // 0x326c54: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x326C50u, 0x326C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326C58u;
label_326c58:
    // 0x326c58: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x326c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_326c5c:
    // 0x326c5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x326c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_326c60:
    // 0x326c60: 0xc0c450e  jal         func_311438
label_326c64:
    if (ctx->pc == 0x326C64u) {
        ctx->pc = 0x326C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C60u;
        // 0x326c64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326C68u;
        goto label_326c68;
    }
    ctx->pc = 0x326C60u;
    SET_GPR_U32(ctx, 31, 0x326C68u);
    ctx->pc = 0x326C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326C60u;
    // 0x326c64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x326C60u, 0x326C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326C68u;
label_326c68:
    // 0x326c68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x326c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_326c6c:
    // 0x326c6c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x326c6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_326c70:
    // 0x326c70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x326c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_326c74:
    // 0x326c74: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x326c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_326c78:
    // 0x326c78: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_326c7c:
    if (ctx->pc == 0x326C7Cu) {
        ctx->pc = 0x326C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C78u;
        // 0x326c7c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326C80u;
        goto label_326c80;
    }
    ctx->pc = 0x326C78u;
    {
        const bool branch_taken_0x326c78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x326C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326C78u;
        // 0x326c7c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326c78) {
            ctx->pc = 0x326C94u;
            goto label_326c94;
        }
    }
    ctx->pc = 0x326C80u;
label_326c80:
    // 0x326c80: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x326c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_326c84:
    // 0x326c84: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x326c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_326c88:
    // 0x326c88: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x326c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_326c8c:
    // 0x326c8c: 0xa0f809  jalr        $a1
label_326c90:
    if (ctx->pc == 0x326C90u) {
        ctx->pc = 0x326C94u;
        goto label_326c94;
    }
    ctx->pc = 0x326C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x326C94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326C8Cu, 0x326C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326C94u;
label_326c94:
    // 0x326c94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x326c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_326c98:
    // 0x326c98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x326c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_326c9c:
    // 0x326c9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x326c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_326ca0:
    // 0x326ca0: 0x3e00008  jr          $ra
label_326ca4:
    if (ctx->pc == 0x326CA4u) {
        ctx->pc = 0x326CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CA0u;
        // 0x326ca4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326CA8u;
        goto label_fallthrough_0x326ca0;
    }
    ctx->pc = 0x326CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CA0u;
        // 0x326ca4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x326ca0:
    ctx->pc = 0x326CA8u;
}
