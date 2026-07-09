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

// Function: sub_005474B0
// Address: 0x5474b0 - 0x547888
void sub_005474B0_0x5474b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005474B0_0x5474b0");
#endif

    switch (ctx->pc) {
        case 0x5474d0u: goto label_5474d0;
        case 0x5474ecu: goto label_5474ec;
        case 0x5474f4u: goto label_5474f4;
        case 0x547510u: goto label_547510;
        case 0x547520u: goto label_547520;
        case 0x547530u: goto label_547530;
        case 0x54753cu: goto label_54753c;
        case 0x54754cu: goto label_54754c;
        case 0x54757cu: goto label_54757c;
        case 0x54759cu: goto label_54759c;
        case 0x5475a4u: goto label_5475a4;
        case 0x547660u: goto label_547660;
        case 0x547674u: goto label_547674;
        case 0x54768cu: goto label_54768c;
        case 0x5476a8u: goto label_5476a8;
        case 0x5476b8u: goto label_5476b8;
        case 0x5476ccu: goto label_5476cc;
        case 0x5476f0u: goto label_5476f0;
        case 0x547704u: goto label_547704;
        case 0x54771cu: goto label_54771c;
        case 0x547728u: goto label_547728;
        case 0x547748u: goto label_547748;
        case 0x54775cu: goto label_54775c;
        case 0x547774u: goto label_547774;
        case 0x547794u: goto label_547794;
        case 0x5477a8u: goto label_5477a8;
        case 0x5477c0u: goto label_5477c0;
        case 0x5477fcu: goto label_5477fc;
        case 0x547808u: goto label_547808;
        case 0x54781cu: goto label_54781c;
        case 0x547854u: goto label_547854;
        case 0x547864u: goto label_547864;
        default: break;
    }

    ctx->pc = 0x5474b0u;

    // 0x5474b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5474b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5474b4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5474b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5474b8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5474b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5474bc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5474bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5474c0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5474c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5474c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x5474c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x5474c8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5474C8u;
    SET_GPR_U32(ctx, 31, 0x5474D0u);
    ctx->pc = 0x5474CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5474C8u;
    // 0x5474cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5474C8u, 0x5474D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5474D0u;
label_5474d0:
    // 0x5474d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5474d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5474d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5474d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5474d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5474d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5474dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5474dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5474e0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5474e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5474e4: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5474E4u;
    SET_GPR_U32(ctx, 31, 0x5474ECu);
    ctx->pc = 0x5474E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5474E4u;
    // 0x5474e8: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5474E4u, 0x5474ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5474ECu;
label_5474ec:
    // 0x5474ec: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x5474ECu;
    SET_GPR_U32(ctx, 31, 0x5474F4u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x5474ECu, 0x5474F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5474F4u;
label_5474f4:
    // 0x5474f4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5474F4u;
    {
        const bool branch_taken_0x5474f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5474F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5474F4u;
        // 0x5474f8: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5474f4) {
            ctx->pc = 0x5475C0u;
            goto label_5475c0;
        }
    }
    ctx->pc = 0x5474FCu;
    // 0x5474fc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5474fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x547500: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x547500u;
    {
        const bool branch_taken_0x547500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547500u;
        // 0x547504: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547500) {
            ctx->pc = 0x5475C4u;
            goto label_5475c4;
        }
    }
    ctx->pc = 0x547508u;
    // 0x547508: 0xc16da34  jal         func_5B68D0
    ctx->pc = 0x547508u;
    SET_GPR_U32(ctx, 31, 0x547510u);
    ctx->pc = 0x5B68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68D0u, 0x547508u, 0x547510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547510u;
label_547510:
    // 0x547510: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x547510u;
    {
        const bool branch_taken_0x547510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547510u;
        // 0x547514: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547510) {
            ctx->pc = 0x5475C4u;
            goto label_5475c4;
        }
    }
    ctx->pc = 0x547518u;
    // 0x547518: 0xc13b5ea  jal         func_4ED7A8
    ctx->pc = 0x547518u;
    SET_GPR_U32(ctx, 31, 0x547520u);
    ctx->pc = 0x4ED7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A8u, 0x547518u, 0x547520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547520u;
label_547520:
    // 0x547520: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x547520u;
    {
        const bool branch_taken_0x547520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547520u;
        // 0x547524: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547520) {
            ctx->pc = 0x5475C4u;
            goto label_5475c4;
        }
    }
    ctx->pc = 0x547528u;
    // 0x547528: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x547528u;
    SET_GPR_U32(ctx, 31, 0x547530u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x547528u, 0x547530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547530u;
label_547530:
    // 0x547530: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x547530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x547534: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x547534u;
    SET_GPR_U32(ctx, 31, 0x54753Cu);
    ctx->pc = 0x547538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547534u;
    // 0x547538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x547534u, 0x54753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54753Cu;
label_54753c:
    // 0x54753c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54753cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x547540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547544: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x547544u;
    SET_GPR_U32(ctx, 31, 0x54754Cu);
    ctx->pc = 0x547548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547544u;
    // 0x547548: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x547544u, 0x54754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54754Cu;
label_54754c:
    // 0x54754c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x54754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x547550: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x547550u;
    {
        const bool branch_taken_0x547550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x547554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547550u;
        // 0x547554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547550) {
            ctx->pc = 0x547564u;
            goto label_547564;
        }
    }
    ctx->pc = 0x547558u;
    // 0x547558: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x547558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54755c: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x54755cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x547560: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x547560u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_547564:
    // 0x547564: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x547564u;
    {
        const bool branch_taken_0x547564 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x547568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547564u;
        // 0x547568: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547564) {
            ctx->pc = 0x5475C4u;
            goto label_5475c4;
        }
    }
    ctx->pc = 0x54756Cu;
    // 0x54756c: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x54756Cu;
    {
        const bool branch_taken_0x54756c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x547570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54756Cu;
        // 0x547570: 0x30420020  andi        $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54756c) {
            ctx->pc = 0x5475C8u;
            goto label_5475c8;
        }
    }
    ctx->pc = 0x547574u;
    // 0x547574: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x547574u;
    SET_GPR_U32(ctx, 31, 0x54757Cu);
    ctx->pc = 0x547578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547574u;
    // 0x547578: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x547574u, 0x54757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54757Cu;
label_54757c:
    // 0x54757c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x54757Cu;
    {
        const bool branch_taken_0x54757c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54757Cu;
        // 0x547580: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54757c) {
            ctx->pc = 0x5475C4u;
            goto label_5475c4;
        }
    }
    ctx->pc = 0x547584u;
    // 0x547584: 0x2404005d  addiu       $a0, $zero, 0x5D
    ctx->pc = 0x547584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x547588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x547588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54758c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54758cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547590: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x547590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547594: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x547594u;
    SET_GPR_U32(ctx, 31, 0x54759Cu);
    ctx->pc = 0x547598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547594u;
    // 0x547598: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x547594u, 0x54759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54759Cu;
label_54759c:
    // 0x54759c: 0xc178396  jal         func_5E0E58
    ctx->pc = 0x54759Cu;
    SET_GPR_U32(ctx, 31, 0x5475A4u);
    ctx->pc = 0x5E0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0E58u, 0x54759Cu, 0x5475A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5475A4u;
label_5475a4:
    // 0x5475a4: 0x166000b0  bnez        $s3, . + 4 + (0xB0 << 2)
    ctx->pc = 0x5475A4u;
    {
        const bool branch_taken_0x5475a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5475A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5475A4u;
        // 0x5475a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5475a4) {
            ctx->pc = 0x547868u;
            goto label_547868;
        }
    }
    ctx->pc = 0x5475ACu;
    // 0x5475ac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5475acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5475b0: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x5475b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x5475b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5475b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5475b8: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x5475B8u;
    {
        const bool branch_taken_0x5475b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5475BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5475B8u;
        // 0x5475bc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5475b8) {
            ctx->pc = 0x547864u;
            goto label_547864;
        }
    }
    ctx->pc = 0x5475C0u;
label_5475c0:
    // 0x5475c0: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x5475c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_5475c4:
    // 0x5475c4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5475c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_5475c8:
    // 0x5475c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5475C8u;
    {
        const bool branch_taken_0x5475c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5475CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5475C8u;
        // 0x5475cc: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5475c8) {
            ctx->pc = 0x5475E0u;
            goto label_5475e0;
        }
    }
    ctx->pc = 0x5475D0u;
    // 0x5475d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5475d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5475d4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5475d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5475d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5475d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5475dc: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x5475dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_5475e0:
    // 0x5475e0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5475e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5475e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5475E4u;
    {
        const bool branch_taken_0x5475e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5475E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5475E4u;
        // 0x5475e8: 0x93a20062  lbu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5475e4) {
            ctx->pc = 0x547604u;
            goto label_547604;
        }
    }
    ctx->pc = 0x5475ECu;
    // 0x5475ec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5475ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5475f0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5475f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5475f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5475F4u;
    {
        const bool branch_taken_0x5475f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5475F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5475F4u;
        // 0x5475f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5475f4) {
            ctx->pc = 0x547600u;
            goto label_547600;
        }
    }
    ctx->pc = 0x5475FCu;
    // 0x5475fc: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x5475fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_547600:
    // 0x547600: 0x93a20062  lbu         $v0, 0x62($sp)
    ctx->pc = 0x547600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
label_547604:
    // 0x547604: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x547604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x547608: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x547608u;
    {
        const bool branch_taken_0x547608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547608u;
        // 0x54760c: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547608) {
            ctx->pc = 0x547634u;
            goto label_547634;
        }
    }
    ctx->pc = 0x547610u;
    // 0x547610: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x547610u;
    {
        const bool branch_taken_0x547610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547610u;
        // 0x547614: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547610) {
            ctx->pc = 0x547634u;
            goto label_547634;
        }
    }
    ctx->pc = 0x547618u;
    // 0x547618: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x547618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x54761c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x54761cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x547620: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x547620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x547624: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x547624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x547628: 0xa2040215  sb          $a0, 0x215($s0)
    ctx->pc = 0x547628u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x54762c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x54762Cu;
    {
        const bool branch_taken_0x54762c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54762Cu;
        // 0x547630: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54762c) {
            ctx->pc = 0x547648u;
            goto label_547648;
        }
    }
    ctx->pc = 0x547634u;
label_547634:
    // 0x547634: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x547634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x547638: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x547638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x54763c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x54763cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x547640: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x547640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x547644: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x547644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_547648:
    // 0x547648: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x547648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x54764c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54764cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x547650: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x547650u;
    {
        const bool branch_taken_0x547650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547650u;
        // 0x547654: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547650) {
            ctx->pc = 0x5476D4u;
            goto label_5476d4;
        }
    }
    ctx->pc = 0x547658u;
    // 0x547658: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x547658u;
    SET_GPR_U32(ctx, 31, 0x547660u);
    ctx->pc = 0x54765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547658u;
    // 0x54765c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x547658u, 0x547660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547660u;
label_547660:
    // 0x547660: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x547660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x547664: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x547664u;
    {
        const bool branch_taken_0x547664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x547668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547664u;
        // 0x547668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547664) {
            ctx->pc = 0x5476C4u;
            goto label_5476c4;
        }
    }
    ctx->pc = 0x54766Cu;
    // 0x54766c: 0xc182856  jal         func_60A158
    ctx->pc = 0x54766Cu;
    SET_GPR_U32(ctx, 31, 0x547674u);
    ctx->pc = 0x547670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54766Cu;
    // 0x547670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x54766Cu, 0x547674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547674u;
label_547674:
    // 0x547674: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x547674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x547678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54767c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54767cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547680: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x547680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x547684: 0xc182498  jal         func_609260
    ctx->pc = 0x547684u;
    SET_GPR_U32(ctx, 31, 0x54768Cu);
    ctx->pc = 0x547688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547684u;
    // 0x547688: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609260u, 0x547684u, 0x54768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54768Cu;
label_54768c:
    // 0x54768c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54768cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547690: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x547690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x547694: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x547694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x547698: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x547698u;
    {
        const bool branch_taken_0x547698 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x54769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547698u;
        // 0x54769c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547698) {
            ctx->pc = 0x5476C4u;
            goto label_5476c4;
        }
    }
    ctx->pc = 0x5476A0u;
    // 0x5476a0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5476A0u;
    SET_GPR_U32(ctx, 31, 0x5476A8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5476A0u, 0x5476A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5476A8u;
label_5476a8:
    // 0x5476a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5476a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5476ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5476acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5476b0: 0xc18250e  jal         func_609438
    ctx->pc = 0x5476B0u;
    SET_GPR_U32(ctx, 31, 0x5476B8u);
    ctx->pc = 0x5476B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5476B0u;
    // 0x5476b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x5476B0u, 0x5476B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5476B8u;
label_5476b8:
    // 0x5476b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5476b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5476bc: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x5476BCu;
    {
        const bool branch_taken_0x5476bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5476C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5476BCu;
        // 0x5476c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5476bc) {
            ctx->pc = 0x547824u;
            goto label_547824;
        }
    }
    ctx->pc = 0x5476C4u;
label_5476c4:
    // 0x5476c4: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x5476C4u;
    SET_GPR_U32(ctx, 31, 0x5476CCu);
    ctx->pc = 0x5476C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5476C4u;
    // 0x5476c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x5476C4u, 0x5476CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5476CCu;
label_5476cc:
    // 0x5476cc: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x5476CCu;
    {
        const bool branch_taken_0x5476cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5476cc) {
            ctx->pc = 0x5476D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5476CCu;
            // 0x5476d0: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x5476D4u;
label_5476d4:
    // 0x5476d4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5476d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5476d8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5476d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5476dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5476DCu;
    {
        const bool branch_taken_0x5476dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5476DCu;
        // 0x5476e0: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5476dc) {
            ctx->pc = 0x547734u;
            goto label_547734;
        }
    }
    ctx->pc = 0x5476E4u;
    // 0x5476e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5476e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5476e8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5476E8u;
    SET_GPR_U32(ctx, 31, 0x5476F0u);
    ctx->pc = 0x5476ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5476E8u;
    // 0x5476ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5476E8u, 0x5476F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5476F0u;
label_5476f0:
    // 0x5476f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5476f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5476f4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5476F4u;
    {
        const bool branch_taken_0x5476f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5476F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5476F4u;
        // 0x5476f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5476f4) {
            ctx->pc = 0x547714u;
            goto label_547714;
        }
    }
    ctx->pc = 0x5476FCu;
    // 0x5476fc: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x5476FCu;
    SET_GPR_U32(ctx, 31, 0x547704u);
    ctx->pc = 0x547700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5476FCu;
    // 0x547700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x5476FCu, 0x547704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547704u;
label_547704:
    // 0x547704: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x547704u;
    {
        const bool branch_taken_0x547704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547704u;
        // 0x547708: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547704) {
            ctx->pc = 0x547734u;
            goto label_547734;
        }
    }
    ctx->pc = 0x54770Cu;
    // 0x54770c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x54770Cu;
    {
        const bool branch_taken_0x54770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54770Cu;
        // 0x547710: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54770c) {
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x547714u;
label_547714:
    // 0x547714: 0xc182856  jal         func_60A158
    ctx->pc = 0x547714u;
    SET_GPR_U32(ctx, 31, 0x54771Cu);
    ctx->pc = 0x547718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547714u;
    // 0x547718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x547714u, 0x54771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54771Cu;
label_54771c:
    // 0x54771c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x54771cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547720: 0xc1302a6  jal         func_4C0A98
    ctx->pc = 0x547720u;
    SET_GPR_U32(ctx, 31, 0x547728u);
    ctx->pc = 0x547724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547720u;
    // 0x547724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0A98u, 0x547720u, 0x547728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547728u;
label_547728:
    // 0x547728: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x547728u;
    {
        const bool branch_taken_0x547728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x547728) {
            ctx->pc = 0x54772Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547728u;
            // 0x54772c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x547730u;
    // 0x547730: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x547730u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_547734:
    // 0x547734: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x547734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x547738: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x547738u;
    {
        const bool branch_taken_0x547738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547738u;
        // 0x54773c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547738) {
            ctx->pc = 0x54777Cu;
            goto label_54777c;
        }
    }
    ctx->pc = 0x547740u;
    // 0x547740: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x547740u;
    SET_GPR_U32(ctx, 31, 0x547748u);
    ctx->pc = 0x547744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547740u;
    // 0x547744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x547740u, 0x547748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547748u;
label_547748:
    // 0x547748: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x547748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54774c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x54774Cu;
    {
        const bool branch_taken_0x54774c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x547750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54774Cu;
        // 0x547750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54774c) {
            ctx->pc = 0x54776Cu;
            goto label_54776c;
        }
    }
    ctx->pc = 0x547754u;
    // 0x547754: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x547754u;
    SET_GPR_U32(ctx, 31, 0x54775Cu);
    ctx->pc = 0x547758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547754u;
    // 0x547758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x547754u, 0x54775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54775Cu;
label_54775c:
    // 0x54775c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x54775Cu;
    {
        const bool branch_taken_0x54775c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54775Cu;
        // 0x547760: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54775c) {
            ctx->pc = 0x547780u;
            goto label_547780;
        }
    }
    ctx->pc = 0x547764u;
    // 0x547764: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x547764u;
    {
        const bool branch_taken_0x547764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547764u;
        // 0x547768: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547764) {
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x54776Cu;
label_54776c:
    // 0x54776c: 0xc1302a6  jal         func_4C0A98
    ctx->pc = 0x54776Cu;
    SET_GPR_U32(ctx, 31, 0x547774u);
    ctx->pc = 0x547770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54776Cu;
    // 0x547770: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0A98u, 0x54776Cu, 0x547774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547774u;
label_547774:
    // 0x547774: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x547774u;
    {
        const bool branch_taken_0x547774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x547774) {
            ctx->pc = 0x547778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547774u;
            // 0x547778: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x54777Cu;
label_54777c:
    // 0x54777c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x54777cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_547780:
    // 0x547780: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x547780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x547784: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x547784u;
    {
        const bool branch_taken_0x547784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547784u;
        // 0x547788: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547784) {
            ctx->pc = 0x5477C8u;
            goto label_5477c8;
        }
    }
    ctx->pc = 0x54778Cu;
    // 0x54778c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x54778Cu;
    SET_GPR_U32(ctx, 31, 0x547794u);
    ctx->pc = 0x547790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54778Cu;
    // 0x547790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x54778Cu, 0x547794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547794u;
label_547794:
    // 0x547794: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x547794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x547798: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x547798u;
    {
        const bool branch_taken_0x547798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x54779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547798u;
        // 0x54779c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547798) {
            ctx->pc = 0x5477B8u;
            goto label_5477b8;
        }
    }
    ctx->pc = 0x5477A0u;
    // 0x5477a0: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x5477A0u;
    SET_GPR_U32(ctx, 31, 0x5477A8u);
    ctx->pc = 0x5477A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5477A0u;
    // 0x5477a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x5477A0u, 0x5477A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5477A8u;
label_5477a8:
    // 0x5477a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5477A8u;
    {
        const bool branch_taken_0x5477a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5477ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5477A8u;
        // 0x5477ac: 0x93a20062  lbu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5477a8) {
            ctx->pc = 0x5477CCu;
            goto label_5477cc;
        }
    }
    ctx->pc = 0x5477B0u;
    // 0x5477b0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5477B0u;
    {
        const bool branch_taken_0x5477b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5477B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5477B0u;
        // 0x5477b4: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5477b0) {
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x5477B8u;
label_5477b8:
    // 0x5477b8: 0xc1302a6  jal         func_4C0A98
    ctx->pc = 0x5477B8u;
    SET_GPR_U32(ctx, 31, 0x5477C0u);
    ctx->pc = 0x5477BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5477B8u;
    // 0x5477bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0A98u, 0x5477B8u, 0x5477C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5477C0u;
label_5477c0:
    // 0x5477c0: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5477C0u;
    {
        const bool branch_taken_0x5477c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5477c0) {
            ctx->pc = 0x5477C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5477C0u;
            // 0x5477c4: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547828u;
            goto label_547828;
        }
    }
    ctx->pc = 0x5477C8u;
label_5477c8:
    // 0x5477c8: 0x93a20062  lbu         $v0, 0x62($sp)
    ctx->pc = 0x5477c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
label_5477cc:
    // 0x5477cc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5477ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5477d0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5477D0u;
    {
        const bool branch_taken_0x5477d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5477D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5477D0u;
        // 0x5477d4: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5477d0) {
            ctx->pc = 0x547838u;
            goto label_547838;
        }
    }
    ctx->pc = 0x5477D8u;
    // 0x5477d8: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x5477d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5477dc: 0x10710016  beq         $v1, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5477DCu;
    {
        const bool branch_taken_0x5477dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5477E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5477DCu;
        // 0x5477e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5477dc) {
            ctx->pc = 0x547838u;
            goto label_547838;
        }
    }
    ctx->pc = 0x5477E4u;
    // 0x5477e4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5477E4u;
    {
        const bool branch_taken_0x5477e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5477E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5477E4u;
        // 0x5477e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5477e4) {
            ctx->pc = 0x547838u;
            goto label_547838;
        }
    }
    ctx->pc = 0x5477ECu;
    // 0x5477ec: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5477ECu;
    {
        const bool branch_taken_0x5477ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5477F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5477ECu;
        // 0x5477f0: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5477ec) {
            ctx->pc = 0x54783Cu;
            goto label_54783c;
        }
    }
    ctx->pc = 0x5477F4u;
    // 0x5477f4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5477F4u;
    SET_GPR_U32(ctx, 31, 0x5477FCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5477F4u, 0x5477FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5477FCu;
label_5477fc:
    // 0x5477fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5477fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547800: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x547800u;
    SET_GPR_U32(ctx, 31, 0x547808u);
    ctx->pc = 0x547804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547800u;
    // 0x547804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x547800u, 0x547808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547808u;
label_547808:
    // 0x547808: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x547808u;
    {
        const bool branch_taken_0x547808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x54780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547808u;
        // 0x54780c: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547808) {
            ctx->pc = 0x54783Cu;
            goto label_54783c;
        }
    }
    ctx->pc = 0x547810u;
    // 0x547810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x547810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547814: 0xc1302a6  jal         func_4C0A98
    ctx->pc = 0x547814u;
    SET_GPR_U32(ctx, 31, 0x54781Cu);
    ctx->pc = 0x547818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547814u;
    // 0x547818: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0A98u, 0x547814u, 0x54781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54781Cu;
label_54781c:
    // 0x54781c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x54781Cu;
    {
        const bool branch_taken_0x54781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54781Cu;
        // 0x547820: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54781c) {
            ctx->pc = 0x54783Cu;
            goto label_54783c;
        }
    }
    ctx->pc = 0x547824u;
label_547824:
    // 0x547824: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x547824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_547828:
    // 0x547828: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54782c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x54782cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x547830: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x547830u;
    {
        const bool branch_taken_0x547830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547830u;
        // 0x547834: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547830) {
            ctx->pc = 0x547868u;
            goto label_547868;
        }
    }
    ctx->pc = 0x547838u;
label_547838:
    // 0x547838: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x547838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_54783c:
    // 0x54783c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x54783cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x547840: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x547840u;
    {
        const bool branch_taken_0x547840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547840u;
        // 0x547844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547840) {
            ctx->pc = 0x54785Cu;
            goto label_54785c;
        }
    }
    ctx->pc = 0x547848u;
    // 0x547848: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x547848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54784c: 0xc151888  jal         func_546220
    ctx->pc = 0x54784Cu;
    SET_GPR_U32(ctx, 31, 0x547854u);
    ctx->pc = 0x547850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54784Cu;
    // 0x547850: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x54784Cu, 0x547854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547854u;
label_547854:
    // 0x547854: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x547854u;
    {
        const bool branch_taken_0x547854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547854u;
        // 0x547858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547854) {
            ctx->pc = 0x547868u;
            goto label_547868;
        }
    }
    ctx->pc = 0x54785Cu;
label_54785c:
    // 0x54785c: 0xc1516ea  jal         func_545BA8
    ctx->pc = 0x54785Cu;
    SET_GPR_U32(ctx, 31, 0x547864u);
    ctx->pc = 0x547860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54785Cu;
    // 0x547860: 0x92040008  lbu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545BA8u, 0x54785Cu, 0x547864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547864u;
label_547864:
    // 0x547864: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547868:
    // 0x547868: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x547868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x54786c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x54786cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x547870: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x547870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x547874: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x547874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x547878: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x547878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54787c: 0x3e00008  jr          $ra
    ctx->pc = 0x54787Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54787Cu;
        // 0x547880: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54787Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547884u;
    // 0x547884: 0x0  nop
    ctx->pc = 0x547884u;
    // NOP
}
