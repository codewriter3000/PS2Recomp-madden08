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

// Function: sub_005CB490
// Address: 0x5cb490 - 0x5cb530
void sub_005CB490_0x5cb490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CB490_0x5cb490");
#endif

    switch (ctx->pc) {
        case 0x5cb4bcu: goto label_5cb4bc;
        case 0x5cb4c8u: goto label_5cb4c8;
        case 0x5cb4dcu: goto label_5cb4dc;
        case 0x5cb4e8u: goto label_5cb4e8;
        case 0x5cb518u: goto label_5cb518;
        default: break;
    }

    ctx->pc = 0x5cb490u;

    // 0x5cb490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5cb490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5cb494: 0x3c086d6d  lui         $t0, 0x6D6D
    ctx->pc = 0x5cb494u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28013 << 16));
    // 0x5cb498: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5cb498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5cb49c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cb49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5cb4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5cb4a4: 0x35086f74  ori         $t0, $t0, 0x6F74
    ctx->pc = 0x5cb4a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28532);
    // 0x5cb4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb4ac: 0x2785996c  addiu       $a1, $gp, -0x6694
    ctx->pc = 0x5cb4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941036));
    // 0x5cb4b0: 0x240602ec  addiu       $a2, $zero, 0x2EC
    ctx->pc = 0x5cb4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 748));
    // 0x5cb4b4: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5CB4B4u;
    SET_GPR_U32(ctx, 31, 0x5CB4BCu);
    ctx->pc = 0x5CB4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB4B4u;
    // 0x5cb4b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5CB4B4u, 0x5CB4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB4BCu;
label_5cb4bc:
    // 0x5cb4bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cb4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb4c0: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5CB4C0u;
    SET_GPR_U32(ctx, 31, 0x5CB4C8u);
    ctx->pc = 0x5CB4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB4C0u;
    // 0x5cb4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5CB4C0u, 0x5CB4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB4C8u;
label_5cb4c8:
    // 0x5cb4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cb4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb4cc: 0x240602ec  addiu       $a2, $zero, 0x2EC
    ctx->pc = 0x5cb4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 748));
    // 0x5cb4d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cb4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb4d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CB4D4u;
    SET_GPR_U32(ctx, 31, 0x5CB4DCu);
    ctx->pc = 0x5CB4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB4D4u;
    // 0x5cb4d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CB4D4u, 0x5CB4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB4DCu;
label_5cb4dc:
    // 0x5cb4dc: 0x260502d0  addiu       $a1, $s0, 0x2D0
    ctx->pc = 0x5cb4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x5cb4e0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CB4E0u;
    SET_GPR_U32(ctx, 31, 0x5CB4E8u);
    ctx->pc = 0x5CB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB4E0u;
    // 0x5cb4e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CB4E0u, 0x5CB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB4E8u;
label_5cb4e8:
    // 0x5cb4e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cb4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb4ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5cb4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cb4f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5cb4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cb4f4: 0xae0002d4  sw          $zero, 0x2D4($s0)
    ctx->pc = 0x5cb4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 724), GPR_U32(ctx, 0));
    // 0x5cb4f8: 0xa20002e5  sb          $zero, 0x2E5($s0)
    ctx->pc = 0x5cb4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 741), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cb4fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cb4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb500: 0xa20002e7  sb          $zero, 0x2E7($s0)
    ctx->pc = 0x5cb500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 743), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cb504: 0xa20002e6  sb          $zero, 0x2E6($s0)
    ctx->pc = 0x5cb504u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 742), (uint8_t)GPR_U32(ctx, 0));
    // 0x5cb508: 0xa20202e8  sb          $v0, 0x2E8($s0)
    ctx->pc = 0x5cb508u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 744), (uint8_t)GPR_U32(ctx, 2));
    // 0x5cb50c: 0xa20302e4  sb          $v1, 0x2E4($s0)
    ctx->pc = 0x5cb50cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 740), (uint8_t)GPR_U32(ctx, 3));
    // 0x5cb510: 0xc206862  jal         func_81A188
    ctx->pc = 0x5CB510u;
    SET_GPR_U32(ctx, 31, 0x5CB518u);
    ctx->pc = 0x5CB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB510u;
    // 0x5cb514: 0xae0502e0  sw          $a1, 0x2E0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 736), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5CB510u, 0x5CB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB518u;
label_5cb518:
    // 0x5cb518: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5cb518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cb51c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5cb51cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cb520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb524: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB524u;
        // 0x5cb528: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB52Cu;
    // 0x5cb52c: 0x0  nop
    ctx->pc = 0x5cb52cu;
    // NOP
}
