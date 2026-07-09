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

// Function: sub_00523C60
// Address: 0x523c60 - 0x523ce0
void sub_00523C60_0x523c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523C60_0x523c60");
#endif

    switch (ctx->pc) {
        case 0x523c88u: goto label_523c88;
        case 0x523c9cu: goto label_523c9c;
        case 0x523cbcu: goto label_523cbc;
        default: break;
    }

    ctx->pc = 0x523c60u;

    // 0x523c60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x523c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x523c64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x523c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x523c68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x523c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x523c6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x523c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x523c70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x523c70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523c74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x523c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x523c78: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x523c78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x523c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523c80: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x523C80u;
    SET_GPR_U32(ctx, 31, 0x523C88u);
    ctx->pc = 0x523C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523C80u;
    // 0x523c84: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x523C80u, 0x523C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523C88u;
label_523c88:
    // 0x523c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x523c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523c8c: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x523C8Cu;
    {
        const bool branch_taken_0x523c8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x523c8c) {
            ctx->pc = 0x523C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523C8Cu;
            // 0x523c90: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x523CC4u;
            goto label_523cc4;
        }
    }
    ctx->pc = 0x523C94u;
    // 0x523c94: 0xc1e9f90  jal         func_7A7E40
    ctx->pc = 0x523C94u;
    SET_GPR_U32(ctx, 31, 0x523C9Cu);
    ctx->pc = 0x523C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523C94u;
    // 0x523c98: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x523C94u, 0x523C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523C9Cu;
label_523c9c:
    // 0x523c9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x523c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x523ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x523ca4: 0x52420003  beql        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x523CA4u;
    {
        const bool branch_taken_0x523ca4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x523ca4) {
            ctx->pc = 0x523CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523CA4u;
            // 0x523ca8: 0xae130018  sw          $s3, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x523CB4u;
            goto label_523cb4;
        }
    }
    ctx->pc = 0x523CACu;
    // 0x523cac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x523CACu;
    {
        const bool branch_taken_0x523cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x523CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523CACu;
        // 0x523cb0: 0xa2200015  sb          $zero, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523cac) {
            ctx->pc = 0x523CC0u;
            goto label_523cc0;
        }
    }
    ctx->pc = 0x523CB4u;
label_523cb4:
    // 0x523cb4: 0xc148fa8  jal         func_523EA0
    ctx->pc = 0x523CB4u;
    SET_GPR_U32(ctx, 31, 0x523CBCu);
    ctx->pc = 0x523CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523CB4u;
    // 0x523cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523EA0u, 0x523CB4u, 0x523CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523CBCu;
label_523cbc:
    // 0x523cbc: 0xa2320014  sb          $s2, 0x14($s1)
    ctx->pc = 0x523cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 18));
label_523cc0:
    // 0x523cc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x523cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_523cc4:
    // 0x523cc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x523cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x523cc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x523cc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x523ccc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x523cccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x523CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523CD4u;
        // 0x523cd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523CDCu;
    // 0x523cdc: 0x0  nop
    ctx->pc = 0x523cdcu;
    // NOP
}
