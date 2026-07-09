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

// Function: sub_005AC750
// Address: 0x5ac750 - 0x5ac820
void sub_005AC750_0x5ac750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC750_0x5ac750");
#endif

    switch (ctx->pc) {
        case 0x5ac77cu: goto label_5ac77c;
        case 0x5ac7acu: goto label_5ac7ac;
        case 0x5ac7b4u: goto label_5ac7b4;
        case 0x5ac7d0u: goto label_5ac7d0;
        case 0x5ac7d8u: goto label_5ac7d8;
        case 0x5ac7f4u: goto label_5ac7f4;
        default: break;
    }

    ctx->pc = 0x5ac750u;

    // 0x5ac750: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ac750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ac754: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ac754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ac758: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ac758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ac75c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5ac75cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac760: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5ac760u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac764: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ac764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ac768: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ac768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ac76c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ac76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac770: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ac770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ac774: 0xc16b176  jal         func_5AC5D8
    ctx->pc = 0x5AC774u;
    SET_GPR_U32(ctx, 31, 0x5AC77Cu);
    ctx->pc = 0x5AC778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC774u;
    // 0x5ac778: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5D8u, 0x5AC774u, 0x5AC77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC77Cu;
label_5ac77c:
    // 0x5ac77c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ac77cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac780: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ac780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ac784: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5ac784u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5ac788: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AC788u;
    {
        const bool branch_taken_0x5ac788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC788u;
        // 0x5ac78c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac788) {
            ctx->pc = 0x5AC79Cu;
            goto label_5ac79c;
        }
    }
    ctx->pc = 0x5AC790u;
    // 0x5ac790: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5ac790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ac794: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x5ac794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x5ac798: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x5ac798u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5ac79c:
    // 0x5ac79c: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5AC79Cu;
    {
        const bool branch_taken_0x5ac79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC79Cu;
        // 0x5ac7a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac79c) {
            ctx->pc = 0x5AC800u;
            goto label_5ac800;
        }
    }
    ctx->pc = 0x5AC7A4u;
    // 0x5ac7a4: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5AC7A4u;
    SET_GPR_U32(ctx, 31, 0x5AC7ACu);
    ctx->pc = 0x5AC7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC7A4u;
    // 0x5ac7a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5AC7A4u, 0x5AC7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC7ACu;
label_5ac7ac:
    // 0x5ac7ac: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5AC7ACu;
    SET_GPR_U32(ctx, 31, 0x5AC7B4u);
    ctx->pc = 0x5AC7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC7ACu;
    // 0x5ac7b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5AC7ACu, 0x5AC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC7B4u;
label_5ac7b4:
    // 0x5ac7b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5ac7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5ac7b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5ac7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5ac7bc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5AC7BCu;
    {
        const bool branch_taken_0x5ac7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC7BCu;
        // 0x5ac7c0: 0x3c10008c  lui         $s0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac7bc) {
            ctx->pc = 0x5AC7FCu;
            goto label_5ac7fc;
        }
    }
    ctx->pc = 0x5AC7C4u;
    // 0x5ac7c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ac7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac7c8: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5AC7C8u;
    SET_GPR_U32(ctx, 31, 0x5AC7D0u);
    ctx->pc = 0x5AC7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC7C8u;
    // 0x5ac7cc: 0x2610a450  addiu       $s0, $s0, -0x5BB0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5AC7C8u, 0x5AC7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC7D0u;
label_5ac7d0:
    // 0x5ac7d0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5AC7D0u;
    SET_GPR_U32(ctx, 31, 0x5AC7D8u);
    ctx->pc = 0x5AC7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC7D0u;
    // 0x5ac7d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5AC7D0u, 0x5AC7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC7D8u;
label_5ac7d8:
    // 0x5ac7d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ac7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac7dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ac7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac7e0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5ac7e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac7e4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x5ac7e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ac7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC7ECu;
    SET_GPR_U32(ctx, 31, 0x5AC7F4u);
    ctx->pc = 0x5AC7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC7ECu;
    // 0x5ac7f0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC7ECu, 0x5AC7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC7F4u;
label_5ac7f4:
    // 0x5ac7f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AC7F4u;
    {
        const bool branch_taken_0x5ac7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC7F4u;
        // 0x5ac7f8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac7f4) {
            ctx->pc = 0x5AC800u;
            goto label_5ac800;
        }
    }
    ctx->pc = 0x5AC7FCu;
label_5ac7fc:
    // 0x5ac7fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5ac7fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ac800:
    // 0x5ac800: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ac800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ac804: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ac804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ac808: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ac808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac80c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ac80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ac810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac814: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC814u;
        // 0x5ac818: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC81Cu;
    // 0x5ac81c: 0x0  nop
    ctx->pc = 0x5ac81cu;
    // NOP
}
