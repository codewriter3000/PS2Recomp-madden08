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

// Function: sub_007BC4C8
// Address: 0x7bc4c8 - 0x7bc570
void sub_007BC4C8_0x7bc4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC4C8_0x7bc4c8");
#endif

    switch (ctx->pc) {
        case 0x7bc4f8u: goto label_7bc4f8;
        case 0x7bc508u: goto label_7bc508;
        case 0x7bc510u: goto label_7bc510;
        case 0x7bc518u: goto label_7bc518;
        case 0x7bc524u: goto label_7bc524;
        case 0x7bc534u: goto label_7bc534;
        case 0x7bc54cu: goto label_7bc54c;
        default: break;
    }

    ctx->pc = 0x7bc4c8u;

    // 0x7bc4c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bc4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bc4cc: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc4ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc4d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bc4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bc4d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bc4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bc4d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7bc4d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc4dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bc4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bc4e0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7BC4E0u;
    {
        const bool branch_taken_0x7bc4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC4E0u;
        // 0x7bc4e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc4e0) {
            ctx->pc = 0x7BC53Cu;
            goto label_7bc53c;
        }
    }
    ctx->pc = 0x7BC4E8u;
    // 0x7bc4e8: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bc4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bc4ec: 0x261079e0  addiu       $s0, $s0, 0x79E0
    ctx->pc = 0x7bc4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    // 0x7bc4f0: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BC4F0u;
    SET_GPR_U32(ctx, 31, 0x7BC4F8u);
    ctx->pc = 0x7BC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC4F0u;
    // 0x7bc4f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BC4F0u, 0x7BC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC4F8u;
label_7bc4f8:
    // 0x7bc4f8: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x7bc4f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x7bc4fc: 0x263179f0  addiu       $s1, $s1, 0x79F0
    ctx->pc = 0x7bc4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31216));
    // 0x7bc500: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7BC500u;
    SET_GPR_U32(ctx, 31, 0x7BC508u);
    ctx->pc = 0x7BC504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC500u;
    // 0x7bc504: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7BC500u, 0x7BC508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC508u;
label_7bc508:
    // 0x7bc508: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BC508u;
    SET_GPR_U32(ctx, 31, 0x7BC510u);
    ctx->pc = 0x7BC50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC508u;
    // 0x7bc50c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BC508u, 0x7BC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC510u;
label_7bc510:
    // 0x7bc510: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7BC510u;
    SET_GPR_U32(ctx, 31, 0x7BC518u);
    ctx->pc = 0x7BC514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC510u;
    // 0x7bc514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7BC510u, 0x7BC518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC518u;
label_7bc518:
    // 0x7bc518: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7bc518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7bc51c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7BC51Cu;
    SET_GPR_U32(ctx, 31, 0x7BC524u);
    ctx->pc = 0x7BC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC51Cu;
    // 0x7bc520: 0xa3801b98  sb          $zero, 0x1B98($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7064), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7BC51Cu, 0x7BC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC524u;
label_7bc524:
    // 0x7bc524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bc524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bc528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc52c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7BC52Cu;
    SET_GPR_U32(ctx, 31, 0x7BC534u);
    ctx->pc = 0x7BC530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC52Cu;
    // 0x7bc530: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7BC52Cu, 0x7BC534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC534u;
label_7bc534:
    // 0x7bc534: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC534u;
    {
        const bool branch_taken_0x7bc534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bc534) {
            ctx->pc = 0x7BC544u;
            goto label_7bc544;
        }
    }
    ctx->pc = 0x7BC53Cu;
label_7bc53c:
    // 0x7bc53c: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x7bc53cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x7bc540: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x7bc540u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
label_7bc544:
    // 0x7bc544: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC544u;
    SET_GPR_U32(ctx, 31, 0x7BC54Cu);
    ctx->pc = 0x7BC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC544u;
    // 0x7bc548: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC544u, 0x7BC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC54Cu;
label_7bc54c:
    // 0x7bc54c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7bc54cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc550: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bc550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bc554: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bc554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc558: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bc558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc560: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC560u;
        // 0x7bc564: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC568u;
    // 0x7bc568: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7bc568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7bc56c: 0x0  nop
    ctx->pc = 0x7bc56cu;
    // NOP
}
