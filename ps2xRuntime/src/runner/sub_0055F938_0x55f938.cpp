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

// Function: sub_0055F938
// Address: 0x55f938 - 0x55f9e0
void sub_0055F938_0x55f938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F938_0x55f938");
#endif

    switch (ctx->pc) {
        case 0x55f95cu: goto label_55f95c;
        case 0x55f964u: goto label_55f964;
        case 0x55f984u: goto label_55f984;
        case 0x55f990u: goto label_55f990;
        case 0x55f9a8u: goto label_55f9a8;
        case 0x55f9b8u: goto label_55f9b8;
        default: break;
    }

    ctx->pc = 0x55f938u;

    // 0x55f938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x55f938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x55f93c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x55f93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x55f940: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x55f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x55f944: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x55f944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x55f948: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x55f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x55f94c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x55f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x55f950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f954: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F954u;
    SET_GPR_U32(ctx, 31, 0x55F95Cu);
    ctx->pc = 0x55F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F954u;
    // 0x55f958: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F954u, 0x55F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F95Cu;
label_55f95c:
    // 0x55f95c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F95Cu;
    SET_GPR_U32(ctx, 31, 0x55F964u);
    ctx->pc = 0x55F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F95Cu;
    // 0x55f960: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F95Cu, 0x55F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F964u;
label_55f964:
    // 0x55f964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55f964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f968: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55f968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f96c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f970: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x55f970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x55f974: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x55F974u;
    {
        const bool branch_taken_0x55f974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x55F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F974u;
        // 0x55f978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f974) {
            ctx->pc = 0x55F9BCu;
            goto label_55f9bc;
        }
    }
    ctx->pc = 0x55F97Cu;
    // 0x55f97c: 0xc16b0c0  jal         func_5AC300
    ctx->pc = 0x55F97Cu;
    SET_GPR_U32(ctx, 31, 0x55F984u);
    ctx->pc = 0x55F980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F97Cu;
    // 0x55f980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC300u, 0x55F97Cu, 0x55F984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F984u;
label_55f984:
    // 0x55f984: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x55f984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f988: 0xc16b0c0  jal         func_5AC300
    ctx->pc = 0x55F988u;
    SET_GPR_U32(ctx, 31, 0x55F990u);
    ctx->pc = 0x55F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F988u;
    // 0x55f98c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC300u, 0x55F988u, 0x55F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F990u;
label_55f990:
    // 0x55f990: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x55f990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55f994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55f998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f99c: 0x8e700020  lw          $s0, 0x20($s3)
    ctx->pc = 0x55f99cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x55f9a0: 0xc157a76  jal         func_55E9D8
    ctx->pc = 0x55F9A0u;
    SET_GPR_U32(ctx, 31, 0x55F9A8u);
    ctx->pc = 0x55F9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F9A0u;
    // 0x55f9a4: 0x8e510020  lw          $s1, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x55F9A0u, 0x55F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F9A8u;
label_55f9a8:
    // 0x55f9a8: 0xae700020  sw          $s0, 0x20($s3)
    ctx->pc = 0x55f9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 16));
    // 0x55f9ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x55f9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f9b0: 0xc157648  jal         func_55D920
    ctx->pc = 0x55F9B0u;
    SET_GPR_U32(ctx, 31, 0x55F9B8u);
    ctx->pc = 0x55F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F9B0u;
    // 0x55f9b4: 0xae510020  sw          $s1, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D920u, 0x55F9B0u, 0x55F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F9B8u;
label_55f9b8:
    // 0x55f9b8: 0x14102b  sltu        $v0, $zero, $s4
    ctx->pc = 0x55f9b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_55f9bc:
    // 0x55f9bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x55f9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x55f9c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x55f9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55f9c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x55f9c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55f9c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x55f9c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55f9cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x55f9ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f9d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x55F9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F9D4u;
        // 0x55f9d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F9DCu;
    // 0x55f9dc: 0x0  nop
    ctx->pc = 0x55f9dcu;
    // NOP
}
