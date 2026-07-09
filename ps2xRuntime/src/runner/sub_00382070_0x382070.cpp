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

// Function: sub_00382070
// Address: 0x382070 - 0x3821f8
void sub_00382070_0x382070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382070_0x382070");
#endif

    switch (ctx->pc) {
        case 0x382070u: goto label_382070;
        case 0x382074u: goto label_382074;
        case 0x382078u: goto label_382078;
        case 0x38207cu: goto label_38207c;
        case 0x382080u: goto label_382080;
        case 0x382084u: goto label_382084;
        case 0x382088u: goto label_382088;
        case 0x38208cu: goto label_38208c;
        case 0x382090u: goto label_382090;
        case 0x382094u: goto label_382094;
        case 0x382098u: goto label_382098;
        case 0x38209cu: goto label_38209c;
        case 0x3820a0u: goto label_3820a0;
        case 0x3820a4u: goto label_3820a4;
        case 0x3820a8u: goto label_3820a8;
        case 0x3820acu: goto label_3820ac;
        case 0x3820b0u: goto label_3820b0;
        case 0x3820b4u: goto label_3820b4;
        case 0x3820b8u: goto label_3820b8;
        case 0x3820bcu: goto label_3820bc;
        case 0x3820c0u: goto label_3820c0;
        case 0x3820c4u: goto label_3820c4;
        case 0x3820c8u: goto label_3820c8;
        case 0x3820ccu: goto label_3820cc;
        case 0x3820d0u: goto label_3820d0;
        case 0x3820d4u: goto label_3820d4;
        case 0x3820d8u: goto label_3820d8;
        case 0x3820dcu: goto label_3820dc;
        case 0x3820e0u: goto label_3820e0;
        case 0x3820e4u: goto label_3820e4;
        case 0x3820e8u: goto label_3820e8;
        case 0x3820ecu: goto label_3820ec;
        case 0x3820f0u: goto label_3820f0;
        case 0x3820f4u: goto label_3820f4;
        case 0x3820f8u: goto label_3820f8;
        case 0x3820fcu: goto label_3820fc;
        case 0x382100u: goto label_382100;
        case 0x382104u: goto label_382104;
        case 0x382108u: goto label_382108;
        case 0x38210cu: goto label_38210c;
        case 0x382110u: goto label_382110;
        case 0x382114u: goto label_382114;
        case 0x382118u: goto label_382118;
        case 0x38211cu: goto label_38211c;
        case 0x382120u: goto label_382120;
        case 0x382124u: goto label_382124;
        case 0x382128u: goto label_382128;
        case 0x38212cu: goto label_38212c;
        case 0x382130u: goto label_382130;
        case 0x382134u: goto label_382134;
        case 0x382138u: goto label_382138;
        case 0x38213cu: goto label_38213c;
        case 0x382140u: goto label_382140;
        case 0x382144u: goto label_382144;
        case 0x382148u: goto label_382148;
        case 0x38214cu: goto label_38214c;
        case 0x382150u: goto label_382150;
        case 0x382154u: goto label_382154;
        case 0x382158u: goto label_382158;
        case 0x38215cu: goto label_38215c;
        case 0x382160u: goto label_382160;
        case 0x382164u: goto label_382164;
        case 0x382168u: goto label_382168;
        case 0x38216cu: goto label_38216c;
        case 0x382170u: goto label_382170;
        case 0x382174u: goto label_382174;
        case 0x382178u: goto label_382178;
        case 0x38217cu: goto label_38217c;
        case 0x382180u: goto label_382180;
        case 0x382184u: goto label_382184;
        case 0x382188u: goto label_382188;
        case 0x38218cu: goto label_38218c;
        case 0x382190u: goto label_382190;
        case 0x382194u: goto label_382194;
        case 0x382198u: goto label_382198;
        case 0x38219cu: goto label_38219c;
        case 0x3821a0u: goto label_3821a0;
        case 0x3821a4u: goto label_3821a4;
        case 0x3821a8u: goto label_3821a8;
        case 0x3821acu: goto label_3821ac;
        case 0x3821b0u: goto label_3821b0;
        case 0x3821b4u: goto label_3821b4;
        case 0x3821b8u: goto label_3821b8;
        case 0x3821bcu: goto label_3821bc;
        case 0x3821c0u: goto label_3821c0;
        case 0x3821c4u: goto label_3821c4;
        case 0x3821c8u: goto label_3821c8;
        case 0x3821ccu: goto label_3821cc;
        case 0x3821d0u: goto label_3821d0;
        case 0x3821d4u: goto label_3821d4;
        case 0x3821d8u: goto label_3821d8;
        case 0x3821dcu: goto label_3821dc;
        case 0x3821e0u: goto label_3821e0;
        case 0x3821e4u: goto label_3821e4;
        case 0x3821e8u: goto label_3821e8;
        case 0x3821ecu: goto label_3821ec;
        case 0x3821f0u: goto label_3821f0;
        case 0x3821f4u: goto label_3821f4;
        default: break;
    }

    ctx->pc = 0x382070u;

label_382070:
    // 0x382070: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x382070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_382074:
    // 0x382074: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x382074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_382078:
    // 0x382078: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x382078u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38207c:
    // 0x38207c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x38207cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_382080:
    // 0x382080: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x382080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_382084:
    // 0x382084: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x382084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_382088:
    // 0x382088: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x382088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_38208c:
    // 0x38208c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x38208cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_382090:
    // 0x382090: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x382090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_382094:
    // 0x382094: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x382094u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382098:
    // 0x382098: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x382098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_38209c:
    // 0x38209c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38209cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3820a0:
    // 0x3820a0: 0xc115cd0  jal         func_457340
label_3820a4:
    if (ctx->pc == 0x3820A4u) {
        ctx->pc = 0x3820A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3820A0u;
        // 0x3820a4: 0x2690000c  addiu       $s0, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3820A8u;
        goto label_3820a8;
    }
    ctx->pc = 0x3820A0u;
    SET_GPR_U32(ctx, 31, 0x3820A8u);
    ctx->pc = 0x3820A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3820A0u;
    // 0x3820a4: 0x2690000c  addiu       $s0, $s4, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3820A0u, 0x3820A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3820A8u;
label_3820a8:
    // 0x3820a8: 0x26910014  addiu       $s1, $s4, 0x14
    ctx->pc = 0x3820a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_3820ac:
    // 0x3820ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3820acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3820b0:
    // 0x3820b0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x3820b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_3820b4:
    // 0x3820b4: 0x2442ee20  addiu       $v0, $v0, -0x11E0
    ctx->pc = 0x3820b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
label_3820b8:
    // 0x3820b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3820b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3820bc:
    // 0x3820bc: 0xc115cd0  jal         func_457340
label_3820c0:
    if (ctx->pc == 0x3820C0u) {
        ctx->pc = 0x3820C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3820BCu;
        // 0x3820c0: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3820C4u;
        goto label_3820c4;
    }
    ctx->pc = 0x3820BCu;
    SET_GPR_U32(ctx, 31, 0x3820C4u);
    ctx->pc = 0x3820C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3820BCu;
    // 0x3820c0: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3820BCu, 0x3820C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3820C4u;
label_3820c4:
    // 0x3820c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3820c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3820c8:
    // 0x3820c8: 0x2463ee38  addiu       $v1, $v1, -0x11C8
    ctx->pc = 0x3820c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962744));
label_3820cc:
    // 0x3820cc: 0xc117170  jal         func_45C5C0
label_3820d0:
    if (ctx->pc == 0x3820D0u) {
        ctx->pc = 0x3820D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3820CCu;
        // 0x3820d0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3820D4u;
        goto label_3820d4;
    }
    ctx->pc = 0x3820CCu;
    SET_GPR_U32(ctx, 31, 0x3820D4u);
    ctx->pc = 0x3820D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3820CCu;
    // 0x3820d0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3820CCu, 0x3820D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3820D4u;
label_3820d4:
    // 0x3820d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3820d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3820d8:
    // 0x3820d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3820d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3820dc:
    // 0x3820dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3820dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3820e0:
    // 0x3820e0: 0xc116ece  jal         func_45BB38
label_3820e4:
    if (ctx->pc == 0x3820E4u) {
        ctx->pc = 0x3820E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3820E0u;
        // 0x3820e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3820E8u;
        goto label_3820e8;
    }
    ctx->pc = 0x3820E0u;
    SET_GPR_U32(ctx, 31, 0x3820E8u);
    ctx->pc = 0x3820E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3820E0u;
    // 0x3820e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3820E0u, 0x3820E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3820E8u;
label_3820e8:
    // 0x3820e8: 0x12a00015  beqz        $s5, . + 4 + (0x15 << 2)
label_3820ec:
    if (ctx->pc == 0x3820ECu) {
        ctx->pc = 0x3820ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3820E8u;
        // 0x3820ec: 0xae930034  sw          $s3, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3820F0u;
        goto label_3820f0;
    }
    ctx->pc = 0x3820E8u;
    {
        const bool branch_taken_0x3820e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3820ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3820E8u;
        // 0x3820ec: 0xae930034  sw          $s3, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3820e8) {
            ctx->pc = 0x382140u;
            goto label_382140;
        }
    }
    ctx->pc = 0x3820F0u;
label_3820f0:
    // 0x3820f0: 0xc117170  jal         func_45C5C0
label_3820f4:
    if (ctx->pc == 0x3820F4u) {
        ctx->pc = 0x3820F8u;
        goto label_3820f8;
    }
    ctx->pc = 0x3820F0u;
    SET_GPR_U32(ctx, 31, 0x3820F8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3820F0u, 0x3820F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3820F8u;
label_3820f8:
    // 0x3820f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3820f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3820fc:
    // 0x3820fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3820fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_382100:
    // 0x382100: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x382100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_382104:
    // 0x382104: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x382104u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_382108:
    // 0x382108: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x382108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38210c:
    // 0x38210c: 0xc1eb99e  jal         func_7AE678
label_382110:
    if (ctx->pc == 0x382110u) {
        ctx->pc = 0x382110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38210Cu;
        // 0x382110: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382114u;
        goto label_382114;
    }
    ctx->pc = 0x38210Cu;
    SET_GPR_U32(ctx, 31, 0x382114u);
    ctx->pc = 0x382110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38210Cu;
    // 0x382110: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x38210Cu, 0x382114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382114u;
label_382114:
    // 0x382114: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x382114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_382118:
    // 0x382118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38211c:
    // 0x38211c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x38211cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_382120:
    // 0x382120: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x382120u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382124:
    // 0x382124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x382124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382128:
    // 0x382128: 0x60f809  jalr        $v1
label_38212c:
    if (ctx->pc == 0x38212Cu) {
        ctx->pc = 0x38212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382128u;
        // 0x38212c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382130u;
        goto label_382130;
    }
    ctx->pc = 0x382128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x382130u);
        ctx->pc = 0x38212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382128u;
        // 0x38212c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382128u, 0x382130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382130u;
label_382130:
    // 0x382130: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x382130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_382134:
    // 0x382134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x382134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382138:
    // 0x382138: 0xc1eb8d2  jal         func_7AE348
label_38213c:
    if (ctx->pc == 0x38213Cu) {
        ctx->pc = 0x38213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382138u;
        // 0x38213c: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382140u;
        goto label_382140;
    }
    ctx->pc = 0x382138u;
    SET_GPR_U32(ctx, 31, 0x382140u);
    ctx->pc = 0x38213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382138u;
    // 0x38213c: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x382138u, 0x382140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382140u;
label_382140:
    // 0x382140: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x382140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_382144:
    // 0x382144: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x382144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_382148:
    // 0x382148: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x382148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38214c:
    // 0x38214c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x38214cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_382150:
    // 0x382150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x382150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_382154:
    // 0x382154: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x382154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382158:
    // 0x382158: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x382158u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38215c:
    // 0x38215c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38215cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382160:
    // 0x382160: 0x3e00008  jr          $ra
label_382164:
    if (ctx->pc == 0x382164u) {
        ctx->pc = 0x382164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382160u;
        // 0x382164: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382168u;
        goto label_382168;
    }
    ctx->pc = 0x382160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382160u;
        // 0x382164: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382168u;
label_382168:
    // 0x382168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38216c:
    // 0x38216c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38216cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382170:
    // 0x382170: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382174:
    // 0x382174: 0x2442ee20  addiu       $v0, $v0, -0x11E0
    ctx->pc = 0x382174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
label_382178:
    // 0x382178: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38217c:
    // 0x38217c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38217cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382180:
    // 0x382180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382184:
    // 0x382184: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x382184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_382188:
    // 0x382188: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x382188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_38218c:
    // 0x38218c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_382190:
    if (ctx->pc == 0x382190u) {
        ctx->pc = 0x382190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38218Cu;
        // 0x382190: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382194u;
        goto label_382194;
    }
    ctx->pc = 0x38218Cu;
    {
        const bool branch_taken_0x38218c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x382190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38218Cu;
        // 0x382190: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38218c) {
            ctx->pc = 0x3821B4u;
            goto label_3821b4;
        }
    }
    ctx->pc = 0x382194u;
label_382194:
    // 0x382194: 0xc117170  jal         func_45C5C0
label_382198:
    if (ctx->pc == 0x382198u) {
        ctx->pc = 0x38219Cu;
        goto label_38219c;
    }
    ctx->pc = 0x382194u;
    SET_GPR_U32(ctx, 31, 0x38219Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x382194u, 0x38219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38219Cu;
label_38219c:
    // 0x38219c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3821a0:
    // 0x3821a0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3821a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3821a4:
    // 0x3821a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3821a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3821a8:
    // 0x3821a8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3821a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3821ac:
    // 0x3821ac: 0xc0f809  jalr        $a2
label_3821b0:
    if (ctx->pc == 0x3821B0u) {
        ctx->pc = 0x3821B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ACu;
        // 0x3821b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821B4u;
        goto label_3821b4;
    }
    ctx->pc = 0x3821ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3821B4u);
        ctx->pc = 0x3821B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ACu;
        // 0x3821b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3821ACu, 0x3821B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3821B4u;
label_3821b4:
    // 0x3821b4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3821b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3821b8:
    // 0x3821b8: 0xc0e5a50  jal         func_396940
label_3821bc:
    if (ctx->pc == 0x3821BCu) {
        ctx->pc = 0x3821BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821B8u;
        // 0x3821bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821C0u;
        goto label_3821c0;
    }
    ctx->pc = 0x3821B8u;
    SET_GPR_U32(ctx, 31, 0x3821C0u);
    ctx->pc = 0x3821BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3821B8u;
    // 0x3821bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396940u, 0x3821B8u, 0x3821C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3821C0u;
label_3821c0:
    // 0x3821c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3821c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3821c4:
    // 0x3821c4: 0xc115cda  jal         func_457368
label_3821c8:
    if (ctx->pc == 0x3821C8u) {
        ctx->pc = 0x3821C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821C4u;
        // 0x3821c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821CCu;
        goto label_3821cc;
    }
    ctx->pc = 0x3821C4u;
    SET_GPR_U32(ctx, 31, 0x3821CCu);
    ctx->pc = 0x3821C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3821C4u;
    // 0x3821c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3821C4u, 0x3821CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3821CCu;
label_3821cc:
    // 0x3821cc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3821ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3821d0:
    // 0x3821d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3821d4:
    if (ctx->pc == 0x3821D4u) {
        ctx->pc = 0x3821D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821D0u;
        // 0x3821d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821D8u;
        goto label_3821d8;
    }
    ctx->pc = 0x3821D0u;
    {
        const bool branch_taken_0x3821d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3821d0) {
            ctx->pc = 0x3821D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3821D0u;
            // 0x3821d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3821E4u;
            goto label_3821e4;
        }
    }
    ctx->pc = 0x3821D8u;
label_3821d8:
    // 0x3821d8: 0xc115cfa  jal         func_4573E8
label_3821dc:
    if (ctx->pc == 0x3821DCu) {
        ctx->pc = 0x3821DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821D8u;
        // 0x3821dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821E0u;
        goto label_3821e0;
    }
    ctx->pc = 0x3821D8u;
    SET_GPR_U32(ctx, 31, 0x3821E0u);
    ctx->pc = 0x3821DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3821D8u;
    // 0x3821dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3821D8u, 0x3821E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3821E0u;
label_3821e0:
    // 0x3821e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3821e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3821e4:
    // 0x3821e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3821e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3821e8:
    // 0x3821e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3821e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3821ec:
    // 0x3821ec: 0x3e00008  jr          $ra
label_3821f0:
    if (ctx->pc == 0x3821F0u) {
        ctx->pc = 0x3821F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ECu;
        // 0x3821f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821F4u;
        goto label_3821f4;
    }
    ctx->pc = 0x3821ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3821F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ECu;
        // 0x3821f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3821ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3821F4u;
label_3821f4:
    // 0x3821f4: 0x0  nop
    ctx->pc = 0x3821f4u;
    // NOP
}
