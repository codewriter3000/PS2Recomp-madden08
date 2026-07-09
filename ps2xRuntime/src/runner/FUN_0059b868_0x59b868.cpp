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

// Function: FUN_0059b868
// Address: 0x59b868 - 0x59b938
void FUN_0059b868_0x59b868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059b868_0x59b868");
#endif

    switch (ctx->pc) {
        case 0x59b888u: goto label_59b888;
        case 0x59b898u: goto label_59b898;
        case 0x59b8a8u: goto label_59b8a8;
        case 0x59b8b0u: goto label_59b8b0;
        case 0x59b8d0u: goto label_59b8d0;
        case 0x59b8e4u: goto label_59b8e4;
        case 0x59b900u: goto label_59b900;
        case 0x59b908u: goto label_59b908;
        case 0x59b918u: goto label_59b918;
        default: break;
    }

    ctx->pc = 0x59b868u;

    // 0x59b868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59b868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59b86c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59b86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59b870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59b870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59b874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59b874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59b878: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59b878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b880: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x59B880u;
    SET_GPR_U32(ctx, 31, 0x59B888u);
    ctx->pc = 0x59B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B880u;
    // 0x59b884: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x59B880u, 0x59B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B888u;
label_59b888:
    // 0x59b888: 0x8f839790  lw          $v1, -0x6870($gp)
    ctx->pc = 0x59b888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59b88c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59b88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b890: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x59B890u;
    SET_GPR_U32(ctx, 31, 0x59B898u);
    ctx->pc = 0x59B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B890u;
    // 0x59b894: 0xac620420  sw          $v0, 0x420($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 1056), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x59B890u, 0x59B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B898u;
label_59b898:
    // 0x59b898: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x59B898u;
    {
        const bool branch_taken_0x59b898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B898u;
        // 0x59b89c: 0x8f829790  lw          $v0, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b898) {
            ctx->pc = 0x59B920u;
            goto label_59b920;
        }
    }
    ctx->pc = 0x59B8A0u;
    // 0x59b8a0: 0xc206380  jal         func_818E00
    ctx->pc = 0x59B8A0u;
    SET_GPR_U32(ctx, 31, 0x59B8A8u);
    ctx->pc = 0x59B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B8A0u;
    // 0x59b8a4: 0x8c440420  lw          $a0, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x59B8A0u, 0x59B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B8A8u;
label_59b8a8:
    // 0x59b8a8: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59B8A8u;
    SET_GPR_U32(ctx, 31, 0x59B8B0u);
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59B8A8u, 0x59B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B8B0u;
label_59b8b0:
    // 0x59b8b0: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x59b8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x59b8b4: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x59b8b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59b8b8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x59B8B8u;
    {
        const bool branch_taken_0x59b8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B8B8u;
        // 0x59b8bc: 0x26020002  addiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b8b8) {
            ctx->pc = 0x59B8D8u;
            goto label_59b8d8;
        }
    }
    ctx->pc = 0x59B8C0u;
    // 0x59b8c0: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x59b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x59b8c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59b8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59b8c8: 0xc1e00bc  jal         func_7802F0
    ctx->pc = 0x59B8C8u;
    SET_GPR_U32(ctx, 31, 0x59B8D0u);
    ctx->pc = 0x59B8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B8C8u;
    // 0x59b8cc: 0xaf829794  sw          $v0, -0x686C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7802F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7802F0u, 0x59B8C8u, 0x59B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B8D0u;
label_59b8d0:
    // 0x59b8d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x59B8D0u;
    {
        const bool branch_taken_0x59b8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B8D0u;
        // 0x59b8d4: 0x8f859794  lw          $a1, -0x686C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b8d0) {
            ctx->pc = 0x59B8E8u;
            goto label_59b8e8;
        }
    }
    ctx->pc = 0x59B8D8u;
label_59b8d8:
    // 0x59b8d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x59b8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59b8dc: 0xc1e00bc  jal         func_7802F0
    ctx->pc = 0x59B8DCu;
    SET_GPR_U32(ctx, 31, 0x59B8E4u);
    ctx->pc = 0x59B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B8DCu;
    // 0x59b8e0: 0xaf829794  sw          $v0, -0x686C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7802F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7802F0u, 0x59B8DCu, 0x59B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B8E4u;
label_59b8e4:
    // 0x59b8e4: 0x8f859794  lw          $a1, -0x686C($gp)
    ctx->pc = 0x59b8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940564)));
label_59b8e8:
    // 0x59b8e8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x59b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59b8ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59b8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59b8f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59b8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59b8f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59b8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b8f8: 0xc166de8  jal         func_59B7A0
    ctx->pc = 0x59B8F8u;
    SET_GPR_U32(ctx, 31, 0x59B900u);
    ctx->pc = 0x59B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B8F8u;
    // 0x59b8fc: 0xaf829798  sw          $v0, -0x6868($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B7A0u, 0x59B8F8u, 0x59B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B900u;
label_59b900:
    // 0x59b900: 0xc184d56  jal         func_613558
    ctx->pc = 0x59B900u;
    SET_GPR_U32(ctx, 31, 0x59B908u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x59B900u, 0x59B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B908u;
label_59b908:
    // 0x59b908: 0x8f859798  lw          $a1, -0x6868($gp)
    ctx->pc = 0x59b908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940568)));
    // 0x59b90c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59b90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b910: 0xc166de8  jal         func_59B7A0
    ctx->pc = 0x59B910u;
    SET_GPR_U32(ctx, 31, 0x59B918u);
    ctx->pc = 0x59B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B910u;
    // 0x59b914: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B7A0u, 0x59B910u, 0x59B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B918u;
label_59b918:
    // 0x59b918: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x59B918u;
    {
        const bool branch_taken_0x59b918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B918u;
        // 0x59b91c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b918) {
            ctx->pc = 0x59B928u;
            goto label_59b928;
        }
    }
    ctx->pc = 0x59B920u;
label_59b920:
    // 0x59b920: 0xac400420  sw          $zero, 0x420($v0)
    ctx->pc = 0x59b920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1056), GPR_U32(ctx, 0));
    // 0x59b924: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59b924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_59b928:
    // 0x59b928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59b928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59b930: 0x3e00008  jr          $ra
    ctx->pc = 0x59B930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B930u;
        // 0x59b934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B938u;
}
