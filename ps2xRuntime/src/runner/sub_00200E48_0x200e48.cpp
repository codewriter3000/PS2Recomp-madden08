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

// Function: sub_00200E48
// Address: 0x200e48 - 0x200ec0
void sub_00200E48_0x200e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200E48_0x200e48");
#endif

    switch (ctx->pc) {
        case 0x200e84u: goto label_200e84;
        case 0x200ea4u: goto label_200ea4;
        default: break;
    }

    ctx->pc = 0x200e48u;

    // 0x200e48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x200e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x200e4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x200e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x200e50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x200e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x200e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x200e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x200e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x200e5c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x200e5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e60: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x200e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x200e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x200e68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x200e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e6c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x200e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x200e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x200e74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x200e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x200e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x200e7c: 0xc080230  jal         func_2008C0
    ctx->pc = 0x200E7Cu;
    SET_GPR_U32(ctx, 31, 0x200E84u);
    ctx->pc = 0x200E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E7Cu;
    // 0x200e80: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2008C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2008C0u, 0x200E7Cu, 0x200E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200E84u;
label_200e84:
    // 0x200e84: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x200E84u;
    {
        const bool branch_taken_0x200e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200e84) {
            ctx->pc = 0x200E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200E84u;
            // 0x200e88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200EA8u;
            goto label_200ea8;
        }
    }
    ctx->pc = 0x200E8Cu;
    // 0x200e8c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x200e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x200e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x200e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x200e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200e98: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x200e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e9c: 0xc080276  jal         func_2009D8
    ctx->pc = 0x200E9Cu;
    SET_GPR_U32(ctx, 31, 0x200EA4u);
    ctx->pc = 0x200EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E9Cu;
    // 0x200ea0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2009D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2009D8u, 0x200E9Cu, 0x200EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200EA4u;
label_200ea4:
    // 0x200ea4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x200ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_200ea8:
    // 0x200ea8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x200ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x200eac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x200eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x200eb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x200EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200EB4u;
        // 0x200eb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200EBCu;
    // 0x200ebc: 0x0  nop
    ctx->pc = 0x200ebcu;
    // NOP
}
