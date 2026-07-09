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

// Function: FUN_007f60e0
// Address: 0x7f60e0 - 0x7f6270
void FUN_007f60e0_0x7f60e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f60e0_0x7f60e0");
#endif

    switch (ctx->pc) {
        case 0x7f6118u: goto label_7f6118;
        case 0x7f613cu: goto label_7f613c;
        case 0x7f6160u: goto label_7f6160;
        case 0x7f616cu: goto label_7f616c;
        case 0x7f6194u: goto label_7f6194;
        case 0x7f61acu: goto label_7f61ac;
        case 0x7f61b4u: goto label_7f61b4;
        case 0x7f61ccu: goto label_7f61cc;
        default: break;
    }

    ctx->pc = 0x7f60e0u;

    // 0x7f60e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f60e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f60e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7f60e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7f60e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f60e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f60ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f60ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f60f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f60f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f60f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f60f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f60f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f60fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f60fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f6100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f6104: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7f6104u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7f6108: 0x26320002  addiu       $s2, $s1, 0x2
    ctx->pc = 0x7f6108u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x7f610c: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x7f610cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7f6110: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x7F6110u;
    SET_GPR_U32(ctx, 31, 0x7F6118u);
    ctx->pc = 0x7F6114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6110u;
    // 0x7f6114: 0xa220001c  sb          $zero, 0x1C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7F6110u, 0x7F6118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6118u;
label_7f6118:
    // 0x7f6118: 0x96260002  lhu         $a2, 0x2($s1)
    ctx->pc = 0x7f6118u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7f611c: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f611cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f6120: 0x25085b48  addiu       $t0, $t0, 0x5B48
    ctx->pc = 0x7f6120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 23368));
    // 0x7f6124: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x7f6124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x7f6128: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f6128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f612c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7f612cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f6130: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7f6130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7f6134: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7F6134u;
    SET_GPR_U32(ctx, 31, 0x7F613Cu);
    ctx->pc = 0x7F6138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6134u;
    // 0x7f6138: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7F6134u, 0x7F613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F613Cu;
label_7f613c:
    // 0x7f613c: 0x96260002  lhu         $a2, 0x2($s1)
    ctx->pc = 0x7f613cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7f6140: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f6140u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f6144: 0x25085b60  addiu       $t0, $t0, 0x5B60
    ctx->pc = 0x7f6144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 23392));
    // 0x7f6148: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7f6148u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7f614c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f614cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6150: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7f6150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f6154: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x7f6154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x7f6158: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7F6158u;
    SET_GPR_U32(ctx, 31, 0x7F6160u);
    ctx->pc = 0x7F615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6158u;
    // 0x7f615c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7F6158u, 0x7F6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6160u;
label_7f6160:
    // 0x7f6160: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x7f6160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f6164: 0xc1ed1a6  jal         func_7B4698
    ctx->pc = 0x7F6164u;
    SET_GPR_U32(ctx, 31, 0x7F616Cu);
    ctx->pc = 0x7F6168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6164u;
    // 0x7f6168: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7F6164u, 0x7F616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F616Cu;
label_7f616c:
    // 0x7f616c: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x7f616cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7f6170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f6170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6174: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x7f6174u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f6178: 0x96440002  lhu         $a0, 0x2($s2)
    ctx->pc = 0x7f6178u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7f617c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7f617cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7f6180: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7f6180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7f6184: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7f6184u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f6188: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7f6188u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f618c: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7F618Cu;
    SET_GPR_U32(ctx, 31, 0x7F6194u);
    ctx->pc = 0x7F6190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F618Cu;
    // 0x7f6190: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7F618Cu, 0x7F6194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6194u;
label_7f6194:
    // 0x7f6194: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7f6194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7f6198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f6198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f619c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x7f619cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x7f61a0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7f61a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f61a4: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F61A4u;
    SET_GPR_U32(ctx, 31, 0x7F61ACu);
    ctx->pc = 0x7F61A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F61A4u;
    // 0x7f61a8: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F61A4u, 0x7F61ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F61ACu;
label_7f61ac:
    // 0x7f61ac: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7F61ACu;
    SET_GPR_U32(ctx, 31, 0x7F61B4u);
    ctx->pc = 0x7F61B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F61ACu;
    // 0x7f61b0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7F61ACu, 0x7F61B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F61B4u;
label_7f61b4:
    // 0x7f61b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7f61b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7f61b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f61b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f61bc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x7f61bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x7f61c0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7f61c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7f61c4: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F61C4u;
    SET_GPR_U32(ctx, 31, 0x7F61CCu);
    ctx->pc = 0x7F61C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F61C4u;
    // 0x7f61c8: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F61C4u, 0x7F61CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F61CCu;
label_7f61cc:
    // 0x7f61cc: 0x3c070096  lui         $a3, 0x96
    ctx->pc = 0x7f61ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)150 << 16));
    // 0x7f61d0: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7f61d0u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7f61d4: 0x24e5d590  addiu       $a1, $a3, -0x2A70
    ctx->pc = 0x7f61d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956432));
    // 0x7f61d8: 0x24068000  addiu       $a2, $zero, -0x8000
    ctx->pc = 0x7f61d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7f61dc: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x7f61dcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x7f61e0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7f61e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f61e4: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x7f61e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7f61e8: 0x3c09f3ff  lui         $t1, 0xF3FF
    ctx->pc = 0x7f61e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)62463 << 16));
    // 0x7f61ec: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7f61ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7f61f0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x7f61f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x7f61f4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7f61f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7f61f8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x7f61f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x7f61fc: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7f61fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7f6200: 0xdce2d590  ld          $v0, -0x2A70($a3)
    ctx->pc = 0x7f6200u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 4294956432)));
    // 0x7f6204: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7f6204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7f6208: 0xdca40008  ld          $a0, 0x8($a1)
    ctx->pc = 0x7f6208u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7f620c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x7f620cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f6210: 0xa513a  dsrl        $t2, $t2, 4
    ctx->pc = 0x7f6210u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 4);
    // 0x7f6214: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7f6214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7f6218: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f6218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f621c: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x7f621cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x7f6220: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7f6220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7f6224: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x7f6224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x7f6228: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x7f6228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7f622c: 0x6337c  dsll32      $a2, $a2, 13
    ctx->pc = 0x7f622cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 13));
    // 0x7f6230: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x7f6230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x7f6234: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7f6234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7f6238: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7f6238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7f623c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7f623cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7f6240: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7f6240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7f6244: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x7f6244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7f6248: 0xfce2d590  sd          $v0, -0x2A70($a3)
    ctx->pc = 0x7f6248u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 4294956432), GPR_U64(ctx, 2));
    // 0x7f624c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f624cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f6250: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f6250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f6254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f625c: 0xfcab0010  sd          $t3, 0x10($a1)
    ctx->pc = 0x7f625cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 11));
    // 0x7f6260: 0xfca40008  sd          $a0, 0x8($a1)
    ctx->pc = 0x7f6260u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
    // 0x7f6264: 0xfca30018  sd          $v1, 0x18($a1)
    ctx->pc = 0x7f6264u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 3));
    // 0x7f6268: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6268u;
        // 0x7f626c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6270u;
}
