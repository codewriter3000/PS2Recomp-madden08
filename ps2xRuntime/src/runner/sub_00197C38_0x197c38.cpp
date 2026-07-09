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

// Function: sub_00197C38
// Address: 0x197c38 - 0x197cb8
void sub_00197C38_0x197c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197C38_0x197c38");
#endif

    switch (ctx->pc) {
        case 0x197c5cu: goto label_197c5c;
        case 0x197c70u: goto label_197c70;
        case 0x197c80u: goto label_197c80;
        default: break;
    }

    ctx->pc = 0x197c38u;

    // 0x197c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x197c3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x197c40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x197c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x197c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x197c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c50: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x197c50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x197c54: 0xc065efa  jal         func_197BE8
    ctx->pc = 0x197C54u;
    SET_GPR_U32(ctx, 31, 0x197C5Cu);
    ctx->pc = 0x197C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C54u;
    // 0x197c58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197BE8u, 0x197C54u, 0x197C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C5Cu;
label_197c5c:
    // 0x197c5c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x197C5Cu;
    {
        const bool branch_taken_0x197c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197c5c) {
            ctx->pc = 0x197C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197C5Cu;
            // 0x197c60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197CA4u;
            goto label_197ca4;
        }
    }
    ctx->pc = 0x197C64u;
    // 0x197c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c68: 0xc065ee6  jal         func_197B98
    ctx->pc = 0x197C68u;
    SET_GPR_U32(ctx, 31, 0x197C70u);
    ctx->pc = 0x197C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C68u;
    // 0x197c6c: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x197B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197B98u, 0x197C68u, 0x197C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C70u;
label_197c70:
    // 0x197c70: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x197C70u;
    {
        const bool branch_taken_0x197c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C70u;
        // 0x197c74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197c70) {
            ctx->pc = 0x197CA4u;
            goto label_197ca4;
        }
    }
    ctx->pc = 0x197C78u;
    // 0x197c78: 0xc064a12  jal         func_192848
    ctx->pc = 0x197C78u;
    SET_GPR_U32(ctx, 31, 0x197C80u);
    ctx->pc = 0x197C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C78u;
    // 0x197c7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x197C78u, 0x197C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C80u;
label_197c80:
    // 0x197c80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x197C80u;
    {
        const bool branch_taken_0x197c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C80u;
        // 0x197c84: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197c80) {
            ctx->pc = 0x197C98u;
            goto label_197c98;
        }
    }
    ctx->pc = 0x197C88u;
    // 0x197c88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197C88u;
    {
        const bool branch_taken_0x197c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C88u;
        // 0x197c8c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197c88) {
            ctx->pc = 0x197C98u;
            goto label_197c98;
        }
    }
    ctx->pc = 0x197C90u;
    // 0x197c90: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x197c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x197c94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197c98:
    // 0x197c98: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x197c98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x197c9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ca0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x197ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_197ca4:
    // 0x197ca4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197cac: 0x3e00008  jr          $ra
    ctx->pc = 0x197CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CACu;
        // 0x197cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197CB4u;
    // 0x197cb4: 0x0  nop
    ctx->pc = 0x197cb4u;
    // NOP
}
