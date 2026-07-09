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

// Function: sub_00354FD0
// Address: 0x354fd0 - 0x355198
void sub_00354FD0_0x354fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00354FD0_0x354fd0");
#endif

    switch (ctx->pc) {
        case 0x354fd0u: goto label_354fd0;
        case 0x354fd4u: goto label_354fd4;
        case 0x354fd8u: goto label_354fd8;
        case 0x354fdcu: goto label_354fdc;
        case 0x354fe0u: goto label_354fe0;
        case 0x354fe4u: goto label_354fe4;
        case 0x354fe8u: goto label_354fe8;
        case 0x354fecu: goto label_354fec;
        case 0x354ff0u: goto label_354ff0;
        case 0x354ff4u: goto label_354ff4;
        case 0x354ff8u: goto label_354ff8;
        case 0x354ffcu: goto label_354ffc;
        case 0x355000u: goto label_355000;
        case 0x355004u: goto label_355004;
        case 0x355008u: goto label_355008;
        case 0x35500cu: goto label_35500c;
        case 0x355010u: goto label_355010;
        case 0x355014u: goto label_355014;
        case 0x355018u: goto label_355018;
        case 0x35501cu: goto label_35501c;
        case 0x355020u: goto label_355020;
        case 0x355024u: goto label_355024;
        case 0x355028u: goto label_355028;
        case 0x35502cu: goto label_35502c;
        case 0x355030u: goto label_355030;
        case 0x355034u: goto label_355034;
        case 0x355038u: goto label_355038;
        case 0x35503cu: goto label_35503c;
        case 0x355040u: goto label_355040;
        case 0x355044u: goto label_355044;
        case 0x355048u: goto label_355048;
        case 0x35504cu: goto label_35504c;
        case 0x355050u: goto label_355050;
        case 0x355054u: goto label_355054;
        case 0x355058u: goto label_355058;
        case 0x35505cu: goto label_35505c;
        case 0x355060u: goto label_355060;
        case 0x355064u: goto label_355064;
        case 0x355068u: goto label_355068;
        case 0x35506cu: goto label_35506c;
        case 0x355070u: goto label_355070;
        case 0x355074u: goto label_355074;
        case 0x355078u: goto label_355078;
        case 0x35507cu: goto label_35507c;
        case 0x355080u: goto label_355080;
        case 0x355084u: goto label_355084;
        case 0x355088u: goto label_355088;
        case 0x35508cu: goto label_35508c;
        case 0x355090u: goto label_355090;
        case 0x355094u: goto label_355094;
        case 0x355098u: goto label_355098;
        case 0x35509cu: goto label_35509c;
        case 0x3550a0u: goto label_3550a0;
        case 0x3550a4u: goto label_3550a4;
        case 0x3550a8u: goto label_3550a8;
        case 0x3550acu: goto label_3550ac;
        case 0x3550b0u: goto label_3550b0;
        case 0x3550b4u: goto label_3550b4;
        case 0x3550b8u: goto label_3550b8;
        case 0x3550bcu: goto label_3550bc;
        case 0x3550c0u: goto label_3550c0;
        case 0x3550c4u: goto label_3550c4;
        case 0x3550c8u: goto label_3550c8;
        case 0x3550ccu: goto label_3550cc;
        case 0x3550d0u: goto label_3550d0;
        case 0x3550d4u: goto label_3550d4;
        case 0x3550d8u: goto label_3550d8;
        case 0x3550dcu: goto label_3550dc;
        case 0x3550e0u: goto label_3550e0;
        case 0x3550e4u: goto label_3550e4;
        case 0x3550e8u: goto label_3550e8;
        case 0x3550ecu: goto label_3550ec;
        case 0x3550f0u: goto label_3550f0;
        case 0x3550f4u: goto label_3550f4;
        case 0x3550f8u: goto label_3550f8;
        case 0x3550fcu: goto label_3550fc;
        case 0x355100u: goto label_355100;
        case 0x355104u: goto label_355104;
        case 0x355108u: goto label_355108;
        case 0x35510cu: goto label_35510c;
        case 0x355110u: goto label_355110;
        case 0x355114u: goto label_355114;
        case 0x355118u: goto label_355118;
        case 0x35511cu: goto label_35511c;
        case 0x355120u: goto label_355120;
        case 0x355124u: goto label_355124;
        case 0x355128u: goto label_355128;
        case 0x35512cu: goto label_35512c;
        case 0x355130u: goto label_355130;
        case 0x355134u: goto label_355134;
        case 0x355138u: goto label_355138;
        case 0x35513cu: goto label_35513c;
        case 0x355140u: goto label_355140;
        case 0x355144u: goto label_355144;
        case 0x355148u: goto label_355148;
        case 0x35514cu: goto label_35514c;
        case 0x355150u: goto label_355150;
        case 0x355154u: goto label_355154;
        case 0x355158u: goto label_355158;
        case 0x35515cu: goto label_35515c;
        case 0x355160u: goto label_355160;
        case 0x355164u: goto label_355164;
        case 0x355168u: goto label_355168;
        case 0x35516cu: goto label_35516c;
        case 0x355170u: goto label_355170;
        case 0x355174u: goto label_355174;
        case 0x355178u: goto label_355178;
        case 0x35517cu: goto label_35517c;
        case 0x355180u: goto label_355180;
        case 0x355184u: goto label_355184;
        case 0x355188u: goto label_355188;
        case 0x35518cu: goto label_35518c;
        case 0x355190u: goto label_355190;
        case 0x355194u: goto label_355194;
        default: break;
    }

    ctx->pc = 0x354fd0u;

label_354fd0:
    // 0x354fd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x354fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_354fd4:
    // 0x354fd4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x354fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_354fd8:
    // 0x354fd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x354fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_354fdc:
    // 0x354fdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x354fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354fe0:
    // 0x354fe0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x354fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_354fe4:
    // 0x354fe4: 0xc1196ec  jal         func_465BB0
label_354fe8:
    if (ctx->pc == 0x354FE8u) {
        ctx->pc = 0x354FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FE4u;
        // 0x354fe8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FECu;
        goto label_354fec;
    }
    ctx->pc = 0x354FE4u;
    SET_GPR_U32(ctx, 31, 0x354FECu);
    ctx->pc = 0x354FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354FE4u;
    // 0x354fe8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x354FE4u, 0x354FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354FECu;
label_354fec:
    // 0x354fec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354ff0:
    // 0x354ff0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_354ff4:
    // 0x354ff4: 0x24639268  addiu       $v1, $v1, -0x6D98
    ctx->pc = 0x354ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939240));
label_354ff8:
    // 0x354ff8: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x354ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_354ffc:
    // 0x354ffc: 0x24429298  addiu       $v0, $v0, -0x6D68
    ctx->pc = 0x354ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939288));
label_355000:
    // 0x355000: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x355000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_355004:
    // 0x355004: 0xc117170  jal         func_45C5C0
label_355008:
    if (ctx->pc == 0x355008u) {
        ctx->pc = 0x355008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355004u;
        // 0x355008: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35500Cu;
        goto label_35500c;
    }
    ctx->pc = 0x355004u;
    SET_GPR_U32(ctx, 31, 0x35500Cu);
    ctx->pc = 0x355008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355004u;
    // 0x355008: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x355004u, 0x35500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35500Cu;
label_35500c:
    // 0x35500c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355010:
    // 0x355010: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x355010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_355014:
    // 0x355014: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x355014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355018:
    // 0x355018: 0xc11600c  jal         func_458030
label_35501c:
    if (ctx->pc == 0x35501Cu) {
        ctx->pc = 0x35501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355018u;
        // 0x35501c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355020u;
        goto label_355020;
    }
    ctx->pc = 0x355018u;
    SET_GPR_U32(ctx, 31, 0x355020u);
    ctx->pc = 0x35501Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355018u;
    // 0x35501c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x355018u, 0x355020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355020u;
label_355020:
    // 0x355020: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x355020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_355024:
    // 0x355024: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x355024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355028:
    // 0x355028: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x355028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_35502c:
    // 0x35502c: 0x24a5fd90  addiu       $a1, $a1, -0x270
    ctx->pc = 0x35502cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966672));
label_355030:
    // 0x355030: 0xc1161a0  jal         func_458680
label_355034:
    if (ctx->pc == 0x355034u) {
        ctx->pc = 0x355034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355030u;
        // 0x355034: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355038u;
        goto label_355038;
    }
    ctx->pc = 0x355030u;
    SET_GPR_U32(ctx, 31, 0x355038u);
    ctx->pc = 0x355034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355030u;
    // 0x355034: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x355030u, 0x355038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355038u;
label_355038:
    // 0x355038: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x355038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_35503c:
    // 0x35503c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x35503cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_355040:
    // 0x355040: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x355040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_355044:
    // 0x355044: 0x40f809  jalr        $v0
label_355048:
    if (ctx->pc == 0x355048u) {
        ctx->pc = 0x355048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355044u;
        // 0x355048: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35504Cu;
        goto label_35504c;
    }
    ctx->pc = 0x355044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35504Cu);
        ctx->pc = 0x355048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355044u;
        // 0x355048: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355044u, 0x35504Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35504Cu;
label_35504c:
    // 0x35504c: 0x3c056771  lui         $a1, 0x6771
    ctx->pc = 0x35504cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26481 << 16));
label_355050:
    // 0x355050: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x355050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355054:
    // 0x355054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x355054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355058:
    // 0x355058: 0xc119724  jal         func_465C90
label_35505c:
    if (ctx->pc == 0x35505Cu) {
        ctx->pc = 0x35505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355058u;
        // 0x35505c: 0x34a5776b  ori         $a1, $a1, 0x776B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30571);
        ctx->in_delay_slot = false;
        ctx->pc = 0x355060u;
        goto label_355060;
    }
    ctx->pc = 0x355058u;
    SET_GPR_U32(ctx, 31, 0x355060u);
    ctx->pc = 0x35505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355058u;
    // 0x35505c: 0x34a5776b  ori         $a1, $a1, 0x776B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x355058u, 0x355060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355060u;
label_355060:
    // 0x355060: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x355060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_355064:
    // 0x355064: 0xc11608c  jal         func_458230
label_355068:
    if (ctx->pc == 0x355068u) {
        ctx->pc = 0x355068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355064u;
        // 0x355068: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35506Cu;
        goto label_35506c;
    }
    ctx->pc = 0x355064u;
    SET_GPR_U32(ctx, 31, 0x35506Cu);
    ctx->pc = 0x355068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355064u;
    // 0x355068: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x355064u, 0x35506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35506Cu;
label_35506c:
    // 0x35506c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35506cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355070:
    // 0x355070: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x355070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355074:
    // 0x355074: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x355074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_355078:
    // 0x355078: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x355078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35507c:
    // 0x35507c: 0x3e00008  jr          $ra
label_355080:
    if (ctx->pc == 0x355080u) {
        ctx->pc = 0x355080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35507Cu;
        // 0x355080: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355084u;
        goto label_355084;
    }
    ctx->pc = 0x35507Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35507Cu;
        // 0x355080: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35507Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355084u;
label_355084:
    // 0x355084: 0x0  nop
    ctx->pc = 0x355084u;
    // NOP
label_355088:
    // 0x355088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35508c:
    // 0x35508c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35508cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355090:
    // 0x355090: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355094:
    // 0x355094: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355098:
    // 0x355098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35509c:
    // 0x35509c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35509cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3550a0:
    // 0x3550a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3550a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3550a4:
    // 0x3550a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3550a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3550a8:
    // 0x3550a8: 0x24429268  addiu       $v0, $v0, -0x6D98
    ctx->pc = 0x3550a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939240));
label_3550ac:
    // 0x3550ac: 0x24639298  addiu       $v1, $v1, -0x6D68
    ctx->pc = 0x3550acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939288));
label_3550b0:
    // 0x3550b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3550b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3550b4:
    // 0x3550b4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3550b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3550b8:
    // 0x3550b8: 0xc119704  jal         func_465C10
label_3550bc:
    if (ctx->pc == 0x3550BCu) {
        ctx->pc = 0x3550BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550B8u;
        // 0x3550bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550C0u;
        goto label_3550c0;
    }
    ctx->pc = 0x3550B8u;
    SET_GPR_U32(ctx, 31, 0x3550C0u);
    ctx->pc = 0x3550BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3550B8u;
    // 0x3550bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x3550B8u, 0x3550C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3550C0u;
label_3550c0:
    // 0x3550c0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3550c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3550c4:
    // 0x3550c4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3550c8:
    if (ctx->pc == 0x3550C8u) {
        ctx->pc = 0x3550C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550C4u;
        // 0x3550c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550CCu;
        goto label_3550cc;
    }
    ctx->pc = 0x3550C4u;
    {
        const bool branch_taken_0x3550c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3550C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550C4u;
        // 0x3550c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3550c4) {
            ctx->pc = 0x3550D8u;
            goto label_3550d8;
        }
    }
    ctx->pc = 0x3550CCu;
label_3550cc:
    // 0x3550cc: 0xc115cfa  jal         func_4573E8
label_3550d0:
    if (ctx->pc == 0x3550D0u) {
        ctx->pc = 0x3550D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550CCu;
        // 0x3550d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550D4u;
        goto label_3550d4;
    }
    ctx->pc = 0x3550CCu;
    SET_GPR_U32(ctx, 31, 0x3550D4u);
    ctx->pc = 0x3550D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3550CCu;
    // 0x3550d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3550CCu, 0x3550D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3550D4u;
label_3550d4:
    // 0x3550d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3550d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3550d8:
    // 0x3550d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3550d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3550dc:
    // 0x3550dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3550dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3550e0:
    // 0x3550e0: 0x3e00008  jr          $ra
label_3550e4:
    if (ctx->pc == 0x3550E4u) {
        ctx->pc = 0x3550E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550E0u;
        // 0x3550e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550E8u;
        goto label_3550e8;
    }
    ctx->pc = 0x3550E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3550E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550E0u;
        // 0x3550e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3550E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3550E8u;
label_3550e8:
    // 0x3550e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3550e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3550ec:
    // 0x3550ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3550f0:
    if (ctx->pc == 0x3550F0u) {
        ctx->pc = 0x3550F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550ECu;
        // 0x3550f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550F4u;
        goto label_3550f4;
    }
    ctx->pc = 0x3550ECu;
    {
        const bool branch_taken_0x3550ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3550F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550ECu;
        // 0x3550f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3550ec) {
            ctx->pc = 0x3550FCu;
            goto label_3550fc;
        }
    }
    ctx->pc = 0x3550F4u;
label_3550f4:
    // 0x3550f4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3550f8:
    if (ctx->pc == 0x3550F8u) {
        ctx->pc = 0x3550F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550F4u;
        // 0x3550f8: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3550FCu;
        goto label_3550fc;
    }
    ctx->pc = 0x3550F4u;
    {
        const bool branch_taken_0x3550f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3550F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550F4u;
        // 0x3550f8: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3550f4) {
            ctx->pc = 0x355114u;
            goto label_355114;
        }
    }
    ctx->pc = 0x3550FCu;
label_3550fc:
    // 0x3550fc: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x3550fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355100:
    // 0x355100: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x355100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_355104:
    // 0x355104: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355108:
    // 0x355108: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35510c:
    // 0x35510c: 0x60f809  jalr        $v1
label_355110:
    if (ctx->pc == 0x355110u) {
        ctx->pc = 0x355110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35510Cu;
        // 0x355110: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355114u;
        goto label_355114;
    }
    ctx->pc = 0x35510Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355114u);
        ctx->pc = 0x355110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35510Cu;
        // 0x355110: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35510Cu, 0x355114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355114u;
label_355114:
    // 0x355114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355118:
    // 0x355118: 0x3e00008  jr          $ra
label_35511c:
    if (ctx->pc == 0x35511Cu) {
        ctx->pc = 0x35511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355118u;
        // 0x35511c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355120u;
        goto label_355120;
    }
    ctx->pc = 0x355118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355118u;
        // 0x35511c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355120u;
label_355120:
    // 0x355120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355124:
    // 0x355124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355128:
    // 0x355128: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35512c:
    // 0x35512c: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
label_355130:
    if (ctx->pc == 0x355130u) {
        ctx->pc = 0x355130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35512Cu;
        // 0x355130: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355134u;
        goto label_355134;
    }
    ctx->pc = 0x35512Cu;
    {
        const bool branch_taken_0x35512c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x355130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35512Cu;
        // 0x355130: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35512c) {
            ctx->pc = 0x355188u;
            goto label_355188;
        }
    }
    ctx->pc = 0x355134u;
label_355134:
    // 0x355134: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x355134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_355138:
    // 0x355138: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_35513c:
    if (ctx->pc == 0x35513Cu) {
        ctx->pc = 0x35513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355138u;
        // 0x35513c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355140u;
        goto label_355140;
    }
    ctx->pc = 0x355138u;
    {
        const bool branch_taken_0x355138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355138u;
        // 0x35513c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355138) {
            ctx->pc = 0x355158u;
            goto label_355158;
        }
    }
    ctx->pc = 0x355140u;
label_355140:
    // 0x355140: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x355140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_355144:
    // 0x355144: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_355148:
    if (ctx->pc == 0x355148u) {
        ctx->pc = 0x355148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355144u;
        // 0x355148: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35514Cu;
        goto label_35514c;
    }
    ctx->pc = 0x355144u;
    {
        const bool branch_taken_0x355144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x355148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355144u;
        // 0x355148: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355144) {
            ctx->pc = 0x355174u;
            goto label_355174;
        }
    }
    ctx->pc = 0x35514Cu;
label_35514c:
    // 0x35514c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x35514cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_355150:
    // 0x355150: 0x10000004  b           . + 4 + (0x4 << 2)
label_355154:
    if (ctx->pc == 0x355154u) {
        ctx->pc = 0x355154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355150u;
        // 0x355154: 0x8c43001c  lw          $v1, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355158u;
        goto label_355158;
    }
    ctx->pc = 0x355150u;
    {
        const bool branch_taken_0x355150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355150u;
        // 0x355154: 0x8c43001c  lw          $v1, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355150) {
            ctx->pc = 0x355164u;
            goto label_355164;
        }
    }
    ctx->pc = 0x355158u;
label_355158:
    // 0x355158: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35515c:
    // 0x35515c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35515cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355160:
    // 0x355160: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355164:
    // 0x355164: 0x60f809  jalr        $v1
label_355168:
    if (ctx->pc == 0x355168u) {
        ctx->pc = 0x355168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355164u;
        // 0x355168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35516Cu;
        goto label_35516c;
    }
    ctx->pc = 0x355164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35516Cu);
        ctx->pc = 0x355168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355164u;
        // 0x355168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355164u, 0x35516Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35516Cu;
label_35516c:
    // 0x35516c: 0x10000006  b           . + 4 + (0x6 << 2)
label_355170:
    if (ctx->pc == 0x355170u) {
        ctx->pc = 0x355170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35516Cu;
        // 0x355170: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355174u;
        goto label_355174;
    }
    ctx->pc = 0x35516Cu;
    {
        const bool branch_taken_0x35516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35516Cu;
        // 0x355170: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35516c) {
            ctx->pc = 0x355188u;
            goto label_355188;
        }
    }
    ctx->pc = 0x355174u;
label_355174:
    // 0x355174: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355178:
    // 0x355178: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35517c:
    // 0x35517c: 0x60f809  jalr        $v1
label_355180:
    if (ctx->pc == 0x355180u) {
        ctx->pc = 0x355180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35517Cu;
        // 0x355180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355184u;
        goto label_355184;
    }
    ctx->pc = 0x35517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355184u);
        ctx->pc = 0x355180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35517Cu;
        // 0x355180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35517Cu, 0x355184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355184u;
label_355184:
    // 0x355184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355188:
    // 0x355188: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x355188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35518c:
    // 0x35518c: 0x3e00008  jr          $ra
label_355190:
    if (ctx->pc == 0x355190u) {
        ctx->pc = 0x355190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35518Cu;
        // 0x355190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355194u;
        goto label_355194;
    }
    ctx->pc = 0x35518Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35518Cu;
        // 0x355190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35518Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355194u;
label_355194:
    // 0x355194: 0x0  nop
    ctx->pc = 0x355194u;
    // NOP
}
