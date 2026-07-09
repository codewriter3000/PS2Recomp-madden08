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

// Function: sub_0058B7A8
// Address: 0x58b7a8 - 0x58b870
void sub_0058B7A8_0x58b7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B7A8_0x58b7a8");
#endif

    switch (ctx->pc) {
        case 0x58b7e0u: goto label_58b7e0;
        case 0x58b7f4u: goto label_58b7f4;
        case 0x58b804u: goto label_58b804;
        case 0x58b828u: goto label_58b828;
        case 0x58b830u: goto label_58b830;
        case 0x58b838u: goto label_58b838;
        case 0x58b840u: goto label_58b840;
        case 0x58b848u: goto label_58b848;
        case 0x58b850u: goto label_58b850;
        default: break;
    }

    ctx->pc = 0x58b7a8u;

    // 0x58b7a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58b7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58b7ac: 0x8f829648  lw          $v0, -0x69B8($gp)
    ctx->pc = 0x58b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
    // 0x58b7b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58b7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58b7b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58b7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58b7b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58b7b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b7bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58b7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58b7c0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x58B7C0u;
    {
        const bool branch_taken_0x58b7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B7C0u;
        // 0x58b7c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b7c0) {
            ctx->pc = 0x58B850u;
            goto label_58b850;
        }
    }
    ctx->pc = 0x58B7C8u;
    // 0x58b7c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b7cc: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b7ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b7d0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x58B7D0u;
    {
        const bool branch_taken_0x58b7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B7D0u;
        // 0x58b7d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b7d0) {
            ctx->pc = 0x58B820u;
            goto label_58b820;
        }
    }
    ctx->pc = 0x58B7D8u;
    // 0x58b7d8: 0x8f829648  lw          $v0, -0x69B8($gp)
    ctx->pc = 0x58b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
    // 0x58b7dc: 0x0  nop
    ctx->pc = 0x58b7dcu;
    // NOP
label_58b7e0:
    // 0x58b7e0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x58b7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x58b7e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58b7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b7e8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x58b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x58b7ec: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58B7ECu;
    SET_GPR_U32(ctx, 31, 0x58B7F4u);
    ctx->pc = 0x58B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B7ECu;
    // 0x58b7f0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58B7ECu, 0x58B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B7F4u;
label_58b7f4:
    // 0x58b7f4: 0x8f829648  lw          $v0, -0x69B8($gp)
    ctx->pc = 0x58b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
    // 0x58b7f8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x58b7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x58b7fc: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58B7FCu;
    SET_GPR_U32(ctx, 31, 0x58B804u);
    ctx->pc = 0x58B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B7FCu;
    // 0x58b800: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58B7FCu, 0x58B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B804u;
label_58b804:
    // 0x58b804: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x58b804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58b808: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b80c: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b80cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b810: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x58b810u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x58b814: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x58b814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58b818: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x58B818u;
    {
        const bool branch_taken_0x58b818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B818u;
        // 0x58b81c: 0x8f829648  lw          $v0, -0x69B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b818) {
            ctx->pc = 0x58B7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58b7e0;
        }
    }
    ctx->pc = 0x58B820u;
label_58b820:
    // 0x58b820: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x58B820u;
    SET_GPR_U32(ctx, 31, 0x58B828u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x58B820u, 0x58B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B828u;
label_58b828:
    // 0x58b828: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x58B828u;
    SET_GPR_U32(ctx, 31, 0x58B830u);
    ctx->pc = 0x58B82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B828u;
    // 0x58b82c: 0x8f849648  lw          $a0, -0x69B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x58B828u, 0x58B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B830u;
label_58b830:
    // 0x58b830: 0xc162e28  jal         func_58B8A0
    ctx->pc = 0x58B830u;
    SET_GPR_U32(ctx, 31, 0x58B838u);
    ctx->pc = 0x58B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B830u;
    // 0x58b834: 0xaf809648  sw          $zero, -0x69B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B8A0u, 0x58B830u, 0x58B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B838u;
label_58b838:
    // 0x58b838: 0xc162bdc  jal         func_58AF70
    ctx->pc = 0x58B838u;
    SET_GPR_U32(ctx, 31, 0x58B840u);
    ctx->pc = 0x58AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AF70u, 0x58B838u, 0x58B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B840u;
label_58b840:
    // 0x58b840: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58B840u;
    SET_GPR_U32(ctx, 31, 0x58B848u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58B840u, 0x58B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B848u;
label_58b848:
    // 0x58b848: 0xc162c22  jal         func_58B088
    ctx->pc = 0x58B848u;
    SET_GPR_U32(ctx, 31, 0x58B850u);
    ctx->pc = 0x58B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B848u;
    // 0x58b84c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B088u, 0x58B848u, 0x58B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B850u;
label_58b850:
    // 0x58b850: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58b850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58b854: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58b854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b858: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58b858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b85c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58b85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b864: 0x3e00008  jr          $ra
    ctx->pc = 0x58B864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B864u;
        // 0x58b868: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B86Cu;
    // 0x58b86c: 0x0  nop
    ctx->pc = 0x58b86cu;
    // NOP
}
