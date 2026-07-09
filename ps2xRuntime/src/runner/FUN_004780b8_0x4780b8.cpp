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

// Function: FUN_004780b8
// Address: 0x4780b8 - 0x478620
void FUN_004780b8_0x4780b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004780b8_0x4780b8");
#endif

    switch (ctx->pc) {
        case 0x4780e0u: goto label_4780e0;
        case 0x4780ecu: goto label_4780ec;
        case 0x478108u: goto label_478108;
        case 0x478118u: goto label_478118;
        case 0x478128u: goto label_478128;
        case 0x478138u: goto label_478138;
        case 0x478148u: goto label_478148;
        case 0x47815cu: goto label_47815c;
        case 0x478188u: goto label_478188;
        case 0x478194u: goto label_478194;
        case 0x4781a0u: goto label_4781a0;
        case 0x4781c4u: goto label_4781c4;
        case 0x47826cu: goto label_47826c;
        case 0x4782d0u: goto label_4782d0;
        case 0x4782d8u: goto label_4782d8;
        case 0x4782ecu: goto label_4782ec;
        case 0x4782f4u: goto label_4782f4;
        case 0x478308u: goto label_478308;
        case 0x478358u: goto label_478358;
        case 0x478360u: goto label_478360;
        case 0x47837cu: goto label_47837c;
        case 0x478388u: goto label_478388;
        case 0x478398u: goto label_478398;
        case 0x4783acu: goto label_4783ac;
        case 0x4783c8u: goto label_4783c8;
        case 0x4783d0u: goto label_4783d0;
        case 0x4783e0u: goto label_4783e0;
        case 0x4783f8u: goto label_4783f8;
        case 0x478414u: goto label_478414;
        case 0x478434u: goto label_478434;
        case 0x478464u: goto label_478464;
        case 0x478474u: goto label_478474;
        case 0x478488u: goto label_478488;
        case 0x478490u: goto label_478490;
        case 0x478498u: goto label_478498;
        case 0x4784a8u: goto label_4784a8;
        case 0x4784b8u: goto label_4784b8;
        case 0x4784c8u: goto label_4784c8;
        case 0x4784e4u: goto label_4784e4;
        case 0x4784fcu: goto label_4784fc;
        case 0x47850cu: goto label_47850c;
        case 0x478528u: goto label_478528;
        case 0x478530u: goto label_478530;
        case 0x478560u: goto label_478560;
        case 0x478578u: goto label_478578;
        case 0x478580u: goto label_478580;
        case 0x47858cu: goto label_47858c;
        case 0x4785a4u: goto label_4785a4;
        case 0x4785bcu: goto label_4785bc;
        case 0x4785d4u: goto label_4785d4;
        case 0x4785e8u: goto label_4785e8;
        case 0x4785fcu: goto label_4785fc;
        default: break;
    }

    ctx->pc = 0x4780b8u;

    // 0x4780b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4780b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4780bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4780bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4780c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4780c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4780c4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4780c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4780c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4780c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4780cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4780ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4780d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4780d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4780d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4780d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4780d8: 0xc14a60a  jal         func_529828
    ctx->pc = 0x4780D8u;
    SET_GPR_U32(ctx, 31, 0x4780E0u);
    ctx->pc = 0x4780DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4780D8u;
    // 0x4780dc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529828u, 0x4780D8u, 0x4780E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4780E0u;
label_4780e0:
    // 0x4780e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4780e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4780e4: 0xc11ebec  jal         func_47AFB0
    ctx->pc = 0x4780E4u;
    SET_GPR_U32(ctx, 31, 0x4780ECu);
    ctx->pc = 0x4780E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4780E4u;
    // 0x4780e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFB0u, 0x4780E4u, 0x4780ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4780ECu;
label_4780ec:
    // 0x4780ec: 0x8e431c38  lw          $v1, 0x1C38($s2)
    ctx->pc = 0x4780ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7224)));
    // 0x4780f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4780f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4780f4: 0x8e441c34  lw          $a0, 0x1C34($s2)
    ctx->pc = 0x4780f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7220)));
    // 0x4780f8: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x4780f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4780fc: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x4780fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x478100: 0xc1586d0  jal         func_561B40
    ctx->pc = 0x478100u;
    SET_GPR_U32(ctx, 31, 0x478108u);
    ctx->pc = 0x478104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478100u;
    // 0x478104: 0xae431c38  sw          $v1, 0x1C38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 7224), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B40u, 0x478100u, 0x478108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478108u;
label_478108:
    // 0x478108: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x478108u;
    {
        const bool branch_taken_0x478108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478108) {
            ctx->pc = 0x478120u;
            goto label_478120;
        }
    }
    ctx->pc = 0x478110u;
    // 0x478110: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x478110u;
    SET_GPR_U32(ctx, 31, 0x478118u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x478110u, 0x478118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478118u;
label_478118:
    // 0x478118: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x478118u;
    {
        const bool branch_taken_0x478118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478118u;
        // 0x47811c: 0x9382834e  lbu         $v0, -0x7CB2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935374)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478118) {
            ctx->pc = 0x478178u;
            goto label_478178;
        }
    }
    ctx->pc = 0x478120u;
label_478120:
    // 0x478120: 0xc11e43e  jal         func_4790F8
    ctx->pc = 0x478120u;
    SET_GPR_U32(ctx, 31, 0x478128u);
    ctx->pc = 0x478124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478120u;
    // 0x478124: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4790F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4790F8u, 0x478120u, 0x478128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478128u;
label_478128:
    // 0x478128: 0xa380834e  sb          $zero, -0x7CB2($gp)
    ctx->pc = 0x478128u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
    // 0x47812c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x47812cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x478130: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x478130u;
    SET_GPR_U32(ctx, 31, 0x478138u);
    ctx->pc = 0x478134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478130u;
    // 0x478134: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x478130u, 0x478138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478138u;
label_478138:
    // 0x478138: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x478138u;
    {
        const bool branch_taken_0x478138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478138) {
            ctx->pc = 0x47813Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478138u;
            // 0x47813c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478160u;
            goto label_478160;
        }
    }
    ctx->pc = 0x478140u;
    // 0x478140: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x478140u;
    SET_GPR_U32(ctx, 31, 0x478148u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x478140u, 0x478148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478148u;
label_478148:
    // 0x478148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47814c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x47814cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x478150: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x478150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x478154: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x478154u;
    SET_GPR_U32(ctx, 31, 0x47815Cu);
    ctx->pc = 0x478158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478154u;
    // 0x478158: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x478154u, 0x47815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47815Cu;
label_47815c:
    // 0x47815c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x47815cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_478160:
    // 0x478160: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x478160u;
    {
        const bool branch_taken_0x478160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478160u;
        // 0x478164: 0x9382834e  lbu         $v0, -0x7CB2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935374)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478160) {
            ctx->pc = 0x478178u;
            goto label_478178;
        }
    }
    ctx->pc = 0x478168u;
    // 0x478168: 0x8ea205ec  lw          $v0, 0x5EC($s5)
    ctx->pc = 0x478168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1516)));
    // 0x47816c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x478170: 0xaea205e8  sw          $v0, 0x5E8($s5)
    ctx->pc = 0x478170u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1512), GPR_U32(ctx, 2));
    // 0x478174: 0x9382834e  lbu         $v0, -0x7CB2($gp)
    ctx->pc = 0x478174u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935374)));
label_478178:
    // 0x478178: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x478178u;
    {
        const bool branch_taken_0x478178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478178u;
        // 0x47817c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478178) {
            ctx->pc = 0x478188u;
            goto label_478188;
        }
    }
    ctx->pc = 0x478180u;
    // 0x478180: 0xc11dfaa  jal         func_477EA8
    ctx->pc = 0x478180u;
    SET_GPR_U32(ctx, 31, 0x478188u);
    ctx->pc = 0x478184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478180u;
    // 0x478184: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477EA8u, 0x478180u, 0x478188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478188u;
label_478188:
    // 0x478188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x478188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47818c: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x47818Cu;
    SET_GPR_U32(ctx, 31, 0x478194u);
    ctx->pc = 0x478190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47818Cu;
    // 0x478190: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x47818Cu, 0x478194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478194u;
label_478194:
    // 0x478194: 0x26511fd0  addiu       $s1, $s2, 0x1FD0
    ctx->pc = 0x478194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8144));
    // 0x478198: 0x26501fcc  addiu       $s0, $s2, 0x1FCC
    ctx->pc = 0x478198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8140));
    // 0x47819c: 0x0  nop
    ctx->pc = 0x47819cu;
    // NOP
label_4781a0:
    // 0x4781a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4781a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4781a4: 0x8e421c2c  lw          $v0, 0x1C2C($s2)
    ctx->pc = 0x4781a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
    // 0x4781a8: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4781A8u;
    {
        const bool branch_taken_0x4781a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4781a8) {
            ctx->pc = 0x4781ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4781A8u;
            // 0x4781ac: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4781C8u;
            goto label_4781c8;
        }
    }
    ctx->pc = 0x4781B0u;
    // 0x4781b0: 0x8e421c30  lw          $v0, 0x1C30($s2)
    ctx->pc = 0x4781b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7216)));
    // 0x4781b4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4781B4u;
    {
        const bool branch_taken_0x4781b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4781b4) {
            ctx->pc = 0x4781B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4781B4u;
            // 0x4781b8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4781C8u;
            goto label_4781c8;
        }
    }
    ctx->pc = 0x4781BCu;
    // 0x4781bc: 0xc11e414  jal         func_479050
    ctx->pc = 0x4781BCu;
    SET_GPR_U32(ctx, 31, 0x4781C4u);
    ctx->pc = 0x4781C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4781BCu;
    // 0x4781c0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479050u, 0x4781BCu, 0x4781C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4781C4u;
label_4781c4:
    // 0x4781c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4781c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4781c8:
    // 0x4781c8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x4781c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x4781cc: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x4781ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4781d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x4781D0u;
    {
        const bool branch_taken_0x4781d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4781D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4781D0u;
        // 0x4781d4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4781d0) {
            ctx->pc = 0x4781A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4781a0;
        }
    }
    ctx->pc = 0x4781D8u;
    // 0x4781d8: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x4781d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x4781dc: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x4781dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4781e0: 0x8e441c3c  lw          $a0, 0x1C3C($s2)
    ctx->pc = 0x4781e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
    // 0x4781e4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4781E4u;
    {
        const bool branch_taken_0x4781e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4781e4) {
            ctx->pc = 0x4781E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4781E4u;
            // 0x4781e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4781ECu;
            goto label_4781ec;
        }
    }
    ctx->pc = 0x4781ECu;
label_4781ec:
    // 0x4781ec: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x4781ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4781f0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4781f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4781f4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4781f4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4781f8: 0x1012  mflo        $v0
    ctx->pc = 0x4781f8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4781fc: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4781fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x478200: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x478200u;
    {
        const bool branch_taken_0x478200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478200) {
            ctx->pc = 0x478204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478200u;
            // 0x478204: 0x8e421c2c  lw          $v0, 0x1C2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478238u;
            goto label_478238;
        }
    }
    ctx->pc = 0x478208u;
    // 0x478208: 0x8ea205e8  lw          $v0, 0x5E8($s5)
    ctx->pc = 0x478208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1512)));
    // 0x47820c: 0x8ea305ec  lw          $v1, 0x5EC($s5)
    ctx->pc = 0x47820cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1516)));
    // 0x478210: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x478210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x478214: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x478214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x478218: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x478218u;
    {
        const bool branch_taken_0x478218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x478218) {
            ctx->pc = 0x47821Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478218u;
            // 0x47821c: 0x8e421c2c  lw          $v0, 0x1C2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478238u;
            goto label_478238;
        }
    }
    ctx->pc = 0x478220u;
    // 0x478220: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x478220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x478224: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x478224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x478228: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x478228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x47822c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47822Cu;
    {
        const bool branch_taken_0x47822c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47822c) {
            ctx->pc = 0x478230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47822Cu;
            // 0x478230: 0x8ea205ec  lw          $v0, 0x5EC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1516)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478258u;
            goto label_478258;
        }
    }
    ctx->pc = 0x478234u;
    // 0x478234: 0x8e421c2c  lw          $v0, 0x1C2C($s2)
    ctx->pc = 0x478234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
label_478238:
    // 0x478238: 0x8e431c38  lw          $v1, 0x1C38($s2)
    ctx->pc = 0x478238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7224)));
    // 0x47823c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47823cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x478240: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x478240u;
    {
        const bool branch_taken_0x478240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478240) {
            ctx->pc = 0x478244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478240u;
            // 0x478244: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478270u;
            goto label_478270;
        }
    }
    ctx->pc = 0x478248u;
    // 0x478248: 0x8e421c3c  lw          $v0, 0x1C3C($s2)
    ctx->pc = 0x478248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
    // 0x47824c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x47824Cu;
    {
        const bool branch_taken_0x47824c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47824c) {
            ctx->pc = 0x478250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47824Cu;
            // 0x478250: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478270u;
            goto label_478270;
        }
    }
    ctx->pc = 0x478254u;
    // 0x478254: 0x8ea205ec  lw          $v0, 0x5EC($s5)
    ctx->pc = 0x478254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1516)));
label_478258:
    // 0x478258: 0x240300a8  addiu       $v1, $zero, 0xA8
    ctx->pc = 0x478258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x47825c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x47825cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x478260: 0x244200a8  addiu       $v0, $v0, 0xA8
    ctx->pc = 0x478260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
    // 0x478264: 0xc11e434  jal         func_4790D0
    ctx->pc = 0x478264u;
    SET_GPR_U32(ctx, 31, 0x47826Cu);
    ctx->pc = 0x478268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478264u;
    // 0x478268: 0x2a2a021  addu        $s4, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4790D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4790D0u, 0x478264u, 0x47826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47826Cu;
label_47826c:
    // 0x47826c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x47826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_478270:
    // 0x478270: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x478270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x478274: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x478274u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x478278: 0x1060006f  beqz        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x478278u;
    {
        const bool branch_taken_0x478278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478278u;
        // 0x47827c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478278) {
            ctx->pc = 0x478438u;
            goto label_478438;
        }
    }
    ctx->pc = 0x478280u;
    // 0x478280: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x478280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x478284: 0x24427920  addiu       $v0, $v0, 0x7920
    ctx->pc = 0x478284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31008));
    // 0x478288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x478288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47828c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47828cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x478290: 0x800008  jr          $a0
    ctx->pc = 0x478290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x478298u: goto label_478298;
            case 0x478310u: goto label_478310;
            case 0x478320u: goto label_478320;
            case 0x478368u: goto label_478368;
            case 0x4783B4u: goto label_4783b4;
            case 0x478400u: goto label_478400;
            case 0x478420u: goto label_478420;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478290u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x478298u;
label_478298:
    // 0x478298: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x478298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x47829c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47829cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4782a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4782a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4782a4: 0x3c014288  lui         $at, 0x4288
    ctx->pc = 0x4782a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17032 << 16));
    // 0x4782a8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4782a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4782ac: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x4782acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x4782b0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4782b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4782b4: 0x3c01439e  lui         $at, 0x439E
    ctx->pc = 0x4782b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17310 << 16));
    // 0x4782b8: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x4782b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x4782bc: 0x3c013f22  lui         $at, 0x3F22
    ctx->pc = 0x4782bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16162 << 16));
    // 0x4782c0: 0x3421067b  ori         $at, $at, 0x67B
    ctx->pc = 0x4782c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1659);
    // 0x4782c4: 0x44818000  mtc1        $at, $f16
    ctx->pc = 0x4782c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x4782c8: 0xc11b2ca  jal         func_46CB28
    ctx->pc = 0x4782C8u;
    SET_GPR_U32(ctx, 31, 0x4782D0u);
    ctx->pc = 0x4782CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4782C8u;
    // 0x4782cc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CB28u, 0x4782C8u, 0x4782D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4782D0u;
label_4782d0:
    // 0x4782d0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4782D0u;
    SET_GPR_U32(ctx, 31, 0x4782D8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4782D0u, 0x4782D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4782D8u;
label_4782d8:
    // 0x4782d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4782d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4782dc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4782dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4782e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4782e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4782e4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x4782E4u;
    SET_GPR_U32(ctx, 31, 0x4782ECu);
    ctx->pc = 0x4782E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4782E4u;
    // 0x4782e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x4782E4u, 0x4782ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4782ECu;
label_4782ec:
    // 0x4782ec: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x4782ECu;
    SET_GPR_U32(ctx, 31, 0x4782F4u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x4782ECu, 0x4782F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4782F4u;
label_4782f4:
    // 0x4782f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4782f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4782f8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4782f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4782fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4782fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x478300: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x478300u;
    SET_GPR_U32(ctx, 31, 0x478308u);
    ctx->pc = 0x478304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478300u;
    // 0x478304: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x478300u, 0x478308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478308u;
label_478308:
    // 0x478308: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x478308u;
    {
        const bool branch_taken_0x478308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478308u;
        // 0x47830c: 0x8e421c2c  lw          $v0, 0x1C2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478308) {
            ctx->pc = 0x478440u;
            goto label_478440;
        }
    }
    ctx->pc = 0x478310u;
label_478310:
    // 0x478310: 0x3c01435c  lui         $at, 0x435C
    ctx->pc = 0x478310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17244 << 16));
    // 0x478314: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x478314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x478318: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x478318u;
    {
        const bool branch_taken_0x478318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478318u;
        // 0x47831c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478318) {
            ctx->pc = 0x47832Cu;
            goto label_47832c;
        }
    }
    ctx->pc = 0x478320u;
label_478320:
    // 0x478320: 0x3c0143d7  lui         $at, 0x43D7
    ctx->pc = 0x478320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17367 << 16));
    // 0x478324: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x478324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x478328: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x478328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_47832c:
    // 0x47832c: 0x3c014288  lui         $at, 0x4288
    ctx->pc = 0x47832cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17032 << 16));
    // 0x478330: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x478330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x478334: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x478334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x478338: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x478338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x47833c: 0x3c01439e  lui         $at, 0x439E
    ctx->pc = 0x47833cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17310 << 16));
    // 0x478340: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x478340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x478344: 0x3c013f22  lui         $at, 0x3F22
    ctx->pc = 0x478344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16162 << 16));
    // 0x478348: 0x3421067b  ori         $at, $at, 0x67B
    ctx->pc = 0x478348u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1659);
    // 0x47834c: 0x44818000  mtc1        $at, $f16
    ctx->pc = 0x47834cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x478350: 0xc11b2ca  jal         func_46CB28
    ctx->pc = 0x478350u;
    SET_GPR_U32(ctx, 31, 0x478358u);
    ctx->pc = 0x478354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478350u;
    // 0x478354: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CB28u, 0x478350u, 0x478358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478358u;
label_478358:
    // 0x478358: 0xc1f0106  jal         func_7C0418
    ctx->pc = 0x478358u;
    SET_GPR_U32(ctx, 31, 0x478360u);
    ctx->pc = 0x47835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478358u;
    // 0x47835c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0418u, 0x478358u, 0x478360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478360u;
label_478360:
    // 0x478360: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x478360u;
    {
        const bool branch_taken_0x478360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x478364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478360u;
        // 0x478364: 0x8e421c2c  lw          $v0, 0x1C2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478360) {
            ctx->pc = 0x478440u;
            goto label_478440;
        }
    }
    ctx->pc = 0x478368u;
label_478368:
    // 0x478368: 0x92421ff6  lbu         $v0, 0x1FF6($s2)
    ctx->pc = 0x478368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8182)));
    // 0x47836c: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x47836Cu;
    {
        const bool branch_taken_0x47836c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47836Cu;
        // 0x478370: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47836c) {
            ctx->pc = 0x47843Cu;
            goto label_47843c;
        }
    }
    ctx->pc = 0x478374u;
    // 0x478374: 0xc11dc14  jal         func_477050
    ctx->pc = 0x478374u;
    SET_GPR_U32(ctx, 31, 0x47837Cu);
    ctx->pc = 0x478378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478374u;
    // 0x478378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477050u, 0x478374u, 0x47837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47837Cu;
label_47837c:
    // 0x47837c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47837cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x478380: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x478380u;
    SET_GPR_U32(ctx, 31, 0x478388u);
    ctx->pc = 0x478384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478380u;
    // 0x478384: 0xa2421ff6  sb          $v0, 0x1FF6($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 8182), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x478380u, 0x478388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478388u;
label_478388:
    // 0x478388: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x478388u;
    {
        const bool branch_taken_0x478388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478388u;
        // 0x47838c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478388) {
            ctx->pc = 0x47843Cu;
            goto label_47843c;
        }
    }
    ctx->pc = 0x478390u;
    // 0x478390: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x478390u;
    SET_GPR_U32(ctx, 31, 0x478398u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x478390u, 0x478398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478398u;
label_478398:
    // 0x478398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47839c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x47839cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4783a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4783a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4783a4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x4783A4u;
    SET_GPR_U32(ctx, 31, 0x4783ACu);
    ctx->pc = 0x4783A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4783A4u;
    // 0x4783a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x4783A4u, 0x4783ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4783ACu;
label_4783ac:
    // 0x4783ac: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4783ACu;
    {
        const bool branch_taken_0x4783ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4783B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4783ACu;
        // 0x4783b0: 0x8e421c2c  lw          $v0, 0x1C2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4783ac) {
            ctx->pc = 0x478440u;
            goto label_478440;
        }
    }
    ctx->pc = 0x4783B4u;
label_4783b4:
    // 0x4783b4: 0x92421ff6  lbu         $v0, 0x1FF6($s2)
    ctx->pc = 0x4783b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8182)));
    // 0x4783b8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4783B8u;
    {
        const bool branch_taken_0x4783b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4783BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4783B8u;
        // 0x4783bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4783b8) {
            ctx->pc = 0x47843Cu;
            goto label_47843c;
        }
    }
    ctx->pc = 0x4783C0u;
    // 0x4783c0: 0xc11dc5c  jal         func_477170
    ctx->pc = 0x4783C0u;
    SET_GPR_U32(ctx, 31, 0x4783C8u);
    ctx->pc = 0x4783C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4783C0u;
    // 0x4783c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477170u, 0x4783C0u, 0x4783C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4783C8u;
label_4783c8:
    // 0x4783c8: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x4783C8u;
    SET_GPR_U32(ctx, 31, 0x4783D0u);
    ctx->pc = 0x4783CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4783C8u;
    // 0x4783cc: 0xa2401ff6  sb          $zero, 0x1FF6($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 8182), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x4783C8u, 0x4783D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4783D0u;
label_4783d0:
    // 0x4783d0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4783D0u;
    {
        const bool branch_taken_0x4783d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4783D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4783D0u;
        // 0x4783d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4783d0) {
            ctx->pc = 0x47843Cu;
            goto label_47843c;
        }
    }
    ctx->pc = 0x4783D8u;
    // 0x4783d8: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x4783D8u;
    SET_GPR_U32(ctx, 31, 0x4783E0u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x4783D8u, 0x4783E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4783E0u;
label_4783e0:
    // 0x4783e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4783e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4783e4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4783e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4783e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4783e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4783ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4783ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4783f0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4783F0u;
    SET_GPR_U32(ctx, 31, 0x4783F8u);
    ctx->pc = 0x4783F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4783F0u;
    // 0x4783f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4783F0u, 0x4783F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4783F8u;
label_4783f8:
    // 0x4783f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4783F8u;
    {
        const bool branch_taken_0x4783f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4783FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4783F8u;
        // 0x4783fc: 0x8e421c2c  lw          $v0, 0x1C2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4783f8) {
            ctx->pc = 0x478440u;
            goto label_478440;
        }
    }
    ctx->pc = 0x478400u;
label_478400:
    // 0x478400: 0x92421ff7  lbu         $v0, 0x1FF7($s2)
    ctx->pc = 0x478400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8183)));
    // 0x478404: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x478404u;
    {
        const bool branch_taken_0x478404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478404u;
        // 0x478408: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478404) {
            ctx->pc = 0x47843Cu;
            goto label_47843c;
        }
    }
    ctx->pc = 0x47840Cu;
    // 0x47840c: 0xc11dc76  jal         func_4771D8
    ctx->pc = 0x47840Cu;
    SET_GPR_U32(ctx, 31, 0x478414u);
    ctx->pc = 0x478410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47840Cu;
    // 0x478410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4771D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4771D8u, 0x47840Cu, 0x478414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478414u;
label_478414:
    // 0x478414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x478414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x478418: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x478418u;
    {
        const bool branch_taken_0x478418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478418u;
        // 0x47841c: 0xa2421ff7  sb          $v0, 0x1FF7($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8183), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478418) {
            ctx->pc = 0x478438u;
            goto label_478438;
        }
    }
    ctx->pc = 0x478420u;
label_478420:
    // 0x478420: 0x92421ff7  lbu         $v0, 0x1FF7($s2)
    ctx->pc = 0x478420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8183)));
    // 0x478424: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x478424u;
    {
        const bool branch_taken_0x478424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478424u;
        // 0x478428: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478424) {
            ctx->pc = 0x47843Cu;
            goto label_47843c;
        }
    }
    ctx->pc = 0x47842Cu;
    // 0x47842c: 0xc11dc9a  jal         func_477268
    ctx->pc = 0x47842Cu;
    SET_GPR_U32(ctx, 31, 0x478434u);
    ctx->pc = 0x478430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47842Cu;
    // 0x478430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477268u, 0x47842Cu, 0x478434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478434u;
label_478434:
    // 0x478434: 0xa2401ff7  sb          $zero, 0x1FF7($s2)
    ctx->pc = 0x478434u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8183), (uint8_t)GPR_U32(ctx, 0));
label_478438:
    // 0x478438: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x478438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47843c:
    // 0x47843c: 0x8e421c2c  lw          $v0, 0x1C2C($s2)
    ctx->pc = 0x47843cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7212)));
label_478440:
    // 0x478440: 0x8e431c38  lw          $v1, 0x1C38($s2)
    ctx->pc = 0x478440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7224)));
    // 0x478444: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x478444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x478448: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x478448u;
    {
        const bool branch_taken_0x478448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478448) {
            ctx->pc = 0x47844Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478448u;
            // 0x47844c: 0x8e431c3c  lw          $v1, 0x1C3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478534u;
            goto label_478534;
        }
    }
    ctx->pc = 0x478450u;
    // 0x478450: 0x8e421c3c  lw          $v0, 0x1C3C($s2)
    ctx->pc = 0x478450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
    // 0x478454: 0x58400037  blezl       $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x478454u;
    {
        const bool branch_taken_0x478454 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x478454) {
            ctx->pc = 0x478458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478454u;
            // 0x478458: 0x8e431c3c  lw          $v1, 0x1C3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478534u;
            goto label_478534;
        }
    }
    ctx->pc = 0x47845Cu;
    // 0x47845c: 0xc157d56  jal         func_55F558
    ctx->pc = 0x47845Cu;
    SET_GPR_U32(ctx, 31, 0x478464u);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x47845Cu, 0x478464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478464u;
label_478464:
    // 0x478464: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x478464u;
    {
        const bool branch_taken_0x478464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478464) {
            ctx->pc = 0x478488u;
            goto label_478488;
        }
    }
    ctx->pc = 0x47846Cu;
    // 0x47846c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x47846Cu;
    SET_GPR_U32(ctx, 31, 0x478474u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x47846Cu, 0x478474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478474u;
label_478474:
    // 0x478474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478478: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x478478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x47847c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x47847cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x478480: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x478480u;
    SET_GPR_U32(ctx, 31, 0x478488u);
    ctx->pc = 0x478484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478480u;
    // 0x478484: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x478480u, 0x478488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478488u;
label_478488:
    // 0x478488: 0xc11f2bc  jal         func_47CAF0
    ctx->pc = 0x478488u;
    SET_GPR_U32(ctx, 31, 0x478490u);
    ctx->pc = 0x47848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478488u;
    // 0x47848c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CAF0u, 0x478488u, 0x478490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478490u;
label_478490:
    // 0x478490: 0xc157d56  jal         func_55F558
    ctx->pc = 0x478490u;
    SET_GPR_U32(ctx, 31, 0x478498u);
    ctx->pc = 0x478494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478490u;
    // 0x478494: 0xae401c3c  sw          $zero, 0x1C3C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 7228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x478490u, 0x478498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478498u;
label_478498:
    // 0x478498: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x478498u;
    {
        const bool branch_taken_0x478498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478498u;
        // 0x47849c: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478498) {
            ctx->pc = 0x478528u;
            goto label_478528;
        }
    }
    ctx->pc = 0x4784A0u;
    // 0x4784a0: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x4784A0u;
    SET_GPR_U32(ctx, 31, 0x4784A8u);
    ctx->pc = 0x4784A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4784A0u;
    // 0x4784a4: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x4784A0u, 0x4784A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4784A8u;
label_4784a8:
    // 0x4784a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4784A8u;
    {
        const bool branch_taken_0x4784a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4784a8) {
            ctx->pc = 0x4784ECu;
            goto label_4784ec;
        }
    }
    ctx->pc = 0x4784B0u;
    // 0x4784b0: 0xc14a60a  jal         func_529828
    ctx->pc = 0x4784B0u;
    SET_GPR_U32(ctx, 31, 0x4784B8u);
    ctx->pc = 0x529828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529828u, 0x4784B0u, 0x4784B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4784B8u;
label_4784b8:
    // 0x4784b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4784B8u;
    {
        const bool branch_taken_0x4784b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4784BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4784B8u;
        // 0x4784bc: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4784b8) {
            ctx->pc = 0x4784D0u;
            goto label_4784d0;
        }
    }
    ctx->pc = 0x4784C0u;
    // 0x4784c0: 0xc11ebf2  jal         func_47AFC8
    ctx->pc = 0x4784C0u;
    SET_GPR_U32(ctx, 31, 0x4784C8u);
    ctx->pc = 0x4784C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4784C0u;
    // 0x4784c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFC8u, 0x4784C0u, 0x4784C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4784C8u;
label_4784c8:
    // 0x4784c8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4784C8u;
    {
        const bool branch_taken_0x4784c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4784CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4784C8u;
        // 0x4784cc: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4784c8) {
            ctx->pc = 0x478528u;
            goto label_478528;
        }
    }
    ctx->pc = 0x4784D0u;
label_4784d0:
    // 0x4784d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4784d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4784d4: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x4784d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4784d8: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x4784d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x4784dc: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x4784DCu;
    SET_GPR_U32(ctx, 31, 0x4784E4u);
    ctx->pc = 0x4784E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4784DCu;
    // 0x4784e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x4784DCu, 0x4784E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4784E4u;
label_4784e4:
    // 0x4784e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4784E4u;
    {
        const bool branch_taken_0x4784e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4784e4) {
            ctx->pc = 0x478528u;
            goto label_478528;
        }
    }
    ctx->pc = 0x4784ECu;
label_4784ec:
    // 0x4784ec: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4784ECu;
    {
        const bool branch_taken_0x4784ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4784ec) {
            ctx->pc = 0x478528u;
            goto label_478528;
        }
    }
    ctx->pc = 0x4784F4u;
    // 0x4784f4: 0xc14a60a  jal         func_529828
    ctx->pc = 0x4784F4u;
    SET_GPR_U32(ctx, 31, 0x4784FCu);
    ctx->pc = 0x529828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529828u, 0x4784F4u, 0x4784FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4784FCu;
label_4784fc:
    // 0x4784fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4784FCu;
    {
        const bool branch_taken_0x4784fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4784FCu;
        // 0x478500: 0x3c0600a0  lui         $a2, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4784fc) {
            ctx->pc = 0x478514u;
            goto label_478514;
        }
    }
    ctx->pc = 0x478504u;
    // 0x478504: 0xc11ebf2  jal         func_47AFC8
    ctx->pc = 0x478504u;
    SET_GPR_U32(ctx, 31, 0x47850Cu);
    ctx->pc = 0x478508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478504u;
    // 0x478508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFC8u, 0x478504u, 0x47850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47850Cu;
label_47850c:
    // 0x47850c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47850Cu;
    {
        const bool branch_taken_0x47850c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47850Cu;
        // 0x478510: 0x3c0600a0  lui         $a2, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47850c) {
            ctx->pc = 0x478528u;
            goto label_478528;
        }
    }
    ctx->pc = 0x478514u;
label_478514:
    // 0x478514: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x478514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x478518: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x478518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x47851c: 0x34c6a0a0  ori         $a2, $a2, 0xA0A0
    ctx->pc = 0x47851cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41120);
    // 0x478520: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x478520u;
    SET_GPR_U32(ctx, 31, 0x478528u);
    ctx->pc = 0x478524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478520u;
    // 0x478524: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x478520u, 0x478528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478528u;
label_478528:
    // 0x478528: 0xc14a5e0  jal         func_529780
    ctx->pc = 0x478528u;
    SET_GPR_U32(ctx, 31, 0x478530u);
    ctx->pc = 0x529780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529780u, 0x478528u, 0x478530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478530u;
label_478530:
    // 0x478530: 0x8e431c3c  lw          $v1, 0x1C3C($s2)
    ctx->pc = 0x478530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
label_478534:
    // 0x478534: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x478534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x478538: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x478538u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x47853c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47853cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x478540: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x478540u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x478544: 0x0  nop
    ctx->pc = 0x478544u;
    // NOP
    // 0x478548: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x478548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x47854c: 0x8f828350  lw          $v0, -0x7CB0($gp)
    ctx->pc = 0x47854cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935376)));
    // 0x478550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x478550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x478554: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x478554u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x478558: 0xc1654da  jal         func_595368
    ctx->pc = 0x478558u;
    SET_GPR_U32(ctx, 31, 0x478560u);
    ctx->pc = 0x47855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478558u;
    // 0x47855c: 0xaf828350  sw          $v0, -0x7CB0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935376), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595368u, 0x478558u, 0x478560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478560u;
label_478560:
    // 0x478560: 0x8f828350  lw          $v0, -0x7CB0($gp)
    ctx->pc = 0x478560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935376)));
    // 0x478564: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x478564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x478568: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x478568u;
    {
        const bool branch_taken_0x478568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478568) {
            ctx->pc = 0x478584u;
            goto label_478584;
        }
    }
    ctx->pc = 0x478570u;
    // 0x478570: 0xc1670e0  jal         func_59C380
    ctx->pc = 0x478570u;
    SET_GPR_U32(ctx, 31, 0x478578u);
    ctx->pc = 0x59C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C380u, 0x478570u, 0x478578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478578u;
label_478578:
    // 0x478578: 0xc15f30a  jal         func_57CC28
    ctx->pc = 0x478578u;
    SET_GPR_U32(ctx, 31, 0x478580u);
    ctx->pc = 0x57CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CC28u, 0x478578u, 0x478580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478580u;
label_478580:
    // 0x478580: 0xaf808350  sw          $zero, -0x7CB0($gp)
    ctx->pc = 0x478580u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935376), GPR_U32(ctx, 0));
label_478584:
    // 0x478584: 0xc16314c  jal         func_58C530
    ctx->pc = 0x478584u;
    SET_GPR_U32(ctx, 31, 0x47858Cu);
    ctx->pc = 0x58C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C530u, 0x478584u, 0x47858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47858Cu;
label_47858c:
    // 0x47858c: 0x8e421c48  lw          $v0, 0x1C48($s2)
    ctx->pc = 0x47858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7240)));
    // 0x478590: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x478590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x478594: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x478594u;
    {
        const bool branch_taken_0x478594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478594) {
            ctx->pc = 0x478598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478594u;
            // 0x478598: 0x8e451c3c  lw          $a1, 0x1C3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4785ACu;
            goto label_4785ac;
        }
    }
    ctx->pc = 0x47859Cu;
    // 0x47859c: 0xc11e2b4  jal         func_478AD0
    ctx->pc = 0x47859Cu;
    SET_GPR_U32(ctx, 31, 0x4785A4u);
    ctx->pc = 0x4785A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47859Cu;
    // 0x4785a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478AD0u, 0x47859Cu, 0x4785A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4785A4u;
label_4785a4:
    // 0x4785a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4785A4u;
    {
        const bool branch_taken_0x4785a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4785A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4785A4u;
        // 0x4785a8: 0x8e441c54  lw          $a0, 0x1C54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4785a4) {
            ctx->pc = 0x4785D8u;
            goto label_4785d8;
        }
    }
    ctx->pc = 0x4785ACu;
label_4785ac:
    // 0x4785ac: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4785ACu;
    {
        const bool branch_taken_0x4785ac = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x4785ac) {
            ctx->pc = 0x4785C4u;
            goto label_4785c4;
        }
    }
    ctx->pc = 0x4785B4u;
    // 0x4785b4: 0xc11e386  jal         func_478E18
    ctx->pc = 0x4785B4u;
    SET_GPR_U32(ctx, 31, 0x4785BCu);
    ctx->pc = 0x4785B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4785B4u;
    // 0x4785b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478E18u, 0x4785B4u, 0x4785BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4785BCu;
label_4785bc:
    // 0x4785bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4785BCu;
    {
        const bool branch_taken_0x4785bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4785C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4785BCu;
        // 0x4785c0: 0x8e441c54  lw          $a0, 0x1C54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4785bc) {
            ctx->pc = 0x4785D8u;
            goto label_4785d8;
        }
    }
    ctx->pc = 0x4785C4u;
label_4785c4:
    // 0x4785c4: 0x4a30004  bgezl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4785C4u;
    {
        const bool branch_taken_0x4785c4 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x4785c4) {
            ctx->pc = 0x4785C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4785C4u;
            // 0x4785c8: 0x8e441c54  lw          $a0, 0x1C54($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4785D8u;
            goto label_4785d8;
        }
    }
    ctx->pc = 0x4785CCu;
    // 0x4785cc: 0xc11e35c  jal         func_478D70
    ctx->pc = 0x4785CCu;
    SET_GPR_U32(ctx, 31, 0x4785D4u);
    ctx->pc = 0x4785D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4785CCu;
    // 0x4785d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478D70u, 0x4785CCu, 0x4785D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4785D4u;
label_4785d4:
    // 0x4785d4: 0x8e441c54  lw          $a0, 0x1C54($s2)
    ctx->pc = 0x4785d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7252)));
label_4785d8:
    // 0x4785d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4785D8u;
    {
        const bool branch_taken_0x4785d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4785d8) {
            ctx->pc = 0x4785DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4785D8u;
            // 0x4785dc: 0x8e441c58  lw          $a0, 0x1C58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4785ECu;
            goto label_4785ec;
        }
    }
    ctx->pc = 0x4785E0u;
    // 0x4785e0: 0xc11f056  jal         func_47C158
    ctx->pc = 0x4785E0u;
    SET_GPR_U32(ctx, 31, 0x4785E8u);
    ctx->pc = 0x47C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C158u, 0x4785E0u, 0x4785E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4785E8u;
label_4785e8:
    // 0x4785e8: 0x8e441c58  lw          $a0, 0x1C58($s2)
    ctx->pc = 0x4785e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7256)));
label_4785ec:
    // 0x4785ec: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4785ECu;
    {
        const bool branch_taken_0x4785ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4785F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4785ECu;
        // 0x4785f0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4785ec) {
            ctx->pc = 0x478600u;
            goto label_478600;
        }
    }
    ctx->pc = 0x4785F4u;
    // 0x4785f4: 0xc11f056  jal         func_47C158
    ctx->pc = 0x4785F4u;
    SET_GPR_U32(ctx, 31, 0x4785FCu);
    ctx->pc = 0x47C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C158u, 0x4785F4u, 0x4785FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4785FCu;
label_4785fc:
    // 0x4785fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4785fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_478600:
    // 0x478600: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x478600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x478604: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x478604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x478608: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x478608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47860c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x47860cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x478610: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x478610u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x478614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x478614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478618: 0x3e00008  jr          $ra
    ctx->pc = 0x478618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478618u;
        // 0x47861c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478620u;
}
