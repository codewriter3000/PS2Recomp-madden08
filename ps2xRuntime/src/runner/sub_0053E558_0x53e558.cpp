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

// Function: sub_0053E558
// Address: 0x53e558 - 0x53e628
void sub_0053E558_0x53e558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053E558_0x53e558");
#endif

    switch (ctx->pc) {
        case 0x53e584u: goto label_53e584;
        case 0x53e5a0u: goto label_53e5a0;
        case 0x53e5ccu: goto label_53e5cc;
        case 0x53e5ecu: goto label_53e5ec;
        case 0x53e5f4u: goto label_53e5f4;
        case 0x53e604u: goto label_53e604;
        default: break;
    }

    ctx->pc = 0x53e558u;

    // 0x53e558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53e558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53e55c: 0x3c060054  lui         $a2, 0x54
    ctx->pc = 0x53e55cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)84 << 16));
    // 0x53e560: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53e564: 0x24c6dc08  addiu       $a2, $a2, -0x23F8
    ctx->pc = 0x53e564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958088));
    // 0x53e568: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x53e568u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x53e56c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53e56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53e570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53e570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53e574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53e578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53e57c: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x53E57Cu;
    SET_GPR_U32(ctx, 31, 0x53E584u);
    ctx->pc = 0x53E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E57Cu;
    // 0x53e580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x53E57Cu, 0x53E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E584u;
label_53e584:
    // 0x53e584: 0x3c08706c  lui         $t0, 0x706C
    ctx->pc = 0x53e584u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28780 << 16));
    // 0x53e588: 0x27858e24  addiu       $a1, $gp, -0x71DC
    ctx->pc = 0x53e588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938148));
    // 0x53e58c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x53e58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x53e590: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x53e590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53e594: 0x35087972  ori         $t0, $t0, 0x7972
    ctx->pc = 0x53e594u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)31090);
    // 0x53e598: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x53E598u;
    SET_GPR_U32(ctx, 31, 0x53E5A0u);
    ctx->pc = 0x53E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E598u;
    // 0x53e59c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x53E598u, 0x53E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E5A0u;
label_53e5a0:
    // 0x53e5a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53e5a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e5a4: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x53e5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x53e5a8: 0x3c060054  lui         $a2, 0x54
    ctx->pc = 0x53e5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)84 << 16));
    // 0x53e5ac: 0x3c070054  lui         $a3, 0x54
    ctx->pc = 0x53e5acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)84 << 16));
    // 0x53e5b0: 0x3c080054  lui         $t0, 0x54
    ctx->pc = 0x53e5b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)84 << 16));
    // 0x53e5b4: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x53e5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x53e5b8: 0x2508cff8  addiu       $t0, $t0, -0x3008
    ctx->pc = 0x53e5b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955000));
    // 0x53e5bc: 0x24c6ce20  addiu       $a2, $a2, -0x31E0
    ctx->pc = 0x53e5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954528));
    // 0x53e5c0: 0x24e7ce98  addiu       $a3, $a3, -0x3168
    ctx->pc = 0x53e5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954648));
    // 0x53e5c4: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x53E5C4u;
    SET_GPR_U32(ctx, 31, 0x53E5CCu);
    ctx->pc = 0x53E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E5C4u;
    // 0x53e5c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x53E5C4u, 0x53E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E5CCu;
label_53e5cc:
    // 0x53e5cc: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x53e5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x53e5d0: 0x3c060054  lui         $a2, 0x54
    ctx->pc = 0x53e5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)84 << 16));
    // 0x53e5d4: 0x3c070054  lui         $a3, 0x54
    ctx->pc = 0x53e5d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)84 << 16));
    // 0x53e5d8: 0x24a5d1c0  addiu       $a1, $a1, -0x2E40
    ctx->pc = 0x53e5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955456));
    // 0x53e5dc: 0x24c6d9c8  addiu       $a2, $a2, -0x2638
    ctx->pc = 0x53e5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957512));
    // 0x53e5e0: 0x24e7d310  addiu       $a3, $a3, -0x2CF0
    ctx->pc = 0x53e5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955792));
    // 0x53e5e4: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x53E5E4u;
    SET_GPR_U32(ctx, 31, 0x53E5ECu);
    ctx->pc = 0x53E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E5E4u;
    // 0x53e5e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x53E5E4u, 0x53E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E5ECu;
label_53e5ec:
    // 0x53e5ec: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x53E5ECu;
    SET_GPR_U32(ctx, 31, 0x53E5F4u);
    ctx->pc = 0x53E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E5ECu;
    // 0x53e5f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x53E5ECu, 0x53E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E5F4u;
label_53e5f4:
    // 0x53e5f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53e5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e5f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53e5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e5fc: 0xc206862  jal         func_81A188
    ctx->pc = 0x53E5FCu;
    SET_GPR_U32(ctx, 31, 0x53E604u);
    ctx->pc = 0x53E600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E5FCu;
    // 0x53e600: 0xa612000c  sh          $s2, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x53E5FCu, 0x53E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E604u;
label_53e604:
    // 0x53e604: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x53e604u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x53e608: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x53e608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x53e60c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53e60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53e610: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53e610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53e614: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53e614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53e618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53e61c: 0x3e00008  jr          $ra
    ctx->pc = 0x53E61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E61Cu;
        // 0x53e620: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E624u;
    // 0x53e624: 0x0  nop
    ctx->pc = 0x53e624u;
    // NOP
}
