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

// Function: sub_00259740
// Address: 0x259740 - 0x259870
void sub_00259740_0x259740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259740_0x259740");
#endif

    switch (ctx->pc) {
        case 0x259788u: goto label_259788;
        case 0x25979cu: goto label_25979c;
        case 0x2597b0u: goto label_2597b0;
        case 0x2597e4u: goto label_2597e4;
        case 0x25980cu: goto label_25980c;
        case 0x25982cu: goto label_25982c;
        case 0x259840u: goto label_259840;
        case 0x259850u: goto label_259850;
        default: break;
    }

    ctx->pc = 0x259740u;

    // 0x259740: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x259740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x259744: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x259744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x259748: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x259748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x25974c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25974cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x259750: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x259750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x259754: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x259754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259758: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x259758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25975c: 0x3c055854  lui         $a1, 0x5854
    ctx->pc = 0x25975cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22612 << 16));
    // 0x259760: 0x34a55250  ori         $a1, $a1, 0x5250
    ctx->pc = 0x259760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    // 0x259764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259768: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x259768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x25976c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25976cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x259770: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x259770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x259774: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x259774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x259778: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x259778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25977c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x25977cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x259780: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x259780u;
    SET_GPR_U32(ctx, 31, 0x259788u);
    ctx->pc = 0x259784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259780u;
    // 0x259784: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x259780u, 0x259788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259788u;
label_259788:
    // 0x259788: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25978c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x25978cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x259790: 0x24a55910  addiu       $a1, $a1, 0x5910
    ctx->pc = 0x259790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22800));
    // 0x259794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259794u;
    SET_GPR_U32(ctx, 31, 0x25979Cu);
    ctx->pc = 0x259798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259794u;
    // 0x259798: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259794u, 0x25979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25979Cu;
label_25979c:
    // 0x25979c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x25979Cu;
    {
        const bool branch_taken_0x25979c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2597A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25979Cu;
        // 0x2597a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25979c) {
            ctx->pc = 0x259830u;
            goto label_259830;
        }
    }
    ctx->pc = 0x2597A4u;
    // 0x2597a4: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x2597a4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2597a8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x2597A8u;
    SET_GPR_U32(ctx, 31, 0x2597B0u);
    ctx->pc = 0x2597ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597A8u;
    // 0x2597ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x2597A8u, 0x2597B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597B0u;
label_2597b0:
    // 0x2597b0: 0x9383e790  lbu         $v1, -0x1870($gp)
    ctx->pc = 0x2597b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294961040)));
    // 0x2597b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2597B4u;
    {
        const bool branch_taken_0x2597b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2597B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597B4u;
        // 0x2597b8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597b4) {
            ctx->pc = 0x2597C4u;
            goto label_2597c4;
        }
    }
    ctx->pc = 0x2597BCu;
    // 0x2597bc: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x2597bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2597c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2597c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2597c4:
    // 0x2597c4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x2597c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2597c8: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x2597c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2597cc: 0x24a55940  addiu       $a1, $a1, 0x5940
    ctx->pc = 0x2597ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22848));
    // 0x2597d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2597d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2597d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2597d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2597d8: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x2597d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2597dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2597DCu;
    SET_GPR_U32(ctx, 31, 0x2597E4u);
    ctx->pc = 0x2597E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2597DCu;
    // 0x2597e0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2597DCu, 0x2597E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2597E4u;
label_2597e4:
    // 0x2597e4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2597E4u;
    {
        const bool branch_taken_0x2597e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2597E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597E4u;
        // 0x2597e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2597e4) {
            ctx->pc = 0x259830u;
            goto label_259830;
        }
    }
    ctx->pc = 0x2597ECu;
    // 0x2597ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2597ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2597f0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2597f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2597f4: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x2597f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x2597f8: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x2597f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x2597fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2597fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259800: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x259800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x259804: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x259804u;
    SET_GPR_U32(ctx, 31, 0x25980Cu);
    ctx->pc = 0x259808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259804u;
    // 0x259808: 0xafa30128  sw          $v1, 0x128($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x259804u, 0x25980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25980Cu;
label_25980c:
    // 0x25980c: 0x8fa70128  lw          $a3, 0x128($sp)
    ctx->pc = 0x25980cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x259810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259814: 0x8fa80124  lw          $t0, 0x124($sp)
    ctx->pc = 0x259814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x259818: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25981c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25981cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259820: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x259820u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259824: 0xc19789c  jal         func_65E270
    ctx->pc = 0x259824u;
    SET_GPR_U32(ctx, 31, 0x25982Cu);
    ctx->pc = 0x259828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259824u;
    // 0x259828: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x259824u, 0x25982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25982Cu;
label_25982c:
    // 0x25982c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259830:
    // 0x259830: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259830u;
    {
        const bool branch_taken_0x259830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259830) {
            ctx->pc = 0x259834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259830u;
            // 0x259834: 0x3c055854  lui         $a1, 0x5854 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22612 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259844u;
            goto label_259844;
        }
    }
    ctx->pc = 0x259838u;
    // 0x259838: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x259838u;
    SET_GPR_U32(ctx, 31, 0x259840u);
    ctx->pc = 0x25983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259838u;
    // 0x25983c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x259838u, 0x259840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259840u;
label_259840:
    // 0x259840: 0x3c055854  lui         $a1, 0x5854
    ctx->pc = 0x259840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22612 << 16));
label_259844:
    // 0x259844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259848: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x259848u;
    SET_GPR_U32(ctx, 31, 0x259850u);
    ctx->pc = 0x25984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259848u;
    // 0x25984c: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x259848u, 0x259850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259850u;
label_259850:
    // 0x259850: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x259850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x259854: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x259854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x259858: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x259858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x25985c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x25985cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x259860: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x259860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x259864: 0x3e00008  jr          $ra
    ctx->pc = 0x259864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259864u;
        // 0x259868: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25986Cu;
    // 0x25986c: 0x0  nop
    ctx->pc = 0x25986cu;
    // NOP
}
