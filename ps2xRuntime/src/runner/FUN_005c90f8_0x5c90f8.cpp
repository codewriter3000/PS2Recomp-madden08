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

// Function: FUN_005c90f8
// Address: 0x5c90f8 - 0x5c9230
void FUN_005c90f8_0x5c90f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c90f8_0x5c90f8");
#endif

    switch (ctx->pc) {
        case 0x5c9128u: goto label_5c9128;
        case 0x5c9130u: goto label_5c9130;
        case 0x5c913cu: goto label_5c913c;
        case 0x5c915cu: goto label_5c915c;
        case 0x5c9170u: goto label_5c9170;
        case 0x5c9178u: goto label_5c9178;
        case 0x5c9180u: goto label_5c9180;
        case 0x5c9194u: goto label_5c9194;
        case 0x5c91acu: goto label_5c91ac;
        case 0x5c91ccu: goto label_5c91cc;
        case 0x5c91e8u: goto label_5c91e8;
        case 0x5c91f4u: goto label_5c91f4;
        case 0x5c920cu: goto label_5c920c;
        default: break;
    }

    ctx->pc = 0x5c90f8u;

    // 0x5c90f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c90f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c90fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c90fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c9100: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c9100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c9104: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c9104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9108: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c9108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c910c: 0x3c1400ff  lui         $s4, 0xFF
    ctx->pc = 0x5c910cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
    // 0x5c9110: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c9110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c9114: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c9114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c9118: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c9118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c911c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c911cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c9120: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C9120u;
    SET_GPR_U32(ctx, 31, 0x5C9128u);
    ctx->pc = 0x5C9124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9120u;
    // 0x5c9124: 0x3415ffff  ori         $s5, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C9120u, 0x5C9128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9128u;
label_5c9128:
    // 0x5c9128: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C9128u;
    SET_GPR_U32(ctx, 31, 0x5C9130u);
    ctx->pc = 0x5C912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9128u;
    // 0x5c912c: 0x3271ffff  andi        $s1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C9128u, 0x5C9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9130u;
label_5c9130:
    // 0x5c9130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9134: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C9134u;
    SET_GPR_U32(ctx, 31, 0x5C913Cu);
    ctx->pc = 0x5C9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9134u;
    // 0x5c9138: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C9134u, 0x5C913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C913Cu;
label_5c913c:
    // 0x5c913c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c913cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9140: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x5c9140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x5c9144: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x5c9144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x5c9148: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c9148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c914c: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5C914Cu;
    {
        const bool branch_taken_0x5c914c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c914c) {
            ctx->pc = 0x5C9150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C914Cu;
            // 0x5c9150: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C91F8u;
            goto label_5c91f8;
        }
    }
    ctx->pc = 0x5C9154u;
    // 0x5c9154: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C9154u;
    SET_GPR_U32(ctx, 31, 0x5C915Cu);
    ctx->pc = 0x5C9158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9154u;
    // 0x5c9158: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C9154u, 0x5C915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C915Cu;
label_5c915c:
    // 0x5c915c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c915cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9160: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C9160u;
    {
        const bool branch_taken_0x5c9160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9160u;
        // 0x5c9164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9160) {
            ctx->pc = 0x5C919Cu;
            goto label_5c919c;
        }
    }
    ctx->pc = 0x5C9168u;
    // 0x5c9168: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C9168u;
    SET_GPR_U32(ctx, 31, 0x5C9170u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C9168u, 0x5C9170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9170u;
label_5c9170:
    // 0x5c9170: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C9170u;
    SET_GPR_U32(ctx, 31, 0x5C9178u);
    ctx->pc = 0x5C9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9170u;
    // 0x5c9174: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C9170u, 0x5C9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9178u;
label_5c9178:
    // 0x5c9178: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C9178u;
    SET_GPR_U32(ctx, 31, 0x5C9180u);
    ctx->pc = 0x5C917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9178u;
    // 0x5c917c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C9178u, 0x5C9180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9180u;
label_5c9180:
    // 0x5c9180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c9180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9184: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c9184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9188: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c9188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c918c: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5C918Cu;
    SET_GPR_U32(ctx, 31, 0x5C9194u);
    ctx->pc = 0x5C9190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C918Cu;
    // 0x5c9190: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5C918Cu, 0x5C9194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9194u;
label_5c9194:
    // 0x5c9194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c9194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c919c:
    // 0x5c919c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c919cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c91a0: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5c91a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c91a4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C91A4u;
    SET_GPR_U32(ctx, 31, 0x5C91ACu);
    ctx->pc = 0x5C91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C91A4u;
    // 0x5c91a8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C91A4u, 0x5C91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C91ACu;
label_5c91ac:
    // 0x5c91ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c91acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c91b0: 0x56350009  bnel        $s1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C91B0u;
    {
        const bool branch_taken_0x5c91b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x5c91b0) {
            ctx->pc = 0x5C91B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C91B0u;
            // 0x5c91b4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C91D8u;
            goto label_5c91d8;
        }
    }
    ctx->pc = 0x5C91B8u;
    // 0x5c91b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c91b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c91bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c91bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c91c0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5c91c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c91c4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C91C4u;
    SET_GPR_U32(ctx, 31, 0x5C91CCu);
    ctx->pc = 0x5C91C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C91C4u;
    // 0x5c91c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C91C4u, 0x5C91CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C91CCu;
label_5c91cc:
    // 0x5c91cc: 0x5051000a  beql        $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x5C91CCu;
    {
        const bool branch_taken_0x5c91cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5c91cc) {
            ctx->pc = 0x5C91D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C91CCu;
            // 0x5c91d0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C91F8u;
            goto label_5c91f8;
        }
    }
    ctx->pc = 0x5C91D4u;
    // 0x5c91d4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x5c91d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_5c91d8:
    // 0x5c91d8: 0x942024  and         $a0, $a0, $s4
    ctx->pc = 0x5c91d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x5c91dc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c91dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c91e0: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C91E0u;
    SET_GPR_U32(ctx, 31, 0x5C91E8u);
    ctx->pc = 0x5C91E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C91E0u;
    // 0x5c91e4: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C91E0u, 0x5C91E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C91E8u;
label_5c91e8:
    // 0x5c91e8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5c91e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c91ec: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C91ECu;
    SET_GPR_U32(ctx, 31, 0x5C91F4u);
    ctx->pc = 0x5C91F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C91ECu;
    // 0x5c91f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C91ECu, 0x5C91F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C91F4u;
label_5c91f4:
    // 0x5c91f4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5c91f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5c91f8:
    // 0x5c91f8: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x5c91f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c91fc: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x5C91FCu;
    {
        const bool branch_taken_0x5c91fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c91fc) {
            ctx->pc = 0x5C9128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9128;
        }
    }
    ctx->pc = 0x5C9204u;
    // 0x5c9204: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C9204u;
    SET_GPR_U32(ctx, 31, 0x5C920Cu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C9204u, 0x5C920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C920Cu;
label_5c920c:
    // 0x5c920c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c920cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c9210: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c9210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c9214: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c9214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c9218: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c9218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c921c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c921cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c9220: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c9220u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c9224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c9224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c9228: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9228u;
        // 0x5c922c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9230u;
}
