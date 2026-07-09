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

// Function: FUN_00459f88
// Address: 0x459f88 - 0x45a2a0
void FUN_00459f88_0x459f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00459f88_0x459f88");
#endif

    switch (ctx->pc) {
        case 0x459f88u: goto label_459f88;
        case 0x459f8cu: goto label_459f8c;
        case 0x459f90u: goto label_459f90;
        case 0x459f94u: goto label_459f94;
        case 0x459f98u: goto label_459f98;
        case 0x459f9cu: goto label_459f9c;
        case 0x459fa0u: goto label_459fa0;
        case 0x459fa4u: goto label_459fa4;
        case 0x459fa8u: goto label_459fa8;
        case 0x459facu: goto label_459fac;
        case 0x459fb0u: goto label_459fb0;
        case 0x459fb4u: goto label_459fb4;
        case 0x459fb8u: goto label_459fb8;
        case 0x459fbcu: goto label_459fbc;
        case 0x459fc0u: goto label_459fc0;
        case 0x459fc4u: goto label_459fc4;
        case 0x459fc8u: goto label_459fc8;
        case 0x459fccu: goto label_459fcc;
        case 0x459fd0u: goto label_459fd0;
        case 0x459fd4u: goto label_459fd4;
        case 0x459fd8u: goto label_459fd8;
        case 0x459fdcu: goto label_459fdc;
        case 0x459fe0u: goto label_459fe0;
        case 0x459fe4u: goto label_459fe4;
        case 0x459fe8u: goto label_459fe8;
        case 0x459fecu: goto label_459fec;
        case 0x459ff0u: goto label_459ff0;
        case 0x459ff4u: goto label_459ff4;
        case 0x459ff8u: goto label_459ff8;
        case 0x459ffcu: goto label_459ffc;
        case 0x45a000u: goto label_45a000;
        case 0x45a004u: goto label_45a004;
        case 0x45a008u: goto label_45a008;
        case 0x45a00cu: goto label_45a00c;
        case 0x45a010u: goto label_45a010;
        case 0x45a014u: goto label_45a014;
        case 0x45a018u: goto label_45a018;
        case 0x45a01cu: goto label_45a01c;
        case 0x45a020u: goto label_45a020;
        case 0x45a024u: goto label_45a024;
        case 0x45a028u: goto label_45a028;
        case 0x45a02cu: goto label_45a02c;
        case 0x45a030u: goto label_45a030;
        case 0x45a034u: goto label_45a034;
        case 0x45a038u: goto label_45a038;
        case 0x45a03cu: goto label_45a03c;
        case 0x45a040u: goto label_45a040;
        case 0x45a044u: goto label_45a044;
        case 0x45a048u: goto label_45a048;
        case 0x45a04cu: goto label_45a04c;
        case 0x45a050u: goto label_45a050;
        case 0x45a054u: goto label_45a054;
        case 0x45a058u: goto label_45a058;
        case 0x45a05cu: goto label_45a05c;
        case 0x45a060u: goto label_45a060;
        case 0x45a064u: goto label_45a064;
        case 0x45a068u: goto label_45a068;
        case 0x45a06cu: goto label_45a06c;
        case 0x45a070u: goto label_45a070;
        case 0x45a074u: goto label_45a074;
        case 0x45a078u: goto label_45a078;
        case 0x45a07cu: goto label_45a07c;
        case 0x45a080u: goto label_45a080;
        case 0x45a084u: goto label_45a084;
        case 0x45a088u: goto label_45a088;
        case 0x45a08cu: goto label_45a08c;
        case 0x45a090u: goto label_45a090;
        case 0x45a094u: goto label_45a094;
        case 0x45a098u: goto label_45a098;
        case 0x45a09cu: goto label_45a09c;
        case 0x45a0a0u: goto label_45a0a0;
        case 0x45a0a4u: goto label_45a0a4;
        case 0x45a0a8u: goto label_45a0a8;
        case 0x45a0acu: goto label_45a0ac;
        case 0x45a0b0u: goto label_45a0b0;
        case 0x45a0b4u: goto label_45a0b4;
        case 0x45a0b8u: goto label_45a0b8;
        case 0x45a0bcu: goto label_45a0bc;
        case 0x45a0c0u: goto label_45a0c0;
        case 0x45a0c4u: goto label_45a0c4;
        case 0x45a0c8u: goto label_45a0c8;
        case 0x45a0ccu: goto label_45a0cc;
        case 0x45a0d0u: goto label_45a0d0;
        case 0x45a0d4u: goto label_45a0d4;
        case 0x45a0d8u: goto label_45a0d8;
        case 0x45a0dcu: goto label_45a0dc;
        case 0x45a0e0u: goto label_45a0e0;
        case 0x45a0e4u: goto label_45a0e4;
        case 0x45a0e8u: goto label_45a0e8;
        case 0x45a0ecu: goto label_45a0ec;
        case 0x45a0f0u: goto label_45a0f0;
        case 0x45a0f4u: goto label_45a0f4;
        case 0x45a0f8u: goto label_45a0f8;
        case 0x45a0fcu: goto label_45a0fc;
        case 0x45a100u: goto label_45a100;
        case 0x45a104u: goto label_45a104;
        case 0x45a108u: goto label_45a108;
        case 0x45a10cu: goto label_45a10c;
        case 0x45a110u: goto label_45a110;
        case 0x45a114u: goto label_45a114;
        case 0x45a118u: goto label_45a118;
        case 0x45a11cu: goto label_45a11c;
        case 0x45a120u: goto label_45a120;
        case 0x45a124u: goto label_45a124;
        case 0x45a128u: goto label_45a128;
        case 0x45a12cu: goto label_45a12c;
        case 0x45a130u: goto label_45a130;
        case 0x45a134u: goto label_45a134;
        case 0x45a138u: goto label_45a138;
        case 0x45a13cu: goto label_45a13c;
        case 0x45a140u: goto label_45a140;
        case 0x45a144u: goto label_45a144;
        case 0x45a148u: goto label_45a148;
        case 0x45a14cu: goto label_45a14c;
        case 0x45a150u: goto label_45a150;
        case 0x45a154u: goto label_45a154;
        case 0x45a158u: goto label_45a158;
        case 0x45a15cu: goto label_45a15c;
        case 0x45a160u: goto label_45a160;
        case 0x45a164u: goto label_45a164;
        case 0x45a168u: goto label_45a168;
        case 0x45a16cu: goto label_45a16c;
        case 0x45a170u: goto label_45a170;
        case 0x45a174u: goto label_45a174;
        case 0x45a178u: goto label_45a178;
        case 0x45a17cu: goto label_45a17c;
        case 0x45a180u: goto label_45a180;
        case 0x45a184u: goto label_45a184;
        case 0x45a188u: goto label_45a188;
        case 0x45a18cu: goto label_45a18c;
        case 0x45a190u: goto label_45a190;
        case 0x45a194u: goto label_45a194;
        case 0x45a198u: goto label_45a198;
        case 0x45a19cu: goto label_45a19c;
        case 0x45a1a0u: goto label_45a1a0;
        case 0x45a1a4u: goto label_45a1a4;
        case 0x45a1a8u: goto label_45a1a8;
        case 0x45a1acu: goto label_45a1ac;
        case 0x45a1b0u: goto label_45a1b0;
        case 0x45a1b4u: goto label_45a1b4;
        case 0x45a1b8u: goto label_45a1b8;
        case 0x45a1bcu: goto label_45a1bc;
        case 0x45a1c0u: goto label_45a1c0;
        case 0x45a1c4u: goto label_45a1c4;
        case 0x45a1c8u: goto label_45a1c8;
        case 0x45a1ccu: goto label_45a1cc;
        case 0x45a1d0u: goto label_45a1d0;
        case 0x45a1d4u: goto label_45a1d4;
        case 0x45a1d8u: goto label_45a1d8;
        case 0x45a1dcu: goto label_45a1dc;
        case 0x45a1e0u: goto label_45a1e0;
        case 0x45a1e4u: goto label_45a1e4;
        case 0x45a1e8u: goto label_45a1e8;
        case 0x45a1ecu: goto label_45a1ec;
        case 0x45a1f0u: goto label_45a1f0;
        case 0x45a1f4u: goto label_45a1f4;
        case 0x45a1f8u: goto label_45a1f8;
        case 0x45a1fcu: goto label_45a1fc;
        case 0x45a200u: goto label_45a200;
        case 0x45a204u: goto label_45a204;
        case 0x45a208u: goto label_45a208;
        case 0x45a20cu: goto label_45a20c;
        case 0x45a210u: goto label_45a210;
        case 0x45a214u: goto label_45a214;
        case 0x45a218u: goto label_45a218;
        case 0x45a21cu: goto label_45a21c;
        case 0x45a220u: goto label_45a220;
        case 0x45a224u: goto label_45a224;
        case 0x45a228u: goto label_45a228;
        case 0x45a22cu: goto label_45a22c;
        case 0x45a230u: goto label_45a230;
        case 0x45a234u: goto label_45a234;
        case 0x45a238u: goto label_45a238;
        case 0x45a23cu: goto label_45a23c;
        case 0x45a240u: goto label_45a240;
        case 0x45a244u: goto label_45a244;
        case 0x45a248u: goto label_45a248;
        case 0x45a24cu: goto label_45a24c;
        case 0x45a250u: goto label_45a250;
        case 0x45a254u: goto label_45a254;
        case 0x45a258u: goto label_45a258;
        case 0x45a25cu: goto label_45a25c;
        case 0x45a260u: goto label_45a260;
        case 0x45a264u: goto label_45a264;
        case 0x45a268u: goto label_45a268;
        case 0x45a26cu: goto label_45a26c;
        case 0x45a270u: goto label_45a270;
        case 0x45a274u: goto label_45a274;
        case 0x45a278u: goto label_45a278;
        case 0x45a27cu: goto label_45a27c;
        case 0x45a280u: goto label_45a280;
        case 0x45a284u: goto label_45a284;
        case 0x45a288u: goto label_45a288;
        case 0x45a28cu: goto label_45a28c;
        case 0x45a290u: goto label_45a290;
        case 0x45a294u: goto label_45a294;
        case 0x45a298u: goto label_45a298;
        case 0x45a29cu: goto label_45a29c;
        default: break;
    }

    ctx->pc = 0x459f88u;

label_459f88:
    // 0x459f88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x459f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_459f8c:
    // 0x459f8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x459f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_459f90:
    // 0x459f90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x459f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_459f94:
    // 0x459f94: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x459f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_459f98:
    // 0x459f98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x459f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_459f9c:
    // 0x459f9c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x459f9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459fa0:
    // 0x459fa0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x459fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_459fa4:
    // 0x459fa4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x459fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_459fa8:
    // 0x459fa8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x459fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_459fac:
    // 0x459fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459fb0:
    // 0x459fb0: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x459fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_459fb4:
    // 0x459fb4: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
label_459fb8:
    if (ctx->pc == 0x459FB8u) {
        ctx->pc = 0x459FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FB4u;
        // 0x459fb8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459FBCu;
        goto label_459fbc;
    }
    ctx->pc = 0x459FB4u;
    {
        const bool branch_taken_0x459fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x459FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FB4u;
        // 0x459fb8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459fb4) {
            ctx->pc = 0x45A154u;
            goto label_45a154;
        }
    }
    ctx->pc = 0x459FBCu;
label_459fbc:
    // 0x459fbc: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x459fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_459fc0:
    // 0x459fc0: 0x10430065  beq         $v0, $v1, . + 4 + (0x65 << 2)
label_459fc4:
    if (ctx->pc == 0x459FC4u) {
        ctx->pc = 0x459FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FC0u;
        // 0x459fc4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459FC8u;
        goto label_459fc8;
    }
    ctx->pc = 0x459FC0u;
    {
        const bool branch_taken_0x459fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x459FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FC0u;
        // 0x459fc4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459fc0) {
            ctx->pc = 0x45A158u;
            goto label_45a158;
        }
    }
    ctx->pc = 0x459FC8u;
label_459fc8:
    // 0x459fc8: 0xc115ad6  jal         func_456B58
label_459fcc:
    if (ctx->pc == 0x459FCCu) {
        ctx->pc = 0x459FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FC8u;
        // 0x459fcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459FD0u;
        goto label_459fd0;
    }
    ctx->pc = 0x459FC8u;
    SET_GPR_U32(ctx, 31, 0x459FD0u);
    ctx->pc = 0x459FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459FC8u;
    // 0x459fcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x459FC8u, 0x459FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459FD0u;
label_459fd0:
    // 0x459fd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x459fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459fd4:
    // 0x459fd4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x459fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_459fd8:
    // 0x459fd8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x459fd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_459fdc:
    // 0x459fdc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x459fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_459fe0:
    // 0x459fe0: 0x40f809  jalr        $v0
label_459fe4:
    if (ctx->pc == 0x459FE4u) {
        ctx->pc = 0x459FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FE0u;
        // 0x459fe4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459FE8u;
        goto label_459fe8;
    }
    ctx->pc = 0x459FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x459FE8u);
        ctx->pc = 0x459FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FE0u;
        // 0x459fe4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459FE0u, 0x459FE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459FE8u;
label_459fe8:
    // 0x459fe8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_459fec:
    if (ctx->pc == 0x459FECu) {
        ctx->pc = 0x459FF0u;
        goto label_459ff0;
    }
    ctx->pc = 0x459FE8u;
    {
        const bool branch_taken_0x459fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x459fe8) {
            ctx->pc = 0x45A008u;
            goto label_45a008;
        }
    }
    ctx->pc = 0x459FF0u;
label_459ff0:
    // 0x459ff0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x459ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_459ff4:
    // 0x459ff4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x459ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_459ff8:
    // 0x459ff8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x459ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_459ffc:
    // 0x459ffc: 0x40f809  jalr        $v0
label_45a000:
    if (ctx->pc == 0x45A000u) {
        ctx->pc = 0x45A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FFCu;
        // 0x45a000: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A004u;
        goto label_45a004;
    }
    ctx->pc = 0x459FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A004u);
        ctx->pc = 0x45A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459FFCu;
        // 0x45a000: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459FFCu, 0x45A004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A004u;
label_45a004:
    // 0x45a004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45a004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a008:
    // 0x45a008: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
label_45a00c:
    if (ctx->pc == 0x45A00Cu) {
        ctx->pc = 0x45A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A008u;
        // 0x45a00c: 0x8e640080  lw          $a0, 0x80($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A010u;
        goto label_45a010;
    }
    ctx->pc = 0x45A008u;
    {
        const bool branch_taken_0x45a008 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a008) {
            ctx->pc = 0x45A00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A008u;
            // 0x45a00c: 0x8e640080  lw          $a0, 0x80($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A030u;
            goto label_45a030;
        }
    }
    ctx->pc = 0x45A010u;
label_45a010:
    // 0x45a010: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45a010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45a014:
    // 0x45a014: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x45a014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_45a018:
    // 0x45a018: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x45a018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45a01c:
    // 0x45a01c: 0x40f809  jalr        $v0
label_45a020:
    if (ctx->pc == 0x45A020u) {
        ctx->pc = 0x45A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A01Cu;
        // 0x45a020: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A024u;
        goto label_45a024;
    }
    ctx->pc = 0x45A01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A024u);
        ctx->pc = 0x45A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A01Cu;
        // 0x45a020: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A01Cu, 0x45A024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A024u;
label_45a024:
    // 0x45a024: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
label_45a028:
    if (ctx->pc == 0x45A028u) {
        ctx->pc = 0x45A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A024u;
        // 0x45a028: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A02Cu;
        goto label_45a02c;
    }
    ctx->pc = 0x45A024u;
    {
        const bool branch_taken_0x45a024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a024) {
            ctx->pc = 0x45A028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A024u;
            // 0x45a028: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A100u;
            goto label_45a100;
        }
    }
    ctx->pc = 0x45A02Cu;
label_45a02c:
    // 0x45a02c: 0x8e640080  lw          $a0, 0x80($s3)
    ctx->pc = 0x45a02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_45a030:
    // 0x45a030: 0xc0f8b6e  jal         func_3E2DB8
label_45a034:
    if (ctx->pc == 0x45A034u) {
        ctx->pc = 0x45A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A030u;
        // 0x45a034: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A038u;
        goto label_45a038;
    }
    ctx->pc = 0x45A030u;
    SET_GPR_U32(ctx, 31, 0x45A038u);
    ctx->pc = 0x45A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A030u;
    // 0x45a034: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x45A030u, 0x45A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A038u;
label_45a038:
    // 0x45a038: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x45a038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_45a03c:
    // 0x45a03c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45a03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45a040:
    // 0x45a040: 0xc11669a  jal         func_459A68
label_45a044:
    if (ctx->pc == 0x45A044u) {
        ctx->pc = 0x45A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A040u;
        // 0x45a044: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A048u;
        goto label_45a048;
    }
    ctx->pc = 0x45A040u;
    SET_GPR_U32(ctx, 31, 0x45A048u);
    ctx->pc = 0x45A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A040u;
    // 0x45a044: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459A68u, 0x45A040u, 0x45A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A048u;
label_45a048:
    // 0x45a048: 0xc117a02  jal         func_45E808
label_45a04c:
    if (ctx->pc == 0x45A04Cu) {
        ctx->pc = 0x45A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A048u;
        // 0x45a04c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A050u;
        goto label_45a050;
    }
    ctx->pc = 0x45A048u;
    SET_GPR_U32(ctx, 31, 0x45A050u);
    ctx->pc = 0x45A04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A048u;
    // 0x45a04c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45A048u, 0x45A050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A050u;
label_45a050:
    // 0x45a050: 0xc117188  jal         func_45C620
label_45a054:
    if (ctx->pc == 0x45A054u) {
        ctx->pc = 0x45A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A050u;
        // 0x45a054: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A058u;
        goto label_45a058;
    }
    ctx->pc = 0x45A050u;
    SET_GPR_U32(ctx, 31, 0x45A058u);
    ctx->pc = 0x45A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A050u;
    // 0x45a054: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45A050u, 0x45A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A058u;
label_45a058:
    // 0x45a058: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45a058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a05c:
    // 0x45a05c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45a05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a060:
    // 0x45a060: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x45a060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_45a064:
    // 0x45a064: 0xc115ce6  jal         func_457398
label_45a068:
    if (ctx->pc == 0x45A068u) {
        ctx->pc = 0x45A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A064u;
        // 0x45a068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A06Cu;
        goto label_45a06c;
    }
    ctx->pc = 0x45A064u;
    SET_GPR_U32(ctx, 31, 0x45A06Cu);
    ctx->pc = 0x45A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A064u;
    // 0x45a068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45A064u, 0x45A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A06Cu;
label_45a06c:
    // 0x45a06c: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x45a06cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_45a070:
    // 0x45a070: 0x240600bc  addiu       $a2, $zero, 0xBC
    ctx->pc = 0x45a070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
label_45a074:
    // 0x45a074: 0x8e650080  lw          $a1, 0x80($s3)
    ctx->pc = 0x45a074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_45a078:
    // 0x45a078: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x45a078u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45a07c:
    // 0x45a07c: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x45a07cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_45a080:
    // 0x45a080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a084:
    // 0x45a084: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x45a084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_45a088:
    // 0x45a088: 0xc116db2  jal         func_45B6C8
label_45a08c:
    if (ctx->pc == 0x45A08Cu) {
        ctx->pc = 0x45A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A088u;
        // 0x45a08c: 0x2463021  addu        $a2, $s2, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A090u;
        goto label_45a090;
    }
    ctx->pc = 0x45A088u;
    SET_GPR_U32(ctx, 31, 0x45A090u);
    ctx->pc = 0x45A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A088u;
    // 0x45a08c: 0x2463021  addu        $a2, $s2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B6C8u, 0x45A088u, 0x45A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A090u;
label_45a090:
    // 0x45a090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45a090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45a094:
    // 0x45a094: 0xc117a4c  jal         func_45E930
label_45a098:
    if (ctx->pc == 0x45A098u) {
        ctx->pc = 0x45A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A094u;
        // 0x45a098: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A09Cu;
        goto label_45a09c;
    }
    ctx->pc = 0x45A094u;
    SET_GPR_U32(ctx, 31, 0x45A09Cu);
    ctx->pc = 0x45A098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A094u;
    // 0x45a098: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45A094u, 0x45A09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A09Cu;
label_45a09c:
    // 0x45a09c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45a09cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a0a0:
    // 0x45a0a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45a0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45a0a4:
    // 0x45a0a4: 0xc119a2e  jal         func_4668B8
label_45a0a8:
    if (ctx->pc == 0x45A0A8u) {
        ctx->pc = 0x45A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0A4u;
        // 0x45a0a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A0ACu;
        goto label_45a0ac;
    }
    ctx->pc = 0x45A0A4u;
    SET_GPR_U32(ctx, 31, 0x45A0ACu);
    ctx->pc = 0x45A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A0A4u;
    // 0x45a0a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4668B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4668B8u, 0x45A0A4u, 0x45A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A0ACu;
label_45a0ac:
    // 0x45a0ac: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x45a0acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_45a0b0:
    // 0x45a0b0: 0x52000073  beql        $s0, $zero, . + 4 + (0x73 << 2)
label_45a0b4:
    if (ctx->pc == 0x45A0B4u) {
        ctx->pc = 0x45A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0B0u;
        // 0x45a0b4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A0B8u;
        goto label_45a0b8;
    }
    ctx->pc = 0x45A0B0u;
    {
        const bool branch_taken_0x45a0b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a0b0) {
            ctx->pc = 0x45A0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A0B0u;
            // 0x45a0b4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A0B8u;
label_45a0b8:
    // 0x45a0b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x45a0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45a0bc:
    // 0x45a0bc: 0x0  nop
    ctx->pc = 0x45a0bcu;
    // NOP
label_45a0c0:
    // 0x45a0c0: 0xc117016  jal         func_45C058
label_45a0c4:
    if (ctx->pc == 0x45A0C4u) {
        ctx->pc = 0x45A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0C0u;
        // 0x45a0c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A0C8u;
        goto label_45a0c8;
    }
    ctx->pc = 0x45A0C0u;
    SET_GPR_U32(ctx, 31, 0x45A0C8u);
    ctx->pc = 0x45A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A0C0u;
    // 0x45a0c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45A0C0u, 0x45A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A0C8u;
label_45a0c8:
    // 0x45a0c8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x45a0c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_45a0cc:
    // 0x45a0cc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x45a0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a0d0:
    // 0x45a0d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45a0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45a0d4:
    // 0x45a0d4: 0x8e660090  lw          $a2, 0x90($s3)
    ctx->pc = 0x45a0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_45a0d8:
    // 0x45a0d8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45a0dc:
    // 0x45a0dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45a0dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45a0e0:
    // 0x45a0e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45a0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45a0e4:
    // 0x45a0e4: 0x60f809  jalr        $v1
label_45a0e8:
    if (ctx->pc == 0x45A0E8u) {
        ctx->pc = 0x45A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0E4u;
        // 0x45a0e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A0ECu;
        goto label_45a0ec;
    }
    ctx->pc = 0x45A0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45A0ECu);
        ctx->pc = 0x45A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0E4u;
        // 0x45a0e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A0E4u, 0x45A0ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A0ECu;
label_45a0ec:
    // 0x45a0ec: 0x290102b  sltu        $v0, $s4, $s0
    ctx->pc = 0x45a0ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_45a0f0:
    // 0x45a0f0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_45a0f4:
    if (ctx->pc == 0x45A0F4u) {
        ctx->pc = 0x45A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0F0u;
        // 0x45a0f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A0F8u;
        goto label_45a0f8;
    }
    ctx->pc = 0x45A0F0u;
    {
        const bool branch_taken_0x45a0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0F0u;
        // 0x45a0f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a0f0) {
            ctx->pc = 0x45A0C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a0c0;
        }
    }
    ctx->pc = 0x45A0F8u;
label_45a0f8:
    // 0x45a0f8: 0x10000061  b           . + 4 + (0x61 << 2)
label_45a0fc:
    if (ctx->pc == 0x45A0FCu) {
        ctx->pc = 0x45A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0F8u;
        // 0x45a0fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A100u;
        goto label_45a100;
    }
    ctx->pc = 0x45A0F8u;
    {
        const bool branch_taken_0x45a0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A0F8u;
        // 0x45a0fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a0f8) {
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A100u;
label_45a100:
    // 0x45a100: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_45a104:
    if (ctx->pc == 0x45A104u) {
        ctx->pc = 0x45A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A100u;
        // 0x45a104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A108u;
        goto label_45a108;
    }
    ctx->pc = 0x45A100u;
    {
        const bool branch_taken_0x45a100 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A100u;
        // 0x45a104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a100) {
            ctx->pc = 0x45A144u;
            goto label_45a144;
        }
    }
    ctx->pc = 0x45A108u;
label_45a108:
    // 0x45a108: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45a108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45a10c:
    // 0x45a10c: 0x0  nop
    ctx->pc = 0x45a10cu;
    // NOP
label_45a110:
    // 0x45a110: 0xc117016  jal         func_45C058
label_45a114:
    if (ctx->pc == 0x45A114u) {
        ctx->pc = 0x45A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A110u;
        // 0x45a114: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A118u;
        goto label_45a118;
    }
    ctx->pc = 0x45A110u;
    SET_GPR_U32(ctx, 31, 0x45A118u);
    ctx->pc = 0x45A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A110u;
    // 0x45a114: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45A110u, 0x45A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A118u;
label_45a118:
    // 0x45a118: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45a118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45a11c:
    // 0x45a11c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45a11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a120:
    // 0x45a120: 0x8e650090  lw          $a1, 0x90($s3)
    ctx->pc = 0x45a120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_45a124:
    // 0x45a124: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45a124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45a128:
    // 0x45a128: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45a128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45a12c:
    // 0x45a12c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45a130:
    // 0x45a130: 0x60f809  jalr        $v1
label_45a134:
    if (ctx->pc == 0x45A134u) {
        ctx->pc = 0x45A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A130u;
        // 0x45a134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A138u;
        goto label_45a138;
    }
    ctx->pc = 0x45A130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45A138u);
        ctx->pc = 0x45A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A130u;
        // 0x45a134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A130u, 0x45A138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A138u;
label_45a138:
    // 0x45a138: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45a138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45a13c:
    // 0x45a13c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_45a140:
    if (ctx->pc == 0x45A140u) {
        ctx->pc = 0x45A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A13Cu;
        // 0x45a140: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A144u;
        goto label_45a144;
    }
    ctx->pc = 0x45A13Cu;
    {
        const bool branch_taken_0x45a13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A13Cu;
        // 0x45a140: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a13c) {
            ctx->pc = 0x45A110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a110;
        }
    }
    ctx->pc = 0x45A144u;
label_45a144:
    // 0x45a144: 0xc116b84  jal         func_45AE10
label_45a148:
    if (ctx->pc == 0x45A148u) {
        ctx->pc = 0x45A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A144u;
        // 0x45a148: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A14Cu;
        goto label_45a14c;
    }
    ctx->pc = 0x45A144u;
    SET_GPR_U32(ctx, 31, 0x45A14Cu);
    ctx->pc = 0x45A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A144u;
    // 0x45a148: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A144u, 0x45A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A14Cu;
label_45a14c:
    // 0x45a14c: 0x1000004c  b           . + 4 + (0x4C << 2)
label_45a150:
    if (ctx->pc == 0x45A150u) {
        ctx->pc = 0x45A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A14Cu;
        // 0x45a150: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A154u;
        goto label_45a154;
    }
    ctx->pc = 0x45A14Cu;
    {
        const bool branch_taken_0x45a14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A14Cu;
        // 0x45a150: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a14c) {
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A154u;
label_45a154:
    // 0x45a154: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x45a154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_45a158:
    // 0x45a158: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
label_45a15c:
    if (ctx->pc == 0x45A15Cu) {
        ctx->pc = 0x45A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A158u;
        // 0x45a15c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A160u;
        goto label_45a160;
    }
    ctx->pc = 0x45A158u;
    {
        const bool branch_taken_0x45a158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x45A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A158u;
        // 0x45a15c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a158) {
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A160u;
label_45a160:
    // 0x45a160: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x45a160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_45a164:
    // 0x45a164: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
label_45a168:
    if (ctx->pc == 0x45A168u) {
        ctx->pc = 0x45A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A164u;
        // 0x45a168: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A16Cu;
        goto label_45a16c;
    }
    ctx->pc = 0x45A164u;
    {
        const bool branch_taken_0x45a164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x45A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A164u;
        // 0x45a168: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a164) {
            ctx->pc = 0x45A284u;
            goto label_45a284;
        }
    }
    ctx->pc = 0x45A16Cu;
label_45a16c:
    // 0x45a16c: 0xc115ad6  jal         func_456B58
label_45a170:
    if (ctx->pc == 0x45A170u) {
        ctx->pc = 0x45A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A16Cu;
        // 0x45a170: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A174u;
        goto label_45a174;
    }
    ctx->pc = 0x45A16Cu;
    SET_GPR_U32(ctx, 31, 0x45A174u);
    ctx->pc = 0x45A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A16Cu;
    // 0x45a170: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45A16Cu, 0x45A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A174u;
label_45a174:
    // 0x45a174: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45a174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a178:
    // 0x45a178: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45a178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45a17c:
    // 0x45a17c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45a17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45a180:
    // 0x45a180: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45a180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45a184:
    // 0x45a184: 0x40f809  jalr        $v0
label_45a188:
    if (ctx->pc == 0x45A188u) {
        ctx->pc = 0x45A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A184u;
        // 0x45a188: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A18Cu;
        goto label_45a18c;
    }
    ctx->pc = 0x45A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A18Cu);
        ctx->pc = 0x45A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A184u;
        // 0x45a188: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A184u, 0x45A18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A18Cu;
label_45a18c:
    // 0x45a18c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_45a190:
    if (ctx->pc == 0x45A190u) {
        ctx->pc = 0x45A194u;
        goto label_45a194;
    }
    ctx->pc = 0x45A18Cu;
    {
        const bool branch_taken_0x45a18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a18c) {
            ctx->pc = 0x45A1ACu;
            goto label_45a1ac;
        }
    }
    ctx->pc = 0x45A194u;
label_45a194:
    // 0x45a194: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45a194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45a198:
    // 0x45a198: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45a198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45a19c:
    // 0x45a19c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x45a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45a1a0:
    // 0x45a1a0: 0x40f809  jalr        $v0
label_45a1a4:
    if (ctx->pc == 0x45A1A4u) {
        ctx->pc = 0x45A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1A0u;
        // 0x45a1a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A1A8u;
        goto label_45a1a8;
    }
    ctx->pc = 0x45A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A1A8u);
        ctx->pc = 0x45A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1A0u;
        // 0x45a1a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A1A0u, 0x45A1A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A1A8u;
label_45a1a8:
    // 0x45a1a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45a1a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a1ac:
    // 0x45a1ac: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
label_45a1b0:
    if (ctx->pc == 0x45A1B0u) {
        ctx->pc = 0x45A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1ACu;
        // 0x45a1b0: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A1B4u;
        goto label_45a1b4;
    }
    ctx->pc = 0x45A1ACu;
    {
        const bool branch_taken_0x45a1ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a1ac) {
            ctx->pc = 0x45A1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A1ACu;
            // 0x45a1b0: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A1D4u;
            goto label_45a1d4;
        }
    }
    ctx->pc = 0x45A1B4u;
label_45a1b4:
    // 0x45a1b4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45a1b8:
    // 0x45a1b8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x45a1b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_45a1bc:
    // 0x45a1bc: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x45a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45a1c0:
    // 0x45a1c0: 0x40f809  jalr        $v0
label_45a1c4:
    if (ctx->pc == 0x45A1C4u) {
        ctx->pc = 0x45A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1C0u;
        // 0x45a1c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A1C8u;
        goto label_45a1c8;
    }
    ctx->pc = 0x45A1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A1C8u);
        ctx->pc = 0x45A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1C0u;
        // 0x45a1c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A1C0u, 0x45A1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A1C8u;
label_45a1c8:
    // 0x45a1c8: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_45a1cc:
    if (ctx->pc == 0x45A1CCu) {
        ctx->pc = 0x45A1D0u;
        goto label_45a1d0;
    }
    ctx->pc = 0x45A1C8u;
    {
        const bool branch_taken_0x45a1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a1c8) {
            ctx->pc = 0x45A274u;
            goto label_45a274;
        }
    }
    ctx->pc = 0x45A1D0u;
label_45a1d0:
    // 0x45a1d0: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x45a1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_45a1d4:
    // 0x45a1d4: 0xc11669a  jal         func_459A68
label_45a1d8:
    if (ctx->pc == 0x45A1D8u) {
        ctx->pc = 0x45A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1D4u;
        // 0x45a1d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A1DCu;
        goto label_45a1dc;
    }
    ctx->pc = 0x45A1D4u;
    SET_GPR_U32(ctx, 31, 0x45A1DCu);
    ctx->pc = 0x45A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A1D4u;
    // 0x45a1d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459A68u, 0x45A1D4u, 0x45A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A1DCu;
label_45a1dc:
    // 0x45a1dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45a1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a1e0:
    // 0x45a1e0: 0x50a00027  beql        $a1, $zero, . + 4 + (0x27 << 2)
label_45a1e4:
    if (ctx->pc == 0x45A1E4u) {
        ctx->pc = 0x45A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1E0u;
        // 0x45a1e4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A1E8u;
        goto label_45a1e8;
    }
    ctx->pc = 0x45A1E0u;
    {
        const bool branch_taken_0x45a1e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x45a1e0) {
            ctx->pc = 0x45A1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A1E0u;
            // 0x45a1e4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A1E8u;
label_45a1e8:
    // 0x45a1e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x45a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_45a1ec:
    // 0x45a1ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45a1ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45a1f0:
    // 0x45a1f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45a1f4:
    // 0x45a1f4: 0x40f809  jalr        $v0
label_45a1f8:
    if (ctx->pc == 0x45A1F8u) {
        ctx->pc = 0x45A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1F4u;
        // 0x45a1f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A1FCu;
        goto label_45a1fc;
    }
    ctx->pc = 0x45A1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A1FCu);
        ctx->pc = 0x45A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A1F4u;
        // 0x45a1f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A1F4u, 0x45A1FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A1FCu;
label_45a1fc:
    // 0x45a1fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45a1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a200:
    // 0x45a200: 0xc116d28  jal         func_45B4A0
label_45a204:
    if (ctx->pc == 0x45A204u) {
        ctx->pc = 0x45A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A200u;
        // 0x45a204: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A208u;
        goto label_45a208;
    }
    ctx->pc = 0x45A200u;
    SET_GPR_U32(ctx, 31, 0x45A208u);
    ctx->pc = 0x45A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A200u;
    // 0x45a204: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B4A0u, 0x45A200u, 0x45A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A208u;
label_45a208:
    // 0x45a208: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_45a20c:
    if (ctx->pc == 0x45A20Cu) {
        ctx->pc = 0x45A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A208u;
        // 0x45a20c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A210u;
        goto label_45a210;
    }
    ctx->pc = 0x45A208u;
    {
        const bool branch_taken_0x45a208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45a208) {
            ctx->pc = 0x45A20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A208u;
            // 0x45a20c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A264u;
            goto label_45a264;
        }
    }
    ctx->pc = 0x45A210u;
label_45a210:
    // 0x45a210: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x45a210u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_45a214:
    // 0x45a214: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x45a214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45a218:
    // 0x45a218: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_45a21c:
    if (ctx->pc == 0x45A21Cu) {
        ctx->pc = 0x45A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A218u;
        // 0x45a21c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A220u;
        goto label_45a220;
    }
    ctx->pc = 0x45A218u;
    {
        const bool branch_taken_0x45a218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A218u;
        // 0x45a21c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a218) {
            ctx->pc = 0x45A27Cu;
            goto label_45a27c;
        }
    }
    ctx->pc = 0x45A220u;
label_45a220:
    // 0x45a220: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45a220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45a224:
    // 0x45a224: 0x0  nop
    ctx->pc = 0x45a224u;
    // NOP
label_45a228:
    // 0x45a228: 0xc117016  jal         func_45C058
label_45a22c:
    if (ctx->pc == 0x45A22Cu) {
        ctx->pc = 0x45A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A228u;
        // 0x45a22c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A230u;
        goto label_45a230;
    }
    ctx->pc = 0x45A228u;
    SET_GPR_U32(ctx, 31, 0x45A230u);
    ctx->pc = 0x45A22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A228u;
    // 0x45a22c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45A228u, 0x45A230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A230u;
label_45a230:
    // 0x45a230: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45a230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45a234:
    // 0x45a234: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45a234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a238:
    // 0x45a238: 0x8e650090  lw          $a1, 0x90($s3)
    ctx->pc = 0x45a238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_45a23c:
    // 0x45a23c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45a240:
    // 0x45a240: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45a240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45a244:
    // 0x45a244: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45a244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45a248:
    // 0x45a248: 0x60f809  jalr        $v1
label_45a24c:
    if (ctx->pc == 0x45A24Cu) {
        ctx->pc = 0x45A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A248u;
        // 0x45a24c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A250u;
        goto label_45a250;
    }
    ctx->pc = 0x45A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45A250u);
        ctx->pc = 0x45A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A248u;
        // 0x45a24c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A248u, 0x45A250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A250u;
label_45a250:
    // 0x45a250: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45a250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45a254:
    // 0x45a254: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_45a258:
    if (ctx->pc == 0x45A258u) {
        ctx->pc = 0x45A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A254u;
        // 0x45a258: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A25Cu;
        goto label_45a25c;
    }
    ctx->pc = 0x45A254u;
    {
        const bool branch_taken_0x45a254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A254u;
        // 0x45a258: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a254) {
            ctx->pc = 0x45A228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a228;
        }
    }
    ctx->pc = 0x45A25Cu;
label_45a25c:
    // 0x45a25c: 0x10000008  b           . + 4 + (0x8 << 2)
label_45a260:
    if (ctx->pc == 0x45A260u) {
        ctx->pc = 0x45A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A25Cu;
        // 0x45a260: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A264u;
        goto label_45a264;
    }
    ctx->pc = 0x45A25Cu;
    {
        const bool branch_taken_0x45a25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A25Cu;
        // 0x45a260: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a25c) {
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A264u;
label_45a264:
    // 0x45a264: 0xc116bbe  jal         func_45AEF8
label_45a268:
    if (ctx->pc == 0x45A268u) {
        ctx->pc = 0x45A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A264u;
        // 0x45a268: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A26Cu;
        goto label_45a26c;
    }
    ctx->pc = 0x45A264u;
    SET_GPR_U32(ctx, 31, 0x45A26Cu);
    ctx->pc = 0x45A268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A264u;
    // 0x45a268: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AEF8u, 0x45A264u, 0x45A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A26Cu;
label_45a26c:
    // 0x45a26c: 0x10000004  b           . + 4 + (0x4 << 2)
label_45a270:
    if (ctx->pc == 0x45A270u) {
        ctx->pc = 0x45A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A26Cu;
        // 0x45a270: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A274u;
        goto label_45a274;
    }
    ctx->pc = 0x45A26Cu;
    {
        const bool branch_taken_0x45a26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A26Cu;
        // 0x45a270: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a26c) {
            ctx->pc = 0x45A280u;
            goto label_45a280;
        }
    }
    ctx->pc = 0x45A274u;
label_45a274:
    // 0x45a274: 0xc116b84  jal         func_45AE10
label_45a278:
    if (ctx->pc == 0x45A278u) {
        ctx->pc = 0x45A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A274u;
        // 0x45a278: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A27Cu;
        goto label_45a27c;
    }
    ctx->pc = 0x45A274u;
    SET_GPR_U32(ctx, 31, 0x45A27Cu);
    ctx->pc = 0x45A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A274u;
    // 0x45a278: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A274u, 0x45A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A27Cu;
label_45a27c:
    // 0x45a27c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x45a27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45a280:
    // 0x45a280: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x45a280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45a284:
    // 0x45a284: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x45a284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45a288:
    // 0x45a288: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x45a288u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45a28c:
    // 0x45a28c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x45a28cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a290:
    // 0x45a290: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x45a290u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a294:
    // 0x45a294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a298:
    // 0x45a298: 0x3e00008  jr          $ra
label_45a29c:
    if (ctx->pc == 0x45A29Cu) {
        ctx->pc = 0x45A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A298u;
        // 0x45a29c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A2A0u;
        goto label_fallthrough_0x45a298;
    }
    ctx->pc = 0x45A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A298u;
        // 0x45a29c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45a298:
    ctx->pc = 0x45A2A0u;
}
