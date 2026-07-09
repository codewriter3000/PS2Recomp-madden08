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

// Function: sub_00377128
// Address: 0x377128 - 0x3772f8
void sub_00377128_0x377128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377128_0x377128");
#endif

    switch (ctx->pc) {
        case 0x377128u: goto label_377128;
        case 0x37712cu: goto label_37712c;
        case 0x377130u: goto label_377130;
        case 0x377134u: goto label_377134;
        case 0x377138u: goto label_377138;
        case 0x37713cu: goto label_37713c;
        case 0x377140u: goto label_377140;
        case 0x377144u: goto label_377144;
        case 0x377148u: goto label_377148;
        case 0x37714cu: goto label_37714c;
        case 0x377150u: goto label_377150;
        case 0x377154u: goto label_377154;
        case 0x377158u: goto label_377158;
        case 0x37715cu: goto label_37715c;
        case 0x377160u: goto label_377160;
        case 0x377164u: goto label_377164;
        case 0x377168u: goto label_377168;
        case 0x37716cu: goto label_37716c;
        case 0x377170u: goto label_377170;
        case 0x377174u: goto label_377174;
        case 0x377178u: goto label_377178;
        case 0x37717cu: goto label_37717c;
        case 0x377180u: goto label_377180;
        case 0x377184u: goto label_377184;
        case 0x377188u: goto label_377188;
        case 0x37718cu: goto label_37718c;
        case 0x377190u: goto label_377190;
        case 0x377194u: goto label_377194;
        case 0x377198u: goto label_377198;
        case 0x37719cu: goto label_37719c;
        case 0x3771a0u: goto label_3771a0;
        case 0x3771a4u: goto label_3771a4;
        case 0x3771a8u: goto label_3771a8;
        case 0x3771acu: goto label_3771ac;
        case 0x3771b0u: goto label_3771b0;
        case 0x3771b4u: goto label_3771b4;
        case 0x3771b8u: goto label_3771b8;
        case 0x3771bcu: goto label_3771bc;
        case 0x3771c0u: goto label_3771c0;
        case 0x3771c4u: goto label_3771c4;
        case 0x3771c8u: goto label_3771c8;
        case 0x3771ccu: goto label_3771cc;
        case 0x3771d0u: goto label_3771d0;
        case 0x3771d4u: goto label_3771d4;
        case 0x3771d8u: goto label_3771d8;
        case 0x3771dcu: goto label_3771dc;
        case 0x3771e0u: goto label_3771e0;
        case 0x3771e4u: goto label_3771e4;
        case 0x3771e8u: goto label_3771e8;
        case 0x3771ecu: goto label_3771ec;
        case 0x3771f0u: goto label_3771f0;
        case 0x3771f4u: goto label_3771f4;
        case 0x3771f8u: goto label_3771f8;
        case 0x3771fcu: goto label_3771fc;
        case 0x377200u: goto label_377200;
        case 0x377204u: goto label_377204;
        case 0x377208u: goto label_377208;
        case 0x37720cu: goto label_37720c;
        case 0x377210u: goto label_377210;
        case 0x377214u: goto label_377214;
        case 0x377218u: goto label_377218;
        case 0x37721cu: goto label_37721c;
        case 0x377220u: goto label_377220;
        case 0x377224u: goto label_377224;
        case 0x377228u: goto label_377228;
        case 0x37722cu: goto label_37722c;
        case 0x377230u: goto label_377230;
        case 0x377234u: goto label_377234;
        case 0x377238u: goto label_377238;
        case 0x37723cu: goto label_37723c;
        case 0x377240u: goto label_377240;
        case 0x377244u: goto label_377244;
        case 0x377248u: goto label_377248;
        case 0x37724cu: goto label_37724c;
        case 0x377250u: goto label_377250;
        case 0x377254u: goto label_377254;
        case 0x377258u: goto label_377258;
        case 0x37725cu: goto label_37725c;
        case 0x377260u: goto label_377260;
        case 0x377264u: goto label_377264;
        case 0x377268u: goto label_377268;
        case 0x37726cu: goto label_37726c;
        case 0x377270u: goto label_377270;
        case 0x377274u: goto label_377274;
        case 0x377278u: goto label_377278;
        case 0x37727cu: goto label_37727c;
        case 0x377280u: goto label_377280;
        case 0x377284u: goto label_377284;
        case 0x377288u: goto label_377288;
        case 0x37728cu: goto label_37728c;
        case 0x377290u: goto label_377290;
        case 0x377294u: goto label_377294;
        case 0x377298u: goto label_377298;
        case 0x37729cu: goto label_37729c;
        case 0x3772a0u: goto label_3772a0;
        case 0x3772a4u: goto label_3772a4;
        case 0x3772a8u: goto label_3772a8;
        case 0x3772acu: goto label_3772ac;
        case 0x3772b0u: goto label_3772b0;
        case 0x3772b4u: goto label_3772b4;
        case 0x3772b8u: goto label_3772b8;
        case 0x3772bcu: goto label_3772bc;
        case 0x3772c0u: goto label_3772c0;
        case 0x3772c4u: goto label_3772c4;
        case 0x3772c8u: goto label_3772c8;
        case 0x3772ccu: goto label_3772cc;
        case 0x3772d0u: goto label_3772d0;
        case 0x3772d4u: goto label_3772d4;
        case 0x3772d8u: goto label_3772d8;
        case 0x3772dcu: goto label_3772dc;
        case 0x3772e0u: goto label_3772e0;
        case 0x3772e4u: goto label_3772e4;
        case 0x3772e8u: goto label_3772e8;
        case 0x3772ecu: goto label_3772ec;
        case 0x3772f0u: goto label_3772f0;
        case 0x3772f4u: goto label_3772f4;
        default: break;
    }

    ctx->pc = 0x377128u;

label_377128:
    // 0x377128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x377128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_37712c:
    // 0x37712c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x37712cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_377130:
    // 0x377130: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x377130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_377134:
    // 0x377134: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x377134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377138:
    // 0x377138: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x377138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_37713c:
    // 0x37713c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37713cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_377140:
    // 0x377140: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x377140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_377144:
    // 0x377144: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x377144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_377148:
    // 0x377148: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x377148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_37714c:
    // 0x37714c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37714cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377150:
    // 0x377150: 0xc0ddf24  jal         func_377C90
label_377154:
    if (ctx->pc == 0x377154u) {
        ctx->pc = 0x377154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377150u;
        // 0x377154: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377158u;
        goto label_377158;
    }
    ctx->pc = 0x377150u;
    SET_GPR_U32(ctx, 31, 0x377158u);
    ctx->pc = 0x377154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377150u;
    // 0x377154: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377C90u, 0x377150u, 0x377158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377158u;
label_377158:
    // 0x377158: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x377158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37715c:
    // 0x37715c: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x37715cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_377160:
    // 0x377160: 0x2463d268  addiu       $v1, $v1, -0x2D98
    ctx->pc = 0x377160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955624));
label_377164:
    // 0x377164: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x377164u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_377168:
    // 0x377168: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x377168u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_37716c:
    // 0x37716c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x37716cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_377170:
    // 0x377170: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x377170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_377174:
    // 0x377174: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x377174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_377178:
    // 0x377178: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x377178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_37717c:
    // 0x37717c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x37717cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_377180:
    // 0x377180: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x377180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_377184:
    // 0x377184: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x377184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_377188:
    // 0x377188: 0x40f809  jalr        $v0
label_37718c:
    if (ctx->pc == 0x37718Cu) {
        ctx->pc = 0x37718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377188u;
        // 0x37718c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377190u;
        goto label_377190;
    }
    ctx->pc = 0x377188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x377190u);
        ctx->pc = 0x37718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377188u;
        // 0x37718c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377188u, 0x377190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377190u;
label_377190:
    // 0x377190: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x377190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_377194:
    // 0x377194: 0xc0fbdc6  jal         func_3EF718
label_377198:
    if (ctx->pc == 0x377198u) {
        ctx->pc = 0x377198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377194u;
        // 0x377198: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37719Cu;
        goto label_37719c;
    }
    ctx->pc = 0x377194u;
    SET_GPR_U32(ctx, 31, 0x37719Cu);
    ctx->pc = 0x377198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377194u;
    // 0x377198: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF718u, 0x377194u, 0x37719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37719Cu;
label_37719c:
    // 0x37719c: 0xc117a02  jal         func_45E808
label_3771a0:
    if (ctx->pc == 0x3771A0u) {
        ctx->pc = 0x3771A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37719Cu;
        // 0x3771a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3771A4u;
        goto label_3771a4;
    }
    ctx->pc = 0x37719Cu;
    SET_GPR_U32(ctx, 31, 0x3771A4u);
    ctx->pc = 0x3771A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37719Cu;
    // 0x3771a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x37719Cu, 0x3771A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3771A4u;
label_3771a4:
    // 0x3771a4: 0xc117170  jal         func_45C5C0
label_3771a8:
    if (ctx->pc == 0x3771A8u) {
        ctx->pc = 0x3771A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3771A4u;
        // 0x3771a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3771ACu;
        goto label_3771ac;
    }
    ctx->pc = 0x3771A4u;
    SET_GPR_U32(ctx, 31, 0x3771ACu);
    ctx->pc = 0x3771A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3771A4u;
    // 0x3771a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3771A4u, 0x3771ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3771ACu;
label_3771ac:
    // 0x3771ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3771acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3771b0:
    // 0x3771b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3771b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3771b4:
    // 0x3771b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3771b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3771b8:
    // 0x3771b8: 0xc115ce6  jal         func_457398
label_3771bc:
    if (ctx->pc == 0x3771BCu) {
        ctx->pc = 0x3771BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3771B8u;
        // 0x3771bc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3771C0u;
        goto label_3771c0;
    }
    ctx->pc = 0x3771B8u;
    SET_GPR_U32(ctx, 31, 0x3771C0u);
    ctx->pc = 0x3771BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3771B8u;
    // 0x3771bc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3771B8u, 0x3771C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3771C0u;
label_3771c0:
    // 0x3771c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3771c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3771c4:
    // 0x3771c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3771c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3771c8:
    // 0x3771c8: 0xc115cd0  jal         func_457340
label_3771cc:
    if (ctx->pc == 0x3771CCu) {
        ctx->pc = 0x3771CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3771C8u;
        // 0x3771cc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3771D0u;
        goto label_3771d0;
    }
    ctx->pc = 0x3771C8u;
    SET_GPR_U32(ctx, 31, 0x3771D0u);
    ctx->pc = 0x3771CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3771C8u;
    // 0x3771cc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3771C8u, 0x3771D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3771D0u;
label_3771d0:
    // 0x3771d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3771d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3771d4:
    // 0x3771d4: 0x24635a80  addiu       $v1, $v1, 0x5A80
    ctx->pc = 0x3771d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23168));
label_3771d8:
    // 0x3771d8: 0xc117170  jal         func_45C5C0
label_3771dc:
    if (ctx->pc == 0x3771DCu) {
        ctx->pc = 0x3771DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3771D8u;
        // 0x3771dc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3771E0u;
        goto label_3771e0;
    }
    ctx->pc = 0x3771D8u;
    SET_GPR_U32(ctx, 31, 0x3771E0u);
    ctx->pc = 0x3771DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3771D8u;
    // 0x3771dc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3771D8u, 0x3771E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3771E0u;
label_3771e0:
    // 0x3771e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3771e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3771e4:
    // 0x3771e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3771e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3771e8:
    // 0x3771e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3771e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3771ec:
    // 0x3771ec: 0xc116ece  jal         func_45BB38
label_3771f0:
    if (ctx->pc == 0x3771F0u) {
        ctx->pc = 0x3771F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3771ECu;
        // 0x3771f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3771F4u;
        goto label_3771f4;
    }
    ctx->pc = 0x3771ECu;
    SET_GPR_U32(ctx, 31, 0x3771F4u);
    ctx->pc = 0x3771F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3771ECu;
    // 0x3771f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3771ECu, 0x3771F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3771F4u;
label_3771f4:
    // 0x3771f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3771f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3771f8:
    // 0x3771f8: 0xc117a4c  jal         func_45E930
label_3771fc:
    if (ctx->pc == 0x3771FCu) {
        ctx->pc = 0x3771FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3771F8u;
        // 0x3771fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377200u;
        goto label_377200;
    }
    ctx->pc = 0x3771F8u;
    SET_GPR_U32(ctx, 31, 0x377200u);
    ctx->pc = 0x3771FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3771F8u;
    // 0x3771fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3771F8u, 0x377200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377200u;
label_377200:
    // 0x377200: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x377200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377204:
    // 0x377204: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x377204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_377208:
    // 0x377208: 0xc115d5a  jal         func_457568
label_37720c:
    if (ctx->pc == 0x37720Cu) {
        ctx->pc = 0x37720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377208u;
        // 0x37720c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377210u;
        goto label_377210;
    }
    ctx->pc = 0x377208u;
    SET_GPR_U32(ctx, 31, 0x377210u);
    ctx->pc = 0x37720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377208u;
    // 0x37720c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x377208u, 0x377210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377210u;
label_377210:
    // 0x377210: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
label_377214:
    if (ctx->pc == 0x377214u) {
        ctx->pc = 0x377214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377210u;
        // 0x377214: 0xae70000c  sw          $s0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377218u;
        goto label_377218;
    }
    ctx->pc = 0x377210u;
    {
        const bool branch_taken_0x377210 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x377214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377210u;
        // 0x377214: 0xae70000c  sw          $s0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377210) {
            ctx->pc = 0x377270u;
            goto label_377270;
        }
    }
    ctx->pc = 0x377218u;
label_377218:
    // 0x377218: 0xc117a02  jal         func_45E808
label_37721c:
    if (ctx->pc == 0x37721Cu) {
        ctx->pc = 0x37721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377218u;
        // 0x37721c: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377220u;
        goto label_377220;
    }
    ctx->pc = 0x377218u;
    SET_GPR_U32(ctx, 31, 0x377220u);
    ctx->pc = 0x37721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377218u;
    // 0x37721c: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x377218u, 0x377220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377220u;
label_377220:
    // 0x377220: 0xc117170  jal         func_45C5C0
label_377224:
    if (ctx->pc == 0x377224u) {
        ctx->pc = 0x377224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377220u;
        // 0x377224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377228u;
        goto label_377228;
    }
    ctx->pc = 0x377220u;
    SET_GPR_U32(ctx, 31, 0x377228u);
    ctx->pc = 0x377224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377220u;
    // 0x377224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x377220u, 0x377228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377228u;
label_377228:
    // 0x377228: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x377228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37722c:
    // 0x37722c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x37722cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_377230:
    // 0x377230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377234:
    // 0x377234: 0xc115ce6  jal         func_457398
label_377238:
    if (ctx->pc == 0x377238u) {
        ctx->pc = 0x377238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377234u;
        // 0x377238: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37723Cu;
        goto label_37723c;
    }
    ctx->pc = 0x377234u;
    SET_GPR_U32(ctx, 31, 0x37723Cu);
    ctx->pc = 0x377238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377234u;
    // 0x377238: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x377234u, 0x37723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37723Cu;
label_37723c:
    // 0x37723c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x37723cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_377240:
    // 0x377240: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x377240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_377244:
    // 0x377244: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x377244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_377248:
    // 0x377248: 0xc0ddcbe  jal         func_3772F8
label_37724c:
    if (ctx->pc == 0x37724Cu) {
        ctx->pc = 0x37724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377248u;
        // 0x37724c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377250u;
        goto label_377250;
    }
    ctx->pc = 0x377248u;
    SET_GPR_U32(ctx, 31, 0x377250u);
    ctx->pc = 0x37724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377248u;
    // 0x37724c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3772F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3772F8u, 0x377248u, 0x377250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377250u;
label_377250:
    // 0x377250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x377250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_377254:
    // 0x377254: 0xc117a4c  jal         func_45E930
label_377258:
    if (ctx->pc == 0x377258u) {
        ctx->pc = 0x377258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377254u;
        // 0x377258: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37725Cu;
        goto label_37725c;
    }
    ctx->pc = 0x377254u;
    SET_GPR_U32(ctx, 31, 0x37725Cu);
    ctx->pc = 0x377258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377254u;
    // 0x377258: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x377254u, 0x37725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37725Cu;
label_37725c:
    // 0x37725c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37725cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_377260:
    // 0x377260: 0xc116f22  jal         func_45BC88
label_377264:
    if (ctx->pc == 0x377264u) {
        ctx->pc = 0x377264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377260u;
        // 0x377264: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377268u;
        goto label_377268;
    }
    ctx->pc = 0x377260u;
    SET_GPR_U32(ctx, 31, 0x377268u);
    ctx->pc = 0x377264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377260u;
    // 0x377264: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x377260u, 0x377268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377268u;
label_377268:
    // 0x377268: 0x16b4ffeb  bne         $s5, $s4, . + 4 + (-0x15 << 2)
label_37726c:
    if (ctx->pc == 0x37726Cu) {
        ctx->pc = 0x377270u;
        goto label_377270;
    }
    ctx->pc = 0x377268u;
    {
        const bool branch_taken_0x377268 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        if (branch_taken_0x377268) {
            ctx->pc = 0x377218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_377218;
        }
    }
    ctx->pc = 0x377270u;
label_377270:
    // 0x377270: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x377270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_377274:
    // 0x377274: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x377274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_377278:
    // 0x377278: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x377278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37727c:
    // 0x37727c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x37727cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_377280:
    // 0x377280: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x377280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_377284:
    // 0x377284: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x377284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377288:
    // 0x377288: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x377288u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37728c:
    // 0x37728c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37728cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377290:
    // 0x377290: 0x3e00008  jr          $ra
label_377294:
    if (ctx->pc == 0x377294u) {
        ctx->pc = 0x377294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377290u;
        // 0x377294: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377298u;
        goto label_377298;
    }
    ctx->pc = 0x377290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377290u;
        // 0x377294: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377298u;
label_377298:
    // 0x377298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x377298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37729c:
    // 0x37729c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x37729cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3772a0:
    // 0x3772a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3772a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3772a4:
    // 0x3772a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3772a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3772a8:
    // 0x3772a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3772a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3772ac:
    // 0x3772ac: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3772acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3772b0:
    // 0x3772b0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3772b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3772b4:
    // 0x3772b4: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3772b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3772b8:
    // 0x3772b8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3772b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3772bc:
    // 0x3772bc: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x3772bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_3772c0:
    // 0x3772c0: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x3772c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_3772c4:
    // 0x3772c4: 0x40f809  jalr        $v0
label_3772c8:
    if (ctx->pc == 0x3772C8u) {
        ctx->pc = 0x3772C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772C4u;
        // 0x3772c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772CCu;
        goto label_3772cc;
    }
    ctx->pc = 0x3772C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3772CCu);
        ctx->pc = 0x3772C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772C4u;
        // 0x3772c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3772C4u, 0x3772CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3772CCu;
label_3772cc:
    // 0x3772cc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3772ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3772d0:
    // 0x3772d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3772d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3772d4:
    // 0x3772d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3772d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3772d8:
    // 0x3772d8: 0xc0fbda4  jal         func_3EF690
label_3772dc:
    if (ctx->pc == 0x3772DCu) {
        ctx->pc = 0x3772DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772D8u;
        // 0x3772dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772E0u;
        goto label_3772e0;
    }
    ctx->pc = 0x3772D8u;
    SET_GPR_U32(ctx, 31, 0x3772E0u);
    ctx->pc = 0x3772DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3772D8u;
    // 0x3772dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF690u, 0x3772D8u, 0x3772E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3772E0u;
label_3772e0:
    // 0x3772e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3772e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3772e4:
    // 0x3772e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3772e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3772e8:
    // 0x3772e8: 0x3e00008  jr          $ra
label_3772ec:
    if (ctx->pc == 0x3772ECu) {
        ctx->pc = 0x3772ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772E8u;
        // 0x3772ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772F0u;
        goto label_3772f0;
    }
    ctx->pc = 0x3772E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3772ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772E8u;
        // 0x3772ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3772E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3772F0u;
label_3772f0:
    // 0x3772f0: 0x3e00008  jr          $ra
label_3772f4:
    if (ctx->pc == 0x3772F4u) {
        ctx->pc = 0x3772F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772F0u;
        // 0x3772f4: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3772F8u;
        goto label_fallthrough_0x3772f0;
    }
    ctx->pc = 0x3772F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3772F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3772F0u;
        // 0x3772f4: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3772F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3772f0:
    ctx->pc = 0x3772F8u;
}
