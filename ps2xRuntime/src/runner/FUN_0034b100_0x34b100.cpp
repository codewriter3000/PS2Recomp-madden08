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

// Function: FUN_0034b100
// Address: 0x34b100 - 0x34b24c
void FUN_0034b100_0x34b100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034b100_0x34b100");
#endif

    switch (ctx->pc) {
        case 0x34b100u: goto label_34b100;
        case 0x34b104u: goto label_34b104;
        case 0x34b108u: goto label_34b108;
        case 0x34b10cu: goto label_34b10c;
        case 0x34b110u: goto label_34b110;
        case 0x34b114u: goto label_34b114;
        case 0x34b118u: goto label_34b118;
        case 0x34b11cu: goto label_34b11c;
        case 0x34b120u: goto label_34b120;
        case 0x34b124u: goto label_34b124;
        case 0x34b128u: goto label_34b128;
        case 0x34b12cu: goto label_34b12c;
        case 0x34b130u: goto label_34b130;
        case 0x34b134u: goto label_34b134;
        case 0x34b138u: goto label_34b138;
        case 0x34b13cu: goto label_34b13c;
        case 0x34b140u: goto label_34b140;
        case 0x34b144u: goto label_34b144;
        case 0x34b148u: goto label_34b148;
        case 0x34b14cu: goto label_34b14c;
        case 0x34b150u: goto label_34b150;
        case 0x34b154u: goto label_34b154;
        case 0x34b158u: goto label_34b158;
        case 0x34b15cu: goto label_34b15c;
        case 0x34b160u: goto label_34b160;
        case 0x34b164u: goto label_34b164;
        case 0x34b168u: goto label_34b168;
        case 0x34b16cu: goto label_34b16c;
        case 0x34b170u: goto label_34b170;
        case 0x34b174u: goto label_34b174;
        case 0x34b178u: goto label_34b178;
        case 0x34b17cu: goto label_34b17c;
        case 0x34b180u: goto label_34b180;
        case 0x34b184u: goto label_34b184;
        case 0x34b188u: goto label_34b188;
        case 0x34b18cu: goto label_34b18c;
        case 0x34b190u: goto label_34b190;
        case 0x34b194u: goto label_34b194;
        case 0x34b198u: goto label_34b198;
        case 0x34b19cu: goto label_34b19c;
        case 0x34b1a0u: goto label_34b1a0;
        case 0x34b1a4u: goto label_34b1a4;
        case 0x34b1a8u: goto label_34b1a8;
        case 0x34b1acu: goto label_34b1ac;
        case 0x34b1b0u: goto label_34b1b0;
        case 0x34b1b4u: goto label_34b1b4;
        case 0x34b1b8u: goto label_34b1b8;
        case 0x34b1bcu: goto label_34b1bc;
        case 0x34b1c0u: goto label_34b1c0;
        case 0x34b1c4u: goto label_34b1c4;
        case 0x34b1c8u: goto label_34b1c8;
        case 0x34b1ccu: goto label_34b1cc;
        case 0x34b1d0u: goto label_34b1d0;
        case 0x34b1d4u: goto label_34b1d4;
        case 0x34b1d8u: goto label_34b1d8;
        case 0x34b1dcu: goto label_34b1dc;
        case 0x34b1e0u: goto label_34b1e0;
        case 0x34b1e4u: goto label_34b1e4;
        case 0x34b1e8u: goto label_34b1e8;
        case 0x34b1ecu: goto label_34b1ec;
        case 0x34b1f0u: goto label_34b1f0;
        case 0x34b1f4u: goto label_34b1f4;
        case 0x34b1f8u: goto label_34b1f8;
        case 0x34b1fcu: goto label_34b1fc;
        case 0x34b200u: goto label_34b200;
        case 0x34b204u: goto label_34b204;
        case 0x34b208u: goto label_34b208;
        case 0x34b20cu: goto label_34b20c;
        case 0x34b210u: goto label_34b210;
        case 0x34b214u: goto label_34b214;
        case 0x34b218u: goto label_34b218;
        case 0x34b21cu: goto label_34b21c;
        case 0x34b220u: goto label_34b220;
        case 0x34b224u: goto label_34b224;
        case 0x34b228u: goto label_34b228;
        case 0x34b22cu: goto label_34b22c;
        case 0x34b230u: goto label_34b230;
        case 0x34b234u: goto label_34b234;
        case 0x34b238u: goto label_34b238;
        case 0x34b23cu: goto label_34b23c;
        case 0x34b240u: goto label_34b240;
        case 0x34b244u: goto label_34b244;
        case 0x34b248u: goto label_34b248;
        default: break;
    }

    ctx->pc = 0x34b100u;

label_34b100:
    // 0x34b100: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b104:
    // 0x34b104: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b108:
    // 0x34b108: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b10c:
    // 0x34b10c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b110:
    // 0x34b110: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b114:
    // 0x34b114: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b118:
    // 0x34b118: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b11c:
    // 0x34b11c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34b11cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34b120:
    // 0x34b120: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34b120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34b124:
    // 0x34b124: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b128:
    // 0x34b128: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b12c:
    // 0x34b12c: 0x40f809  jalr        $v0
label_34b130:
    if (ctx->pc == 0x34B130u) {
        ctx->pc = 0x34B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B12Cu;
        // 0x34b130: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B134u;
        goto label_34b134;
    }
    ctx->pc = 0x34B12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B134u);
        ctx->pc = 0x34B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B12Cu;
        // 0x34b130: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B12Cu, 0x34B134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B134u;
label_34b134:
    // 0x34b134: 0xc117170  jal         func_45C5C0
label_34b138:
    if (ctx->pc == 0x34B138u) {
        ctx->pc = 0x34B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B134u;
        // 0x34b138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B13Cu;
        goto label_34b13c;
    }
    ctx->pc = 0x34B134u;
    SET_GPR_U32(ctx, 31, 0x34B13Cu);
    ctx->pc = 0x34B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B134u;
    // 0x34b138: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B134u, 0x34B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B13Cu;
label_34b13c:
    // 0x34b13c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b140:
    // 0x34b140: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b144:
    // 0x34b144: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b148:
    // 0x34b148: 0xc11600c  jal         func_458030
label_34b14c:
    if (ctx->pc == 0x34B14Cu) {
        ctx->pc = 0x34B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B148u;
        // 0x34b14c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B150u;
        goto label_34b150;
    }
    ctx->pc = 0x34B148u;
    SET_GPR_U32(ctx, 31, 0x34B150u);
    ctx->pc = 0x34B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B148u;
    // 0x34b14c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B148u, 0x34B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B150u;
label_34b150:
    // 0x34b150: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b154:
    // 0x34b154: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b154u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b158:
    // 0x34b158: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b15c:
    // 0x34b15c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b15cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b160:
    // 0x34b160: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b164:
    // 0x34b164: 0x40f809  jalr        $v0
label_34b168:
    if (ctx->pc == 0x34B168u) {
        ctx->pc = 0x34B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B164u;
        // 0x34b168: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B16Cu;
        goto label_34b16c;
    }
    ctx->pc = 0x34B164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B16Cu);
        ctx->pc = 0x34B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B164u;
        // 0x34b168: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B164u, 0x34B16Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B16Cu;
label_34b16c:
    // 0x34b16c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b170:
    // 0x34b170: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b174:
    // 0x34b174: 0xc116110  jal         func_458440
label_34b178:
    if (ctx->pc == 0x34B178u) {
        ctx->pc = 0x34B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B174u;
        // 0x34b178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B17Cu;
        goto label_34b17c;
    }
    ctx->pc = 0x34B174u;
    SET_GPR_U32(ctx, 31, 0x34B17Cu);
    ctx->pc = 0x34B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B174u;
    // 0x34b178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B174u, 0x34B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B17Cu;
label_34b17c:
    // 0x34b17c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34b17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34b180:
    // 0x34b180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b184:
    // 0x34b184: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34b184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b188:
    // 0x34b188: 0xc116110  jal         func_458440
label_34b18c:
    if (ctx->pc == 0x34B18Cu) {
        ctx->pc = 0x34B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B188u;
        // 0x34b18c: 0x24a5fc20  addiu       $a1, $a1, -0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B190u;
        goto label_34b190;
    }
    ctx->pc = 0x34B188u;
    SET_GPR_U32(ctx, 31, 0x34B190u);
    ctx->pc = 0x34B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B188u;
    // 0x34b18c: 0x24a5fc20  addiu       $a1, $a1, -0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B188u, 0x34B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B190u;
label_34b190:
    // 0x34b190: 0xc117a02  jal         func_45E808
label_34b194:
    if (ctx->pc == 0x34B194u) {
        ctx->pc = 0x34B198u;
        goto label_34b198;
    }
    ctx->pc = 0x34B190u;
    SET_GPR_U32(ctx, 31, 0x34B198u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B190u, 0x34B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B198u;
label_34b198:
    // 0x34b198: 0xc117170  jal         func_45C5C0
label_34b19c:
    if (ctx->pc == 0x34B19Cu) {
        ctx->pc = 0x34B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B198u;
        // 0x34b19c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1A0u;
        goto label_34b1a0;
    }
    ctx->pc = 0x34B198u;
    SET_GPR_U32(ctx, 31, 0x34B1A0u);
    ctx->pc = 0x34B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B198u;
    // 0x34b19c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B198u, 0x34B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1A0u;
label_34b1a0:
    // 0x34b1a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b1a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b1a4:
    // 0x34b1a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b1a8:
    // 0x34b1a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b1ac:
    // 0x34b1ac: 0xc115ce6  jal         func_457398
label_34b1b0:
    if (ctx->pc == 0x34B1B0u) {
        ctx->pc = 0x34B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1ACu;
        // 0x34b1b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1B4u;
        goto label_34b1b4;
    }
    ctx->pc = 0x34B1ACu;
    SET_GPR_U32(ctx, 31, 0x34B1B4u);
    ctx->pc = 0x34B1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B1ACu;
    // 0x34b1b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B1ACu, 0x34B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1B4u;
label_34b1b4:
    // 0x34b1b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b1b8:
    // 0x34b1b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b1bc:
    // 0x34b1bc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b1bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b1c0:
    // 0x34b1c0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b1c4:
    // 0x34b1c4: 0x40f809  jalr        $v0
label_34b1c8:
    if (ctx->pc == 0x34B1C8u) {
        ctx->pc = 0x34B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1C4u;
        // 0x34b1c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1CCu;
        goto label_34b1cc;
    }
    ctx->pc = 0x34B1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B1CCu);
        ctx->pc = 0x34B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1C4u;
        // 0x34b1c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B1C4u, 0x34B1CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B1CCu;
label_34b1cc:
    // 0x34b1cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b1ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b1d0:
    // 0x34b1d0: 0xc1196ec  jal         func_465BB0
label_34b1d4:
    if (ctx->pc == 0x34B1D4u) {
        ctx->pc = 0x34B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B1D0u;
        // 0x34b1d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B1D8u;
        goto label_34b1d8;
    }
    ctx->pc = 0x34B1D0u;
    SET_GPR_U32(ctx, 31, 0x34B1D8u);
    ctx->pc = 0x34B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B1D0u;
    // 0x34b1d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B1D0u, 0x34B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B1D8u;
label_34b1d8:
    // 0x34b1d8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b1dc:
    // 0x34b1dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b1e0:
    // 0x34b1e0: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x34b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
label_34b1e4:
    // 0x34b1e4: 0x244287c8  addiu       $v0, $v0, -0x7838
    ctx->pc = 0x34b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
label_34b1e8:
    // 0x34b1e8: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b1ec:
    // 0x34b1ec: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b1f0:
    // 0x34b1f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b1f4:
    // 0x34b1f4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b1f8:
    // 0x34b1f8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b1fc:
    // 0x34b1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b200:
    // 0x34b200: 0xc119724  jal         func_465C90
label_34b204:
    if (ctx->pc == 0x34B204u) {
        ctx->pc = 0x34B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B200u;
        // 0x34b204: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B208u;
        goto label_34b208;
    }
    ctx->pc = 0x34B200u;
    SET_GPR_U32(ctx, 31, 0x34B208u);
    ctx->pc = 0x34B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B200u;
    // 0x34b204: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B200u, 0x34B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B208u;
label_34b208:
    // 0x34b208: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b20c:
    // 0x34b20c: 0xc117a4c  jal         func_45E930
label_34b210:
    if (ctx->pc == 0x34B210u) {
        ctx->pc = 0x34B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B20Cu;
        // 0x34b210: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B214u;
        goto label_34b214;
    }
    ctx->pc = 0x34B20Cu;
    SET_GPR_U32(ctx, 31, 0x34B214u);
    ctx->pc = 0x34B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B20Cu;
    // 0x34b210: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B20Cu, 0x34B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B214u;
label_34b214:
    // 0x34b214: 0xc1197a2  jal         func_465E88
label_34b218:
    if (ctx->pc == 0x34B218u) {
        ctx->pc = 0x34B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B214u;
        // 0x34b218: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B21Cu;
        goto label_34b21c;
    }
    ctx->pc = 0x34B214u;
    SET_GPR_U32(ctx, 31, 0x34B21Cu);
    ctx->pc = 0x34B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B214u;
    // 0x34b218: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B214u, 0x34B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B21Cu;
label_34b21c:
    // 0x34b21c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b220:
    // 0x34b220: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b224:
    // 0x34b224: 0xc11608c  jal         func_458230
label_34b228:
    if (ctx->pc == 0x34B228u) {
        ctx->pc = 0x34B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B224u;
        // 0x34b228: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B22Cu;
        goto label_34b22c;
    }
    ctx->pc = 0x34B224u;
    SET_GPR_U32(ctx, 31, 0x34B22Cu);
    ctx->pc = 0x34B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B224u;
    // 0x34b228: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B224u, 0x34B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B22Cu;
label_34b22c:
    // 0x34b22c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b230:
    // 0x34b230: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b234:
    // 0x34b234: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b238:
    // 0x34b238: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b23c:
    // 0x34b23c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b23cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b240:
    // 0x34b240: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b244:
    // 0x34b244: 0x3e00008  jr          $ra
label_34b248:
    if (ctx->pc == 0x34B248u) {
        ctx->pc = 0x34B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B244u;
        // 0x34b248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B24Cu;
        goto label_fallthrough_0x34b244;
    }
    ctx->pc = 0x34B244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B244u;
        // 0x34b248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34b244:
    ctx->pc = 0x34B24Cu;
}
