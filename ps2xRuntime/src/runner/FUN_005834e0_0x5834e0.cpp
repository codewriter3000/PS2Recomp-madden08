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

// Function: FUN_005834e0
// Address: 0x5834e0 - 0x5835e0
void FUN_005834e0_0x5834e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005834e0_0x5834e0");
#endif

    switch (ctx->pc) {
        case 0x583514u: goto label_583514;
        case 0x583530u: goto label_583530;
        case 0x583538u: goto label_583538;
        case 0x583540u: goto label_583540;
        case 0x583548u: goto label_583548;
        case 0x583550u: goto label_583550;
        case 0x583558u: goto label_583558;
        case 0x583578u: goto label_583578;
        case 0x583580u: goto label_583580;
        case 0x583588u: goto label_583588;
        case 0x583590u: goto label_583590;
        case 0x583598u: goto label_583598;
        case 0x5835acu: goto label_5835ac;
        case 0x5835b4u: goto label_5835b4;
        case 0x5835bcu: goto label_5835bc;
        case 0x5835c4u: goto label_5835c4;
        case 0x5835ccu: goto label_5835cc;
        default: break;
    }

    ctx->pc = 0x5834e0u;

    // 0x5834e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5834e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5834e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5834e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5834e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5834ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5834ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5834f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5834f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5834f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834f8: 0x263001c0  addiu       $s0, $s1, 0x1C0
    ctx->pc = 0x5834f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x5834fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5834fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x583500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583504: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x583504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583508: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x583508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58350c: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x58350Cu;
    SET_GPR_U32(ctx, 31, 0x583514u);
    ctx->pc = 0x583510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58350Cu;
    // 0x583510: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x58350Cu, 0x583514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583514u;
label_583514:
    // 0x583514: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x583514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583518: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x583518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58351c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58351cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583520: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x583520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583524: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x583524u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583528: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x583528u;
    SET_GPR_U32(ctx, 31, 0x583530u);
    ctx->pc = 0x58352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583528u;
    // 0x58352c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x583528u, 0x583530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583530u;
label_583530:
    // 0x583530: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x583530u;
    SET_GPR_U32(ctx, 31, 0x583538u);
    ctx->pc = 0x583534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583530u;
    // 0x583534: 0x262406d0  addiu       $a0, $s1, 0x6D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x583530u, 0x583538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583538u;
label_583538:
    // 0x583538: 0xc205064  jal         func_814190
    ctx->pc = 0x583538u;
    SET_GPR_U32(ctx, 31, 0x583540u);
    ctx->pc = 0x58353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583538u;
    // 0x58353c: 0x26240720  addiu       $a0, $s1, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x583538u, 0x583540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583540u;
label_583540:
    // 0x583540: 0xc20541e  jal         func_815078
    ctx->pc = 0x583540u;
    SET_GPR_U32(ctx, 31, 0x583548u);
    ctx->pc = 0x583544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583540u;
    // 0x583544: 0x262401d8  addiu       $a0, $s1, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583540u, 0x583548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583548u;
label_583548:
    // 0x583548: 0xc20541e  jal         func_815078
    ctx->pc = 0x583548u;
    SET_GPR_U32(ctx, 31, 0x583550u);
    ctx->pc = 0x58354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583548u;
    // 0x58354c: 0x262402ac  addiu       $a0, $s1, 0x2AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583548u, 0x583550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583550u;
label_583550:
    // 0x583550: 0xc20541e  jal         func_815078
    ctx->pc = 0x583550u;
    SET_GPR_U32(ctx, 31, 0x583558u);
    ctx->pc = 0x583554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583550u;
    // 0x583554: 0x26240380  addiu       $a0, $s1, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583550u, 0x583558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583558u;
label_583558:
    // 0x583558: 0x8e2201b8  lw          $v0, 0x1B8($s1)
    ctx->pc = 0x583558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x58355c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x58355Cu;
    {
        const bool branch_taken_0x58355c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58355c) {
            ctx->pc = 0x583560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58355Cu;
            // 0x583560: 0x8e2201b4  lw          $v0, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58359Cu;
            goto label_58359c;
        }
    }
    ctx->pc = 0x583564u;
    // 0x583564: 0x8e2201bc  lw          $v0, 0x1BC($s1)
    ctx->pc = 0x583564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x583568: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x583568u;
    {
        const bool branch_taken_0x583568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x583568) {
            ctx->pc = 0x58356Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583568u;
            // 0x58356c: 0x8e2201b4  lw          $v0, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58359Cu;
            goto label_58359c;
        }
    }
    ctx->pc = 0x583570u;
    // 0x583570: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x583570u;
    SET_GPR_U32(ctx, 31, 0x583578u);
    ctx->pc = 0x583574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583570u;
    // 0x583574: 0x262406f8  addiu       $a0, $s1, 0x6F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x583570u, 0x583578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583578u;
label_583578:
    // 0x583578: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x583578u;
    SET_GPR_U32(ctx, 31, 0x583580u);
    ctx->pc = 0x58357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583578u;
    // 0x58357c: 0x2624070c  addiu       $a0, $s1, 0x70C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x583578u, 0x583580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583580u;
label_583580:
    // 0x583580: 0xc205064  jal         func_814190
    ctx->pc = 0x583580u;
    SET_GPR_U32(ctx, 31, 0x583588u);
    ctx->pc = 0x583584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583580u;
    // 0x583584: 0x26240740  addiu       $a0, $s1, 0x740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x583580u, 0x583588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583588u;
label_583588:
    // 0x583588: 0xc20541e  jal         func_815078
    ctx->pc = 0x583588u;
    SET_GPR_U32(ctx, 31, 0x583590u);
    ctx->pc = 0x58358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583588u;
    // 0x58358c: 0x26240528  addiu       $a0, $s1, 0x528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583588u, 0x583590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583590u;
label_583590:
    // 0x583590: 0xc20541e  jal         func_815078
    ctx->pc = 0x583590u;
    SET_GPR_U32(ctx, 31, 0x583598u);
    ctx->pc = 0x583594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583590u;
    // 0x583594: 0x262405fc  addiu       $a0, $s1, 0x5FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583590u, 0x583598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583598u;
label_583598:
    // 0x583598: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    ctx->pc = 0x583598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_58359c:
    // 0x58359c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58359Cu;
    {
        const bool branch_taken_0x58359c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58359c) {
            ctx->pc = 0x5835C4u;
            goto label_5835c4;
        }
    }
    ctx->pc = 0x5835A4u;
    // 0x5835a4: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x5835A4u;
    SET_GPR_U32(ctx, 31, 0x5835ACu);
    ctx->pc = 0x5835A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835A4u;
    // 0x5835a8: 0x262406e4  addiu       $a0, $s1, 0x6E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x5835A4u, 0x5835ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835ACu;
label_5835ac:
    // 0x5835ac: 0xc205064  jal         func_814190
    ctx->pc = 0x5835ACu;
    SET_GPR_U32(ctx, 31, 0x5835B4u);
    ctx->pc = 0x5835B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835ACu;
    // 0x5835b0: 0x26240730  addiu       $a0, $s1, 0x730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x5835ACu, 0x5835B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835B4u;
label_5835b4:
    // 0x5835b4: 0xc20541e  jal         func_815078
    ctx->pc = 0x5835B4u;
    SET_GPR_U32(ctx, 31, 0x5835BCu);
    ctx->pc = 0x5835B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835B4u;
    // 0x5835b8: 0x26240454  addiu       $a0, $s1, 0x454 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x5835B4u, 0x5835BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835BCu;
label_5835bc:
    // 0x5835bc: 0xc205390  jal         func_814E40
    ctx->pc = 0x5835BCu;
    SET_GPR_U32(ctx, 31, 0x5835C4u);
    ctx->pc = 0x5835C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835BCu;
    // 0x5835c0: 0x26240110  addiu       $a0, $s1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E40u, 0x5835BCu, 0x5835C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835C4u;
label_5835c4:
    // 0x5835c4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x5835C4u;
    SET_GPR_U32(ctx, 31, 0x5835CCu);
    ctx->pc = 0x5835C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835C4u;
    // 0x5835c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x5835C4u, 0x5835CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835CCu;
label_5835cc:
    // 0x5835cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5835ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5835d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5835d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5835d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5835d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5835d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5835D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5835DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5835D8u;
        // 0x5835dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5835D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5835E0u;
}
