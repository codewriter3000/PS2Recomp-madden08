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

// Function: FUN_00580838
// Address: 0x580838 - 0x580a58
void FUN_00580838_0x580838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580838_0x580838");
#endif

    switch (ctx->pc) {
        case 0x580880u: goto label_580880;
        case 0x58089cu: goto label_58089c;
        case 0x5808bcu: goto label_5808bc;
        case 0x5808e8u: goto label_5808e8;
        case 0x5808f4u: goto label_5808f4;
        case 0x580900u: goto label_580900;
        case 0x580910u: goto label_580910;
        case 0x580920u: goto label_580920;
        case 0x580930u: goto label_580930;
        case 0x58093cu: goto label_58093c;
        case 0x580948u: goto label_580948;
        case 0x580954u: goto label_580954;
        case 0x580974u: goto label_580974;
        case 0x580984u: goto label_580984;
        case 0x580994u: goto label_580994;
        case 0x5809a0u: goto label_5809a0;
        case 0x5809b0u: goto label_5809b0;
        case 0x5809d0u: goto label_5809d0;
        case 0x5809ecu: goto label_5809ec;
        case 0x580a08u: goto label_580a08;
        case 0x580a24u: goto label_580a24;
        default: break;
    }

    ctx->pc = 0x580838u;

    // 0x580838: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x580838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x58083c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x58083cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x580840: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x580840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x580844: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x580844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580848: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x580848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x58084c: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x58084cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580850: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x580850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x580854: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x580854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580858: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x580858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x58085c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x58085cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580860: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x580860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x580864: 0x240401e0  addiu       $a0, $zero, 0x1E0
    ctx->pc = 0x580864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x580868: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x580868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x58086c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x58086cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x580870: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x580870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x580874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x580874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x580878: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x580878u;
    SET_GPR_U32(ctx, 31, 0x580880u);
    ctx->pc = 0x58087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580878u;
    // 0x58087c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x580878u, 0x580880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580880u;
label_580880:
    // 0x580880: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x580880u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580884: 0x12600067  beqz        $s3, . + 4 + (0x67 << 2)
    ctx->pc = 0x580884u;
    {
        const bool branch_taken_0x580884 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x580888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580884u;
        // 0x580888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580884) {
            ctx->pc = 0x580A24u;
            goto label_580a24;
        }
    }
    ctx->pc = 0x58088Cu;
    // 0x58088c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58088cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580890: 0x240601e0  addiu       $a2, $zero, 0x1E0
    ctx->pc = 0x580890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x580894: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x580894u;
    SET_GPR_U32(ctx, 31, 0x58089Cu);
    ctx->pc = 0x580898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580894u;
    // 0x580898: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x580894u, 0x58089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58089Cu;
label_58089c:
    // 0x58089c: 0x267501bc  addiu       $s5, $s3, 0x1BC
    ctx->pc = 0x58089cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 444));
    // 0x5808a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5808a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5808a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5808a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5808a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5808ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5808acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808b0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x5808b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x5808b4: 0xc204740  jal         func_811D00
    ctx->pc = 0x5808B4u;
    SET_GPR_U32(ctx, 31, 0x5808BCu);
    ctx->pc = 0x5808B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5808B4u;
    // 0x5808b8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D00u, 0x5808B4u, 0x5808BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5808BCu;
label_5808bc:
    // 0x5808bc: 0x267401d0  addiu       $s4, $s3, 0x1D0
    ctx->pc = 0x5808bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 464));
    // 0x5808c0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x5808c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x5808c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5808c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808c8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x5808c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x5808cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5808ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808d0: 0x26760014  addiu       $s6, $s3, 0x14
    ctx->pc = 0x5808d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x5808d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5808d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808d8: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x5808d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5808dc: 0x2670002c  addiu       $s0, $s3, 0x2C
    ctx->pc = 0x5808dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x5808e0: 0xc204472  jal         func_8111C8
    ctx->pc = 0x5808E0u;
    SET_GPR_U32(ctx, 31, 0x5808E8u);
    ctx->pc = 0x5808E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5808E0u;
    // 0x5808e4: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x5808E0u, 0x5808E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5808E8u;
label_5808e8:
    // 0x5808e8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5808e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808ec: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x5808ECu;
    SET_GPR_U32(ctx, 31, 0x5808F4u);
    ctx->pc = 0x5808F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5808ECu;
    // 0x5808f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x5808ECu, 0x5808F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5808F4u;
label_5808f4:
    // 0x5808f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5808f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5808f8: 0xc205048  jal         func_814120
    ctx->pc = 0x5808F8u;
    SET_GPR_U32(ctx, 31, 0x580900u);
    ctx->pc = 0x5808FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5808F8u;
    // 0x5808fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x5808F8u, 0x580900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580900u;
label_580900:
    // 0x580900: 0x24050095  addiu       $a1, $zero, 0x95
    ctx->pc = 0x580900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x580904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580908: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x580908u;
    SET_GPR_U32(ctx, 31, 0x580910u);
    ctx->pc = 0x58090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580908u;
    // 0x58090c: 0x12280b  movn        $a1, $zero, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x580908u, 0x580910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580910u;
label_580910:
    // 0x580910: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x580910u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x580914: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580918: 0xc205686  jal         func_815A18
    ctx->pc = 0x580918u;
    SET_GPR_U32(ctx, 31, 0x580920u);
    ctx->pc = 0x58091Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580918u;
    // 0x58091c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x580918u, 0x580920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580920u;
label_580920:
    // 0x580920: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x580920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580928: 0xc20569a  jal         func_815A68
    ctx->pc = 0x580928u;
    SET_GPR_U32(ctx, 31, 0x580930u);
    ctx->pc = 0x58092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580928u;
    // 0x58092c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x580928u, 0x580930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580930u;
label_580930:
    // 0x580930: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x580930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x580934: 0xc205426  jal         func_815098
    ctx->pc = 0x580934u;
    SET_GPR_U32(ctx, 31, 0x58093Cu);
    ctx->pc = 0x580938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580934u;
    // 0x580938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x580934u, 0x58093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58093Cu;
label_58093c:
    // 0x58093c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58093cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580940: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x580940u;
    SET_GPR_U32(ctx, 31, 0x580948u);
    ctx->pc = 0x580944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580940u;
    // 0x580944: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x580940u, 0x580948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580948u;
label_580948:
    // 0x580948: 0x263100d4  addiu       $s1, $s1, 0xD4
    ctx->pc = 0x580948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
    // 0x58094c: 0xc2046ec  jal         func_811BB0
    ctx->pc = 0x58094Cu;
    SET_GPR_U32(ctx, 31, 0x580954u);
    ctx->pc = 0x580950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58094Cu;
    // 0x580950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811BB0u, 0x58094Cu, 0x580954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580954u;
label_580954:
    // 0x580954: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x580954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x580958: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x580958u;
    {
        const bool branch_taken_0x580958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580958u;
        // 0x58095c: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580958) {
            ctx->pc = 0x580900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580900;
        }
    }
    ctx->pc = 0x580960u;
    // 0x580960: 0x26c40018  addiu       $a0, $s6, 0x18
    ctx->pc = 0x580960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x580964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x580964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580968: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x580968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58096c: 0xc204702  jal         func_811C08
    ctx->pc = 0x58096Cu;
    SET_GPR_U32(ctx, 31, 0x580974u);
    ctx->pc = 0x580970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58096Cu;
    // 0x580970: 0x26d000ec  addiu       $s0, $s6, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x58096Cu, 0x580974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580974u;
label_580974:
    // 0x580974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x580974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580978: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x580978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58097c: 0xc204702  jal         func_811C08
    ctx->pc = 0x58097Cu;
    SET_GPR_U32(ctx, 31, 0x580984u);
    ctx->pc = 0x580980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58097Cu;
    // 0x580980: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x58097Cu, 0x580984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580984u;
label_580984:
    // 0x580984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x580984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x580988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58098c: 0xc204702  jal         func_811C08
    ctx->pc = 0x58098Cu;
    SET_GPR_U32(ctx, 31, 0x580994u);
    ctx->pc = 0x580990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58098Cu;
    // 0x580990: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x58098Cu, 0x580994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580994u;
label_580994:
    // 0x580994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x580994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580998: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x580998u;
    SET_GPR_U32(ctx, 31, 0x5809A0u);
    ctx->pc = 0x58099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580998u;
    // 0x58099c: 0x24050203  addiu       $a1, $zero, 0x203 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x580998u, 0x5809A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5809A0u;
label_5809a0:
    // 0x5809a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5809a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5809a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809a8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x5809A8u;
    SET_GPR_U32(ctx, 31, 0x5809B0u);
    ctx->pc = 0x5809ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5809A8u;
    // 0x5809ac: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x5809A8u, 0x5809B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5809B0u;
label_5809b0:
    // 0x5809b0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x5809b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5809b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5809b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5809b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5809bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5809c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5809c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809c8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5809C8u;
    SET_GPR_U32(ctx, 31, 0x5809D0u);
    ctx->pc = 0x5809CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5809C8u;
    // 0x5809cc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5809C8u, 0x5809D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5809D0u;
label_5809d0:
    // 0x5809d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5809d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5809d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5809d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5809d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809dc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x5809dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5809e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809e4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5809E4u;
    SET_GPR_U32(ctx, 31, 0x5809ECu);
    ctx->pc = 0x5809E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5809E4u;
    // 0x5809e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5809E4u, 0x5809ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5809ECu;
label_5809ec:
    // 0x5809ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5809ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5809f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5809f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5809f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809f8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x5809f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5809fc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5809fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a00: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x580A00u;
    SET_GPR_U32(ctx, 31, 0x580A08u);
    ctx->pc = 0x580A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580A00u;
    // 0x580a04: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x580A00u, 0x580A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580A08u;
label_580a08:
    // 0x580a08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x580a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a0c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x580a0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a10: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x580a10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a14: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x580a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x580a18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x580a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a1c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x580A1Cu;
    SET_GPR_U32(ctx, 31, 0x580A24u);
    ctx->pc = 0x580A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580A1Cu;
    // 0x580a20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x580A1Cu, 0x580A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580A24u;
label_580a24:
    // 0x580a24: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x580a24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a28: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x580a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x580a2c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x580a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x580a30: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x580a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x580a34: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x580a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x580a38: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x580a38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x580a3c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x580a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x580a40: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x580a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x580a44: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x580a44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580a48: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x580a48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580a4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x580a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580a50: 0x3e00008  jr          $ra
    ctx->pc = 0x580A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580A50u;
        // 0x580a54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580A58u;
}
