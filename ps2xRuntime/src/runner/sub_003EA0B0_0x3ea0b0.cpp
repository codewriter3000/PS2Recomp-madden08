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

// Function: sub_003EA0B0
// Address: 0x3ea0b0 - 0x3ea1d8
void sub_003EA0B0_0x3ea0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA0B0_0x3ea0b0");
#endif

    switch (ctx->pc) {
        case 0x3ea0fcu: goto label_3ea0fc;
        case 0x3ea110u: goto label_3ea110;
        case 0x3ea120u: goto label_3ea120;
        case 0x3ea130u: goto label_3ea130;
        case 0x3ea140u: goto label_3ea140;
        case 0x3ea160u: goto label_3ea160;
        case 0x3ea174u: goto label_3ea174;
        case 0x3ea184u: goto label_3ea184;
        case 0x3ea1a0u: goto label_3ea1a0;
        case 0x3ea1b0u: goto label_3ea1b0;
        default: break;
    }

    ctx->pc = 0x3ea0b0u;

    // 0x3ea0b0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x3ea0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x3ea0b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ea0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ea0b8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x3ea0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x3ea0bc: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x3ea0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x3ea0c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ea0c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea0c4: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x3ea0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x3ea0c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ea0c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea0cc: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x3ea0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x3ea0d0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3ea0d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea0d4: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x3ea0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x3ea0d8: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x3ea0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x3ea0dc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3ea0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3ea0e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA0E0u;
    {
        const bool branch_taken_0x3ea0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EA0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA0E0u;
        // 0x3ea0e4: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea0e0) {
            ctx->pc = 0x3EA0F0u;
            goto label_3ea0f0;
        }
    }
    ctx->pc = 0x3EA0E8u;
    // 0x3ea0e8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x3EA0E8u;
    {
        const bool branch_taken_0x3ea0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA0E8u;
        // 0x3ea0ec: 0x2402ff92  addiu       $v0, $zero, -0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea0e8) {
            ctx->pc = 0x3EA1B4u;
            goto label_3ea1b4;
        }
    }
    ctx->pc = 0x3EA0F0u;
label_3ea0f0:
    // 0x3ea0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea0f4: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3EA0F4u;
    SET_GPR_U32(ctx, 31, 0x3EA0FCu);
    ctx->pc = 0x3EA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA0F4u;
    // 0x3ea0f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3EA0F4u, 0x3EA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA0FCu;
label_3ea0fc:
    // 0x3ea0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ea0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea100: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EA100u;
    {
        const bool branch_taken_0x3ea100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA100u;
        // 0x3ea104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea100) {
            ctx->pc = 0x3EA138u;
            goto label_3ea138;
        }
    }
    ctx->pc = 0x3EA108u;
    // 0x3ea108: 0xc0fa642  jal         func_3E9908
    ctx->pc = 0x3EA108u;
    SET_GPR_U32(ctx, 31, 0x3EA110u);
    ctx->pc = 0x3EA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA108u;
    // 0x3ea10c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x3EA108u, 0x3EA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA110u;
label_3ea110:
    // 0x3ea110: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3EA110u;
    {
        const bool branch_taken_0x3ea110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA110u;
        // 0x3ea114: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea110) {
            ctx->pc = 0x3EA1B4u;
            goto label_3ea1b4;
        }
    }
    ctx->pc = 0x3EA118u;
    // 0x3ea118: 0xc0fa596  jal         func_3E9658
    ctx->pc = 0x3EA118u;
    SET_GPR_U32(ctx, 31, 0x3EA120u);
    ctx->pc = 0x3EA11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA118u;
    // 0x3ea11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9658u, 0x3EA118u, 0x3EA120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA120u;
label_3ea120:
    // 0x3ea120: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EA120u;
    {
        const bool branch_taken_0x3ea120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA120u;
        // 0x3ea124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea120) {
            ctx->pc = 0x3EA138u;
            goto label_3ea138;
        }
    }
    ctx->pc = 0x3EA128u;
    // 0x3ea128: 0xc0fa5b8  jal         func_3E96E0
    ctx->pc = 0x3EA128u;
    SET_GPR_U32(ctx, 31, 0x3EA130u);
    ctx->pc = 0x3EA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA128u;
    // 0x3ea12c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3EA128u, 0x3EA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA130u;
label_3ea130:
    // 0x3ea130: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EA130u;
    {
        const bool branch_taken_0x3ea130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA130u;
        // 0x3ea134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea130) {
            ctx->pc = 0x3EA150u;
            goto label_3ea150;
        }
    }
    ctx->pc = 0x3EA138u;
label_3ea138:
    // 0x3ea138: 0xc0f9f90  jal         func_3E7E40
    ctx->pc = 0x3EA138u;
    SET_GPR_U32(ctx, 31, 0x3EA140u);
    ctx->pc = 0x3EA13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA138u;
    // 0x3ea13c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7E40u, 0x3EA138u, 0x3EA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA140u;
label_3ea140:
    // 0x3ea140: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EA140u;
    {
        const bool branch_taken_0x3ea140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA140u;
        // 0x3ea144: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea140) {
            ctx->pc = 0x3EA154u;
            goto label_3ea154;
        }
    }
    ctx->pc = 0x3EA148u;
    // 0x3ea148: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3EA148u;
    {
        const bool branch_taken_0x3ea148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA148u;
        // 0x3ea14c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea148) {
            ctx->pc = 0x3EA1B4u;
            goto label_3ea1b4;
        }
    }
    ctx->pc = 0x3EA150u;
label_3ea150:
    // 0x3ea150: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ea150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ea154:
    // 0x3ea154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ea154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea158: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EA158u;
    SET_GPR_U32(ctx, 31, 0x3EA160u);
    ctx->pc = 0x3EA15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA158u;
    // 0x3ea15c: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EA158u, 0x3EA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA160u;
label_3ea160:
    // 0x3ea160: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ea160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea164: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3ea164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea16c: 0xc0f9e4a  jal         func_3E7928
    ctx->pc = 0x3EA16Cu;
    SET_GPR_U32(ctx, 31, 0x3EA174u);
    ctx->pc = 0x3EA170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA16Cu;
    // 0x3ea170: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7928u, 0x3EA16Cu, 0x3EA174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA174u;
label_3ea174:
    // 0x3ea174: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ea174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea178: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3ea178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3ea17c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EA17Cu;
    SET_GPR_U32(ctx, 31, 0x3EA184u);
    ctx->pc = 0x3EA180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA17Cu;
    // 0x3ea180: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EA17Cu, 0x3EA184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA184u;
label_3ea184:
    // 0x3ea184: 0x8e2800b8  lw          $t0, 0xB8($s1)
    ctx->pc = 0x3ea184u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3ea188: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x3ea188u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x3ea18c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3ea18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ea190: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ea190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea194: 0x24c67610  addiu       $a2, $a2, 0x7610
    ctx->pc = 0x3ea194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    // 0x3ea198: 0xc10167e  jal         func_4059F8
    ctx->pc = 0x3EA198u;
    SET_GPR_U32(ctx, 31, 0x3EA1A0u);
    ctx->pc = 0x3EA19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA198u;
    // 0x3ea19c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4059F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4059F8u, 0x3EA198u, 0x3EA1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA1A0u;
label_3ea1a0:
    // 0x3ea1a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ea1a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea1a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea1a8: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3EA1A8u;
    SET_GPR_U32(ctx, 31, 0x3EA1B0u);
    ctx->pc = 0x3EA1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA1A8u;
    // 0x3ea1ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3EA1A8u, 0x3EA1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA1B0u;
label_3ea1b0:
    // 0x3ea1b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ea1b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ea1b4:
    // 0x3ea1b4: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x3ea1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3ea1b8: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x3ea1b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3ea1bc: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x3ea1bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3ea1c0: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x3ea1c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3ea1c4: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x3ea1c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3ea1c8: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3ea1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3ea1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA1CCu;
        // 0x3ea1d0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA1D4u;
    // 0x3ea1d4: 0x0  nop
    ctx->pc = 0x3ea1d4u;
    // NOP
}
