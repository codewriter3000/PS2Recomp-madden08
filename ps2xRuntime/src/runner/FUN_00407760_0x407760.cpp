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

// Function: FUN_00407760
// Address: 0x407760 - 0x407a70
void FUN_00407760_0x407760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407760_0x407760");
#endif

    switch (ctx->pc) {
        case 0x407788u: goto label_407788;
        case 0x407794u: goto label_407794;
        case 0x4077a8u: goto label_4077a8;
        case 0x4077c4u: goto label_4077c4;
        case 0x4077d4u: goto label_4077d4;
        case 0x4077e8u: goto label_4077e8;
        case 0x4077f8u: goto label_4077f8;
        case 0x40780cu: goto label_40780c;
        case 0x407820u: goto label_407820;
        case 0x40782cu: goto label_40782c;
        case 0x407840u: goto label_407840;
        case 0x40784cu: goto label_40784c;
        case 0x407860u: goto label_407860;
        case 0x40786cu: goto label_40786c;
        case 0x407880u: goto label_407880;
        case 0x40788cu: goto label_40788c;
        case 0x4078a0u: goto label_4078a0;
        case 0x4078acu: goto label_4078ac;
        case 0x4078c0u: goto label_4078c0;
        case 0x4078ccu: goto label_4078cc;
        case 0x4078e0u: goto label_4078e0;
        case 0x4078ecu: goto label_4078ec;
        case 0x407900u: goto label_407900;
        case 0x40790cu: goto label_40790c;
        case 0x407920u: goto label_407920;
        case 0x40792cu: goto label_40792c;
        case 0x407940u: goto label_407940;
        case 0x40794cu: goto label_40794c;
        case 0x407960u: goto label_407960;
        case 0x40796cu: goto label_40796c;
        case 0x407980u: goto label_407980;
        case 0x40798cu: goto label_40798c;
        case 0x4079a0u: goto label_4079a0;
        case 0x4079b4u: goto label_4079b4;
        case 0x4079c4u: goto label_4079c4;
        case 0x4079d0u: goto label_4079d0;
        case 0x4079e4u: goto label_4079e4;
        case 0x4079f0u: goto label_4079f0;
        case 0x407a04u: goto label_407a04;
        case 0x407a18u: goto label_407a18;
        case 0x407a28u: goto label_407a28;
        case 0x407a34u: goto label_407a34;
        case 0x407a48u: goto label_407a48;
        case 0x407a54u: goto label_407a54;
        default: break;
    }

    ctx->pc = 0x407760u;

    // 0x407760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x407760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x407764: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x407764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x407768: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x407768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40776c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x40776cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x407770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407774: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407778: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x407778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40777c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40777cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x407780: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407780u;
    SET_GPR_U32(ctx, 31, 0x407788u);
    ctx->pc = 0x407784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407780u;
    // 0x407784: 0x24a533a0  addiu       $a1, $a1, 0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407780u, 0x407788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407788u;
label_407788:
    // 0x407788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40778c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40778Cu;
    SET_GPR_U32(ctx, 31, 0x407794u);
    ctx->pc = 0x407790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40778Cu;
    // 0x407790: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40778Cu, 0x407794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407794u;
label_407794:
    // 0x407794: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40779c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x40779cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4077a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4077A0u;
    SET_GPR_U32(ctx, 31, 0x4077A8u);
    ctx->pc = 0x4077A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4077A0u;
    // 0x4077a4: 0x24a533a8  addiu       $a1, $a1, 0x33A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4077A0u, 0x4077A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4077A8u;
label_4077a8:
    // 0x4077a8: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x4077a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x4077ac: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x4077acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4077b0: 0x265233b0  addiu       $s2, $s2, 0x33B0
    ctx->pc = 0x4077b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 13232));
    // 0x4077b4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x4077b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4077b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4077b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4077bc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4077BCu;
    SET_GPR_U32(ctx, 31, 0x4077C4u);
    ctx->pc = 0x4077C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4077BCu;
    // 0x4077c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4077BCu, 0x4077C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4077C4u;
label_4077c4:
    // 0x4077c4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4077c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4077c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4077c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4077cc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4077CCu;
    SET_GPR_U32(ctx, 31, 0x4077D4u);
    ctx->pc = 0x4077D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4077CCu;
    // 0x4077d0: 0x24a533b8  addiu       $a1, $a1, 0x33B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4077CCu, 0x4077D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4077D4u;
label_4077d4:
    // 0x4077d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4077d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4077d8: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x4077d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x4077dc: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x4077dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4077e0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4077E0u;
    SET_GPR_U32(ctx, 31, 0x4077E8u);
    ctx->pc = 0x4077E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4077E0u;
    // 0x4077e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4077E0u, 0x4077E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4077E8u;
label_4077e8:
    // 0x4077e8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4077e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4077ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4077ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4077f0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4077F0u;
    SET_GPR_U32(ctx, 31, 0x4077F8u);
    ctx->pc = 0x4077F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4077F0u;
    // 0x4077f4: 0x24a533c0  addiu       $a1, $a1, 0x33C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4077F0u, 0x4077F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4077F8u;
label_4077f8:
    // 0x4077f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4077f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4077fc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4077fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x407800: 0x2625003c  addiu       $a1, $s1, 0x3C
    ctx->pc = 0x407800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x407804: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407804u;
    SET_GPR_U32(ctx, 31, 0x40780Cu);
    ctx->pc = 0x407808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407804u;
    // 0x407808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407804u, 0x40780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40780Cu;
label_40780c:
    // 0x40780c: 0xa220004c  sb          $zero, 0x4C($s1)
    ctx->pc = 0x40780cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x407810: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407818: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407818u;
    SET_GPR_U32(ctx, 31, 0x407820u);
    ctx->pc = 0x40781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407818u;
    // 0x40781c: 0x24a533c8  addiu       $a1, $a1, 0x33C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407818u, 0x407820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407820u;
label_407820:
    // 0x407820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407824: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407824u;
    SET_GPR_U32(ctx, 31, 0x40782Cu);
    ctx->pc = 0x407828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407824u;
    // 0x407828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407824u, 0x40782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40782Cu;
label_40782c:
    // 0x40782c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40782cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407834: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x407834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x407838: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407838u;
    SET_GPR_U32(ctx, 31, 0x407840u);
    ctx->pc = 0x40783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407838u;
    // 0x40783c: 0x24a533d0  addiu       $a1, $a1, 0x33D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407838u, 0x407840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407840u;
label_407840:
    // 0x407840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407844: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407844u;
    SET_GPR_U32(ctx, 31, 0x40784Cu);
    ctx->pc = 0x407848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407844u;
    // 0x407848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407844u, 0x40784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40784Cu;
label_40784c:
    // 0x40784c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40784cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407854: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x407854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x407858: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407858u;
    SET_GPR_U32(ctx, 31, 0x407860u);
    ctx->pc = 0x40785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407858u;
    // 0x40785c: 0x24a533d8  addiu       $a1, $a1, 0x33D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407858u, 0x407860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407860u;
label_407860:
    // 0x407860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407864: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407864u;
    SET_GPR_U32(ctx, 31, 0x40786Cu);
    ctx->pc = 0x407868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407864u;
    // 0x407868: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407864u, 0x40786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40786Cu;
label_40786c:
    // 0x40786c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40786cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407874: 0xae220068  sw          $v0, 0x68($s1)
    ctx->pc = 0x407874u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
    // 0x407878: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407878u;
    SET_GPR_U32(ctx, 31, 0x407880u);
    ctx->pc = 0x40787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407878u;
    // 0x40787c: 0x24a533e0  addiu       $a1, $a1, 0x33E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407878u, 0x407880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407880u;
label_407880:
    // 0x407880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407884: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407884u;
    SET_GPR_U32(ctx, 31, 0x40788Cu);
    ctx->pc = 0x407888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407884u;
    // 0x407888: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407884u, 0x40788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40788Cu;
label_40788c:
    // 0x40788c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40788cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407894: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x407894u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x407898: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407898u;
    SET_GPR_U32(ctx, 31, 0x4078A0u);
    ctx->pc = 0x40789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407898u;
    // 0x40789c: 0x24a533e8  addiu       $a1, $a1, 0x33E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407898u, 0x4078A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4078A0u;
label_4078a0:
    // 0x4078a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4078a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4078a4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4078A4u;
    SET_GPR_U32(ctx, 31, 0x4078ACu);
    ctx->pc = 0x4078A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4078A4u;
    // 0x4078a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4078A4u, 0x4078ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4078ACu;
label_4078ac:
    // 0x4078ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4078acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4078b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4078b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4078b4: 0xae220070  sw          $v0, 0x70($s1)
    ctx->pc = 0x4078b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    // 0x4078b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4078B8u;
    SET_GPR_U32(ctx, 31, 0x4078C0u);
    ctx->pc = 0x4078BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4078B8u;
    // 0x4078bc: 0x24a533f0  addiu       $a1, $a1, 0x33F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4078B8u, 0x4078C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4078C0u;
label_4078c0:
    // 0x4078c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4078c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4078c4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4078C4u;
    SET_GPR_U32(ctx, 31, 0x4078CCu);
    ctx->pc = 0x4078C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4078C4u;
    // 0x4078c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4078C4u, 0x4078CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4078CCu;
label_4078cc:
    // 0x4078cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4078ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4078d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4078d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4078d4: 0xae220074  sw          $v0, 0x74($s1)
    ctx->pc = 0x4078d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
    // 0x4078d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4078D8u;
    SET_GPR_U32(ctx, 31, 0x4078E0u);
    ctx->pc = 0x4078DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4078D8u;
    // 0x4078dc: 0x24a533f8  addiu       $a1, $a1, 0x33F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4078D8u, 0x4078E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4078E0u;
label_4078e0:
    // 0x4078e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4078e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4078e4: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x4078E4u;
    SET_GPR_U32(ctx, 31, 0x4078ECu);
    ctx->pc = 0x4078E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4078E4u;
    // 0x4078e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x4078E4u, 0x4078ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4078ECu;
label_4078ec:
    // 0x4078ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4078ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4078f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4078f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4078f4: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x4078f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x4078f8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4078F8u;
    SET_GPR_U32(ctx, 31, 0x407900u);
    ctx->pc = 0x4078FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4078F8u;
    // 0x4078fc: 0x24a53400  addiu       $a1, $a1, 0x3400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4078F8u, 0x407900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407900u;
label_407900:
    // 0x407900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407904: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407904u;
    SET_GPR_U32(ctx, 31, 0x40790Cu);
    ctx->pc = 0x407908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407904u;
    // 0x407908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407904u, 0x40790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40790Cu;
label_40790c:
    // 0x40790c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40790cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407914: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x407914u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
    // 0x407918: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407918u;
    SET_GPR_U32(ctx, 31, 0x407920u);
    ctx->pc = 0x40791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407918u;
    // 0x40791c: 0x24a53408  addiu       $a1, $a1, 0x3408 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407918u, 0x407920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407920u;
label_407920:
    // 0x407920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407924: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x407924u;
    SET_GPR_U32(ctx, 31, 0x40792Cu);
    ctx->pc = 0x407928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407924u;
    // 0x407928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x407924u, 0x40792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40792Cu;
label_40792c:
    // 0x40792c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40792cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407934: 0xae220080  sw          $v0, 0x80($s1)
    ctx->pc = 0x407934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
    // 0x407938: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407938u;
    SET_GPR_U32(ctx, 31, 0x407940u);
    ctx->pc = 0x40793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407938u;
    // 0x40793c: 0x24a53410  addiu       $a1, $a1, 0x3410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407938u, 0x407940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407940u;
label_407940:
    // 0x407940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407944: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x407944u;
    SET_GPR_U32(ctx, 31, 0x40794Cu);
    ctx->pc = 0x407948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407944u;
    // 0x407948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x407944u, 0x40794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40794Cu;
label_40794c:
    // 0x40794c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40794cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407954: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x407954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
    // 0x407958: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407958u;
    SET_GPR_U32(ctx, 31, 0x407960u);
    ctx->pc = 0x40795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407958u;
    // 0x40795c: 0x24a53418  addiu       $a1, $a1, 0x3418 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407958u, 0x407960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407960u;
label_407960:
    // 0x407960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407964: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x407964u;
    SET_GPR_U32(ctx, 31, 0x40796Cu);
    ctx->pc = 0x407968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407964u;
    // 0x407968: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x407964u, 0x40796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40796Cu;
label_40796c:
    // 0x40796c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40796cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407974: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x407974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
    // 0x407978: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407978u;
    SET_GPR_U32(ctx, 31, 0x407980u);
    ctx->pc = 0x40797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407978u;
    // 0x40797c: 0x24a53420  addiu       $a1, $a1, 0x3420 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407978u, 0x407980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407980u;
label_407980:
    // 0x407980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407984: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x407984u;
    SET_GPR_U32(ctx, 31, 0x40798Cu);
    ctx->pc = 0x407988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407984u;
    // 0x407988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x407984u, 0x40798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40798Cu;
label_40798c:
    // 0x40798c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40798cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407990: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407994: 0xae22008c  sw          $v0, 0x8C($s1)
    ctx->pc = 0x407994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
    // 0x407998: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407998u;
    SET_GPR_U32(ctx, 31, 0x4079A0u);
    ctx->pc = 0x40799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407998u;
    // 0x40799c: 0x24a53428  addiu       $a1, $a1, 0x3428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407998u, 0x4079A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4079A0u;
label_4079a0:
    // 0x4079a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4079a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4079a4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x4079a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4079a8: 0x26250090  addiu       $a1, $s1, 0x90
    ctx->pc = 0x4079a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x4079ac: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4079ACu;
    SET_GPR_U32(ctx, 31, 0x4079B4u);
    ctx->pc = 0x4079B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4079ACu;
    // 0x4079b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4079ACu, 0x4079B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4079B4u;
label_4079b4:
    // 0x4079b4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4079b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4079b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4079b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4079bc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4079BCu;
    SET_GPR_U32(ctx, 31, 0x4079C4u);
    ctx->pc = 0x4079C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4079BCu;
    // 0x4079c0: 0x24a53430  addiu       $a1, $a1, 0x3430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4079BCu, 0x4079C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4079C4u;
label_4079c4:
    // 0x4079c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4079c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4079c8: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x4079C8u;
    SET_GPR_U32(ctx, 31, 0x4079D0u);
    ctx->pc = 0x4079CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4079C8u;
    // 0x4079cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x4079C8u, 0x4079D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4079D0u;
label_4079d0:
    // 0x4079d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4079d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4079d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4079d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4079d8: 0xae2200d0  sw          $v0, 0xD0($s1)
    ctx->pc = 0x4079d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 2));
    // 0x4079dc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4079DCu;
    SET_GPR_U32(ctx, 31, 0x4079E4u);
    ctx->pc = 0x4079E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4079DCu;
    // 0x4079e0: 0x24a53438  addiu       $a1, $a1, 0x3438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4079DCu, 0x4079E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4079E4u;
label_4079e4:
    // 0x4079e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4079e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4079e8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4079E8u;
    SET_GPR_U32(ctx, 31, 0x4079F0u);
    ctx->pc = 0x4079ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4079E8u;
    // 0x4079ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4079E8u, 0x4079F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4079F0u;
label_4079f0:
    // 0x4079f0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4079f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4079f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4079f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4079f8: 0xae2200d4  sw          $v0, 0xD4($s1)
    ctx->pc = 0x4079f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2));
    // 0x4079fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4079FCu;
    SET_GPR_U32(ctx, 31, 0x407A04u);
    ctx->pc = 0x407A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4079FCu;
    // 0x407a00: 0x24a53440  addiu       $a1, $a1, 0x3440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4079FCu, 0x407A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A04u;
label_407a04:
    // 0x407a04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x407a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a08: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x407a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x407a0c: 0x262500d8  addiu       $a1, $s1, 0xD8
    ctx->pc = 0x407a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
    // 0x407a10: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407A10u;
    SET_GPR_U32(ctx, 31, 0x407A18u);
    ctx->pc = 0x407A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A10u;
    // 0x407a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407A10u, 0x407A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A18u;
label_407a18:
    // 0x407a18: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a20: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407A20u;
    SET_GPR_U32(ctx, 31, 0x407A28u);
    ctx->pc = 0x407A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A20u;
    // 0x407a24: 0x24a53448  addiu       $a1, $a1, 0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407A20u, 0x407A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A28u;
label_407a28:
    // 0x407a28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a2c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407A2Cu;
    SET_GPR_U32(ctx, 31, 0x407A34u);
    ctx->pc = 0x407A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A2Cu;
    // 0x407a30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407A2Cu, 0x407A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A34u;
label_407a34:
    // 0x407a34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a3c: 0x24a53450  addiu       $a1, $a1, 0x3450
    ctx->pc = 0x407a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13392));
    // 0x407a40: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407A40u;
    SET_GPR_U32(ctx, 31, 0x407A48u);
    ctx->pc = 0x407A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A40u;
    // 0x407a44: 0xae2200f8  sw          $v0, 0xF8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407A40u, 0x407A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A48u;
label_407a48:
    // 0x407a48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407a4c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407A4Cu;
    SET_GPR_U32(ctx, 31, 0x407A54u);
    ctx->pc = 0x407A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407A4Cu;
    // 0x407a50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407A4Cu, 0x407A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407A54u;
label_407a54:
    // 0x407a54: 0xae2200fc  sw          $v0, 0xFC($s1)
    ctx->pc = 0x407a54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 2));
    // 0x407a58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x407a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x407a5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x407a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407a60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x407a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x407a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x407a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407a68: 0x3e00008  jr          $ra
    ctx->pc = 0x407A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407A68u;
        // 0x407a6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407A70u;
}
