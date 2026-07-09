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

// Function: sub_006880C8
// Address: 0x6880c8 - 0x688248
void sub_006880C8_0x6880c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006880C8_0x6880c8");
#endif

    switch (ctx->pc) {
        case 0x6880f0u: goto label_6880f0;
        case 0x688104u: goto label_688104;
        case 0x68810cu: goto label_68810c;
        case 0x688134u: goto label_688134;
        case 0x68815cu: goto label_68815c;
        case 0x688178u: goto label_688178;
        case 0x68819cu: goto label_68819c;
        case 0x6881b8u: goto label_6881b8;
        case 0x6881c4u: goto label_6881c4;
        case 0x6881f8u: goto label_6881f8;
        case 0x688204u: goto label_688204;
        case 0x68820cu: goto label_68820c;
        case 0x688214u: goto label_688214;
        case 0x68821cu: goto label_68821c;
        default: break;
    }

    ctx->pc = 0x6880c8u;

    // 0x6880c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6880c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6880cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6880ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6880d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6880d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6880d4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6880d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6880d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6880d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6880dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6880dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6880e0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6880e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6880e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6880e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6880e8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6880E8u;
    SET_GPR_U32(ctx, 31, 0x6880F0u);
    ctx->pc = 0x6880ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6880E8u;
    // 0x6880ec: 0x2610b4d0  addiu       $s0, $s0, -0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6880E8u, 0x6880F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6880F0u;
label_6880f0:
    // 0x6880f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6880f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6880f4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x6880f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6880f8: 0xa202007d  sb          $v0, 0x7D($s0)
    ctx->pc = 0x6880f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 125), (uint8_t)GPR_U32(ctx, 2));
    // 0x6880fc: 0xc1a1e96  jal         func_687A58
    ctx->pc = 0x6880FCu;
    SET_GPR_U32(ctx, 31, 0x688104u);
    ctx->pc = 0x688100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6880FCu;
    // 0x688100: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x6880FCu, 0x688104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688104u;
label_688104:
    // 0x688104: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x688104u;
    SET_GPR_U32(ctx, 31, 0x68810Cu);
    ctx->pc = 0x688108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688104u;
    // 0x688108: 0xae0200ec  sw          $v0, 0xEC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x688104u, 0x68810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68810Cu;
label_68810c:
    // 0x68810c: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x68810cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x688110: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x688110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x688114: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x688114u;
    {
        const bool branch_taken_0x688114 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x688118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688114u;
        // 0x688118: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688114) {
            ctx->pc = 0x68812Cu;
            goto label_68812c;
        }
    }
    ctx->pc = 0x68811Cu;
    // 0x68811c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68811Cu;
    {
        const bool branch_taken_0x68811c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x688120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68811Cu;
        // 0x688120: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68811c) {
            ctx->pc = 0x68812Cu;
            goto label_68812c;
        }
    }
    ctx->pc = 0x688124u;
    // 0x688124: 0x56220001  bnel        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x688124u;
    {
        const bool branch_taken_0x688124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x688124) {
            ctx->pc = 0x688128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x688124u;
            // 0x688128: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68812Cu;
            goto label_68812c;
        }
    }
    ctx->pc = 0x68812Cu;
label_68812c:
    // 0x68812c: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x68812Cu;
    SET_GPR_U32(ctx, 31, 0x688134u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x68812Cu, 0x688134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688134u;
label_688134:
    // 0x688134: 0x2643b4d0  addiu       $v1, $s2, -0x4B30
    ctx->pc = 0x688134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
    // 0x688138: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x688138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68813c: 0x8c670070  lw          $a3, 0x70($v1)
    ctx->pc = 0x68813cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x688140: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x688140u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688148: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x688148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68814c: 0x24a5bd30  addiu       $a1, $a1, -0x42D0
    ctx->pc = 0x68814cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
    // 0x688150: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x688150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688154u;
    SET_GPR_U32(ctx, 31, 0x68815Cu);
    ctx->pc = 0x688158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688154u;
    // 0x688158: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688154u, 0x68815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68815Cu;
label_68815c:
    // 0x68815c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68815cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x688160: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x688160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x688164: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x688164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x688168: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x688168u;
    {
        const bool branch_taken_0x688168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x688168) {
            ctx->pc = 0x68816Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x688168u;
            // 0x68816c: 0xa251b4d0  sb          $s1, -0x4B30($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 4294948048), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x688180u;
            goto label_688180;
        }
    }
    ctx->pc = 0x688170u;
    // 0x688170: 0xc1b633a  jal         func_6D8CE8
    ctx->pc = 0x688170u;
    SET_GPR_U32(ctx, 31, 0x688178u);
    ctx->pc = 0x688174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688170u;
    // 0x688174: 0x2650b4d0  addiu       $s0, $s2, -0x4B30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8CE8u, 0x688170u, 0x688178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688178u;
label_688178:
    // 0x688178: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x688178u;
    {
        const bool branch_taken_0x688178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688178u;
        // 0x68817c: 0xa242b4d0  sb          $v0, -0x4B30($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4294948048), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688178) {
            ctx->pc = 0x688184u;
            goto label_688184;
        }
    }
    ctx->pc = 0x688180u;
label_688180:
    // 0x688180: 0x2650b4d0  addiu       $s0, $s2, -0x4B30
    ctx->pc = 0x688180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
label_688184:
    // 0x688184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x688184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688188: 0x8e0700ec  lw          $a3, 0xEC($s0)
    ctx->pc = 0x688188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x68818c: 0x2665bd30  addiu       $a1, $s3, -0x42D0
    ctx->pc = 0x68818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294950192));
    // 0x688190: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x688190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x688194u;
    SET_GPR_U32(ctx, 31, 0x68819Cu);
    ctx->pc = 0x688198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688194u;
    // 0x688198: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x688194u, 0x68819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68819Cu;
label_68819c:
    // 0x68819c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68819cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6881a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6881a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6881a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6881a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6881a8: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6881A8u;
    {
        const bool branch_taken_0x6881a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6881a8) {
            ctx->pc = 0x6881ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6881A8u;
            // 0x6881ac: 0xa211007c  sb          $s1, 0x7C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 124), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6881BCu;
            goto label_6881bc;
        }
    }
    ctx->pc = 0x6881B0u;
    // 0x6881b0: 0xc1b633a  jal         func_6D8CE8
    ctx->pc = 0x6881B0u;
    SET_GPR_U32(ctx, 31, 0x6881B8u);
    ctx->pc = 0x6D8CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8CE8u, 0x6881B0u, 0x6881B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6881B8u;
label_6881b8:
    // 0x6881b8: 0xa202007c  sb          $v0, 0x7C($s0)
    ctx->pc = 0x6881b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 124), (uint8_t)GPR_U32(ctx, 2));
label_6881bc:
    // 0x6881bc: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x6881BCu;
    SET_GPR_U32(ctx, 31, 0x6881C4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x6881BCu, 0x6881C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6881C4u;
label_6881c4:
    // 0x6881c4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6881C4u;
    {
        const bool branch_taken_0x6881c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6881C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6881C4u;
        // 0x6881c8: 0x2642b4d0  addiu       $v0, $s2, -0x4B30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6881c4) {
            ctx->pc = 0x688220u;
            goto label_688220;
        }
    }
    ctx->pc = 0x6881CCu;
    // 0x6881cc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6881ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6881d0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6881d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6881d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6881D4u;
    {
        const bool branch_taken_0x6881d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6881D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6881D4u;
        // 0x6881d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6881d4) {
            ctx->pc = 0x6881E4u;
            goto label_6881e4;
        }
    }
    ctx->pc = 0x6881DCu;
    // 0x6881dc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6881dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6881e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6881e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6881e4:
    // 0x6881e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6881E4u;
    {
        const bool branch_taken_0x6881e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6881E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6881E4u;
        // 0x6881e8: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6881e4) {
            ctx->pc = 0x688204u;
            goto label_688204;
        }
    }
    ctx->pc = 0x6881ECu;
    // 0x6881ec: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x6881ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x6881f0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6881F0u;
    SET_GPR_U32(ctx, 31, 0x6881F8u);
    ctx->pc = 0x6881F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6881F0u;
    // 0x6881f4: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6881F0u, 0x6881F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6881F8u;
label_6881f8:
    // 0x6881f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6881f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6881fc: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x6881FCu;
    SET_GPR_U32(ctx, 31, 0x688204u);
    ctx->pc = 0x688200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6881FCu;
    // 0x688200: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x6881FCu, 0x688204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688204u;
label_688204:
    // 0x688204: 0xc1a1c26  jal         func_687098
    ctx->pc = 0x688204u;
    SET_GPR_U32(ctx, 31, 0x68820Cu);
    ctx->pc = 0x688208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688204u;
    // 0x688208: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x688204u, 0x68820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68820Cu;
label_68820c:
    // 0x68820c: 0xc1a1c26  jal         func_687098
    ctx->pc = 0x68820Cu;
    SET_GPR_U32(ctx, 31, 0x688214u);
    ctx->pc = 0x688210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68820Cu;
    // 0x688210: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x68820Cu, 0x688214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688214u;
label_688214:
    // 0x688214: 0xc1a1954  jal         func_686550
    ctx->pc = 0x688214u;
    SET_GPR_U32(ctx, 31, 0x68821Cu);
    ctx->pc = 0x686550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686550u, 0x688214u, 0x68821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68821Cu;
label_68821c:
    // 0x68821c: 0x2642b4d0  addiu       $v0, $s2, -0x4B30
    ctx->pc = 0x68821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
label_688220:
    // 0x688220: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x688220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x688224: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x688224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x688228: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x688228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68822c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x68822cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x688230: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x688230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x688234: 0xac400088  sw          $zero, 0x88($v0)
    ctx->pc = 0x688234u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 0));
    // 0x688238: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x688238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x68823c: 0x3e00008  jr          $ra
    ctx->pc = 0x68823Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x688240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68823Cu;
        // 0x688240: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68823Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x688244u;
    // 0x688244: 0x0  nop
    ctx->pc = 0x688244u;
    // NOP
}
