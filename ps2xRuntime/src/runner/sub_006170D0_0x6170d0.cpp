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

// Function: sub_006170D0
// Address: 0x6170d0 - 0x617240
void sub_006170D0_0x6170d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006170D0_0x6170d0");
#endif

    switch (ctx->pc) {
        case 0x6170d0u: goto label_6170d0;
        case 0x6170d4u: goto label_6170d4;
        case 0x6170d8u: goto label_6170d8;
        case 0x6170dcu: goto label_6170dc;
        case 0x6170e0u: goto label_6170e0;
        case 0x6170e4u: goto label_6170e4;
        case 0x6170e8u: goto label_6170e8;
        case 0x6170ecu: goto label_6170ec;
        case 0x6170f0u: goto label_6170f0;
        case 0x6170f4u: goto label_6170f4;
        case 0x6170f8u: goto label_6170f8;
        case 0x6170fcu: goto label_6170fc;
        case 0x617100u: goto label_617100;
        case 0x617104u: goto label_617104;
        case 0x617108u: goto label_617108;
        case 0x61710cu: goto label_61710c;
        case 0x617110u: goto label_617110;
        case 0x617114u: goto label_617114;
        case 0x617118u: goto label_617118;
        case 0x61711cu: goto label_61711c;
        case 0x617120u: goto label_617120;
        case 0x617124u: goto label_617124;
        case 0x617128u: goto label_617128;
        case 0x61712cu: goto label_61712c;
        case 0x617130u: goto label_617130;
        case 0x617134u: goto label_617134;
        case 0x617138u: goto label_617138;
        case 0x61713cu: goto label_61713c;
        case 0x617140u: goto label_617140;
        case 0x617144u: goto label_617144;
        case 0x617148u: goto label_617148;
        case 0x61714cu: goto label_61714c;
        case 0x617150u: goto label_617150;
        case 0x617154u: goto label_617154;
        case 0x617158u: goto label_617158;
        case 0x61715cu: goto label_61715c;
        case 0x617160u: goto label_617160;
        case 0x617164u: goto label_617164;
        case 0x617168u: goto label_617168;
        case 0x61716cu: goto label_61716c;
        case 0x617170u: goto label_617170;
        case 0x617174u: goto label_617174;
        case 0x617178u: goto label_617178;
        case 0x61717cu: goto label_61717c;
        case 0x617180u: goto label_617180;
        case 0x617184u: goto label_617184;
        case 0x617188u: goto label_617188;
        case 0x61718cu: goto label_61718c;
        case 0x617190u: goto label_617190;
        case 0x617194u: goto label_617194;
        case 0x617198u: goto label_617198;
        case 0x61719cu: goto label_61719c;
        case 0x6171a0u: goto label_6171a0;
        case 0x6171a4u: goto label_6171a4;
        case 0x6171a8u: goto label_6171a8;
        case 0x6171acu: goto label_6171ac;
        case 0x6171b0u: goto label_6171b0;
        case 0x6171b4u: goto label_6171b4;
        case 0x6171b8u: goto label_6171b8;
        case 0x6171bcu: goto label_6171bc;
        case 0x6171c0u: goto label_6171c0;
        case 0x6171c4u: goto label_6171c4;
        case 0x6171c8u: goto label_6171c8;
        case 0x6171ccu: goto label_6171cc;
        case 0x6171d0u: goto label_6171d0;
        case 0x6171d4u: goto label_6171d4;
        case 0x6171d8u: goto label_6171d8;
        case 0x6171dcu: goto label_6171dc;
        case 0x6171e0u: goto label_6171e0;
        case 0x6171e4u: goto label_6171e4;
        case 0x6171e8u: goto label_6171e8;
        case 0x6171ecu: goto label_6171ec;
        case 0x6171f0u: goto label_6171f0;
        case 0x6171f4u: goto label_6171f4;
        case 0x6171f8u: goto label_6171f8;
        case 0x6171fcu: goto label_6171fc;
        case 0x617200u: goto label_617200;
        case 0x617204u: goto label_617204;
        case 0x617208u: goto label_617208;
        case 0x61720cu: goto label_61720c;
        case 0x617210u: goto label_617210;
        case 0x617214u: goto label_617214;
        case 0x617218u: goto label_617218;
        case 0x61721cu: goto label_61721c;
        case 0x617220u: goto label_617220;
        case 0x617224u: goto label_617224;
        case 0x617228u: goto label_617228;
        case 0x61722cu: goto label_61722c;
        case 0x617230u: goto label_617230;
        case 0x617234u: goto label_617234;
        case 0x617238u: goto label_617238;
        case 0x61723cu: goto label_61723c;
        default: break;
    }

    ctx->pc = 0x6170d0u;

label_6170d0:
    // 0x6170d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6170d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_6170d4:
    // 0x6170d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6170d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_6170d8:
    // 0x6170d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6170d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_6170dc:
    // 0x6170dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6170dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6170e0:
    // 0x6170e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6170e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_6170e4:
    // 0x6170e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6170e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6170e8:
    // 0x6170e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6170e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_6170ec:
    // 0x6170ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6170ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6170f0:
    // 0x6170f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6170f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_6170f4:
    // 0x6170f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6170f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6170f8:
    // 0x6170f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6170f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6170fc:
    // 0x6170fc: 0xc16dc1e  jal         func_5B7078
label_617100:
    if (ctx->pc == 0x617100u) {
        ctx->pc = 0x617100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6170FCu;
        // 0x617100: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617104u;
        goto label_617104;
    }
    ctx->pc = 0x6170FCu;
    SET_GPR_U32(ctx, 31, 0x617104u);
    ctx->pc = 0x617100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6170FCu;
    // 0x617100: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7078u, 0x6170FCu, 0x617104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617104u;
label_617104:
    // 0x617104: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x617104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_617108:
    // 0x617108: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x617108u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_61710c:
    // 0x61710c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x61710cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_617110:
    // 0x617110: 0x24428e20  addiu       $v0, $v0, -0x71E0
    ctx->pc = 0x617110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938144));
label_617114:
    // 0x617114: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x617114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_617118:
    // 0x617118: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x617118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_61711c:
    // 0x61711c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_617120:
    if (ctx->pc == 0x617120u) {
        ctx->pc = 0x617120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61711Cu;
        // 0x617120: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617124u;
        goto label_617124;
    }
    ctx->pc = 0x61711Cu;
    {
        const bool branch_taken_0x61711c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61711Cu;
        // 0x617120: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61711c) {
            ctx->pc = 0x617138u;
            goto label_617138;
        }
    }
    ctx->pc = 0x617124u;
label_617124:
    // 0x617124: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x617124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_617128:
    // 0x617128: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x617128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_61712c:
    // 0x61712c: 0x40f809  jalr        $v0
label_617130:
    if (ctx->pc == 0x617130u) {
        ctx->pc = 0x617130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61712Cu;
        // 0x617130: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617134u;
        goto label_617134;
    }
    ctx->pc = 0x61712Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x617134u);
        ctx->pc = 0x617130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61712Cu;
        // 0x617130: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61712Cu, 0x617134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x617134u;
label_617134:
    // 0x617134: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x617134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_617138:
    // 0x617138: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x617138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_61713c:
    // 0x61713c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x61713cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_617140:
    // 0x617140: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x617140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_617144:
    // 0x617144: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x617144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_617148:
    // 0x617148: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x617148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61714c:
    // 0x61714c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x61714cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_617150:
    // 0x617150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_617154:
    // 0x617154: 0x3e00008  jr          $ra
label_617158:
    if (ctx->pc == 0x617158u) {
        ctx->pc = 0x617158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617154u;
        // 0x617158: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61715Cu;
        goto label_61715c;
    }
    ctx->pc = 0x617154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617154u;
        // 0x617158: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61715Cu;
label_61715c:
    // 0x61715c: 0x0  nop
    ctx->pc = 0x61715cu;
    // NOP
label_617160:
    // 0x617160: 0xa0800214  sb          $zero, 0x214($a0)
    ctx->pc = 0x617160u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 0));
label_617164:
    // 0x617164: 0x3e00008  jr          $ra
label_617168:
    if (ctx->pc == 0x617168u) {
        ctx->pc = 0x617168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617164u;
        // 0x617168: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61716Cu;
        goto label_61716c;
    }
    ctx->pc = 0x617164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617164u;
        // 0x617168: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61716Cu;
label_61716c:
    // 0x61716c: 0x0  nop
    ctx->pc = 0x61716cu;
    // NOP
label_617170:
    // 0x617170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x617170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_617174:
    // 0x617174: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x617174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
label_617178:
    // 0x617178: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x617178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_61717c:
    // 0x61717c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61717cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_617180:
    // 0x617180: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x617180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_617184:
    // 0x617184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x617184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_617188:
    // 0x617188: 0xc1fcf06  jal         func_7F3C18
label_61718c:
    if (ctx->pc == 0x61718Cu) {
        ctx->pc = 0x61718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617188u;
        // 0x61718c: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617190u;
        goto label_617190;
    }
    ctx->pc = 0x617188u;
    SET_GPR_U32(ctx, 31, 0x617190u);
    ctx->pc = 0x61718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617188u;
    // 0x61718c: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x617188u, 0x617190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617190u;
label_617190:
    // 0x617190: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x617190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_617194:
    // 0x617194: 0xc1f0ee4  jal         func_7C3B90
label_617198:
    if (ctx->pc == 0x617198u) {
        ctx->pc = 0x617198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617194u;
        // 0x617198: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x61719Cu;
        goto label_61719c;
    }
    ctx->pc = 0x617194u;
    SET_GPR_U32(ctx, 31, 0x61719Cu);
    ctx->pc = 0x617198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617194u;
    // 0x617198: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x617194u, 0x61719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61719Cu;
label_61719c:
    // 0x61719c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x61719cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_6171a0:
    // 0x6171a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6171a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_6171a4:
    // 0x6171a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6171a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6171a8:
    // 0x6171a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6171a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_6171ac:
    // 0x6171ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6171acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6171b0:
    // 0x6171b0: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x6171b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_6171b4:
    // 0x6171b4: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x6171b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_6171b8:
    // 0x6171b8: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x6171b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
label_6171bc:
    // 0x6171bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6171bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6171c0:
    // 0x6171c0: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x6171c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
label_6171c4:
    // 0x6171c4: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x6171c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
label_6171c8:
    // 0x6171c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6171c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6171cc:
    // 0x6171cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6171ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6171d0:
    // 0x6171d0: 0x3e00008  jr          $ra
label_6171d4:
    if (ctx->pc == 0x6171D4u) {
        ctx->pc = 0x6171D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6171D0u;
        // 0x6171d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6171D8u;
        goto label_6171d8;
    }
    ctx->pc = 0x6171D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6171D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6171D0u;
        // 0x6171d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6171D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6171D8u;
label_6171d8:
    // 0x6171d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6171d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6171dc:
    // 0x6171dc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6171dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6171e0:
    // 0x6171e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6171e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6171e4:
    // 0x6171e4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6171e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_6171e8:
    // 0x6171e8: 0x8ca4031c  lw          $a0, 0x31C($a1)
    ctx->pc = 0x6171e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
label_6171ec:
    // 0x6171ec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6171ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_6171f0:
    // 0x6171f0: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
label_6171f4:
    if (ctx->pc == 0x6171F4u) {
        ctx->pc = 0x6171F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6171F0u;
        // 0x6171f4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6171F8u;
        goto label_6171f8;
    }
    ctx->pc = 0x6171F0u;
    {
        const bool branch_taken_0x6171f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6171F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6171F0u;
        // 0x6171f4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6171f0) {
            ctx->pc = 0x61722Cu;
            goto label_61722c;
        }
    }
    ctx->pc = 0x6171F8u;
label_6171f8:
    // 0x6171f8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x6171f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
label_6171fc:
    // 0x6171fc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x6171fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
label_617200:
    // 0x617200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_617204:
    // 0x617204: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x617204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_617208:
    // 0x617208: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x617208u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_61720c:
    // 0x61720c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x61720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
label_617210:
    // 0x617210: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x617210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
label_617214:
    // 0x617214: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x617214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_617218:
    // 0x617218: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x617218u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_61721c:
    // 0x61721c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x61721cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_617220:
    // 0x617220: 0x0  nop
    ctx->pc = 0x617220u;
    // NOP
label_617224:
    // 0x617224: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_617228:
    if (ctx->pc == 0x617228u) {
        ctx->pc = 0x617228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617224u;
        // 0x617228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61722Cu;
        goto label_61722c;
    }
    ctx->pc = 0x617224u;
    {
        const bool branch_taken_0x617224 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x617228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617224u;
        // 0x617228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617224) {
            ctx->pc = 0x617234u;
            goto label_617234;
        }
    }
    ctx->pc = 0x61722Cu;
label_61722c:
    // 0x61722c: 0xc185c90  jal         func_617240
label_617230:
    if (ctx->pc == 0x617230u) {
        ctx->pc = 0x617230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61722Cu;
        // 0x617230: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617234u;
        goto label_617234;
    }
    ctx->pc = 0x61722Cu;
    SET_GPR_U32(ctx, 31, 0x617234u);
    ctx->pc = 0x617230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61722Cu;
    // 0x617230: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617240u, 0x61722Cu, 0x617234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617234u;
label_617234:
    // 0x617234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_617238:
    // 0x617238: 0x3e00008  jr          $ra
label_61723c:
    if (ctx->pc == 0x61723Cu) {
        ctx->pc = 0x61723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617238u;
        // 0x61723c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617240u;
        goto label_fallthrough_0x617238;
    }
    ctx->pc = 0x617238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617238u;
        // 0x61723c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x617238:
    ctx->pc = 0x617240u;
}
