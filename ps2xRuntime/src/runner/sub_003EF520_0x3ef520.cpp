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

// Function: sub_003EF520
// Address: 0x3ef520 - 0x3ef670
void sub_003EF520_0x3ef520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF520_0x3ef520");
#endif

    switch (ctx->pc) {
        case 0x3ef550u: goto label_3ef550;
        case 0x3ef58cu: goto label_3ef58c;
        case 0x3ef5c0u: goto label_3ef5c0;
        case 0x3ef5e0u: goto label_3ef5e0;
        case 0x3ef600u: goto label_3ef600;
        case 0x3ef620u: goto label_3ef620;
        case 0x3ef638u: goto label_3ef638;
        default: break;
    }

    ctx->pc = 0x3ef520u;

    // 0x3ef520: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3ef520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3ef524: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3ef524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3ef528: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3ef528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3ef52c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ef52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef530: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3ef530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3ef534: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ef534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef538: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3ef538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3ef53c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ef53cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef540: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3ef540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3ef544: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3ef544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef548: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EF548u;
    SET_GPR_U32(ctx, 31, 0x3EF550u);
    ctx->pc = 0x3EF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF548u;
    // 0x3ef54c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EF548u, 0x3EF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF550u;
label_3ef550:
    // 0x3ef550: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x3ef550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x3ef554: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF554u;
    {
        const bool branch_taken_0x3ef554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ef554) {
            ctx->pc = 0x3EF558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF554u;
            // 0x3ef558: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF564u;
            goto label_3ef564;
        }
    }
    ctx->pc = 0x3EF55Cu;
    // 0x3ef55c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x3EF55Cu;
    {
        const bool branch_taken_0x3ef55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF55Cu;
        // 0x3ef560: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef55c) {
            ctx->pc = 0x3EF650u;
            goto label_3ef650;
        }
    }
    ctx->pc = 0x3EF564u;
label_3ef564:
    // 0x3ef564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ef564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ef568: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF568u;
    {
        const bool branch_taken_0x3ef568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ef568) {
            ctx->pc = 0x3EF56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF568u;
            // 0x3ef56c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF578u;
            goto label_3ef578;
        }
    }
    ctx->pc = 0x3EF570u;
    // 0x3ef570: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x3EF570u;
    {
        const bool branch_taken_0x3ef570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF570u;
        // 0x3ef574: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef570) {
            ctx->pc = 0x3EF650u;
            goto label_3ef650;
        }
    }
    ctx->pc = 0x3EF578u;
label_3ef578:
    // 0x3ef578: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef57c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EF57Cu;
    {
        const bool branch_taken_0x3ef57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF57Cu;
        // 0x3ef580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef57c) {
            ctx->pc = 0x3EF5C4u;
            goto label_3ef5c4;
        }
    }
    ctx->pc = 0x3EF584u;
    // 0x3ef584: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3EF584u;
    SET_GPR_U32(ctx, 31, 0x3EF58Cu);
    ctx->pc = 0x3EF588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF584u;
    // 0x3ef588: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3EF584u, 0x3EF58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF58Cu;
label_3ef58c:
    // 0x3ef58c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF58Cu;
    {
        const bool branch_taken_0x3ef58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ef58c) {
            ctx->pc = 0x3EF590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF58Cu;
            // 0x3ef590: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF59Cu;
            goto label_3ef59c;
        }
    }
    ctx->pc = 0x3EF594u;
    // 0x3ef594: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x3EF594u;
    {
        const bool branch_taken_0x3ef594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF594u;
        // 0x3ef598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef594) {
            ctx->pc = 0x3EF650u;
            goto label_3ef650;
        }
    }
    ctx->pc = 0x3EF59Cu;
label_3ef59c:
    // 0x3ef59c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3ef59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3ef5a0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x3ef5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x3ef5a4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3ef5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3ef5a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3ef5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3ef5ac: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ef5acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3ef5b0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3ef5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ef5b4: 0x34a56e6b  ori         $a1, $a1, 0x6E6B
    ctx->pc = 0x3ef5b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    // 0x3ef5b8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EF5B8u;
    SET_GPR_U32(ctx, 31, 0x3EF5C0u);
    ctx->pc = 0x3EF5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF5B8u;
    // 0x3ef5bc: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EF5B8u, 0x3EF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF5C0u;
label_3ef5c0:
    // 0x3ef5c0: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3ef5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3ef5c4:
    // 0x3ef5c4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ef5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ef5c8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3ef5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3ef5cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3ef5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ef5d0: 0x24c618b8  addiu       $a2, $a2, 0x18B8
    ctx->pc = 0x3ef5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6328));
    // 0x3ef5d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ef5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef5d8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EF5D8u;
    SET_GPR_U32(ctx, 31, 0x3EF5E0u);
    ctx->pc = 0x3EF5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF5D8u;
    // 0x3ef5dc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EF5D8u, 0x3EF5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF5E0u;
label_3ef5e0:
    // 0x3ef5e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ef5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ef5e4: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x3ef5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x3ef5e8: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x3ef5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
    // 0x3ef5ec: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x3ef5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
    // 0x3ef5f0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF5F0u;
    {
        const bool branch_taken_0x3ef5f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF5F0u;
        // 0x3ef5f4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef5f0) {
            ctx->pc = 0x3EF600u;
            goto label_3ef600;
        }
    }
    ctx->pc = 0x3EF5F8u;
    // 0x3ef5f8: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3EF5F8u;
    SET_GPR_U32(ctx, 31, 0x3EF600u);
    ctx->pc = 0x3EF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF5F8u;
    // 0x3ef5fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3EF5F8u, 0x3EF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF600u;
label_3ef600:
    // 0x3ef600: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3ef600u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3ef604: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ef604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ef608: 0x3c056361  lui         $a1, 0x6361
    ctx->pc = 0x3ef608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25441 << 16));
    // 0x3ef60c: 0x24e7e598  addiu       $a3, $a3, -0x1A68
    ctx->pc = 0x3ef60cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960536));
    // 0x3ef610: 0x34a57465  ori         $a1, $a1, 0x7465
    ctx->pc = 0x3ef610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29797);
    // 0x3ef614: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3ef614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef618: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3EF618u;
    SET_GPR_U32(ctx, 31, 0x3EF620u);
    ctx->pc = 0x3EF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF618u;
    // 0x3ef61c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3EF618u, 0x3EF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF620u;
label_3ef620:
    // 0x3ef620: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EF620u;
    {
        const bool branch_taken_0x3ef620 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3EF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF620u;
        // 0x3ef624: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef620) {
            ctx->pc = 0x3EF648u;
            goto label_3ef648;
        }
    }
    ctx->pc = 0x3EF628u;
    // 0x3ef628: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ef628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef62c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ef62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3ef630: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EF630u;
    SET_GPR_U32(ctx, 31, 0x3EF638u);
    ctx->pc = 0x3EF634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF630u;
    // 0x3ef634: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EF630u, 0x3EF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF638u;
label_3ef638:
    // 0x3ef638: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x3ef638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3ef63c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ef63cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef640: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF640u;
    {
        const bool branch_taken_0x3ef640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF640u;
        // 0x3ef644: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef640) {
            ctx->pc = 0x3EF650u;
            goto label_3ef650;
        }
    }
    ctx->pc = 0x3EF648u;
label_3ef648:
    // 0x3ef648: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3ef648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x3ef64c: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x3ef64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_3ef650:
    // 0x3ef650: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3ef650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ef654: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3ef654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ef658: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3ef658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ef65c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3ef65cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ef660: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3ef660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ef664: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF664u;
        // 0x3ef668: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF66Cu;
    // 0x3ef66c: 0x0  nop
    ctx->pc = 0x3ef66cu;
    // NOP
}
