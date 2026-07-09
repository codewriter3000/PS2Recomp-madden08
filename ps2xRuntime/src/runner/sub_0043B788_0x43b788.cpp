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

// Function: sub_0043B788
// Address: 0x43b788 - 0x43b838
void sub_0043B788_0x43b788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B788_0x43b788");
#endif

    switch (ctx->pc) {
        case 0x43b7e8u: goto label_43b7e8;
        case 0x43b800u: goto label_43b800;
        case 0x43b818u: goto label_43b818;
        default: break;
    }

    ctx->pc = 0x43b788u;

    // 0x43b788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43b788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43b78c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43b790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43b794: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43b794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43b798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b79c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43B79Cu;
    {
        const bool branch_taken_0x43b79c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B79Cu;
        // 0x43b7a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b79c) {
            ctx->pc = 0x43B7E0u;
            goto label_43b7e0;
        }
    }
    ctx->pc = 0x43B7A4u;
    // 0x43b7a4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43b7a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43b7a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43B7A8u;
    {
        const bool branch_taken_0x43b7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43b7a8) {
            ctx->pc = 0x43B7C8u;
            goto label_43b7c8;
        }
    }
    ctx->pc = 0x43B7B0u;
    // 0x43b7b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b7b4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43b7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43b7b8: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43B7B8u;
    {
        const bool branch_taken_0x43b7b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B7B8u;
        // 0x43b7bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b7b8) {
            ctx->pc = 0x43B820u;
            goto label_43b820;
        }
    }
    ctx->pc = 0x43B7C0u;
    // 0x43b7c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43B7C0u;
    {
        const bool branch_taken_0x43b7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B7C0u;
        // 0x43b7c4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b7c0) {
            ctx->pc = 0x43B828u;
            goto label_43b828;
        }
    }
    ctx->pc = 0x43B7C8u;
label_43b7c8:
    // 0x43b7c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b7cc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43b7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43b7d0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43B7D0u;
    {
        const bool branch_taken_0x43b7d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B7D0u;
        // 0x43b7d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b7d0) {
            ctx->pc = 0x43B7F0u;
            goto label_43b7f0;
        }
    }
    ctx->pc = 0x43B7D8u;
    // 0x43b7d8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43B7D8u;
    {
        const bool branch_taken_0x43b7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B7D8u;
        // 0x43b7dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b7d8) {
            ctx->pc = 0x43B828u;
            goto label_43b828;
        }
    }
    ctx->pc = 0x43B7E0u;
label_43b7e0:
    // 0x43b7e0: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43B7E0u;
    SET_GPR_U32(ctx, 31, 0x43B7E8u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43B7E0u, 0x43B7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B7E8u;
label_43b7e8:
    // 0x43b7e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43B7E8u;
    {
        const bool branch_taken_0x43b7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B7E8u;
        // 0x43b7ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b7e8) {
            ctx->pc = 0x43B824u;
            goto label_43b824;
        }
    }
    ctx->pc = 0x43B7F0u;
label_43b7f0:
    // 0x43b7f0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43b7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43b7f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43b7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b7f8: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43B7F8u;
    SET_GPR_U32(ctx, 31, 0x43B800u);
    ctx->pc = 0x43B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B7F8u;
    // 0x43b7fc: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43B7F8u, 0x43B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B800u;
label_43b800:
    // 0x43b800: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43b800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43b804: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43b804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43b808: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43b808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43b80c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43b80cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43b810: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43B810u;
    SET_GPR_U32(ctx, 31, 0x43B818u);
    ctx->pc = 0x43B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B810u;
    // 0x43b814: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43B810u, 0x43B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B818u;
label_43b818:
    // 0x43b818: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43B818u;
    {
        const bool branch_taken_0x43b818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B818u;
        // 0x43b81c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b818) {
            ctx->pc = 0x43B824u;
            goto label_43b824;
        }
    }
    ctx->pc = 0x43B820u;
label_43b820:
    // 0x43b820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43b820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43b824:
    // 0x43b824: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43b824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43b828:
    // 0x43b828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b82c: 0x3e00008  jr          $ra
    ctx->pc = 0x43B82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B82Cu;
        // 0x43b830: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B834u;
    // 0x43b834: 0x0  nop
    ctx->pc = 0x43b834u;
    // NOP
}
