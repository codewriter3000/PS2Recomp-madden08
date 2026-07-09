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

// Function: sub_0045B0C8
// Address: 0x45b0c8 - 0x45b1e8
void sub_0045B0C8_0x45b0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045B0C8_0x45b0c8");
#endif

    switch (ctx->pc) {
        case 0x45b0c8u: goto label_45b0c8;
        case 0x45b0ccu: goto label_45b0cc;
        case 0x45b0d0u: goto label_45b0d0;
        case 0x45b0d4u: goto label_45b0d4;
        case 0x45b0d8u: goto label_45b0d8;
        case 0x45b0dcu: goto label_45b0dc;
        case 0x45b0e0u: goto label_45b0e0;
        case 0x45b0e4u: goto label_45b0e4;
        case 0x45b0e8u: goto label_45b0e8;
        case 0x45b0ecu: goto label_45b0ec;
        case 0x45b0f0u: goto label_45b0f0;
        case 0x45b0f4u: goto label_45b0f4;
        case 0x45b0f8u: goto label_45b0f8;
        case 0x45b0fcu: goto label_45b0fc;
        case 0x45b100u: goto label_45b100;
        case 0x45b104u: goto label_45b104;
        case 0x45b108u: goto label_45b108;
        case 0x45b10cu: goto label_45b10c;
        case 0x45b110u: goto label_45b110;
        case 0x45b114u: goto label_45b114;
        case 0x45b118u: goto label_45b118;
        case 0x45b11cu: goto label_45b11c;
        case 0x45b120u: goto label_45b120;
        case 0x45b124u: goto label_45b124;
        case 0x45b128u: goto label_45b128;
        case 0x45b12cu: goto label_45b12c;
        case 0x45b130u: goto label_45b130;
        case 0x45b134u: goto label_45b134;
        case 0x45b138u: goto label_45b138;
        case 0x45b13cu: goto label_45b13c;
        case 0x45b140u: goto label_45b140;
        case 0x45b144u: goto label_45b144;
        case 0x45b148u: goto label_45b148;
        case 0x45b14cu: goto label_45b14c;
        case 0x45b150u: goto label_45b150;
        case 0x45b154u: goto label_45b154;
        case 0x45b158u: goto label_45b158;
        case 0x45b15cu: goto label_45b15c;
        case 0x45b160u: goto label_45b160;
        case 0x45b164u: goto label_45b164;
        case 0x45b168u: goto label_45b168;
        case 0x45b16cu: goto label_45b16c;
        case 0x45b170u: goto label_45b170;
        case 0x45b174u: goto label_45b174;
        case 0x45b178u: goto label_45b178;
        case 0x45b17cu: goto label_45b17c;
        case 0x45b180u: goto label_45b180;
        case 0x45b184u: goto label_45b184;
        case 0x45b188u: goto label_45b188;
        case 0x45b18cu: goto label_45b18c;
        case 0x45b190u: goto label_45b190;
        case 0x45b194u: goto label_45b194;
        case 0x45b198u: goto label_45b198;
        case 0x45b19cu: goto label_45b19c;
        case 0x45b1a0u: goto label_45b1a0;
        case 0x45b1a4u: goto label_45b1a4;
        case 0x45b1a8u: goto label_45b1a8;
        case 0x45b1acu: goto label_45b1ac;
        case 0x45b1b0u: goto label_45b1b0;
        case 0x45b1b4u: goto label_45b1b4;
        case 0x45b1b8u: goto label_45b1b8;
        case 0x45b1bcu: goto label_45b1bc;
        case 0x45b1c0u: goto label_45b1c0;
        case 0x45b1c4u: goto label_45b1c4;
        case 0x45b1c8u: goto label_45b1c8;
        case 0x45b1ccu: goto label_45b1cc;
        case 0x45b1d0u: goto label_45b1d0;
        case 0x45b1d4u: goto label_45b1d4;
        case 0x45b1d8u: goto label_45b1d8;
        case 0x45b1dcu: goto label_45b1dc;
        case 0x45b1e0u: goto label_45b1e0;
        case 0x45b1e4u: goto label_45b1e4;
        default: break;
    }

    ctx->pc = 0x45b0c8u;

label_45b0c8:
    // 0x45b0c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45b0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45b0cc:
    // 0x45b0cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45b0d0:
    // 0x45b0d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45b0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45b0d4:
    // 0x45b0d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x45b0d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b0d8:
    // 0x45b0d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45b0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45b0dc:
    // 0x45b0dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45b0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45b0e0:
    // 0x45b0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b0e4:
    // 0x45b0e4: 0xc115ad6  jal         func_456B58
label_45b0e8:
    if (ctx->pc == 0x45B0E8u) {
        ctx->pc = 0x45B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0E4u;
        // 0x45b0e8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B0ECu;
        goto label_45b0ec;
    }
    ctx->pc = 0x45B0E4u;
    SET_GPR_U32(ctx, 31, 0x45B0ECu);
    ctx->pc = 0x45B0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B0E4u;
    // 0x45b0e8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45B0E4u, 0x45B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B0ECu;
label_45b0ec:
    // 0x45b0ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45b0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b0f0:
    // 0x45b0f0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45b0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45b0f4:
    // 0x45b0f4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x45b0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45b0f8:
    // 0x45b0f8: 0xa0f809  jalr        $a1
label_45b0fc:
    if (ctx->pc == 0x45B0FCu) {
        ctx->pc = 0x45B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0F8u;
        // 0x45b0fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B100u;
        goto label_45b100;
    }
    ctx->pc = 0x45B0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45B100u);
        ctx->pc = 0x45B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B0F8u;
        // 0x45b0fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B0F8u, 0x45B100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B100u;
label_45b100:
    // 0x45b100: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45b100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45b104:
    // 0x45b104: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x45b104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_45b108:
    // 0x45b108: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x45b108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_45b10c:
    // 0x45b10c: 0xa0f809  jalr        $a1
label_45b110:
    if (ctx->pc == 0x45B110u) {
        ctx->pc = 0x45B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B10Cu;
        // 0x45b110: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B114u;
        goto label_45b114;
    }
    ctx->pc = 0x45B10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45B114u);
        ctx->pc = 0x45B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B10Cu;
        // 0x45b110: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B10Cu, 0x45B114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B114u;
label_45b114:
    // 0x45b114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45b114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b118:
    // 0x45b118: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45b118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45b11c:
    // 0x45b11c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b11cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b120:
    // 0x45b120: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45b120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b124:
    // 0x45b124: 0x40f809  jalr        $v0
label_45b128:
    if (ctx->pc == 0x45B128u) {
        ctx->pc = 0x45B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B124u;
        // 0x45b128: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B12Cu;
        goto label_45b12c;
    }
    ctx->pc = 0x45B124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B12Cu);
        ctx->pc = 0x45B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B124u;
        // 0x45b128: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B124u, 0x45B12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B12Cu;
label_45b12c:
    // 0x45b12c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45b130:
    // 0x45b130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45b130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b134:
    // 0x45b134: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b138:
    // 0x45b138: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45b138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b13c:
    // 0x45b13c: 0x40f809  jalr        $v0
label_45b140:
    if (ctx->pc == 0x45B140u) {
        ctx->pc = 0x45B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B13Cu;
        // 0x45b140: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B144u;
        goto label_45b144;
    }
    ctx->pc = 0x45B13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B144u);
        ctx->pc = 0x45B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B13Cu;
        // 0x45b140: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B13Cu, 0x45B144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B144u;
label_45b144:
    // 0x45b144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45b144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b148:
    // 0x45b148: 0xc0f6d54  jal         func_3DB550
label_45b14c:
    if (ctx->pc == 0x45B14Cu) {
        ctx->pc = 0x45B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B148u;
        // 0x45b14c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B150u;
        goto label_45b150;
    }
    ctx->pc = 0x45B148u;
    SET_GPR_U32(ctx, 31, 0x45B150u);
    ctx->pc = 0x45B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B148u;
    // 0x45b14c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x45B148u, 0x45B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B150u;
label_45b150:
    // 0x45b150: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
label_45b154:
    if (ctx->pc == 0x45B154u) {
        ctx->pc = 0x45B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B150u;
        // 0x45b154: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B158u;
        goto label_45b158;
    }
    ctx->pc = 0x45B150u;
    {
        const bool branch_taken_0x45b150 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x45B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B150u;
        // 0x45b154: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b150) {
            ctx->pc = 0x45B168u;
            goto label_45b168;
        }
    }
    ctx->pc = 0x45B158u;
label_45b158:
    // 0x45b158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45b158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45b15c:
    // 0x45b15c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x45b15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45b160:
    // 0x45b160: 0x10000003  b           . + 4 + (0x3 << 2)
label_45b164:
    if (ctx->pc == 0x45B164u) {
        ctx->pc = 0x45B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B160u;
        // 0x45b164: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B168u;
        goto label_45b168;
    }
    ctx->pc = 0x45B160u;
    {
        const bool branch_taken_0x45b160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B160u;
        // 0x45b164: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b160) {
            ctx->pc = 0x45B170u;
            goto label_45b170;
        }
    }
    ctx->pc = 0x45B168u;
label_45b168:
    // 0x45b168: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45b168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45b16c:
    // 0x45b16c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x45b16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b170:
    // 0x45b170: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45b170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b174:
    // 0x45b174: 0xc1165fe  jal         func_4597F8
label_45b178:
    if (ctx->pc == 0x45B178u) {
        ctx->pc = 0x45B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B174u;
        // 0x45b178: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B17Cu;
        goto label_45b17c;
    }
    ctx->pc = 0x45B174u;
    SET_GPR_U32(ctx, 31, 0x45B17Cu);
    ctx->pc = 0x45B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B174u;
    // 0x45b178: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4597F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4597F8u, 0x45B174u, 0x45B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B17Cu;
label_45b17c:
    // 0x45b17c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_45b180:
    if (ctx->pc == 0x45B180u) {
        ctx->pc = 0x45B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B17Cu;
        // 0x45b180: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B184u;
        goto label_45b184;
    }
    ctx->pc = 0x45B17Cu;
    {
        const bool branch_taken_0x45b17c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B17Cu;
        // 0x45b180: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b17c) {
            ctx->pc = 0x45B1A4u;
            goto label_45b1a4;
        }
    }
    ctx->pc = 0x45B184u;
label_45b184:
    // 0x45b184: 0x8e640080  lw          $a0, 0x80($s3)
    ctx->pc = 0x45b184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_45b188:
    // 0x45b188: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b18c:
    // 0x45b18c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x45b18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_45b190:
    // 0x45b190: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45b190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b194:
    // 0x45b194: 0xc0f8ae4  jal         func_3E2B90
label_45b198:
    if (ctx->pc == 0x45B198u) {
        ctx->pc = 0x45B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B194u;
        // 0x45b198: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B19Cu;
        goto label_45b19c;
    }
    ctx->pc = 0x45B194u;
    SET_GPR_U32(ctx, 31, 0x45B19Cu);
    ctx->pc = 0x45B198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B194u;
    // 0x45b198: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2B90u, 0x45B194u, 0x45B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B19Cu;
label_45b19c:
    // 0x45b19c: 0x10000008  b           . + 4 + (0x8 << 2)
label_45b1a0:
    if (ctx->pc == 0x45B1A0u) {
        ctx->pc = 0x45B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B19Cu;
        // 0x45b1a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B1A4u;
        goto label_45b1a4;
    }
    ctx->pc = 0x45B19Cu;
    {
        const bool branch_taken_0x45b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B19Cu;
        // 0x45b1a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b19c) {
            ctx->pc = 0x45B1C0u;
            goto label_45b1c0;
        }
    }
    ctx->pc = 0x45B1A4u;
label_45b1a4:
    // 0x45b1a4: 0x8e640080  lw          $a0, 0x80($s3)
    ctx->pc = 0x45b1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_45b1a8:
    // 0x45b1a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b1ac:
    // 0x45b1ac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x45b1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_45b1b0:
    // 0x45b1b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45b1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b1b4:
    // 0x45b1b4: 0xc0f8af6  jal         func_3E2BD8
label_45b1b8:
    if (ctx->pc == 0x45B1B8u) {
        ctx->pc = 0x45B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1B4u;
        // 0x45b1b8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B1BCu;
        goto label_45b1bc;
    }
    ctx->pc = 0x45B1B4u;
    SET_GPR_U32(ctx, 31, 0x45B1BCu);
    ctx->pc = 0x45B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B1B4u;
    // 0x45b1b8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2BD8u, 0x45B1B4u, 0x45B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B1BCu;
label_45b1bc:
    // 0x45b1bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45b1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45b1c0:
    // 0x45b1c0: 0xc116622  jal         func_459888
label_45b1c4:
    if (ctx->pc == 0x45B1C4u) {
        ctx->pc = 0x45B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1C0u;
        // 0x45b1c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B1C8u;
        goto label_45b1c8;
    }
    ctx->pc = 0x45B1C0u;
    SET_GPR_U32(ctx, 31, 0x45B1C8u);
    ctx->pc = 0x45B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B1C0u;
    // 0x45b1c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459888u, 0x45B1C0u, 0x45B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B1C8u;
label_45b1c8:
    // 0x45b1c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45b1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45b1cc:
    // 0x45b1cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45b1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b1d0:
    // 0x45b1d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45b1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b1d4:
    // 0x45b1d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45b1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b1d8:
    // 0x45b1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b1dc:
    // 0x45b1dc: 0x3e00008  jr          $ra
label_45b1e0:
    if (ctx->pc == 0x45B1E0u) {
        ctx->pc = 0x45B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1DCu;
        // 0x45b1e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B1E4u;
        goto label_45b1e4;
    }
    ctx->pc = 0x45B1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1DCu;
        // 0x45b1e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B1E4u;
label_45b1e4:
    // 0x45b1e4: 0x0  nop
    ctx->pc = 0x45b1e4u;
    // NOP
}
