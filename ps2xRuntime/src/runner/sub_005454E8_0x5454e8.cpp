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

// Function: sub_005454E8
// Address: 0x5454e8 - 0x545738
void sub_005454E8_0x5454e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005454E8_0x5454e8");
#endif

    switch (ctx->pc) {
        case 0x545530u: goto label_545530;
        case 0x545564u: goto label_545564;
        case 0x545584u: goto label_545584;
        case 0x545590u: goto label_545590;
        case 0x5455a4u: goto label_5455a4;
        case 0x5455b8u: goto label_5455b8;
        case 0x5455c4u: goto label_5455c4;
        case 0x5455dcu: goto label_5455dc;
        case 0x5455f8u: goto label_5455f8;
        case 0x545600u: goto label_545600;
        case 0x545630u: goto label_545630;
        case 0x545644u: goto label_545644;
        case 0x545658u: goto label_545658;
        case 0x545684u: goto label_545684;
        case 0x545694u: goto label_545694;
        case 0x5456a8u: goto label_5456a8;
        case 0x5456b4u: goto label_5456b4;
        case 0x5456c4u: goto label_5456c4;
        case 0x5456d4u: goto label_5456d4;
        case 0x5456ecu: goto label_5456ec;
        default: break;
    }

    ctx->pc = 0x5454e8u;

    // 0x5454e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5454e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5454ec: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5454ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5454f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5454f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5454f4: 0x309700ff  andi        $s7, $a0, 0xFF
    ctx->pc = 0x5454f4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5454f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5454f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5454fc: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5454fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x545500: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x545500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x545504: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x545504u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545508: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x545508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54550c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x54550cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545510: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x545510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x545514: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x545514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545518: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x545518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54551c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54551cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x545520: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x545520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x545524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x545528: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x545528u;
    SET_GPR_U32(ctx, 31, 0x545530u);
    ctx->pc = 0x54552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545528u;
    // 0x54552c: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x545528u, 0x545530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545530u;
label_545530:
    // 0x545530: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x545530u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545534: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x545534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x545538: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x545538u;
    {
        const bool branch_taken_0x545538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x54553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545538u;
        // 0x54553c: 0x2682fffd  addiu       $v0, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545538) {
            ctx->pc = 0x54556Cu;
            goto label_54556c;
        }
    }
    ctx->pc = 0x545540u;
    // 0x545540: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x545540u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545544: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x545544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x545548: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x545548u;
    {
        const bool branch_taken_0x545548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545548u;
        // 0x54554c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545548) {
            ctx->pc = 0x545558u;
            goto label_545558;
        }
    }
    ctx->pc = 0x545550u;
    // 0x545550: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x545550u;
    {
        const bool branch_taken_0x545550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545550u;
        // 0x545554: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545550) {
            ctx->pc = 0x545610u;
            goto label_545610;
        }
    }
    ctx->pc = 0x545558u;
label_545558:
    // 0x545558: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x545558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54555c: 0xc150e50  jal         func_543940
    ctx->pc = 0x54555Cu;
    SET_GPR_U32(ctx, 31, 0x545564u);
    ctx->pc = 0x545560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54555Cu;
    // 0x545560: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543940u, 0x54555Cu, 0x545564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545564u;
label_545564:
    // 0x545564: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x545564u;
    {
        const bool branch_taken_0x545564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545564u;
        // 0x545568: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545564) {
            ctx->pc = 0x545610u;
            goto label_545610;
        }
    }
    ctx->pc = 0x54556Cu;
label_54556c:
    // 0x54556c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54556cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x545570: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x545570u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x545574: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x545574u;
    {
        const bool branch_taken_0x545574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545574u;
        // 0x545578: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545574) {
            ctx->pc = 0x545608u;
            goto label_545608;
        }
    }
    ctx->pc = 0x54557Cu;
    // 0x54557c: 0xc151454  jal         func_545150
    ctx->pc = 0x54557Cu;
    SET_GPR_U32(ctx, 31, 0x545584u);
    ctx->pc = 0x545580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54557Cu;
    // 0x545580: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x54557Cu, 0x545584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545584u;
label_545584:
    // 0x545584: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x545584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545588: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x545588u;
    {
        const bool branch_taken_0x545588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545588u;
        // 0x54558c: 0x2695fffd  addiu       $s5, $s4, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545588) {
            ctx->pc = 0x5455A8u;
            goto label_5455a8;
        }
    }
    ctx->pc = 0x545590u;
label_545590:
    // 0x545590: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x545590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x545594: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x545594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x545598: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x545598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54559c: 0xc16815c  jal         func_5A0570
    ctx->pc = 0x54559Cu;
    SET_GPR_U32(ctx, 31, 0x5455A4u);
    ctx->pc = 0x5455A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54559Cu;
    // 0x5455a0: 0x29c03  sra         $s3, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0570u, 0x54559Cu, 0x5455A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5455A4u;
label_5455a4:
    // 0x5455a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5455a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5455a8:
    // 0x5455a8: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x5455A8u;
    {
        const bool branch_taken_0x5455a8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x5455ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5455A8u;
        // 0x5455ac: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5455a8) {
            ctx->pc = 0x5455ECu;
            goto label_5455ec;
        }
    }
    ctx->pc = 0x5455B0u;
    // 0x5455b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5455B0u;
    SET_GPR_U32(ctx, 31, 0x5455B8u);
    ctx->pc = 0x5455B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5455B0u;
    // 0x5455b4: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5455B0u, 0x5455B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5455B8u;
label_5455b8:
    // 0x5455b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5455b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5455bc: 0xc10553c  jal         func_4154F0
    ctx->pc = 0x5455BCu;
    SET_GPR_U32(ctx, 31, 0x5455C4u);
    ctx->pc = 0x5455C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5455BCu;
    // 0x5455c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4154F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4154F0u, 0x5455BCu, 0x5455C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5455C4u;
label_5455c4:
    // 0x5455c4: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5455C4u;
    {
        const bool branch_taken_0x5455c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5455C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5455C4u;
        // 0x5455c8: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5455c4) {
            ctx->pc = 0x545590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545590;
        }
    }
    ctx->pc = 0x5455CCu;
    // 0x5455cc: 0x56120004  bnel        $s0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5455CCu;
    {
        const bool branch_taken_0x5455cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x5455cc) {
            ctx->pc = 0x5455D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5455CCu;
            // 0x5455d0: 0x92030008  lbu         $v1, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5455E0u;
            goto label_5455e0;
        }
    }
    ctx->pc = 0x5455D4u;
    // 0x5455d4: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x5455D4u;
    SET_GPR_U32(ctx, 31, 0x5455DCu);
    ctx->pc = 0x5455D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5455D4u;
    // 0x5455d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x5455D4u, 0x5455DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5455DCu;
label_5455dc:
    // 0x5455dc: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x5455dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_5455e0:
    // 0x5455e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5455e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5455e4: 0x1462ffea  bne         $v1, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5455E4u;
    {
        const bool branch_taken_0x5455e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5455E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5455E4u;
        // 0x5455e8: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5455e4) {
            ctx->pc = 0x545590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545590;
        }
    }
    ctx->pc = 0x5455ECu;
label_5455ec:
    // 0x5455ec: 0x13880a  movz        $s1, $zero, $s3
    ctx->pc = 0x5455ecu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5455f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5455F0u;
    {
        const bool branch_taken_0x5455f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5455F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5455F0u;
        // 0x5455f4: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5455f0) {
            ctx->pc = 0x545610u;
            goto label_545610;
        }
    }
    ctx->pc = 0x5455F8u;
label_5455f8:
    // 0x5455f8: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x5455F8u;
    SET_GPR_U32(ctx, 31, 0x545600u);
    ctx->pc = 0x5455FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5455F8u;
    // 0x5455fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x5455F8u, 0x545600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545600u;
label_545600:
    // 0x545600: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x545600u;
    {
        const bool branch_taken_0x545600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545600u;
        // 0x545604: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545600) {
            ctx->pc = 0x545708u;
            goto label_545708;
        }
    }
    ctx->pc = 0x545608u;
label_545608:
    // 0x545608: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x545608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54560c: 0x2695fffd  addiu       $s5, $s4, -0x3
    ctx->pc = 0x54560cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
label_545610:
    // 0x545610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x545610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545614: 0x132400  sll         $a0, $s3, 16
    ctx->pc = 0x545614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x545618: 0x55102b  sltu        $v0, $v0, $s5
    ctx->pc = 0x545618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x54561c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x54561cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x545620: 0x2a2a00a  movz        $s4, $s5, $v0
    ctx->pc = 0x545620u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 21));
    // 0x545624: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x545624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x545628: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x545628u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54562c: 0x0  nop
    ctx->pc = 0x54562cu;
    // NOP
label_545630:
    // 0x545630: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x545630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x545634: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x545634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545638: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x545638u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54563c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x54563Cu;
    SET_GPR_U32(ctx, 31, 0x545644u);
    ctx->pc = 0x545640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54563Cu;
    // 0x545640: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x54563Cu, 0x545644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545644u;
label_545644:
    // 0x545644: 0x16950005  bne         $s4, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x545644u;
    {
        const bool branch_taken_0x545644 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x545648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545644u;
        // 0x545648: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545644) {
            ctx->pc = 0x54565Cu;
            goto label_54565c;
        }
    }
    ctx->pc = 0x54564Cu;
    // 0x54564c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54564cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545650: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x545650u;
    SET_GPR_U32(ctx, 31, 0x545658u);
    ctx->pc = 0x545654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545650u;
    // 0x545654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x545650u, 0x545658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545658u;
label_545658:
    // 0x545658: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x545658u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_54565c:
    // 0x54565c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x54565cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x545660: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x545660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x545664: 0x5443001e  bnel        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x545664u;
    {
        const bool branch_taken_0x545664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x545664) {
            ctx->pc = 0x545668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545664u;
            // 0x545668: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5456E0u;
            goto label_5456e0;
        }
    }
    ctx->pc = 0x54566Cu;
    // 0x54566c: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x54566Cu;
    {
        const bool branch_taken_0x54566c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x545670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54566Cu;
        // 0x545670: 0x938209c4  lbu         $v0, 0x9C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54566c) {
            ctx->pc = 0x5456DCu;
            goto label_5456dc;
        }
    }
    ctx->pc = 0x545674u;
    // 0x545674: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x545674u;
    {
        const bool branch_taken_0x545674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x545674) {
            ctx->pc = 0x54568Cu;
            goto label_54568c;
        }
    }
    ctx->pc = 0x54567Cu;
    // 0x54567c: 0xc105518  jal         func_415460
    ctx->pc = 0x54567Cu;
    SET_GPR_U32(ctx, 31, 0x545684u);
    ctx->pc = 0x545680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54567Cu;
    // 0x545680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415460u, 0x54567Cu, 0x545684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545684u;
label_545684:
    // 0x545684: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x545684u;
    {
        const bool branch_taken_0x545684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545684u;
        // 0x545688: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545684) {
            ctx->pc = 0x5456E0u;
            goto label_5456e0;
        }
    }
    ctx->pc = 0x54568Cu;
label_54568c:
    // 0x54568c: 0xc151454  jal         func_545150
    ctx->pc = 0x54568Cu;
    SET_GPR_U32(ctx, 31, 0x545694u);
    ctx->pc = 0x545690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54568Cu;
    // 0x545690: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x54568Cu, 0x545694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545694u;
label_545694:
    // 0x545694: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x545694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545698: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x545698u;
    {
        const bool branch_taken_0x545698 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545698u;
        // 0x54569c: 0x33c500ff  andi        $a1, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x545698) {
            ctx->pc = 0x5456ACu;
            goto label_5456ac;
        }
    }
    ctx->pc = 0x5456A0u;
    // 0x5456a0: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x5456A0u;
    SET_GPR_U32(ctx, 31, 0x5456A8u);
    ctx->pc = 0x5456A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5456A0u;
    // 0x5456a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x5456A0u, 0x5456A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5456A8u;
label_5456a8:
    // 0x5456a8: 0x33c500ff  andi        $a1, $fp, 0xFF
    ctx->pc = 0x5456a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
label_5456ac:
    // 0x5456ac: 0xc1514a4  jal         func_545290
    ctx->pc = 0x5456ACu;
    SET_GPR_U32(ctx, 31, 0x5456B4u);
    ctx->pc = 0x5456B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5456ACu;
    // 0x5456b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x5456ACu, 0x5456B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5456B4u;
label_5456b4:
    // 0x5456b4: 0x16950013  bne         $s4, $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x5456B4u;
    {
        const bool branch_taken_0x5456b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x5456B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5456B4u;
        // 0x5456b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5456b4) {
            ctx->pc = 0x545704u;
            goto label_545704;
        }
    }
    ctx->pc = 0x5456BCu;
    // 0x5456bc: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x5456BCu;
    SET_GPR_U32(ctx, 31, 0x5456C4u);
    ctx->pc = 0x5456C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5456BCu;
    // 0x5456c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x5456BCu, 0x5456C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5456C4u;
label_5456c4:
    // 0x5456c4: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x5456C4u;
    {
        const bool branch_taken_0x5456c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5456C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5456C4u;
        // 0x5456c8: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5456c4) {
            ctx->pc = 0x5455F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5455f8;
        }
    }
    ctx->pc = 0x5456CCu;
    // 0x5456cc: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x5456CCu;
    SET_GPR_U32(ctx, 31, 0x5456D4u);
    ctx->pc = 0x5456D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5456CCu;
    // 0x5456d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x5456CCu, 0x5456D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5456D4u;
label_5456d4:
    // 0x5456d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5456D4u;
    {
        const bool branch_taken_0x5456d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5456D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5456D4u;
        // 0x5456d8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5456d4) {
            ctx->pc = 0x545708u;
            goto label_545708;
        }
    }
    ctx->pc = 0x5456DCu;
label_5456dc:
    // 0x5456dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5456dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5456e0:
    // 0x5456e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5456e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5456e4: 0xc150e50  jal         func_543940
    ctx->pc = 0x5456E4u;
    SET_GPR_U32(ctx, 31, 0x5456ECu);
    ctx->pc = 0x5456E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5456E4u;
    // 0x5456e8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543940u, 0x5456E4u, 0x5456ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5456ECu;
label_5456ec:
    // 0x5456ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5456ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5456f0: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x5456f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5456f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5456f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5456f8: 0x39c03  sra         $s3, $v1, 16
    ctx->pc = 0x5456f8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5456fc: 0x1e60ffcc  bgtz        $s3, . + 4 + (-0x34 << 2)
    ctx->pc = 0x5456FCu;
    {
        const bool branch_taken_0x5456fc = (GPR_S32(ctx, 19) > 0);
        ctx->pc = 0x545700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5456FCu;
        // 0x545700: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5456fc) {
            ctx->pc = 0x545630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545630;
        }
    }
    ctx->pc = 0x545704u;
label_545704:
    // 0x545704: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x545704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_545708:
    // 0x545708: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x545708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54570c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54570cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x545710: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x545710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x545714: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x545714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x545718: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x545718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54571c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54571cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x545720: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x545720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x545724: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x545724u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x545728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x545728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54572c: 0x3e00008  jr          $ra
    ctx->pc = 0x54572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54572Cu;
        // 0x545730: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545734u;
    // 0x545734: 0x0  nop
    ctx->pc = 0x545734u;
    // NOP
}
