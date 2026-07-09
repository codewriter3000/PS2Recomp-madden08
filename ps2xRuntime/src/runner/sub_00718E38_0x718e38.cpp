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

// Function: sub_00718E38
// Address: 0x718e38 - 0x718eb8
void sub_00718E38_0x718e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718E38_0x718e38");
#endif

    switch (ctx->pc) {
        case 0x718e60u: goto label_718e60;
        case 0x718e68u: goto label_718e68;
        case 0x718e70u: goto label_718e70;
        case 0x718e94u: goto label_718e94;
        default: break;
    }

    ctx->pc = 0x718e38u;

    // 0x718e38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x718e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x718e3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x718e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x718e40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x718e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x718e44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x718e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x718e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x718e4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x718e4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x718e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x718e54: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x718e54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x718e58: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x718E58u;
    SET_GPR_U32(ctx, 31, 0x718E60u);
    ctx->pc = 0x718E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718E58u;
    // 0x718e5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x718E58u, 0x718E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718E60u;
label_718e60:
    // 0x718e60: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x718E60u;
    SET_GPR_U32(ctx, 31, 0x718E68u);
    ctx->pc = 0x718E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718E60u;
    // 0x718e64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x718E60u, 0x718E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718E68u;
label_718e68:
    // 0x718e68: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x718E68u;
    SET_GPR_U32(ctx, 31, 0x718E70u);
    ctx->pc = 0x718E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718E68u;
    // 0x718e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x718E68u, 0x718E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718E70u;
label_718e70:
    // 0x718e70: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718e74: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x718e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e78: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x718e78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e7c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x718e7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x718e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e84: 0x24a56460  addiu       $a1, $a1, 0x6460
    ctx->pc = 0x718e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25696));
    // 0x718e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718e8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718E8Cu;
    SET_GPR_U32(ctx, 31, 0x718E94u);
    ctx->pc = 0x718E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718E8Cu;
    // 0x718e90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718E8Cu, 0x718E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718E94u;
label_718e94:
    // 0x718e94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x718e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718e98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x718e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718e9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x718e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718ea0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x718ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x718ea4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x718ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x718ea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x718ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718eac: 0x3e00008  jr          $ra
    ctx->pc = 0x718EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718EACu;
        // 0x718eb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718EB4u;
    // 0x718eb4: 0x0  nop
    ctx->pc = 0x718eb4u;
    // NOP
}
