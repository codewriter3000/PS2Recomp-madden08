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

// Function: sub_005D7448
// Address: 0x5d7448 - 0x5d74f0
void sub_005D7448_0x5d7448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7448_0x5d7448");
#endif

    switch (ctx->pc) {
        case 0x5d7460u: goto label_5d7460;
        case 0x5d7474u: goto label_5d7474;
        case 0x5d748cu: goto label_5d748c;
        case 0x5d74a0u: goto label_5d74a0;
        case 0x5d74c0u: goto label_5d74c0;
        case 0x5d74c8u: goto label_5d74c8;
        case 0x5d74d0u: goto label_5d74d0;
        case 0x5d74d8u: goto label_5d74d8;
        default: break;
    }

    ctx->pc = 0x5d7448u;

    // 0x5d7448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d7448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d744c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d744cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d7450: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d7450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d7454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7458: 0xc151454  jal         func_545150
    ctx->pc = 0x5D7458u;
    SET_GPR_U32(ctx, 31, 0x5D7460u);
    ctx->pc = 0x5D745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7458u;
    // 0x5d745c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5D7458u, 0x5D7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7460u;
label_5d7460:
    // 0x5d7460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d7460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7464: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D7464u;
    {
        const bool branch_taken_0x5d7464 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7464) {
            ctx->pc = 0x5D7498u;
            goto label_5d7498;
        }
    }
    ctx->pc = 0x5D746Cu;
    // 0x5d746c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5D746Cu;
    SET_GPR_U32(ctx, 31, 0x5D7474u);
    ctx->pc = 0x5D7470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D746Cu;
    // 0x5d7470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5D746Cu, 0x5D7474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7474u;
label_5d7474:
    // 0x5d7474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d7474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7478: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5d7478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d747c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D747Cu;
    {
        const bool branch_taken_0x5d747c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d747c) {
            ctx->pc = 0x5D7490u;
            goto label_5d7490;
        }
    }
    ctx->pc = 0x5D7484u;
    // 0x5d7484: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5D7484u;
    SET_GPR_U32(ctx, 31, 0x5D748Cu);
    ctx->pc = 0x5D7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7484u;
    // 0x5d7488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5D7484u, 0x5D748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D748Cu;
label_5d748c:
    // 0x5d748c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d748cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d7490:
    // 0x5d7490: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D7490u;
    {
        const bool branch_taken_0x5d7490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7490) {
            ctx->pc = 0x5D7494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7490u;
            // 0x5d7494: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D74DCu;
            goto label_5d74dc;
        }
    }
    ctx->pc = 0x5D7498u;
label_5d7498:
    // 0x5d7498: 0xc175d3c  jal         func_5D74F0
    ctx->pc = 0x5D7498u;
    SET_GPR_U32(ctx, 31, 0x5D74A0u);
    ctx->pc = 0x5D749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7498u;
    // 0x5d749c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D74F0u, 0x5D7498u, 0x5D74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D74A0u;
label_5d74a0:
    // 0x5d74a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D74A0u;
    {
        const bool branch_taken_0x5d74a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D74A0u;
        // 0x5d74a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d74a0) {
            ctx->pc = 0x5D74D8u;
            goto label_5d74d8;
        }
    }
    ctx->pc = 0x5D74A8u;
    // 0x5d74a8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x5d74a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d74ac: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d74acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d74b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d74b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d74b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d74b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d74b8: 0xc130214  jal         func_4C0850
    ctx->pc = 0x5D74B8u;
    SET_GPR_U32(ctx, 31, 0x5D74C0u);
    ctx->pc = 0x5D74BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D74B8u;
    // 0x5d74bc: 0xa0650014  sb          $a1, 0x14($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0850u, 0x5D74B8u, 0x5D74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D74C0u;
label_5d74c0:
    // 0x5d74c0: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x5D74C0u;
    SET_GPR_U32(ctx, 31, 0x5D74C8u);
    ctx->pc = 0x5D74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D74C0u;
    // 0x5d74c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x5D74C0u, 0x5D74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D74C8u;
label_5d74c8:
    // 0x5d74c8: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x5D74C8u;
    SET_GPR_U32(ctx, 31, 0x5D74D0u);
    ctx->pc = 0x5D74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D74C8u;
    // 0x5d74cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x5D74C8u, 0x5D74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D74D0u;
label_5d74d0:
    // 0x5d74d0: 0xc15769e  jal         func_55DA78
    ctx->pc = 0x5D74D0u;
    SET_GPR_U32(ctx, 31, 0x5D74D8u);
    ctx->pc = 0x5D74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D74D0u;
    // 0x5d74d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DA78u, 0x5D74D0u, 0x5D74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D74D8u;
label_5d74d8:
    // 0x5d74d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d74d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5d74dc:
    // 0x5d74dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d74dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d74e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d74e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d74e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D74E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D74E4u;
        // 0x5d74e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D74E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D74ECu;
    // 0x5d74ec: 0x0  nop
    ctx->pc = 0x5d74ecu;
    // NOP
}
