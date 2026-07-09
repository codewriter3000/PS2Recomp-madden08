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

// Function: FUN_005b6598
// Address: 0x5b6598 - 0x5b6640
void FUN_005b6598_0x5b6598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6598_0x5b6598");
#endif

    switch (ctx->pc) {
        case 0x5b65ccu: goto label_5b65cc;
        case 0x5b65ecu: goto label_5b65ec;
        case 0x5b65f4u: goto label_5b65f4;
        case 0x5b6610u: goto label_5b6610;
        case 0x5b6618u: goto label_5b6618;
        case 0x5b6620u: goto label_5b6620;
        default: break;
    }

    ctx->pc = 0x5b6598u;

    // 0x5b6598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b6598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b659c: 0x3c087069  lui         $t0, 0x7069
    ctx->pc = 0x5b659cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28777 << 16));
    // 0x5b65a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b65a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b65a4: 0x35086e66  ori         $t0, $t0, 0x6E66
    ctx->pc = 0x5b65a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28262);
    // 0x5b65a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b65a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b65ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b65acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b65b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b65b4: 0x278598b0  addiu       $a1, $gp, -0x6750
    ctx->pc = 0x5b65b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940848));
    // 0x5b65b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b65b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b65bc: 0x240605cc  addiu       $a2, $zero, 0x5CC
    ctx->pc = 0x5b65bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1484));
    // 0x5b65c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b65c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65c4: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5B65C4u;
    SET_GPR_U32(ctx, 31, 0x5B65CCu);
    ctx->pc = 0x5B65C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B65C4u;
    // 0x5b65c8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5B65C4u, 0x5B65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B65CCu;
label_5b65cc:
    // 0x5b65cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b65ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65d0: 0x3c08005b  lui         $t0, 0x5B
    ctx->pc = 0x5b65d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)91 << 16));
    // 0x5b65d4: 0x25086438  addiu       $t0, $t0, 0x6438
    ctx->pc = 0x5b65d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 25656));
    // 0x5b65d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b65d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b65dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5b65e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65e4: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x5B65E4u;
    SET_GPR_U32(ctx, 31, 0x5B65ECu);
    ctx->pc = 0x5B65E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B65E4u;
    // 0x5b65e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x5B65E4u, 0x5B65ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B65ECu;
label_5b65ec:
    // 0x5b65ec: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5B65ECu;
    SET_GPR_U32(ctx, 31, 0x5B65F4u);
    ctx->pc = 0x5B65F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B65ECu;
    // 0x5b65f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5B65ECu, 0x5B65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B65F4u;
label_5b65f4:
    // 0x5b65f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b65f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b65f8: 0xa21205c8  sb          $s2, 0x5C8($s0)
    ctx->pc = 0x5b65f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1480), (uint8_t)GPR_U32(ctx, 18));
    // 0x5b65fc: 0x26040530  addiu       $a0, $s0, 0x530
    ctx->pc = 0x5b65fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
    // 0x5b6600: 0xa20005c4  sb          $zero, 0x5C4($s0)
    ctx->pc = 0x5b6600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1476), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b6604: 0xae0005c0  sw          $zero, 0x5C0($s0)
    ctx->pc = 0x5b6604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1472), GPR_U32(ctx, 0));
    // 0x5b6608: 0xc185d92  jal         func_617648
    ctx->pc = 0x5B6608u;
    SET_GPR_U32(ctx, 31, 0x5B6610u);
    ctx->pc = 0x5B660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6608u;
    // 0x5b660c: 0xa20005c9  sb          $zero, 0x5C9($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1481), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617648u, 0x5B6608u, 0x5B6610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6610u;
label_5b6610:
    // 0x5b6610: 0xc185d92  jal         func_617648
    ctx->pc = 0x5B6610u;
    SET_GPR_U32(ctx, 31, 0x5B6618u);
    ctx->pc = 0x5B6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6610u;
    // 0x5b6614: 0x26040578  addiu       $a0, $s0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617648u, 0x5B6610u, 0x5B6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6618u;
label_5b6618:
    // 0x5b6618: 0xc206862  jal         func_81A188
    ctx->pc = 0x5B6618u;
    SET_GPR_U32(ctx, 31, 0x5B6620u);
    ctx->pc = 0x5B661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6618u;
    // 0x5b661c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5B6618u, 0x5B6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6620u;
label_5b6620:
    // 0x5b6620: 0xa2120189  sb          $s2, 0x189($s0)
    ctx->pc = 0x5b6620u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 393), (uint8_t)GPR_U32(ctx, 18));
    // 0x5b6624: 0xa200018a  sb          $zero, 0x18A($s0)
    ctx->pc = 0x5b6624u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 394), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b6628: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b6628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b662c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b662cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b6630: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b6630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6638: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6638u;
        // 0x5b663c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6640u;
}
