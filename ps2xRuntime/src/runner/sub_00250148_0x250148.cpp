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

// Function: sub_00250148
// Address: 0x250148 - 0x2502c8
void sub_00250148_0x250148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250148_0x250148");
#endif

    switch (ctx->pc) {
        case 0x250198u: goto label_250198;
        case 0x2501bcu: goto label_2501bc;
        case 0x25021cu: goto label_25021c;
        case 0x25024cu: goto label_25024c;
        case 0x250264u: goto label_250264;
        case 0x250288u: goto label_250288;
        case 0x2502a8u: goto label_2502a8;
        default: break;
    }

    ctx->pc = 0x250148u;

    // 0x250148: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x250148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25014c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x25014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x250150: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x250150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x250154: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x250154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x250158: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x250158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25015c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x25015cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x250160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250164: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x250164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x250168: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x250168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25016c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x25016cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250170: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x250170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x250174: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x250174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250178: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x250178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x25017c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x25017cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x250180: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x250180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x250184: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x250184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x250188: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x250188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x25018c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x25018cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x250190: 0xc0895cc  jal         func_225730
    ctx->pc = 0x250190u;
    SET_GPR_U32(ctx, 31, 0x250198u);
    ctx->pc = 0x250194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250190u;
    // 0x250194: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225730u, 0x250190u, 0x250198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250198u;
label_250198:
    // 0x250198: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x250198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25019c: 0x50500043  beql        $v0, $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x25019Cu;
    {
        const bool branch_taken_0x25019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x25019c) {
            ctx->pc = 0x2501A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25019Cu;
            // 0x2501a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2502ACu;
            goto label_2502ac;
        }
    }
    ctx->pc = 0x2501A4u;
    // 0x2501a4: 0x14510041  bne         $v0, $s1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2501A4u;
    {
        const bool branch_taken_0x2501a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x2501A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501A4u;
        // 0x2501a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2501a4) {
            ctx->pc = 0x2502ACu;
            goto label_2502ac;
        }
    }
    ctx->pc = 0x2501ACu;
    // 0x2501ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2501acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2501b0: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x2501b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2501b4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2501B4u;
    SET_GPR_U32(ctx, 31, 0x2501BCu);
    ctx->pc = 0x2501B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2501B4u;
    // 0x2501b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2501B4u, 0x2501BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2501BCu;
label_2501bc:
    // 0x2501bc: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x2501bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2501c0: 0x24e2fc0e  addiu       $v0, $a3, -0x3F2
    ctx->pc = 0x2501c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966286));
    // 0x2501c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2501c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2501c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2501C8u;
    {
        const bool branch_taken_0x2501c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2501CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501C8u;
        // 0x2501cc: 0x240203f3  addiu       $v0, $zero, 0x3F3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2501c8) {
            ctx->pc = 0x2501E0u;
            goto label_2501e0;
        }
    }
    ctx->pc = 0x2501D0u;
    // 0x2501d0: 0x240303f2  addiu       $v1, $zero, 0x3F2
    ctx->pc = 0x2501d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x2501d4: 0x38e403f3  xori        $a0, $a3, 0x3F3
    ctx->pc = 0x2501d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1011);
    // 0x2501d8: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x2501d8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x2501dc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2501dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_2501e0:
    // 0x2501e0: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x2501e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2501e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2501e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2501e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2501e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2501ec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2501ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2501f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2501f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2501f4: 0x24a52968  addiu       $a1, $a1, 0x2968
    ctx->pc = 0x2501f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10600));
    // 0x2501f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2501f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2501fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2501fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250200: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x250200u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x250204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250208: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x250208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x25020c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x25020cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250210: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x250210u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250214u;
    SET_GPR_U32(ctx, 31, 0x25021Cu);
    ctx->pc = 0x250218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250214u;
    // 0x250218: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250214u, 0x25021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25021Cu;
label_25021c:
    // 0x25021c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25021cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250220: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x250220u;
    {
        const bool branch_taken_0x250220 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x250224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250220u;
        // 0x250224: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250220) {
            ctx->pc = 0x250254u;
            goto label_250254;
        }
    }
    ctx->pc = 0x250228u;
    // 0x250228: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25022c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25022cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250230: 0x24a52a00  addiu       $a1, $a1, 0x2A00
    ctx->pc = 0x250230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10752));
    // 0x250234: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250238: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x250238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x25023c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x25023cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x250240: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x250240u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x250244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250244u;
    SET_GPR_U32(ctx, 31, 0x25024Cu);
    ctx->pc = 0x250248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250244u;
    // 0x250248: 0x27aa0028  addiu       $t2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250244u, 0x25024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25024Cu;
label_25024c:
    // 0x25024c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25024cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250250: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x250250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_250254:
    // 0x250254: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x250254u;
    {
        const bool branch_taken_0x250254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x250254) {
            ctx->pc = 0x250264u;
            goto label_250264;
        }
    }
    ctx->pc = 0x25025Cu;
    // 0x25025c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25025Cu;
    SET_GPR_U32(ctx, 31, 0x250264u);
    ctx->pc = 0x250260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25025Cu;
    // 0x250260: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25025Cu, 0x250264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250264u;
label_250264:
    // 0x250264: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x250264u;
    {
        const bool branch_taken_0x250264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x250268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250264u;
        // 0x250268: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250264) {
            ctx->pc = 0x2502ACu;
            goto label_2502ac;
        }
    }
    ctx->pc = 0x25026Cu;
    // 0x25026c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25026cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250270: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x250270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250274: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x250274u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x250278: 0x24a52a58  addiu       $a1, $a1, 0x2A58
    ctx->pc = 0x250278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10840));
    // 0x25027c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25027cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250280u;
    SET_GPR_U32(ctx, 31, 0x250288u);
    ctx->pc = 0x250284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250280u;
    // 0x250284: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250280u, 0x250288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250288u;
label_250288:
    // 0x250288: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x250288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x25028c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25028Cu;
    {
        const bool branch_taken_0x25028c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25028Cu;
        // 0x250290: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25028c) {
            ctx->pc = 0x2502A8u;
            goto label_2502a8;
        }
    }
    ctx->pc = 0x250294u;
    // 0x250294: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x250294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250298: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x250298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x25029c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x25029cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2502a0: 0xc0a5b7c  jal         func_296DF0
    ctx->pc = 0x2502A0u;
    SET_GPR_U32(ctx, 31, 0x2502A8u);
    ctx->pc = 0x2502A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2502A0u;
    // 0x2502a4: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296DF0u, 0x2502A0u, 0x2502A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2502A8u;
label_2502a8:
    // 0x2502a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2502a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2502ac:
    // 0x2502ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2502acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2502b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2502b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2502b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2502b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2502b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2502b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2502bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2502BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2502C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2502BCu;
        // 0x2502c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2502BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2502C4u;
    // 0x2502c4: 0x0  nop
    ctx->pc = 0x2502c4u;
    // NOP
}
