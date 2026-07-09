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

// Function: sub_006B3840
// Address: 0x6b3840 - 0x6b3a08
void sub_006B3840_0x6b3840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B3840_0x6b3840");
#endif

    switch (ctx->pc) {
        case 0x6b386cu: goto label_6b386c;
        case 0x6b3888u: goto label_6b3888;
        case 0x6b3890u: goto label_6b3890;
        case 0x6b3898u: goto label_6b3898;
        case 0x6b38a8u: goto label_6b38a8;
        case 0x6b38b0u: goto label_6b38b0;
        case 0x6b393cu: goto label_6b393c;
        case 0x6b3944u: goto label_6b3944;
        case 0x6b394cu: goto label_6b394c;
        case 0x6b396cu: goto label_6b396c;
        case 0x6b398cu: goto label_6b398c;
        case 0x6b39acu: goto label_6b39ac;
        case 0x6b39b8u: goto label_6b39b8;
        case 0x6b39ccu: goto label_6b39cc;
        case 0x6b39e0u: goto label_6b39e0;
        case 0x6b39f0u: goto label_6b39f0;
        default: break;
    }

    ctx->pc = 0x6b3840u;

    // 0x6b3840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b3840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b3844: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b3844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b3848: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b3848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b384c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b384cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b3850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b3854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b3854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b3858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b385c: 0x34a56620  ori         $a1, $a1, 0x6620
    ctx->pc = 0x6b385cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26144);
    // 0x6b3860: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b3860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3864: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6B3864u;
    SET_GPR_U32(ctx, 31, 0x6B386Cu);
    ctx->pc = 0x6B3868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3864u;
    // 0x6b3868: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6B3864u, 0x6B386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B386Cu;
label_6b386c:
    // 0x6b386c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b386cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b3870: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6b3870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6b3874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b3874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3878: 0x34c66620  ori         $a2, $a2, 0x6620
    ctx->pc = 0x6b3878u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26144);
    // 0x6b387c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b387cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3880: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B3880u;
    SET_GPR_U32(ctx, 31, 0x6B3888u);
    ctx->pc = 0x6B3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3880u;
    // 0x6b3884: 0xaf82b8d8  sw          $v0, -0x4728($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949080), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B3880u, 0x6B3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3888u;
label_6b3888:
    // 0x6b3888: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6B3888u;
    SET_GPR_U32(ctx, 31, 0x6B3890u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6B3888u, 0x6B3890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3890u;
label_6b3890:
    // 0x6b3890: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B3890u;
    SET_GPR_U32(ctx, 31, 0x6B3898u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B3890u, 0x6B3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3898u;
label_6b3898:
    // 0x6b3898: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b389c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6b389cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b38a0: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B38A0u;
    SET_GPR_U32(ctx, 31, 0x6B38A8u);
    ctx->pc = 0x6B38A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B38A0u;
    // 0x6b38a4: 0xa0622a78  sb          $v0, 0x2A78($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 10872), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B38A0u, 0x6B38A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B38A8u;
label_6b38a8:
    // 0x6b38a8: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6B38A8u;
    SET_GPR_U32(ctx, 31, 0x6B38B0u);
    ctx->pc = 0x6B38ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B38A8u;
    // 0x6b38ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6B38A8u, 0x6B38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B38B0u;
label_6b38b0:
    // 0x6b38b0: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b38b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b38b4: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6b38b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6b38b8: 0x3c053154  lui         $a1, 0x3154
    ctx->pc = 0x6b38b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12628 << 16));
    // 0x6b38bc: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b38bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b38c0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x6b38c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x6b38c4: 0x904821  addu        $t1, $a0, $s0
    ctx->pc = 0x6b38c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6b38c8: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b38c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b38cc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6b38ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x6b38d0: 0x91272a78  lbu         $a3, 0x2A78($t1)
    ctx->pc = 0x6b38d0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 10872)));
    // 0x6b38d4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6b38d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6b38d8: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x6b38d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6b38dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b38dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b38e0: 0xa7180b  movn        $v1, $a1, $a3
    ctx->pc = 0x6b38e0u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x6b38e4: 0xac880018  sw          $t0, 0x18($a0)
    ctx->pc = 0x6b38e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 8));
    // 0x6b38e8: 0xac86001c  sw          $a2, 0x1C($a0)
    ctx->pc = 0x6b38e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 6));
    // 0x6b38ec: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x6b38ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x6b38f0: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x6b38f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x6b38f4: 0xa1202a6c  sb          $zero, 0x2A6C($t1)
    ctx->pc = 0x6b38f4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 10860), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b38f8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b38f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b38fc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6b38fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x6b3900: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6b3900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b3904: 0xac462aa4  sw          $a2, 0x2AA4($v0)
    ctx->pc = 0x6b3904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10916), GPR_U32(ctx, 6));
    // 0x6b3908: 0xac462a84  sw          $a2, 0x2A84($v0)
    ctx->pc = 0x6b3908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10884), GPR_U32(ctx, 6));
    // 0x6b390c: 0xac462a94  sw          $a2, 0x2A94($v0)
    ctx->pc = 0x6b390cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10900), GPR_U32(ctx, 6));
    // 0x6b3910: 0xac402aa8  sw          $zero, 0x2AA8($v0)
    ctx->pc = 0x6b3910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10920), GPR_U32(ctx, 0));
    // 0x6b3914: 0xac402a7c  sw          $zero, 0x2A7C($v0)
    ctx->pc = 0x6b3914u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10876), GPR_U32(ctx, 0));
    // 0x6b3918: 0xa4402a80  sh          $zero, 0x2A80($v0)
    ctx->pc = 0x6b3918u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10880), (uint16_t)GPR_U32(ctx, 0));
    // 0x6b391c: 0xac402a88  sw          $zero, 0x2A88($v0)
    ctx->pc = 0x6b391cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10888), GPR_U32(ctx, 0));
    // 0x6b3920: 0xac402a8c  sw          $zero, 0x2A8C($v0)
    ctx->pc = 0x6b3920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10892), GPR_U32(ctx, 0));
    // 0x6b3924: 0xa4402a90  sh          $zero, 0x2A90($v0)
    ctx->pc = 0x6b3924u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10896), (uint16_t)GPR_U32(ctx, 0));
    // 0x6b3928: 0xac402a98  sw          $zero, 0x2A98($v0)
    ctx->pc = 0x6b3928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10904), GPR_U32(ctx, 0));
    // 0x6b392c: 0xac402a9c  sw          $zero, 0x2A9C($v0)
    ctx->pc = 0x6b392cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10908), GPR_U32(ctx, 0));
    // 0x6b3930: 0xa4402aa0  sh          $zero, 0x2AA0($v0)
    ctx->pc = 0x6b3930u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10912), (uint16_t)GPR_U32(ctx, 0));
    // 0x6b3934: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B3934u;
    SET_GPR_U32(ctx, 31, 0x6B393Cu);
    ctx->pc = 0x6B3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3934u;
    // 0x6b3938: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B3934u, 0x6B393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B393Cu;
label_6b393c:
    // 0x6b393c: 0xc16b0ca  jal         func_5AC328
    ctx->pc = 0x6B393Cu;
    SET_GPR_U32(ctx, 31, 0x6B3944u);
    ctx->pc = 0x6B3940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B393Cu;
    // 0x6b3940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC328u, 0x6B393Cu, 0x6B3944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3944u;
label_6b3944:
    // 0x6b3944: 0xc16b0ca  jal         func_5AC328
    ctx->pc = 0x6B3944u;
    SET_GPR_U32(ctx, 31, 0x6B394Cu);
    ctx->pc = 0x6B3948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3944u;
    // 0x6b3948: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC328u, 0x6B3944u, 0x6B394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B394Cu;
label_6b394c:
    // 0x6b394c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b394cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3950: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b3950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b3954: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b3954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3958: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b3958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b395c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b395cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b3960: 0x64280a  movz        $a1, $v1, $a0
    ctx->pc = 0x6b3960u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x6b3964: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B3964u;
    SET_GPR_U32(ctx, 31, 0x6B396Cu);
    ctx->pc = 0x6B3968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3964u;
    // 0x6b3968: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B3964u, 0x6B396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B396Cu;
label_6b396c:
    // 0x6b396c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b396cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b3970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3974: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b3974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3978: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b3978u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b397c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b397cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b3980: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b3980u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b3984: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B3984u;
    SET_GPR_U32(ctx, 31, 0x6B398Cu);
    ctx->pc = 0x6B3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3984u;
    // 0x6b3988: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B3984u, 0x6B398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B398Cu;
label_6b398c:
    // 0x6b398c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b398cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b3990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3994: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b3994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3998: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b3998u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b399c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b399cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b39a0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b39a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b39a4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B39A4u;
    SET_GPR_U32(ctx, 31, 0x6B39ACu);
    ctx->pc = 0x6B39A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B39A4u;
    // 0x6b39a8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B39A4u, 0x6B39ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B39ACu;
label_6b39ac:
    // 0x6b39ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B39ACu;
    {
        const bool branch_taken_0x6b39ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B39B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B39ACu;
        // 0x6b39b0: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b39ac) {
            ctx->pc = 0x6B39D0u;
            goto label_6b39d0;
        }
    }
    ctx->pc = 0x6B39B4u;
    // 0x6b39b4: 0x0  nop
    ctx->pc = 0x6b39b4u;
    // NOP
label_6b39b8:
    // 0x6b39b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b39b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b39bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b39c0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b39c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b39c4: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B39C4u;
    SET_GPR_U32(ctx, 31, 0x6B39CCu);
    ctx->pc = 0x6B39C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B39C4u;
    // 0x6b39c8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B39C4u, 0x6B39CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B39CCu;
label_6b39cc:
    // 0x6b39cc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b39ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b39d0:
    // 0x6b39d0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b39d4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b39d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b39d8: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B39D8u;
    SET_GPR_U32(ctx, 31, 0x6B39E0u);
    ctx->pc = 0x6B39DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B39D8u;
    // 0x6b39dc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B39D8u, 0x6B39E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B39E0u;
label_6b39e0:
    // 0x6b39e0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B39E0u;
    {
        const bool branch_taken_0x6b39e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B39E0u;
        // 0x6b39e4: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b39e0) {
            ctx->pc = 0x6B39B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b39b8;
        }
    }
    ctx->pc = 0x6B39E8u;
    // 0x6b39e8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6B39E8u;
    SET_GPR_U32(ctx, 31, 0x6B39F0u);
    ctx->pc = 0x6B39ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B39E8u;
    // 0x6b39ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6B39E8u, 0x6B39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B39F0u;
label_6b39f0:
    // 0x6b39f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b39f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b39f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b39f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b39f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b39f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b39fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B39FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B39FCu;
        // 0x6b3a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B39FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3A04u;
    // 0x6b3a04: 0x0  nop
    ctx->pc = 0x6b3a04u;
    // NOP
}
