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

// Function: sub_006D7E18
// Address: 0x6d7e18 - 0x6d7ee8
void sub_006D7E18_0x6d7e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D7E18_0x6d7e18");
#endif

    switch (ctx->pc) {
        case 0x6d7e48u: goto label_6d7e48;
        case 0x6d7e54u: goto label_6d7e54;
        case 0x6d7e5cu: goto label_6d7e5c;
        case 0x6d7e7cu: goto label_6d7e7c;
        case 0x6d7e9cu: goto label_6d7e9c;
        case 0x6d7ea4u: goto label_6d7ea4;
        case 0x6d7ec4u: goto label_6d7ec4;
        default: break;
    }

    ctx->pc = 0x6d7e18u;

    // 0x6d7e18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d7e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d7e1c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d7e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d7e20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d7e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d7e24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6d7e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6d7e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6d7e2c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6d7e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6d7e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6d7e34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6d7e34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d7e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d7e3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d7e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d7e40: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D7E40u;
    SET_GPR_U32(ctx, 31, 0x6D7E48u);
    ctx->pc = 0x6D7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7E40u;
    // 0x6d7e44: 0x30d400ff  andi        $s4, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D7E40u, 0x6D7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7E48u;
label_6d7e48:
    // 0x6d7e48: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7e48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7e4c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7E4Cu;
    SET_GPR_U32(ctx, 31, 0x6D7E54u);
    ctx->pc = 0x6D7E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7E4Cu;
    // 0x6d7e50: 0x2610ac68  addiu       $s0, $s0, -0x5398 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7E4Cu, 0x6D7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7E54u;
label_6d7e54:
    // 0x6d7e54: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7E54u;
    SET_GPR_U32(ctx, 31, 0x6D7E5Cu);
    ctx->pc = 0x6D7E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7E54u;
    // 0x6d7e58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7E54u, 0x6D7E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7E5Cu;
label_6d7e5c:
    // 0x6d7e5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e68: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d7e68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e6c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6d7e6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e70: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d7e70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7e74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7E74u;
    SET_GPR_U32(ctx, 31, 0x6D7E7Cu);
    ctx->pc = 0x6D7E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7E74u;
    // 0x6d7e78: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7E74u, 0x6D7E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7E7Cu;
label_6d7e7c:
    // 0x6d7e7c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6D7E7Cu;
    {
        const bool branch_taken_0x6d7e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7E7Cu;
        // 0x6d7e80: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7e7c) {
            ctx->pc = 0x6D7EC8u;
            goto label_6d7ec8;
        }
    }
    ctx->pc = 0x6D7E84u;
    // 0x6d7e84: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d7e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7e88: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7e88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7e8c: 0x2610acb0  addiu       $s0, $s0, -0x5350
    ctx->pc = 0x6d7e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945968));
    // 0x6d7e90: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6d7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6d7e94: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7E94u;
    SET_GPR_U32(ctx, 31, 0x6D7E9Cu);
    ctx->pc = 0x6D7E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7E94u;
    // 0x6d7e98: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7E94u, 0x6D7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7E9Cu;
label_6d7e9c:
    // 0x6d7e9c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7E9Cu;
    SET_GPR_U32(ctx, 31, 0x6D7EA4u);
    ctx->pc = 0x6D7EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7E9Cu;
    // 0x6d7ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7E9Cu, 0x6D7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7EA4u;
label_6d7ea4:
    // 0x6d7ea4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6d7ea4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7ea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7eac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7eb0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d7eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7eb4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d7eb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7eb8: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x6d7eb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7EBCu;
    SET_GPR_U32(ctx, 31, 0x6D7EC4u);
    ctx->pc = 0x6D7EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7EBCu;
    // 0x6d7ec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7EBCu, 0x6D7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7EC4u;
label_6d7ec4:
    // 0x6d7ec4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d7ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6d7ec8:
    // 0x6d7ec8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d7ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d7ecc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d7eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d7ed0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6d7ed0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7ed4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6d7ed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d7ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d7edc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7EDCu;
        // 0x6d7ee0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7EE4u;
    // 0x6d7ee4: 0x0  nop
    ctx->pc = 0x6d7ee4u;
    // NOP
}
