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

// Function: sub_0058B088
// Address: 0x58b088 - 0x58b318
void sub_0058B088_0x58b088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B088_0x58b088");
#endif

    switch (ctx->pc) {
        case 0x58b09cu: goto label_58b09c;
        case 0x58b0a4u: goto label_58b0a4;
        case 0x58b0f0u: goto label_58b0f0;
        case 0x58b0fcu: goto label_58b0fc;
        case 0x58b104u: goto label_58b104;
        case 0x58b110u: goto label_58b110;
        case 0x58b120u: goto label_58b120;
        case 0x58b138u: goto label_58b138;
        case 0x58b158u: goto label_58b158;
        case 0x58b164u: goto label_58b164;
        case 0x58b190u: goto label_58b190;
        case 0x58b1acu: goto label_58b1ac;
        case 0x58b1bcu: goto label_58b1bc;
        case 0x58b1e0u: goto label_58b1e0;
        case 0x58b1fcu: goto label_58b1fc;
        case 0x58b20cu: goto label_58b20c;
        case 0x58b218u: goto label_58b218;
        case 0x58b224u: goto label_58b224;
        case 0x58b244u: goto label_58b244;
        case 0x58b260u: goto label_58b260;
        case 0x58b27cu: goto label_58b27c;
        case 0x58b29cu: goto label_58b29c;
        case 0x58b2d4u: goto label_58b2d4;
        case 0x58b2dcu: goto label_58b2dc;
        case 0x58b308u: goto label_58b308;
        default: break;
    }

    ctx->pc = 0x58b088u;

    // 0x58b088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58b088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58b08c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58b08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58b090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b094: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58B094u;
    SET_GPR_U32(ctx, 31, 0x58B09Cu);
    ctx->pc = 0x58B098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B094u;
    // 0x58b098: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58B094u, 0x58B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B09Cu;
label_58b09c:
    // 0x58b09c: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58B09Cu;
    SET_GPR_U32(ctx, 31, 0x58B0A4u);
    ctx->pc = 0x58B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B09Cu;
    // 0x58b0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58B09Cu, 0x58B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B0A4u;
label_58b0a4:
    // 0x58b0a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58b0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x58B0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B0ACu;
        // 0x58b0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B0B4u;
    // 0x58b0b4: 0x0  nop
    ctx->pc = 0x58b0b4u;
    // NOP
    // 0x58b0b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x58b0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x58b0bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x58b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x58b0c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x58b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x58b0c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x58b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x58b0c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58b0c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b0cc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x58b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x58b0d0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x58b0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x58b0d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x58b0d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b0d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x58b0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x58b0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b0e0: 0x26950704  addiu       $s5, $s4, 0x704
    ctx->pc = 0x58b0e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1796));
    // 0x58b0e4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x58b0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x58b0e8: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x58B0E8u;
    SET_GPR_U32(ctx, 31, 0x58B0F0u);
    ctx->pc = 0x58B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B0E8u;
    // 0x58b0ec: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x58B0E8u, 0x58B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B0F0u;
label_58b0f0:
    // 0x58b0f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58b0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b0f4: 0xc161f6a  jal         func_587DA8
    ctx->pc = 0x58B0F4u;
    SET_GPR_U32(ctx, 31, 0x58B0FCu);
    ctx->pc = 0x58B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B0F4u;
    // 0x58b0f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x587DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x587DA8u, 0x58B0F4u, 0x58B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B0FCu;
label_58b0fc:
    // 0x58b0fc: 0xc162cfe  jal         func_58B3F8
    ctx->pc = 0x58B0FCu;
    SET_GPR_U32(ctx, 31, 0x58B104u);
    ctx->pc = 0x58B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B0FCu;
    // 0x58b100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B3F8u, 0x58B0FCu, 0x58B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B104u;
label_58b104:
    // 0x58b104: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58b104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58b108: 0xc162cfe  jal         func_58B3F8
    ctx->pc = 0x58B108u;
    SET_GPR_U32(ctx, 31, 0x58B110u);
    ctx->pc = 0x58B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B108u;
    // 0x58b10c: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B3F8u, 0x58B108u, 0x58B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B110u;
label_58b110:
    // 0x58b110: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x58b110u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
    // 0x58b114: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58b114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b118: 0xc1d5d96  jal         func_757658
    ctx->pc = 0x58B118u;
    SET_GPR_U32(ctx, 31, 0x58B120u);
    ctx->pc = 0x58B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B118u;
    // 0x58b11c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757658u, 0x58B118u, 0x58B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B120u;
label_58b120:
    // 0x58b120: 0x92820764  lbu         $v0, 0x764($s4)
    ctx->pc = 0x58b120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1892)));
    // 0x58b124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58b124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b128: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x58b128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58b12c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x58b12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x58b130: 0xc162404  jal         func_589010
    ctx->pc = 0x58B130u;
    SET_GPR_U32(ctx, 31, 0x58B138u);
    ctx->pc = 0x58B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B130u;
    // 0x58b134: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x58B130u, 0x58B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B138u;
label_58b138:
    // 0x58b138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58b138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b13c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58b13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b140: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b144: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x58b144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x58b148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b14c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x58b14cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b150: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B150u;
    SET_GPR_U32(ctx, 31, 0x58B158u);
    ctx->pc = 0x58B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B150u;
    // 0x58b154: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B150u, 0x58B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B158u;
label_58b158:
    // 0x58b158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58b158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b15c: 0xc162404  jal         func_589010
    ctx->pc = 0x58B15Cu;
    SET_GPR_U32(ctx, 31, 0x58B164u);
    ctx->pc = 0x58B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B15Cu;
    // 0x58b160: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x58B15Cu, 0x58B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B164u;
label_58b164:
    // 0x58b164: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x58b164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x58b168: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x58B168u;
    {
        const bool branch_taken_0x58b168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x58B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B168u;
        // 0x58b16c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b168) {
            ctx->pc = 0x58B1C4u;
            goto label_58b1c4;
        }
    }
    ctx->pc = 0x58B170u;
    // 0x58b170: 0x26700002  addiu       $s0, $s3, 0x2
    ctx->pc = 0x58b170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x58b174: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58b174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b178: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x58b178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x58b17c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b180: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b184: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x58b184u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b188: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B188u;
    SET_GPR_U32(ctx, 31, 0x58B190u);
    ctx->pc = 0x58B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B188u;
    // 0x58b18c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B188u, 0x58B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B190u;
label_58b190:
    // 0x58b190: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b194: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58b194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b198: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x58b198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x58b19c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1a0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x58b1a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1a4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B1A4u;
    SET_GPR_U32(ctx, 31, 0x58B1ACu);
    ctx->pc = 0x58B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B1A4u;
    // 0x58b1a8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B1A4u, 0x58B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B1ACu;
label_58b1ac:
    // 0x58b1ac: 0x268401fc  addiu       $a0, $s4, 0x1FC
    ctx->pc = 0x58b1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 508));
    // 0x58b1b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x58b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x58b1b4: 0xc204702  jal         func_811C08
    ctx->pc = 0x58B1B4u;
    SET_GPR_U32(ctx, 31, 0x58B1BCu);
    ctx->pc = 0x58B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B1B4u;
    // 0x58b1b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x58B1B4u, 0x58B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B1BCu;
label_58b1bc:
    // 0x58b1bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x58B1BCu;
    {
        const bool branch_taken_0x58b1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B1BCu;
        // 0x58b1c0: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b1bc) {
            ctx->pc = 0x58B200u;
            goto label_58b200;
        }
    }
    ctx->pc = 0x58B1C4u;
label_58b1c4:
    // 0x58b1c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58b1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1c8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x58b1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x58b1cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x58b1d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1d8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B1D8u;
    SET_GPR_U32(ctx, 31, 0x58B1E0u);
    ctx->pc = 0x58B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B1D8u;
    // 0x58b1dc: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B1D8u, 0x58B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B1E0u;
label_58b1e0:
    // 0x58b1e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58b1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1e8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x58b1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x58b1ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1f0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x58b1f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b1f4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B1F4u;
    SET_GPR_U32(ctx, 31, 0x58B1FCu);
    ctx->pc = 0x58B1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B1F4u;
    // 0x58b1f8: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B1F4u, 0x58B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B1FCu;
label_58b1fc:
    // 0x58b1fc: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x58b1fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_58b200:
    // 0x58b200: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58b200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b204: 0xc162b5c  jal         func_58AD70
    ctx->pc = 0x58B204u;
    SET_GPR_U32(ctx, 31, 0x58B20Cu);
    ctx->pc = 0x58B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B204u;
    // 0x58b208: 0x26900704  addiu       $s0, $s4, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AD70u, 0x58B204u, 0x58B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B20Cu;
label_58b20c:
    // 0x58b20c: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x58b20cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x58b210: 0xc162b72  jal         func_58ADC8
    ctx->pc = 0x58B210u;
    SET_GPR_U32(ctx, 31, 0x58B218u);
    ctx->pc = 0x58B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B210u;
    // 0x58b214: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ADC8u, 0x58B210u, 0x58B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B218u;
label_58b218:
    // 0x58b218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58b218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b21c: 0xc162404  jal         func_589010
    ctx->pc = 0x58B21Cu;
    SET_GPR_U32(ctx, 31, 0x58B224u);
    ctx->pc = 0x58B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B21Cu;
    // 0x58b220: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x58B21Cu, 0x58B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B224u;
label_58b224:
    // 0x58b224: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58b224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58b228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b22c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b22cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b230: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x58b230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b234: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x58b234u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b238: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x58b238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x58b23c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B23Cu;
    SET_GPR_U32(ctx, 31, 0x58B244u);
    ctx->pc = 0x58B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B23Cu;
    // 0x58b240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B23Cu, 0x58B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B244u;
label_58b244:
    // 0x58b244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58b244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b248: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b24c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x58b24cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b250: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x58b250u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b254: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x58b254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x58b258: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B258u;
    SET_GPR_U32(ctx, 31, 0x58B260u);
    ctx->pc = 0x58B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B258u;
    // 0x58b25c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B258u, 0x58B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B260u;
label_58b260:
    // 0x58b260: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58b260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58b264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b268: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x58b268u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b26c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x58b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x58b270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b274: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58B274u;
    SET_GPR_U32(ctx, 31, 0x58B27Cu);
    ctx->pc = 0x58B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B274u;
    // 0x58b278: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58B274u, 0x58B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B27Cu;
label_58b27c:
    // 0x58b27c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x58b27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x58b280: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58b280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58b284: 0x26850004  addiu       $a1, $s4, 0x4
    ctx->pc = 0x58b284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x58b288: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58b288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58b28c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x58b28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x58b290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58b290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b294: 0xc1daa98  jal         func_76AA60
    ctx->pc = 0x58B294u;
    SET_GPR_U32(ctx, 31, 0x58B29Cu);
    ctx->pc = 0x58B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B294u;
    // 0x58b298: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AA60u, 0x58B294u, 0x58B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B29Cu;
label_58b29c:
    // 0x58b29c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x58b29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58b2a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x58b2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58b2a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x58b2a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58b2a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x58b2a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58b2ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x58b2acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b2b0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x58b2b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x58B2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B2B8u;
        // 0x58b2bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B2C0u;
    // 0x58b2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58b2c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58b2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58b2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b2cc: 0xc1d5f52  jal         func_757D48
    ctx->pc = 0x58B2CCu;
    SET_GPR_U32(ctx, 31, 0x58B2D4u);
    ctx->pc = 0x58B2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B2CCu;
    // 0x58b2d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757D48u, 0x58B2CCu, 0x58B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B2D4u;
label_58b2d4:
    // 0x58b2d4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x58B2D4u;
    SET_GPR_U32(ctx, 31, 0x58B2DCu);
    ctx->pc = 0x58B2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B2D4u;
    // 0x58b2d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x58B2D4u, 0x58B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B2DCu;
label_58b2dc:
    // 0x58b2dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58b2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x58B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B2E4u;
        // 0x58b2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B2ECu;
    // 0x58b2ec: 0x0  nop
    ctx->pc = 0x58b2ecu;
    // NOP
    // 0x58b2f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58b2f4: 0x938295f6  lbu         $v0, -0x6A0A($gp)
    ctx->pc = 0x58b2f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940150)));
    // 0x58b2f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58B2F8u;
    {
        const bool branch_taken_0x58b2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B2F8u;
        // 0x58b2fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b2f8) {
            ctx->pc = 0x58B308u;
            goto label_58b308;
        }
    }
    ctx->pc = 0x58B300u;
    // 0x58b300: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x58B300u;
    SET_GPR_U32(ctx, 31, 0x58B308u);
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x58B300u, 0x58B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B308u;
label_58b308:
    // 0x58b308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b30c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58b30cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b310: 0x3e00008  jr          $ra
    ctx->pc = 0x58B310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B310u;
        // 0x58b314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B318u;
}
