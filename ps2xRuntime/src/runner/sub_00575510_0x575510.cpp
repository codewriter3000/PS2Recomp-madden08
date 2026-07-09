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

// Function: sub_00575510
// Address: 0x575510 - 0x575718
void sub_00575510_0x575510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00575510_0x575510");
#endif

    switch (ctx->pc) {
        case 0x575540u: goto label_575540;
        case 0x575548u: goto label_575548;
        case 0x5755b8u: goto label_5755b8;
        case 0x5755d8u: goto label_5755d8;
        case 0x5755e4u: goto label_5755e4;
        case 0x5755f8u: goto label_5755f8;
        case 0x575604u: goto label_575604;
        case 0x57563cu: goto label_57563c;
        case 0x575644u: goto label_575644;
        default: break;
    }

    ctx->pc = 0x575510u;

    // 0x575510: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x575510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x575514: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x575514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x575518: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x575518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x57551c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57551cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575520: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x575520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x575524: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x575524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575528: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x575528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x57552c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x57552cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x575530: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x575530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x575534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x575534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x575538: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x575538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57553c: 0x0  nop
    ctx->pc = 0x57553cu;
    // NOP
label_575540:
    // 0x575540: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x575540u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x575544: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x575544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_575548:
    // 0x575548: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x575548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x57554c: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x57554cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x575550: 0x2642018  mult        $a0, $s3, $a0
    ctx->pc = 0x575550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x575554: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x575554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x575558: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x575558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x57555c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x57555cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x575560: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x575560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x575564: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x575564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x575568: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x575568u;
    {
        const bool branch_taken_0x575568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575568u;
        // 0x57556c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575568) {
            ctx->pc = 0x57557Cu;
            goto label_57557c;
        }
    }
    ctx->pc = 0x575570u;
    // 0x575570: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x575570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x575574: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x575574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x575578: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x575578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_57557c:
    // 0x57557c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x57557cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x575580: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x575580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x575584: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x575584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x575588: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x575588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x57558c: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x57558cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x575590: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x575590u;
    {
        const bool branch_taken_0x575590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575590u;
        // 0x575594: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575590) {
            ctx->pc = 0x575604u;
            goto label_575604;
        }
    }
    ctx->pc = 0x575598u;
    // 0x575598: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x575598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x57559c: 0x24427420  addiu       $v0, $v0, 0x7420
    ctx->pc = 0x57559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29728));
    // 0x5755a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5755a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5755a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5755a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5755a8: 0x800008  jr          $a0
    ctx->pc = 0x5755A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5755B0u: goto label_5755b0;
            case 0x5755ECu: goto label_5755ec;
            case 0x575604u: goto label_575604;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5755A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5755B0u;
label_5755b0:
    // 0x5755b0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5755B0u;
    SET_GPR_U32(ctx, 31, 0x5755B8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5755B0u, 0x5755B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5755B8u;
label_5755b8:
    // 0x5755b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5755B8u;
    {
        const bool branch_taken_0x5755b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5755BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5755B8u;
        // 0x5755bc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5755b8) {
            ctx->pc = 0x575608u;
            goto label_575608;
        }
    }
    ctx->pc = 0x5755C0u;
    // 0x5755c0: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x5755c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5755c4: 0x14530011  bne         $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x5755C4u;
    {
        const bool branch_taken_0x5755c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5755C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5755C4u;
        // 0x5755c8: 0x24030084  addiu       $v1, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5755c4) {
            ctx->pc = 0x57560Cu;
            goto label_57560c;
        }
    }
    ctx->pc = 0x5755CCu;
    // 0x5755cc: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x5755ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5755d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5755D0u;
    SET_GPR_U32(ctx, 31, 0x5755D8u);
    ctx->pc = 0x5755D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5755D0u;
    // 0x5755d4: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5755D0u, 0x5755D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5755D8u;
label_5755d8:
    // 0x5755d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5755d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5755dc: 0xc15d4ae  jal         func_5752B8
    ctx->pc = 0x5755DCu;
    SET_GPR_U32(ctx, 31, 0x5755E4u);
    ctx->pc = 0x5755E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5755DCu;
    // 0x5755e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5752B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5752B8u, 0x5755DCu, 0x5755E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5755E4u;
label_5755e4:
    // 0x5755e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5755E4u;
    {
        const bool branch_taken_0x5755e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5755E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5755E4u;
        // 0x5755e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5755e4) {
            ctx->pc = 0x575608u;
            goto label_575608;
        }
    }
    ctx->pc = 0x5755ECu;
label_5755ec:
    // 0x5755ec: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x5755ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5755f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5755F0u;
    SET_GPR_U32(ctx, 31, 0x5755F8u);
    ctx->pc = 0x5755F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5755F0u;
    // 0x5755f4: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5755F0u, 0x5755F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5755F8u;
label_5755f8:
    // 0x5755f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5755f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5755fc: 0xc15d4ae  jal         func_5752B8
    ctx->pc = 0x5755FCu;
    SET_GPR_U32(ctx, 31, 0x575604u);
    ctx->pc = 0x575600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5755FCu;
    // 0x575600: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5752B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5752B8u, 0x5755FCu, 0x575604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575604u;
label_575604:
    // 0x575604: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x575604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_575608:
    // 0x575608: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x575608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_57560c:
    // 0x57560c: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x57560cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x575610: 0x2642018  mult        $a0, $s3, $a0
    ctx->pc = 0x575610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x575614: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x575614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x575618: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x575618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x57561c: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x57561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x575620: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x575620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x575624: 0x5460002b  bnel        $v1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x575624u;
    {
        const bool branch_taken_0x575624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x575624) {
            ctx->pc = 0x575628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575624u;
            // 0x575628: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5756D4u;
            goto label_5756d4;
        }
    }
    ctx->pc = 0x57562Cu;
    // 0x57562c: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x57562Cu;
    {
        const bool branch_taken_0x57562c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x575630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57562Cu;
        // 0x575630: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57562c) {
            ctx->pc = 0x5756BCu;
            goto label_5756bc;
        }
    }
    ctx->pc = 0x575634u;
    // 0x575634: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x575634u;
    SET_GPR_U32(ctx, 31, 0x57563Cu);
    ctx->pc = 0x575638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575634u;
    // 0x575638: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x575634u, 0x57563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57563Cu;
label_57563c:
    // 0x57563c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x57563Cu;
    SET_GPR_U32(ctx, 31, 0x575644u);
    ctx->pc = 0x575640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57563Cu;
    // 0x575640: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x57563Cu, 0x575644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575644u;
label_575644:
    // 0x575644: 0x16020019  bne         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x575644u;
    {
        const bool branch_taken_0x575644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x575648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575644u;
        // 0x575648: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575644) {
            ctx->pc = 0x5756ACu;
            goto label_5756ac;
        }
    }
    ctx->pc = 0x57564Cu;
    // 0x57564c: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x57564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x575650: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x575650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x575654: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x575654u;
    {
        const bool branch_taken_0x575654 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x575658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575654u;
        // 0x575658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575654) {
            ctx->pc = 0x575688u;
            goto label_575688;
        }
    }
    ctx->pc = 0x57565Cu;
    // 0x57565c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x57565cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x575660: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x575660u;
    {
        const bool branch_taken_0x575660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575660u;
        // 0x575664: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575660) {
            ctx->pc = 0x57568Cu;
            goto label_57568c;
        }
    }
    ctx->pc = 0x575668u;
    // 0x575668: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x575668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x57566c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57566Cu;
    {
        const bool branch_taken_0x57566c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57566Cu;
        // 0x575670: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57566c) {
            ctx->pc = 0x575688u;
            goto label_575688;
        }
    }
    ctx->pc = 0x575674u;
    // 0x575674: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x575674u;
    {
        const bool branch_taken_0x575674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575674u;
        // 0x575678: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575674) {
            ctx->pc = 0x57568Cu;
            goto label_57568c;
        }
    }
    ctx->pc = 0x57567Cu;
    // 0x57567c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x57567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x575680: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x575680u;
    {
        const bool branch_taken_0x575680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575680u;
        // 0x575684: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575680) {
            ctx->pc = 0x5756D0u;
            goto label_5756d0;
        }
    }
    ctx->pc = 0x575688u;
label_575688:
    // 0x575688: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x575688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_57568c:
    // 0x57568c: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x57568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x575690: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x575690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x575694: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x575694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x575698: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x575698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57569c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5756a0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5756a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5756a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5756A4u;
    {
        const bool branch_taken_0x5756a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5756A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5756A4u;
        // 0x5756a8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5756a4) {
            ctx->pc = 0x5756D0u;
            goto label_5756d0;
        }
    }
    ctx->pc = 0x5756ACu;
label_5756ac:
    // 0x5756ac: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5756acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5756b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5756b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5756b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5756B4u;
    {
        const bool branch_taken_0x5756b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5756B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5756B4u;
        // 0x5756b8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5756b4) {
            ctx->pc = 0x5756D0u;
            goto label_5756d0;
        }
    }
    ctx->pc = 0x5756BCu;
label_5756bc:
    // 0x5756bc: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5756bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5756c0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5756c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5756c4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5756c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x5756c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5756c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5756cc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x5756ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_5756d0:
    // 0x5756d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5756d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5756d4:
    // 0x5756d4: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x5756d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5756d8: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x5756D8u;
    {
        const bool branch_taken_0x5756d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5756DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5756D8u;
        // 0x5756dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5756d8) {
            ctx->pc = 0x575548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_575548;
        }
    }
    ctx->pc = 0x5756E0u;
    // 0x5756e0: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x5756e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5756e4: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x5756e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5756e8: 0x1440ff95  bnez        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x5756E8u;
    {
        const bool branch_taken_0x5756e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5756ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5756E8u;
        // 0x5756ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5756e8) {
            ctx->pc = 0x575540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_575540;
        }
    }
    ctx->pc = 0x5756F0u;
    // 0x5756f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5756f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5756f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5756f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5756f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5756f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5756fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5756fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x575700: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x575700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x575704: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x575704u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x575708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x575708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57570c: 0x3e00008  jr          $ra
    ctx->pc = 0x57570Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x575710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57570Cu;
        // 0x575710: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57570Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x575714u;
    // 0x575714: 0x0  nop
    ctx->pc = 0x575714u;
    // NOP
}
