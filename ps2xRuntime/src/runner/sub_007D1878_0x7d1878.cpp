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

// Function: sub_007D1878
// Address: 0x7d1878 - 0x7d1918
void sub_007D1878_0x7d1878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1878_0x7d1878");
#endif

    switch (ctx->pc) {
        case 0x7d1878u: goto label_7d1878;
        case 0x7d187cu: goto label_7d187c;
        case 0x7d1880u: goto label_7d1880;
        case 0x7d1884u: goto label_7d1884;
        case 0x7d1888u: goto label_7d1888;
        case 0x7d188cu: goto label_7d188c;
        case 0x7d1890u: goto label_7d1890;
        case 0x7d1894u: goto label_7d1894;
        case 0x7d1898u: goto label_7d1898;
        case 0x7d189cu: goto label_7d189c;
        case 0x7d18a0u: goto label_7d18a0;
        case 0x7d18a4u: goto label_7d18a4;
        case 0x7d18a8u: goto label_7d18a8;
        case 0x7d18acu: goto label_7d18ac;
        case 0x7d18b0u: goto label_7d18b0;
        case 0x7d18b4u: goto label_7d18b4;
        case 0x7d18b8u: goto label_7d18b8;
        case 0x7d18bcu: goto label_7d18bc;
        case 0x7d18c0u: goto label_7d18c0;
        case 0x7d18c4u: goto label_7d18c4;
        case 0x7d18c8u: goto label_7d18c8;
        case 0x7d18ccu: goto label_7d18cc;
        case 0x7d18d0u: goto label_7d18d0;
        case 0x7d18d4u: goto label_7d18d4;
        case 0x7d18d8u: goto label_7d18d8;
        case 0x7d18dcu: goto label_7d18dc;
        case 0x7d18e0u: goto label_7d18e0;
        case 0x7d18e4u: goto label_7d18e4;
        case 0x7d18e8u: goto label_7d18e8;
        case 0x7d18ecu: goto label_7d18ec;
        case 0x7d18f0u: goto label_7d18f0;
        case 0x7d18f4u: goto label_7d18f4;
        case 0x7d18f8u: goto label_7d18f8;
        case 0x7d18fcu: goto label_7d18fc;
        case 0x7d1900u: goto label_7d1900;
        case 0x7d1904u: goto label_7d1904;
        case 0x7d1908u: goto label_7d1908;
        case 0x7d190cu: goto label_7d190c;
        case 0x7d1910u: goto label_7d1910;
        case 0x7d1914u: goto label_7d1914;
        default: break;
    }

    ctx->pc = 0x7d1878u;

label_7d1878:
    // 0x7d1878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d1878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7d187c:
    // 0x7d187c: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d187cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
label_7d1880:
    // 0x7d1880: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d1880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7d1884:
    // 0x7d1884: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d1884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7d1888:
    // 0x7d1888: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d1888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d188c:
    // 0x7d188c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d1890:
    if (ctx->pc == 0x7D1890u) {
        ctx->pc = 0x7D1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D188Cu;
        // 0x7d1890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1894u;
        goto label_7d1894;
    }
    ctx->pc = 0x7D188Cu;
    {
        const bool branch_taken_0x7d188c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D188Cu;
        // 0x7d1890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d188c) {
            ctx->pc = 0x7D18A0u;
            goto label_7d18a0;
        }
    }
    ctx->pc = 0x7D1894u;
label_7d1894:
    // 0x7d1894: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1894u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d1898:
    // 0x7d1898: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d189c:
    if (ctx->pc == 0x7D189Cu) {
        ctx->pc = 0x7D189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1898u;
        // 0x7d189c: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D18A0u;
        goto label_7d18a0;
    }
    ctx->pc = 0x7D1898u;
    {
        const bool branch_taken_0x7d1898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1898u;
        // 0x7d189c: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1898) {
            ctx->pc = 0x7D18F4u;
            goto label_7d18f4;
        }
    }
    ctx->pc = 0x7D18A0u;
label_7d18a0:
    // 0x7d18a0: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d18a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
label_7d18a4:
    // 0x7d18a4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d18a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d18a8:
    // 0x7d18a8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_7d18ac:
    if (ctx->pc == 0x7D18ACu) {
        ctx->pc = 0x7D18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18A8u;
        // 0x7d18ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D18B0u;
        goto label_7d18b0;
    }
    ctx->pc = 0x7D18A8u;
    {
        const bool branch_taken_0x7d18a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18A8u;
        // 0x7d18ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d18a8) {
            ctx->pc = 0x7D18E8u;
            goto label_7d18e8;
        }
    }
    ctx->pc = 0x7D18B0u;
label_7d18b0:
    // 0x7d18b0: 0x8f82598c  lw          $v0, 0x598C($gp)
    ctx->pc = 0x7d18b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d18b4:
    // 0x7d18b4: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7d18b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_7d18b8:
    // 0x7d18b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d18b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d18bc:
    // 0x7d18bc: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7d18bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7d18c0:
    // 0x7d18c0: 0x4882b  sltu        $s1, $zero, $a0
    ctx->pc = 0x7d18c0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_7d18c4:
    // 0x7d18c4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_7d18c8:
    if (ctx->pc == 0x7D18C8u) {
        ctx->pc = 0x7D18C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18C4u;
        // 0x7d18c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D18CCu;
        goto label_7d18cc;
    }
    ctx->pc = 0x7D18C4u;
    {
        const bool branch_taken_0x7d18c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D18C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18C4u;
        // 0x7d18c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d18c4) {
            ctx->pc = 0x7D18E8u;
            goto label_7d18e8;
        }
    }
    ctx->pc = 0x7D18CCu;
label_7d18cc:
    // 0x7d18cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7d18ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7d18d0:
    // 0x7d18d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7d18d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7d18d4:
    // 0x7d18d4: 0x40f809  jalr        $v0
label_7d18d8:
    if (ctx->pc == 0x7D18D8u) {
        ctx->pc = 0x7D18D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18D4u;
        // 0x7d18d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D18DCu;
        goto label_7d18dc;
    }
    ctx->pc = 0x7D18D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D18DCu);
        ctx->pc = 0x7D18D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18D4u;
        // 0x7d18d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D18D4u, 0x7D18DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D18DCu;
label_7d18dc:
    // 0x7d18dc: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x7d18dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_7d18e0:
    // 0x7d18e0: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x7d18e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
label_7d18e4:
    // 0x7d18e4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7d18e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_7d18e8:
    // 0x7d18e8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x7d18e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_7d18ec:
    // 0x7d18ec: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x7d18ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
label_7d18f0:
    // 0x7d18f0: 0x51800a  movz        $s0, $v0, $s1
    ctx->pc = 0x7d18f0u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_7d18f4:
    // 0x7d18f4: 0xc1f8062  jal         func_7E0188
label_7d18f8:
    if (ctx->pc == 0x7D18F8u) {
        ctx->pc = 0x7D18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D18F4u;
        // 0x7d18f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D18FCu;
        goto label_7d18fc;
    }
    ctx->pc = 0x7D18F4u;
    SET_GPR_U32(ctx, 31, 0x7D18FCu);
    ctx->pc = 0x7D18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D18F4u;
    // 0x7d18f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D18F4u, 0x7D18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D18FCu;
label_7d18fc:
    // 0x7d18fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d18fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d1900:
    // 0x7d1900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d1900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1904:
    // 0x7d1904: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d1904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d1908:
    // 0x7d1908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d190c:
    // 0x7d190c: 0x3e00008  jr          $ra
label_7d1910:
    if (ctx->pc == 0x7D1910u) {
        ctx->pc = 0x7D1910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D190Cu;
        // 0x7d1910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1914u;
        goto label_7d1914;
    }
    ctx->pc = 0x7D190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D190Cu;
        // 0x7d1910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D190Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1914u;
label_7d1914:
    // 0x7d1914: 0x0  nop
    ctx->pc = 0x7d1914u;
    // NOP
}
