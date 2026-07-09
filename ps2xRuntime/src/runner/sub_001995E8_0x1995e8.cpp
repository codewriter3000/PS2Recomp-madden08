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

// Function: sub_001995E8
// Address: 0x1995e8 - 0x1998b8
void sub_001995E8_0x1995e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001995E8_0x1995e8");
#endif

    switch (ctx->pc) {
        case 0x199634u: goto label_199634;
        case 0x199654u: goto label_199654;
        case 0x199668u: goto label_199668;
        case 0x1996a0u: goto label_1996a0;
        case 0x1996c8u: goto label_1996c8;
        case 0x199780u: goto label_199780;
        case 0x199820u: goto label_199820;
        case 0x19987cu: goto label_19987c;
        default: break;
    }

    ctx->pc = 0x1995e8u;

    // 0x1995e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1995e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1995ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1995ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1995f0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1995f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1995f4: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x1995f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x1995f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1995f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995fc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1995fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x199600: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x199600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199604: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x199604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x199608: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19960c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x19960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x199610: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x199610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x199614: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x199614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x199618: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x199618u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19961c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x19961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x199620: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x199620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x199624: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x199624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x199628: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x199628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19962c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19962Cu;
    SET_GPR_U32(ctx, 31, 0x199634u);
    ctx->pc = 0x199630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19962Cu;
    // 0x199630: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19962Cu, 0x199634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199634u;
label_199634:
    // 0x199634: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x199634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x199638: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x199638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19963c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19963cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x199640: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199648: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x199648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19964c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19964Cu;
    SET_GPR_U32(ctx, 31, 0x199654u);
    ctx->pc = 0x199650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19964Cu;
    // 0x199650: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19964Cu, 0x199654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199654u;
label_199654:
    // 0x199654: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x199654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x199658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19965c: 0x24a56d58  addiu       $a1, $a1, 0x6D58
    ctx->pc = 0x19965cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27992));
    // 0x199660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199660u;
    SET_GPR_U32(ctx, 31, 0x199668u);
    ctx->pc = 0x199664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199660u;
    // 0x199664: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199660u, 0x199668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199668u;
label_199668:
    // 0x199668: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x199668u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19966c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x19966cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199670: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x199670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x199674: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x199674u;
    {
        const bool branch_taken_0x199674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199674u;
        // 0x199678: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199674) {
            ctx->pc = 0x199750u;
            goto label_199750;
        }
    }
    ctx->pc = 0x19967Cu;
    // 0x19967c: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x19967cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x199680: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x199680u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x199684: 0x36d60003  ori         $s6, $s6, 0x3
    ctx->pc = 0x199684u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)3);
    // 0x199688: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x199688u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19968c: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x19968cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x199690: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x199690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199694: 0x36b50004  ori         $s5, $s5, 0x4
    ctx->pc = 0x199694u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
    // 0x199698: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x199698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x19969c: 0x0  nop
    ctx->pc = 0x19969cu;
    // NOP
label_1996a0:
    // 0x1996a0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1996a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1996a4: 0x15800026  bnez        $t4, . + 4 + (0x26 << 2)
    ctx->pc = 0x1996A4u;
    {
        const bool branch_taken_0x1996a4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1996A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996A4u;
        // 0x1996a8: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1996a4) {
            ctx->pc = 0x199740u;
            goto label_199740;
        }
    }
    ctx->pc = 0x1996ACu;
    // 0x1996ac: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x1996acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x1996b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1996b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996b4: 0x25056d88  addiu       $a1, $t0, 0x6D88
    ctx->pc = 0x1996b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 28040));
    // 0x1996b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1996b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996bc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1996bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1996c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1996C0u;
    SET_GPR_U32(ctx, 31, 0x1996C8u);
    ctx->pc = 0x1996C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996C0u;
    // 0x1996c4: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1996C0u, 0x1996C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1996C8u;
label_1996c8:
    // 0x1996c8: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1996c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1996cc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1996ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1996d0: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1996d0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1996d4: 0xae160020  sw          $s6, 0x20($s0)
    ctx->pc = 0x1996d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 22));
    // 0x1996d8: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1996d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1996dc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1996dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1996e0: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1996e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1996e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1996e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1996e8: 0x3442a69e  ori         $v0, $v0, 0xA69E
    ctx->pc = 0x1996e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42654);
    // 0x1996ec: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1996ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1996f0: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1996f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1996f4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1996f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1996f8: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1996f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1996fc: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1996fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x199700: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x199700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x199704: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x199704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x199708: 0x3484a0a4  ori         $a0, $a0, 0xA0A4
    ctx->pc = 0x199708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41124);
    // 0x19970c: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x19970cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x199710: 0x34845950  ori         $a0, $a0, 0x5950
    ctx->pc = 0x199710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22864);
    // 0x199714: 0xae1e0000  sw          $fp, 0x0($s0)
    ctx->pc = 0x199714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 30));
    // 0x199718: 0xae170010  sw          $s7, 0x10($s0)
    ctx->pc = 0x199718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 23));
    // 0x19971c: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x19971cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
    // 0x199720: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x199720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x199724: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x199724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x199728: 0xae150020  sw          $s5, 0x20($s0)
    ctx->pc = 0x199728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 21));
    // 0x19972c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x19972cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x199730: 0xae1e0000  sw          $fp, 0x0($s0)
    ctx->pc = 0x199730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 30));
    // 0x199734: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x199734u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
    // 0x199738: 0xae170010  sw          $s7, 0x10($s0)
    ctx->pc = 0x199738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 23));
    // 0x19973c: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x19973cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_199740:
    // 0x199740: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x199740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199744: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x199744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x199748: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x199748u;
    {
        const bool branch_taken_0x199748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199748u;
        // 0x19974c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199748) {
            ctx->pc = 0x1996A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1996a0;
        }
    }
    ctx->pc = 0x199750u;
label_199750:
    // 0x199750: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x199750u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199754: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199758: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x199758u;
    {
        const bool branch_taken_0x199758 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199758u;
        // 0x19975c: 0x264afffe  addiu       $t2, $s2, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199758) {
            ctx->pc = 0x1997B0u;
            goto label_1997b0;
        }
    }
    ctx->pc = 0x199760u;
    // 0x199760: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x199760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x199764: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x199764u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x199768: 0x2622018  mult        $a0, $s3, $v0
    ctx->pc = 0x199768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19976c: 0x34c60009  ori         $a2, $a2, 0x9
    ctx->pc = 0x19976cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)9);
    // 0x199770: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x199770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x199774: 0x26850028  addiu       $a1, $s4, 0x28
    ctx->pc = 0x199774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x199778: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x199778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x19977c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_199780:
    // 0x199780: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x199780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x199784: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x199784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199788: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x199788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x19978c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19978cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x199790: 0xac660020  sw          $a2, 0x20($v1)
    ctx->pc = 0x199790u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6));
    // 0x199794: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x199794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x199798: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x199798u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x19979c: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x19979cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x1997a0: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1997a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1997a4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1997a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1997a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1997A8u;
    {
        const bool branch_taken_0x1997a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1997ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997A8u;
        // 0x1997ac: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997a8) {
            ctx->pc = 0x199780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_199780;
        }
    }
    ctx->pc = 0x1997B0u;
label_1997b0:
    // 0x1997b0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1997b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1997b4: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x1997b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997b8: 0xe31018  mult        $v0, $a3, $v1
    ctx->pc = 0x1997b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1997bc: 0xe34018  mult        $t0, $a3, $v1
    ctx->pc = 0x1997bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1997c0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1997c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1997c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1997c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1997c8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1997c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1997cc: 0x2631018  mult        $v0, $s3, $v1
    ctx->pc = 0x1997ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1997d0: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x1997d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x1997d4: 0x1141821  addu        $v1, $t0, $s4
    ctx->pc = 0x1997d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 20)));
    // 0x1997d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1997d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1997dc: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x1997dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1997e0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1997e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1997e4: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1997e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x1997e8: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x1997e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x1997ec: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1997ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1997f0: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x1997f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x1997f4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x1997f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x1997f8: 0x11400018  beqz        $t2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1997F8u;
    {
        const bool branch_taken_0x1997f8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1997FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997F8u;
        // 0x1997fc: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997f8) {
            ctx->pc = 0x19985Cu;
            goto label_19985c;
        }
    }
    ctx->pc = 0x199800u;
    // 0x199800: 0x24090028  addiu       $t1, $zero, 0x28
    ctx->pc = 0x199800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x199804: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x199804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x199808: 0x2691818  mult        $v1, $s3, $t1
    ctx->pc = 0x199808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19980c: 0x34c6000a  ori         $a2, $a2, 0xA
    ctx->pc = 0x19980cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10);
    // 0x199810: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x199810u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x199814: 0x2462ffd8  addiu       $v0, $v1, -0x28
    ctx->pc = 0x199814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
    // 0x199818: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x199818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x19981c: 0x542821  addu        $a1, $v0, $s4
    ctx->pc = 0x19981cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_199820:
    // 0x199820: 0x22b1021  addu        $v0, $s1, $t3
    ctx->pc = 0x199820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 11)));
    // 0x199824: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x199824u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x199828: 0x24470002  addiu       $a3, $v0, 0x2
    ctx->pc = 0x199828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x19982c: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x19982cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x199830: 0xe91018  mult        $v0, $a3, $t1
    ctx->pc = 0x199830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199834: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x199834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x199838: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x199838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x19983c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19983cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199840: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x199840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x199844: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x199844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x199848: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x199848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x19984c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x19984cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x199850: 0x22a102b  sltu        $v0, $s1, $t2
    ctx->pc = 0x199850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x199854: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x199854u;
    {
        const bool branch_taken_0x199854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199854u;
        // 0x199858: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199854) {
            ctx->pc = 0x199820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_199820;
        }
    }
    ctx->pc = 0x19985Cu;
label_19985c:
    // 0x19985c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x19985cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x199860: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x199860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x199864: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x199864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199868: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x199868u;
    {
        const bool branch_taken_0x199868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199868u;
        // 0x19986c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199868) {
            ctx->pc = 0x199880u;
            goto label_199880;
        }
    }
    ctx->pc = 0x199870u;
    // 0x199870: 0x7fac0030  sq          $t4, 0x30($sp)
    ctx->pc = 0x199870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 12));
    // 0x199874: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x199874u;
    SET_GPR_U32(ctx, 31, 0x19987Cu);
    ctx->pc = 0x199878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199874u;
    // 0x199878: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x199874u, 0x19987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19987Cu;
label_19987c:
    // 0x19987c: 0x7bac0030  lq          $t4, 0x30($sp)
    ctx->pc = 0x19987cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_199880:
    // 0x199880: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x199880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x199884: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x199884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199888: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x199888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19988c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x19988cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x199890: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x199890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x199894: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x199894u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x199898: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x199898u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19989c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x19989cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1998a0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1998a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1998a4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1998a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1998a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1998a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1998ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1998ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1998B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998ACu;
        // 0x1998b0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1998ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1998B4u;
    // 0x1998b4: 0x0  nop
    ctx->pc = 0x1998b4u;
    // NOP
}
