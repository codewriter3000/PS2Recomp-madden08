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

// Function: sub_003C5E38
// Address: 0x3c5e38 - 0x3c5f08
void sub_003C5E38_0x3c5e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C5E38_0x3c5e38");
#endif

    switch (ctx->pc) {
        case 0x3c5e4cu: goto label_3c5e4c;
        case 0x3c5e64u: goto label_3c5e64;
        case 0x3c5e84u: goto label_3c5e84;
        case 0x3c5ec0u: goto label_3c5ec0;
        case 0x3c5edcu: goto label_3c5edc;
        case 0x3c5ef0u: goto label_3c5ef0;
        default: break;
    }

    ctx->pc = 0x3c5e38u;

    // 0x3c5e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c5e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c5e3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c5e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c5e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5e44: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3C5E44u;
    SET_GPR_U32(ctx, 31, 0x3C5E4Cu);
    ctx->pc = 0x3C5E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E44u;
    // 0x3c5e48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C5E44u, 0x3C5E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E4Cu;
label_3c5e4c:
    // 0x3c5e4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c5e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c5e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5e54: 0x246333d8  addiu       $v1, $v1, 0x33D8
    ctx->pc = 0x3c5e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13272));
    // 0x3c5e58: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3c5e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3c5e5c: 0xc0f17c2  jal         func_3C5F08
    ctx->pc = 0x3C5E5Cu;
    SET_GPR_U32(ctx, 31, 0x3C5E64u);
    ctx->pc = 0x3C5E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E5Cu;
    // 0x3c5e60: 0xaf905c38  sw          $s0, 0x5C38($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23608), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5F08u, 0x3C5E5Cu, 0x3C5E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E64u;
label_3c5e64:
    // 0x3c5e64: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x3c5e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x3c5e68: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3c5e68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3c5e6c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3c5e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3c5e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5e74: 0x24a560e8  addiu       $a1, $a1, 0x60E8
    ctx->pc = 0x3c5e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24808));
    // 0x3c5e78: 0x24c66598  addiu       $a2, $a2, 0x6598
    ctx->pc = 0x3c5e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26008));
    // 0x3c5e7c: 0xc0f17ec  jal         func_3C5FB0
    ctx->pc = 0x3C5E7Cu;
    SET_GPR_U32(ctx, 31, 0x3C5E84u);
    ctx->pc = 0x3C5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E7Cu;
    // 0x3c5e80: 0x24e765a8  addiu       $a3, $a3, 0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5FB0u, 0x3C5E7Cu, 0x3C5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E84u;
label_3c5e84:
    // 0x3c5e84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c5e84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5e8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c5e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5e90: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5E90u;
        // 0x3c5e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5E98u;
    // 0x3c5e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c5e9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5ea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c5ea4: 0x244233d8  addiu       $v0, $v0, 0x33D8
    ctx->pc = 0x3c5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13272));
    // 0x3c5ea8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c5eac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c5eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5eb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c5eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5eb8: 0xc0f17fe  jal         func_3C5FF8
    ctx->pc = 0x3C5EB8u;
    SET_GPR_U32(ctx, 31, 0x3C5EC0u);
    ctx->pc = 0x3C5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5EB8u;
    // 0x3c5ebc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5FF8u, 0x3C5EB8u, 0x3C5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5EC0u;
label_3c5ec0:
    // 0x3c5ec0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5ec4: 0xaf805c38  sw          $zero, 0x5C38($gp)
    ctx->pc = 0x3c5ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23608), GPR_U32(ctx, 0));
    // 0x3c5ec8: 0x244233f0  addiu       $v0, $v0, 0x33F0
    ctx->pc = 0x3c5ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13296));
    // 0x3c5ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c5eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5ed0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c5ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c5ed4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C5ED4u;
    SET_GPR_U32(ctx, 31, 0x3C5EDCu);
    ctx->pc = 0x3C5ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5ED4u;
    // 0x3c5ed8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C5ED4u, 0x3C5EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5EDCu;
label_3c5edc:
    // 0x3c5edc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c5edcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c5ee0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C5EE0u;
    {
        const bool branch_taken_0x3c5ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5EE0u;
        // 0x3c5ee4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5ee0) {
            ctx->pc = 0x3C5EF4u;
            goto label_3c5ef4;
        }
    }
    ctx->pc = 0x3C5EE8u;
    // 0x3c5ee8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C5EE8u;
    SET_GPR_U32(ctx, 31, 0x3C5EF0u);
    ctx->pc = 0x3C5EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5EE8u;
    // 0x3c5eec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5EE8u, 0x3C5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5EF0u;
label_3c5ef0:
    // 0x3c5ef0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5ef4:
    // 0x3c5ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5efc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5EFCu;
        // 0x3c5f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5F04u;
    // 0x3c5f04: 0x0  nop
    ctx->pc = 0x3c5f04u;
    // NOP
}
