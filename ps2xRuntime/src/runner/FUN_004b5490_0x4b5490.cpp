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

// Function: FUN_004b5490
// Address: 0x4b5490 - 0x4b57e0
void FUN_004b5490_0x4b5490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b5490_0x4b5490");
#endif

    switch (ctx->pc) {
        case 0x4b5504u: goto label_4b5504;
        case 0x4b5510u: goto label_4b5510;
        case 0x4b55d0u: goto label_4b55d0;
        case 0x4b55dcu: goto label_4b55dc;
        case 0x4b5634u: goto label_4b5634;
        case 0x4b5664u: goto label_4b5664;
        case 0x4b5670u: goto label_4b5670;
        case 0x4b56e8u: goto label_4b56e8;
        case 0x4b572cu: goto label_4b572c;
        case 0x4b5748u: goto label_4b5748;
        case 0x4b576cu: goto label_4b576c;
        case 0x4b57acu: goto label_4b57ac;
        default: break;
    }

    ctx->pc = 0x4b5490u;

    // 0x4b5490: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4b5490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4b5494: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x4b5494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x4b5498: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4b5498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4b549c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4b549cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4b54a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4b54a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54a4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4b54a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4b54a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4b54a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54ac: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4b54acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4b54b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4b54b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54b4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4b54b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4b54b8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4b54b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4b54bc: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x4b54bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54c0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4b54c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4b54c4: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x4b54c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54c8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4b54c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4b54cc: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x4b54ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54d0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4b54d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4b54d4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4b54d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b54d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4b54d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4b54dc: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x4b54dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4b54e0: 0x92c20008  lbu         $v0, 0x8($s6)
    ctx->pc = 0x4b54e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x4b54e4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x4b54e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x4b54e8: 0x8e820328  lw          $v0, 0x328($s4)
    ctx->pc = 0x4b54e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 808)));
    // 0x4b54ec: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x4b54ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x4b54f0: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x4b54f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    // 0x4b54f4: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x4b54f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x4b54f8: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x4b54f8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b54fc: 0xc12d50a  jal         func_4B5428
    ctx->pc = 0x4B54FCu;
    SET_GPR_U32(ctx, 31, 0x4B5504u);
    ctx->pc = 0x4B5500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B54FCu;
    // 0x4b5500: 0xafa90048  sw          $t1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5428u, 0x4B54FCu, 0x4B5504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5504u;
label_4b5504:
    // 0x4b5504: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4b5504u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b5508: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4B5508u;
    {
        const bool branch_taken_0x4b5508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5508u;
        // 0x4b550c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5508) {
            ctx->pc = 0x4B565Cu;
            goto label_4b565c;
        }
    }
    ctx->pc = 0x4B5510u;
label_4b5510:
    // 0x4b5510: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x4b5510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x4b5514: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4b5514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4b5518: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x4b5518u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4b551c: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x4b551cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b5520: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b5520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b5524: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4b5524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4b5528: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4B5528u;
    {
        const bool branch_taken_0x4b5528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5528u;
        // 0x4b552c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5528) {
            ctx->pc = 0x4B5570u;
            goto label_4b5570;
        }
    }
    ctx->pc = 0x4B5530u;
    // 0x4b5530: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b5530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b5534: 0x24420130  addiu       $v0, $v0, 0x130
    ctx->pc = 0x4b5534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x4b5538: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b5538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b553c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b553cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b5540: 0x800008  jr          $a0
    ctx->pc = 0x4B5540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B5548u: goto label_4b5548;
            case 0x4B5550u: goto label_4b5550;
            case 0x4B5558u: goto label_4b5558;
            case 0x4B5560u: goto label_4b5560;
            case 0x4B5568u: goto label_4b5568;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5540u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B5548u;
label_4b5548:
    // 0x4b5548: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4B5548u;
    {
        const bool branch_taken_0x4b5548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5548u;
        // 0x4b554c: 0x24100064  addiu       $s0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5548) {
            ctx->pc = 0x4B5574u;
            goto label_4b5574;
        }
    }
    ctx->pc = 0x4B5550u;
label_4b5550:
    // 0x4b5550: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B5550u;
    {
        const bool branch_taken_0x4b5550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5550u;
        // 0x4b5554: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5550) {
            ctx->pc = 0x4B5574u;
            goto label_4b5574;
        }
    }
    ctx->pc = 0x4B5558u;
label_4b5558:
    // 0x4b5558: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B5558u;
    {
        const bool branch_taken_0x4b5558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5558u;
        // 0x4b555c: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5558) {
            ctx->pc = 0x4B5574u;
            goto label_4b5574;
        }
    }
    ctx->pc = 0x4B5560u;
label_4b5560:
    // 0x4b5560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5560u;
    {
        const bool branch_taken_0x4b5560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5560u;
        // 0x4b5564: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5560) {
            ctx->pc = 0x4B5574u;
            goto label_4b5574;
        }
    }
    ctx->pc = 0x4B5568u;
label_4b5568:
    // 0x4b5568: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5568u;
    {
        const bool branch_taken_0x4b5568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5568u;
        // 0x4b556c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5568) {
            ctx->pc = 0x4B5574u;
            goto label_4b5574;
        }
    }
    ctx->pc = 0x4B5570u;
label_4b5570:
    // 0x4b5570: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4b5570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b5574:
    // 0x4b5574: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x4b5574u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x4b5578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b5578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b557c: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x4b557cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x4b5580: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x4b5580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x4b5584: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B5584u;
    {
        const bool branch_taken_0x4b5584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5584u;
        // 0x4b5588: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5584) {
            ctx->pc = 0x4B5594u;
            goto label_4b5594;
        }
    }
    ctx->pc = 0x4B558Cu;
    // 0x4b558c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4B558Cu;
    {
        const bool branch_taken_0x4b558c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B558Cu;
        // 0x4b5590: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b558c) {
            ctx->pc = 0x4B561Cu;
            goto label_4b561c;
        }
    }
    ctx->pc = 0x4B5594u;
label_4b5594:
    // 0x4b5594: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4b5594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4b5598: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B5598u;
    {
        const bool branch_taken_0x4b5598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5598u;
        // 0x4b559c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5598) {
            ctx->pc = 0x4B561Cu;
            goto label_4b561c;
        }
    }
    ctx->pc = 0x4B55A0u;
    // 0x4b55a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b55a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b55a4: 0x24420150  addiu       $v0, $v0, 0x150
    ctx->pc = 0x4b55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x4b55a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b55a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b55ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b55acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b55b0: 0x800008  jr          $a0
    ctx->pc = 0x4B55B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B55B8u: goto label_4b55b8;
            case 0x4B5610u: goto label_4b5610;
            case 0x4B5618u: goto label_4b5618;
            case 0x4B561Cu: goto label_4b561c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B55B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B55B8u;
label_4b55b8:
    // 0x4b55b8: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x4b55b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b55bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b55bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b55c0: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B55C0u;
    {
        const bool branch_taken_0x4b55c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b55c0) {
            ctx->pc = 0x4B55C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B55C0u;
            // 0x4b55c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B561Cu;
            goto label_4b561c;
        }
    }
    ctx->pc = 0x4B55C8u;
    // 0x4b55c8: 0xc186462  jal         func_619188
    ctx->pc = 0x4B55C8u;
    SET_GPR_U32(ctx, 31, 0x4B55D0u);
    ctx->pc = 0x4B55CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B55C8u;
    // 0x4b55cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619188u, 0x4B55C8u, 0x4B55D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B55D0u;
label_4b55d0:
    // 0x4b55d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4b55d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4b55d4: 0xc186480  jal         func_619200
    ctx->pc = 0x4B55D4u;
    SET_GPR_U32(ctx, 31, 0x4B55DCu);
    ctx->pc = 0x4B55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B55D4u;
    // 0x4b55d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619200u, 0x4B55D4u, 0x4B55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B55DCu;
label_4b55dc:
    // 0x4b55dc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4b55dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4b55e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b55e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b55e4: 0x0  nop
    ctx->pc = 0x4b55e4u;
    // NOP
    // 0x4b55e8: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4b55e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b55ec: 0x0  nop
    ctx->pc = 0x4b55ecu;
    // NOP
    // 0x4b55f0: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4B55F0u;
    {
        const bool branch_taken_0x4b55f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B55F0u;
        // 0x4b55f4: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b55f0) {
            ctx->pc = 0x4B561Cu;
            goto label_4b561c;
        }
    }
    ctx->pc = 0x4B55F8u;
    // 0x4b55f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b55f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b55fc: 0x0  nop
    ctx->pc = 0x4b55fcu;
    // NOP
    // 0x4b5600: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4B5600u;
    {
        const bool branch_taken_0x4b5600 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b5600) {
            ctx->pc = 0x4B5604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5600u;
            // 0x4b5604: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B561Cu;
            goto label_4b561c;
        }
    }
    ctx->pc = 0x4B5608u;
    // 0x4b5608: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B5608u;
    {
        const bool branch_taken_0x4b5608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5608u;
        // 0x4b560c: 0x92230006  lbu         $v1, 0x6($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5608) {
            ctx->pc = 0x4B5620u;
            goto label_4b5620;
        }
    }
    ctx->pc = 0x4B5610u;
label_4b5610:
    // 0x4b5610: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5610u;
    {
        const bool branch_taken_0x4b5610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5610u;
        // 0x4b5614: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5610) {
            ctx->pc = 0x4B561Cu;
            goto label_4b561c;
        }
    }
    ctx->pc = 0x4B5618u;
label_4b5618:
    // 0x4b5618: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x4b5618u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_4b561c:
    // 0x4b561c: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x4b561cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
label_4b5620:
    // 0x4b5620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b5620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5624: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5624u;
    {
        const bool branch_taken_0x4b5624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5624u;
        // 0x4b5628: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5624) {
            ctx->pc = 0x4B5638u;
            goto label_4b5638;
        }
    }
    ctx->pc = 0x4B562Cu;
    // 0x4b562c: 0xc12d48e  jal         func_4B5238
    ctx->pc = 0x4B562Cu;
    SET_GPR_U32(ctx, 31, 0x4B5634u);
    ctx->pc = 0x4B5630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B562Cu;
    // 0x4b5630: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5238u, 0x4B562Cu, 0x4B5634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5634u;
label_4b5634:
    // 0x4b5634: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4b5634u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4b5638:
    // 0x4b5638: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x4b5638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x4b563c: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x4b563cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b5640: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x4b5640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4b5644: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4b5644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4b5648: 0xa4900000  sh          $s0, 0x0($a0)
    ctx->pc = 0x4b5648u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x4b564c: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x4b564cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b5650: 0x1460ffaf  bnez        $v1, . + 4 + (-0x51 << 2)
    ctx->pc = 0x4B5650u;
    {
        const bool branch_taken_0x4b5650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5650u;
        // 0x4b5654: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5650) {
            ctx->pc = 0x4B5510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b5510;
        }
    }
    ctx->pc = 0x4B5658u;
    // 0x4b5658: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b5658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4b565c:
    // 0x4b565c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B565Cu;
    SET_GPR_U32(ctx, 31, 0x4B5664u);
    ctx->pc = 0x4B5660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B565Cu;
    // 0x4b5660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B565Cu, 0x4B5664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5664u;
label_4b5664:
    // 0x4b5664: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4b5664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5668: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4b5668u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b566c: 0x26770008  addiu       $s7, $s3, 0x8
    ctx->pc = 0x4b566cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_4b5670:
    // 0x4b5670: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4b5670u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b5674: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4b5674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b5678: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4B5678u;
    {
        const bool branch_taken_0x4b5678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5678u;
        // 0x4b567c: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5678) {
            ctx->pc = 0x4B56B8u;
            goto label_4b56b8;
        }
    }
    ctx->pc = 0x4B5680u;
    // 0x4b5680: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4b5680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4b5684: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x4b5684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b5688: 0x2a4a823  subu        $s5, $s5, $a0
    ctx->pc = 0x4b5688u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x4b568c: 0x6a3fff8  bgezl       $s5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4B568Cu;
    {
        const bool branch_taken_0x4b568c = (GPR_S32(ctx, 21) >= 0);
        if (branch_taken_0x4b568c) {
            ctx->pc = 0x4B5690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B568Cu;
            // 0x4b5690: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b5670;
        }
    }
    ctx->pc = 0x4B5694u;
    // 0x4b5694: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x4b5694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x4b5698: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4b5698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4b569c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x4b569cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b56a0: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x4b56a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x4b56a4: 0xa2c30004  sb          $v1, 0x4($s6)
    ctx->pc = 0x4b56a4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b56a8: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x4b56a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x4b56ac: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4b56acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4b56b0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4b56b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b56b4: 0xa2c20005  sb          $v0, 0x5($s6)
    ctx->pc = 0x4b56b4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 5), (uint8_t)GPR_U32(ctx, 2));
label_4b56b8:
    // 0x4b56b8: 0x96d5000a  lhu         $s5, 0xA($s6)
    ctx->pc = 0x4b56b8u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x4b56bc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4b56bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b56c0: 0x12a20009  beq         $s5, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B56C0u;
    {
        const bool branch_taken_0x4b56c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B56C0u;
        // 0x4b56c4: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b56c0) {
            ctx->pc = 0x4B56E8u;
            goto label_4b56e8;
        }
    }
    ctx->pc = 0x4B56C8u;
    // 0x4b56c8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4b56c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4b56cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b56ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b56d0: 0x2a41018  mult        $v0, $s5, $a0
    ctx->pc = 0x4b56d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b56d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4b56d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b56d8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4b56d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b56dc: 0x5e2021  addu        $a0, $v0, $fp
    ctx->pc = 0x4b56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4b56e0: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B56E0u;
    SET_GPR_U32(ctx, 31, 0x4B56E8u);
    ctx->pc = 0x4B56E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B56E0u;
    // 0x4b56e4: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B56E0u, 0x4B56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B56E8u;
label_4b56e8:
    // 0x4b56e8: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4b56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4b56ec: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4b56ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b56f0: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x4b56f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x4b56f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b56f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b56f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b56f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b56fc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b56fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b5700: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x4b5700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5704: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x4b5704u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x4b5708: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x4b5708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x4b570c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4b570cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5710: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x4b5710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b5714: 0x94670006  lhu         $a3, 0x6($v1)
    ctx->pc = 0x4b5714u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4b5718: 0x94660004  lhu         $a2, 0x4($v1)
    ctx->pc = 0x4b5718u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4b571c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x4b571cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4b5720: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x4b5720u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b5724: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B5724u;
    SET_GPR_U32(ctx, 31, 0x4B572Cu);
    ctx->pc = 0x4B5728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5724u;
    // 0x4b5728: 0x8fa90048  lw          $t1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B5724u, 0x4B572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B572Cu;
label_4b572c:
    // 0x4b572c: 0xa6c2000a  sh          $v0, 0xA($s6)
    ctx->pc = 0x4b572cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x4b5730: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x4b5730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x4b5734: 0x1470000e  bne         $v1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B5734u;
    {
        const bool branch_taken_0x4b5734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x4B5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5734u;
        // 0x4b5738: 0x2f11021  addu        $v0, $s7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5734) {
            ctx->pc = 0x4B5770u;
            goto label_4b5770;
        }
    }
    ctx->pc = 0x4B573Cu;
    // 0x4b573c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b573cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5740: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B5740u;
    SET_GPR_U32(ctx, 31, 0x4B5748u);
    ctx->pc = 0x4B5744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5740u;
    // 0x4b5744: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B5740u, 0x4B5748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5748u;
label_4b5748:
    // 0x4b5748: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b5748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b574c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B574Cu;
    {
        const bool branch_taken_0x4b574c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B5750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B574Cu;
        // 0x4b5750: 0x2f11021  addu        $v0, $s7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b574c) {
            ctx->pc = 0x4B5770u;
            goto label_4b5770;
        }
    }
    ctx->pc = 0x4B5754u;
    // 0x4b5754: 0x96c2000a  lhu         $v0, 0xA($s6)
    ctx->pc = 0x4b5754u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x4b5758: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x4b5758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b575c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b575cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5760: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x4b5760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b5764: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B5764u;
    SET_GPR_U32(ctx, 31, 0x4B576Cu);
    ctx->pc = 0x4B5768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5764u;
    // 0x4b5768: 0x7e2021  addu        $a0, $v1, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B5764u, 0x4B576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B576Cu;
label_4b576c:
    // 0x4b576c: 0x2f11021  addu        $v0, $s7, $s1
    ctx->pc = 0x4b576cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
label_4b5770:
    // 0x4b5770: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x4b5770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b5774: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x4b5774u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b5778: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x4b5778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x4b577c: 0x12a4000b  beq         $s5, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B577Cu;
    {
        const bool branch_taken_0x4b577c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        ctx->pc = 0x4B5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B577Cu;
        // 0x4b5780: 0xa6c30006  sh          $v1, 0x6($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b577c) {
            ctx->pc = 0x4B57ACu;
            goto label_4b57ac;
        }
    }
    ctx->pc = 0x4B5784u;
    // 0x4b5784: 0x96c4000a  lhu         $a0, 0xA($s6)
    ctx->pc = 0x4b5784u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x4b5788: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b5788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b578c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4b578cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b5790: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x4b5790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4b5794: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x4b5794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b5798: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b5798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b579c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4b579cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b57a0: 0x7e2021  addu        $a0, $v1, $fp
    ctx->pc = 0x4b57a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x4b57a4: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B57A4u;
    SET_GPR_U32(ctx, 31, 0x4B57ACu);
    ctx->pc = 0x4B57A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B57A4u;
    // 0x4b57a8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B57A4u, 0x4B57ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B57ACu;
label_4b57ac:
    // 0x4b57ac: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4b57acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4b57b0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4b57b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4b57b4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4b57b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4b57b8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4b57b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4b57bc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4b57bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b57c0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4b57c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b57c4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4b57c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b57c8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4b57c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b57cc: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4b57ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b57d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4b57d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b57d4: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x4b57d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b57d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B57D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B57D8u;
        // 0x4b57dc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B57D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B57E0u;
}
