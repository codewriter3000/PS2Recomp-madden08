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

// Function: sub_00578C60
// Address: 0x578c60 - 0x578cd0
void sub_00578C60_0x578c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578C60_0x578c60");
#endif

    switch (ctx->pc) {
        case 0x578c98u: goto label_578c98;
        case 0x578ca0u: goto label_578ca0;
        case 0x578cacu: goto label_578cac;
        default: break;
    }

    ctx->pc = 0x578c60u;

    // 0x578c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x578c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x578c64: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x578c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x578c68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x578c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x578c6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x578c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x578c70: 0x48980  sll         $s1, $a0, 6
    ctx->pc = 0x578c70u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x578c74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x578c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x578c78: 0x2452ceb0  addiu       $s2, $v0, -0x3150
    ctx->pc = 0x578c78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x578c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578c80: 0x2328021  addu        $s0, $s1, $s2
    ctx->pc = 0x578c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x578c84: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x578c84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x578c88: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x578C88u;
    {
        const bool branch_taken_0x578c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x578c88) {
            ctx->pc = 0x578C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578C88u;
            // 0x578c8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578CB8u;
            goto label_578cb8;
        }
    }
    ctx->pc = 0x578C90u;
    // 0x578c90: 0xc15e334  jal         func_578CD0
    ctx->pc = 0x578C90u;
    SET_GPR_U32(ctx, 31, 0x578C98u);
    ctx->pc = 0x578C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578C90u;
    // 0x578c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578CD0u, 0x578C90u, 0x578C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578C98u;
label_578c98:
    // 0x578c98: 0xc15e358  jal         func_578D60
    ctx->pc = 0x578C98u;
    SET_GPR_U32(ctx, 31, 0x578CA0u);
    ctx->pc = 0x578C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578C98u;
    // 0x578c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578D60u, 0x578C98u, 0x578CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578CA0u;
label_578ca0:
    // 0x578ca0: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x578ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x578ca4: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x578CA4u;
    SET_GPR_U32(ctx, 31, 0x578CACu);
    ctx->pc = 0x578CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578CA4u;
    // 0x578ca8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x578CA4u, 0x578CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578CACu;
label_578cac:
    // 0x578cac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x578cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578cb0: 0xa2030028  sb          $v1, 0x28($s0)
    ctx->pc = 0x578cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x578cb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x578cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_578cb8:
    // 0x578cb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x578cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578cbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x578cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x578CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578CC4u;
        // 0x578cc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578CCCu;
    // 0x578ccc: 0x0  nop
    ctx->pc = 0x578cccu;
    // NOP
}
