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

// Function: FUN_0076b488
// Address: 0x76b488 - 0x76b638
void FUN_0076b488_0x76b488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b488_0x76b488");
#endif

    switch (ctx->pc) {
        case 0x76b4d8u: goto label_76b4d8;
        case 0x76b4f0u: goto label_76b4f0;
        case 0x76b538u: goto label_76b538;
        case 0x76b564u: goto label_76b564;
        case 0x76b574u: goto label_76b574;
        case 0x76b598u: goto label_76b598;
        case 0x76b5b4u: goto label_76b5b4;
        case 0x76b5f4u: goto label_76b5f4;
        case 0x76b604u: goto label_76b604;
        default: break;
    }

    ctx->pc = 0x76b488u;

    // 0x76b488: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x76b488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x76b48c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x76b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x76b490: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x76b490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x76b494: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x76b494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x76b498: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x76b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x76b49c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x76b49cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b4a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x76b4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x76b4a4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x76b4a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76b4a8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x76b4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x76b4ac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x76b4acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b4b0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x76b4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x76b4b4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x76b4b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b4b8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x76b4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x76b4bc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x76b4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x76b4c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76b4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b4c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76b4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76b4c8: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x76b4c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x76b4cc: 0x96e20002  lhu         $v0, 0x2($s7)
    ctx->pc = 0x76b4ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x76b4d0: 0xc1dacfe  jal         func_76B3F8
    ctx->pc = 0x76B4D0u;
    SET_GPR_U32(ctx, 31, 0x76B4D8u);
    ctx->pc = 0x76B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B4D0u;
    // 0x76b4d4: 0x62f018  mult        $fp, $v1, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B3F8u, 0x76B4D0u, 0x76B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B4D8u;
label_76b4d8:
    // 0x76b4d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x76b4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x76b4dc: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x76b4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x76b4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76b4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b4e4: 0x8ed30008  lw          $s3, 0x8($s6)
    ctx->pc = 0x76b4e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x76b4e8: 0xc1dacd4  jal         func_76B350
    ctx->pc = 0x76B4E8u;
    SET_GPR_U32(ctx, 31, 0x76B4F0u);
    ctx->pc = 0x76B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B4E8u;
    // 0x76b4ec: 0x1e30c2  srl         $a2, $fp, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 30), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B350u, 0x76B4E8u, 0x76B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B4F0u;
label_76b4f0:
    // 0x76b4f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x76b4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b4f4: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x76b4f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x76b4f8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x76b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x76b4fc: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x76b4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x76b500: 0x838023  subu        $s0, $a0, $v1
    ctx->pc = 0x76b500u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x76b504: 0x5e00000a  bgtzl       $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x76B504u;
    {
        const bool branch_taken_0x76b504 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x76b504) {
            ctx->pc = 0x76B508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B504u;
            // 0x76b508: 0x1e2142  srl         $a0, $fp, 5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 30), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B530u;
            goto label_76b530;
        }
    }
    ctx->pc = 0x76B50Cu;
    // 0x76b50c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x76b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b510: 0x139842  srl         $s3, $s3, 1
    ctx->pc = 0x76b510u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x76b514: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x76b514u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76b518: 0x31082  srl         $v0, $v1, 2
    ctx->pc = 0x76b518u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x76b51c: 0x828023  subu        $s0, $a0, $v0
    ctx->pc = 0x76b51cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x76b520: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76b520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76b524: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x76b524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x76b528: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x76b528u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x76b52c: 0x1e2142  srl         $a0, $fp, 5
    ctx->pc = 0x76b52cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 30), 5));
label_76b530:
    // 0x76b530: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x76B530u;
    {
        const bool branch_taken_0x76b530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B530u;
        // 0x76b534: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b530) {
            ctx->pc = 0x76B59Cu;
            goto label_76b59c;
        }
    }
    ctx->pc = 0x76B538u;
label_76b538:
    // 0x76b538: 0x233902b  sltu        $s2, $s1, $s3
    ctx->pc = 0x76b538u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x76b53c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x76B53Cu;
    {
        const bool branch_taken_0x76b53c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B53Cu;
        // 0x76b540: 0x2711023  subu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b53c) {
            ctx->pc = 0x76B54Cu;
            goto label_76b54c;
        }
    }
    ctx->pc = 0x76B544u;
    // 0x76b544: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x76b544u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x76b548: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x76b548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_76b54c:
    // 0x76b54c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x76b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76b550: 0x16a20006  bne         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76B550u;
    {
        const bool branch_taken_0x76b550 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x76B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B550u;
        // 0x76b554: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b550) {
            ctx->pc = 0x76B56Cu;
            goto label_76b56c;
        }
    }
    ctx->pc = 0x76B558u;
    // 0x76b558: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x76b558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x76b55c: 0xc1dac1a  jal         func_76B068
    ctx->pc = 0x76B55Cu;
    SET_GPR_U32(ctx, 31, 0x76B564u);
    ctx->pc = 0x76B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B55Cu;
    // 0x76b560: 0x502821  addu        $a1, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B068u, 0x76B55Cu, 0x76B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B564u;
label_76b564:
    // 0x76b564: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76B564u;
    {
        const bool branch_taken_0x76b564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B564u;
        // 0x76b568: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b564) {
            ctx->pc = 0x76B578u;
            goto label_76b578;
        }
    }
    ctx->pc = 0x76B56Cu;
label_76b56c:
    // 0x76b56c: 0xc1dabf4  jal         func_76AFD0
    ctx->pc = 0x76B56Cu;
    SET_GPR_U32(ctx, 31, 0x76B574u);
    ctx->pc = 0x76B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B56Cu;
    // 0x76b570: 0x702821  addu        $a1, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AFD0u, 0x76B56Cu, 0x76B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B574u;
label_76b574:
    // 0x76b574: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x76b574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_76b578:
    // 0x76b578: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x76B578u;
    {
        const bool branch_taken_0x76b578 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B578u;
        // 0x76b57c: 0x2711023  subu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b578) {
            ctx->pc = 0x76B590u;
            goto label_76b590;
        }
    }
    ctx->pc = 0x76B580u;
    // 0x76b580: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x76b580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76b584: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x76b584u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x76b588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x76b588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76b58c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x76b58cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_76b590:
    // 0x76b590: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x76b590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x76b594: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x76b594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_76b598:
    // 0x76b598: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x76b598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_76b59c:
    // 0x76b59c: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x76b59cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x76b5a0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x76B5A0u;
    {
        const bool branch_taken_0x76b5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B5A0u;
        // 0x76b5a4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b5a0) {
            ctx->pc = 0x76B5ECu;
            goto label_76b5ec;
        }
    }
    ctx->pc = 0x76B5A8u;
    // 0x76b5a8: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x76b5a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x76b5ac: 0xc1dac36  jal         func_76B0D8
    ctx->pc = 0x76B5ACu;
    SET_GPR_U32(ctx, 31, 0x76B5B4u);
    ctx->pc = 0x76B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B5ACu;
    // 0x76b5b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B0D8u, 0x76B5ACu, 0x76B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B5B4u;
label_76b5b4:
    // 0x76b5b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76b5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b5b8: 0x5080fff7  beql        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x76B5B8u;
    {
        const bool branch_taken_0x76b5b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b5b8) {
            ctx->pc = 0x76B5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B5B8u;
            // 0x76b5bc: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b598;
        }
    }
    ctx->pc = 0x76B5C0u;
    // 0x76b5c0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x76b5c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76b5c4: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x76B5C4u;
    {
        const bool branch_taken_0x76b5c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b5c4) {
            ctx->pc = 0x76B5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B5C4u;
            // 0x76b5c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B5CCu;
            goto label_76b5cc;
        }
    }
    ctx->pc = 0x76B5CCu;
label_76b5cc:
    // 0x76b5cc: 0x96e60000  lhu         $a2, 0x0($s7)
    ctx->pc = 0x76b5ccu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x76b5d0: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x76b5d0u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x76b5d4: 0x1012  mflo        $v0
    ctx->pc = 0x76b5d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x76b5d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x76b5d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x76b5dc: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x76b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x76b5e0: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x76b5e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x76b5e4: 0x1060ffd4  beqz        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x76B5E4u;
    {
        const bool branch_taken_0x76b5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B5E4u;
        // 0x76b5e8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b5e4) {
            ctx->pc = 0x76B538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b538;
        }
    }
    ctx->pc = 0x76B5ECu;
label_76b5ec:
    // 0x76b5ec: 0xc1dacc6  jal         func_76B318
    ctx->pc = 0x76B5ECu;
    SET_GPR_U32(ctx, 31, 0x76B5F4u);
    ctx->pc = 0x76B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B5ECu;
    // 0x76b5f0: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B318u, 0x76B5ECu, 0x76B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B5F4u;
label_76b5f4:
    // 0x76b5f4: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x76b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x76b5f8: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x76b5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x76b5fc: 0xc1dace0  jal         func_76B380
    ctx->pc = 0x76B5FCu;
    SET_GPR_U32(ctx, 31, 0x76B604u);
    ctx->pc = 0x76B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B5FCu;
    // 0x76b600: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B380u, 0x76B5FCu, 0x76B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B604u;
label_76b604:
    // 0x76b604: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x76b604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b608: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x76b608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76b60c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x76b60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76b610: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x76b610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76b614: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x76b614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76b618: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x76b618u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76b61c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x76b61cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76b620: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x76b620u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76b624: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x76b624u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76b628: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x76b628u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b62c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76b62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b630: 0x3e00008  jr          $ra
    ctx->pc = 0x76B630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B630u;
        // 0x76b634: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B638u;
}
