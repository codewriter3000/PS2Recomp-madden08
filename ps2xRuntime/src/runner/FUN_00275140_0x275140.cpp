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

// Function: FUN_00275140
// Address: 0x275140 - 0x275250
void FUN_00275140_0x275140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275140_0x275140");
#endif

    switch (ctx->pc) {
        case 0x2751a4u: goto label_2751a4;
        case 0x2751bcu: goto label_2751bc;
        case 0x2751d4u: goto label_2751d4;
        case 0x2751e8u: goto label_2751e8;
        case 0x2751f4u: goto label_2751f4;
        case 0x2751fcu: goto label_2751fc;
        case 0x275204u: goto label_275204;
        case 0x27521cu: goto label_27521c;
        case 0x275230u: goto label_275230;
        case 0x275238u: goto label_275238;
        default: break;
    }

    ctx->pc = 0x275140u;

    // 0x275140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x275140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x275144: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275148: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x275148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27514c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x27514cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275150: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x275150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x275154: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x275154u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x275158: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x275158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27515c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x27515cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275160: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x275160u;
    {
        const bool branch_taken_0x275160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275160u;
        // 0x275164: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275160) {
            ctx->pc = 0x275238u;
            goto label_275238;
        }
    }
    ctx->pc = 0x275168u;
    // 0x275168: 0x8f82f0b8  lw          $v0, -0xF48($gp)
    ctx->pc = 0x275168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x27516c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x27516cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x275170: 0x24c65620  addiu       $a2, $a2, 0x5620
    ctx->pc = 0x275170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22048));
    // 0x275174: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275178: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x275178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x27517c: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x27517cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x275180: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x275180u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x275184: 0x24a5f3e0  addiu       $a1, $a1, -0xC20
    ctx->pc = 0x275184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964192));
    // 0x275188: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x275188u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x27518c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27518cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275190: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x275190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275194: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x275194u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x275198: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x275198u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x27519c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27519Cu;
    SET_GPR_U32(ctx, 31, 0x2751A4u);
    ctx->pc = 0x2751A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27519Cu;
    // 0x2751a0: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27519Cu, 0x2751A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2751A4u;
label_2751a4:
    // 0x2751a4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2751A4u;
    {
        const bool branch_taken_0x2751a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2751A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2751A4u;
        // 0x2751a8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2751a4) {
            ctx->pc = 0x27523Cu;
            goto label_27523c;
        }
    }
    ctx->pc = 0x2751ACu;
    // 0x2751ac: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2751ACu;
    {
        const bool branch_taken_0x2751ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2751B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2751ACu;
        // 0x2751b0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2751ac) {
            ctx->pc = 0x2751C4u;
            goto label_2751c4;
        }
    }
    ctx->pc = 0x2751B4u;
    // 0x2751b4: 0xc1b2938  jal         func_6CA4E0
    ctx->pc = 0x2751B4u;
    SET_GPR_U32(ctx, 31, 0x2751BCu);
    ctx->pc = 0x2751B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2751B4u;
    // 0x2751b8: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA4E0u, 0x2751B4u, 0x2751BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2751BCu;
label_2751bc:
    // 0x2751bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2751BCu;
    {
        const bool branch_taken_0x2751bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2751C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2751BCu;
        // 0x2751c0: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2751bc) {
            ctx->pc = 0x275238u;
            goto label_275238;
        }
    }
    ctx->pc = 0x2751C4u;
label_2751c4:
    // 0x2751c4: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2751c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2751c8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2751c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2751cc: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x2751CCu;
    SET_GPR_U32(ctx, 31, 0x2751D4u);
    ctx->pc = 0x2751D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2751CCu;
    // 0x2751d0: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x2751CCu, 0x2751D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2751D4u;
label_2751d4:
    // 0x2751d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2751d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2751d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2751d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2751dc: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x2751dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x2751e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2751E0u;
    SET_GPR_U32(ctx, 31, 0x2751E8u);
    ctx->pc = 0x2751E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2751E0u;
    // 0x2751e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2751E0u, 0x2751E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2751E8u;
label_2751e8:
    // 0x2751e8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2751e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2751ec: 0xc1b2096  jal         func_6C8258
    ctx->pc = 0x2751ECu;
    SET_GPR_U32(ctx, 31, 0x2751F4u);
    ctx->pc = 0x2751F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2751ECu;
    // 0x2751f0: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8258u, 0x2751ECu, 0x2751F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2751F4u;
label_2751f4:
    // 0x2751f4: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x2751F4u;
    SET_GPR_U32(ctx, 31, 0x2751FCu);
    ctx->pc = 0x2751F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2751F4u;
    // 0x2751f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x2751F4u, 0x2751FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2751FCu;
label_2751fc:
    // 0x2751fc: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x2751FCu;
    SET_GPR_U32(ctx, 31, 0x275204u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x2751FCu, 0x275204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275204u;
label_275204:
    // 0x275204: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x275204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x275208: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x275208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27520c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x27520cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x275210: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x275210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275214: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x275214u;
    SET_GPR_U32(ctx, 31, 0x27521Cu);
    ctx->pc = 0x275218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275214u;
    // 0x275218: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x275214u, 0x27521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27521Cu;
label_27521c:
    // 0x27521c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x27521cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275220: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x275220u;
    {
        const bool branch_taken_0x275220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x275224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275220u;
        // 0x275224: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275220) {
            ctx->pc = 0x27523Cu;
            goto label_27523c;
        }
    }
    ctx->pc = 0x275228u;
    // 0x275228: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x275228u;
    SET_GPR_U32(ctx, 31, 0x275230u);
    ctx->pc = 0x27522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275228u;
    // 0x27522c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x275228u, 0x275230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275230u;
label_275230:
    // 0x275230: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x275230u;
    SET_GPR_U32(ctx, 31, 0x275238u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x275230u, 0x275238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275238u;
label_275238:
    // 0x275238: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x275238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_27523c:
    // 0x27523c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27523cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x275240: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x275240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x275244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x275244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x275248: 0x3e00008  jr          $ra
    ctx->pc = 0x275248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275248u;
        // 0x27524c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275250u;
}
