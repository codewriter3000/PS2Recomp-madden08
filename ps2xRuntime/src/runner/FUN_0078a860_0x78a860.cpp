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

// Function: FUN_0078a860
// Address: 0x78a860 - 0x78aa48
void FUN_0078a860_0x78a860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a860_0x78a860");
#endif

    switch (ctx->pc) {
        case 0x78a940u: goto label_78a940;
        case 0x78a978u: goto label_78a978;
        case 0x78a9acu: goto label_78a9ac;
        case 0x78a9c8u: goto label_78a9c8;
        case 0x78aa04u: goto label_78aa04;
        default: break;
    }

    ctx->pc = 0x78a860u;

    // 0x78a860: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x78a860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78a864: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x78a864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78a868: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x78a868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x78a86c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78a86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78a870: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x78a870u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a874: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x78a874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x78a878: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x78a878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78a87c: 0x24514ca0  addiu       $s1, $v0, 0x4CA0
    ctx->pc = 0x78a87cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x78a880: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x78a880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x78a884: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x78a884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x78a888: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x78a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x78a88c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x78a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x78a890: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x78a890u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a894: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x78a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x78a898: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x78a898u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a89c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a8a0: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78A8A0u;
    {
        const bool branch_taken_0x78a8a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x78A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A8A0u;
        // 0x78a8a4: 0x718021  addu        $s0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a8a0) {
            ctx->pc = 0x78A8B8u;
            goto label_78a8b8;
        }
    }
    ctx->pc = 0x78A8A8u;
    // 0x78a8a8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78a8ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78a8b0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x78A8B0u;
    {
        const bool branch_taken_0x78a8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A8B0u;
        // 0x78a8b4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a8b0) {
            ctx->pc = 0x78AA20u;
            goto label_78aa20;
        }
    }
    ctx->pc = 0x78A8B8u;
label_78a8b8:
    // 0x78a8b8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x78a8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x78a8bc: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x78A8BCu;
    {
        const bool branch_taken_0x78a8bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x78A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A8BCu;
        // 0x78a8c0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a8bc) {
            ctx->pc = 0x78A8FCu;
            goto label_78a8fc;
        }
    }
    ctx->pc = 0x78A8C4u;
    // 0x78a8c4: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x78a8c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x78a8c8: 0x2c42007f  sltiu       $v0, $v0, 0x7F
    ctx->pc = 0x78a8c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x78a8cc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78A8CCu;
    {
        const bool branch_taken_0x78a8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78a8cc) {
            ctx->pc = 0x78A8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A8CCu;
            // 0x78a8d0: 0x92020026  lbu         $v0, 0x26($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A8E4u;
            goto label_78a8e4;
        }
    }
    ctx->pc = 0x78A8D4u;
    // 0x78a8d4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78a8d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x78a8d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78a8dc: 0xa2030026  sb          $v1, 0x26($s0)
    ctx->pc = 0x78a8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 3));
    // 0x78a8e0: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x78a8e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_78a8e4:
    // 0x78a8e4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x78A8E4u;
    {
        const bool branch_taken_0x78a8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A8E4u;
        // 0x78a8e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a8e4) {
            ctx->pc = 0x78AA18u;
            goto label_78aa18;
        }
    }
    ctx->pc = 0x78A8ECu;
    // 0x78a8ec: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x78a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78a8f0: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x78a8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x78a8f4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x78A8F4u;
    {
        const bool branch_taken_0x78a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A8F4u;
        // 0x78a8f8: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a8f4) {
            ctx->pc = 0x78AA24u;
            goto label_78aa24;
        }
    }
    ctx->pc = 0x78A8FCu;
label_78a8fc:
    // 0x78a8fc: 0x14e20023  bne         $a3, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x78A8FCu;
    {
        const bool branch_taken_0x78a8fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x78A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A8FCu;
        // 0x78a900: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a8fc) {
            ctx->pc = 0x78A98Cu;
            goto label_78a98c;
        }
    }
    ctx->pc = 0x78A904u;
    // 0x78a904: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x78a904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78a908: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x78a908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x78a90c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x78a90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x78a910: 0x346303ff  ori         $v1, $v1, 0x3FF
    ctx->pc = 0x78a910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1023);
    // 0x78a914: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x78a914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78a918: 0x26310700  addiu       $s1, $s1, 0x700
    ctx->pc = 0x78a918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1792));
    // 0x78a91c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x78a91cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x78a920: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x78a920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x78a924: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x78a924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x78a928: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x78a928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x78a92c: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x78a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x78a930: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x78a930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x78a934: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x78a934u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x78a938: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x78a938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x78a93c: 0x0  nop
    ctx->pc = 0x78a93cu;
    // NOP
label_78a940:
    // 0x78a940: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x78a940u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x78a944: 0x5454000d  bnel        $v0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x78A944u;
    {
        const bool branch_taken_0x78a944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x78a944) {
            ctx->pc = 0x78A948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A944u;
            // 0x78a948: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A97Cu;
            goto label_78a97c;
        }
    }
    ctx->pc = 0x78A94Cu;
    // 0x78a94c: 0x82220005  lb          $v0, 0x5($s1)
    ctx->pc = 0x78a94cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x78a950: 0x5455000a  bnel        $v0, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x78A950u;
    {
        const bool branch_taken_0x78a950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x78a950) {
            ctx->pc = 0x78A954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A950u;
            // 0x78a954: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A97Cu;
            goto label_78a97c;
        }
    }
    ctx->pc = 0x78A958u;
    // 0x78a958: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x78a958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x78a95c: 0x86020016  lh          $v0, 0x16($s0)
    ctx->pc = 0x78a95cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x78a960: 0x52a82  srl         $a1, $a1, 10
    ctx->pc = 0x78a960u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 10));
    // 0x78a964: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78a964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78a968: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x78a968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x78a96c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x78a96cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x78a970: 0xc1e37c2  jal         func_78DF08
    ctx->pc = 0x78A970u;
    SET_GPR_U32(ctx, 31, 0x78A978u);
    ctx->pc = 0x78A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A970u;
    // 0x78a974: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DF08u, 0x78A970u, 0x78A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A978u;
label_78a978:
    // 0x78a978: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x78a978u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_78a97c:
    // 0x78a97c: 0x641fff0  bgez        $s2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x78A97Cu;
    {
        const bool branch_taken_0x78a97c = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x78A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A97Cu;
        // 0x78a980: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a97c) {
            ctx->pc = 0x78A940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a940;
        }
    }
    ctx->pc = 0x78A984u;
    // 0x78a984: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x78A984u;
    {
        const bool branch_taken_0x78a984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A984u;
        // 0x78a988: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a984) {
            ctx->pc = 0x78AA28u;
            goto label_78aa28;
        }
    }
    ctx->pc = 0x78A98Cu;
label_78a98c:
    // 0x78a98c: 0x14e20023  bne         $a3, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x78A98Cu;
    {
        const bool branch_taken_0x78a98c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x78A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A98Cu;
        // 0x78a990: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a98c) {
            ctx->pc = 0x78AA1Cu;
            goto label_78aa1c;
        }
    }
    ctx->pc = 0x78A994u;
    // 0x78a994: 0x26310700  addiu       $s1, $s1, 0x700
    ctx->pc = 0x78a994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1792));
    // 0x78a998: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x78a998u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x78a99c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x78a99cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78a9a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78a9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78a9a4: 0xc1e2c2c  jal         func_78B0B0
    ctx->pc = 0x78A9A4u;
    SET_GPR_U32(ctx, 31, 0x78A9ACu);
    ctx->pc = 0x78A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A9A4u;
    // 0x78a9a8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0B0u, 0x78A9A4u, 0x78A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A9ACu;
label_78a9ac:
    // 0x78a9ac: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x78a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x78a9b0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x78a9b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x78a9b4: 0x2404fc00  addiu       $a0, $zero, -0x400
    ctx->pc = 0x78a9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x78a9b8: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x78a9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x78a9bc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x78a9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x78a9c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x78a9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x78a9c4: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x78a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_78a9c8:
    // 0x78a9c8: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x78a9c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x78a9cc: 0x5454000e  bnel        $v0, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x78A9CCu;
    {
        const bool branch_taken_0x78a9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x78a9cc) {
            ctx->pc = 0x78A9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A9CCu;
            // 0x78a9d0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AA08u;
            goto label_78aa08;
        }
    }
    ctx->pc = 0x78A9D4u;
    // 0x78a9d4: 0x82220005  lb          $v0, 0x5($s1)
    ctx->pc = 0x78a9d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x78a9d8: 0x5455000b  bnel        $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x78A9D8u;
    {
        const bool branch_taken_0x78a9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x78a9d8) {
            ctx->pc = 0x78A9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A9D8u;
            // 0x78a9dc: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78AA08u;
            goto label_78aa08;
        }
    }
    ctx->pc = 0x78A9E0u;
    // 0x78a9e0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x78a9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x78a9e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78a9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a9e8: 0x96020020  lhu         $v0, 0x20($s0)
    ctx->pc = 0x78a9e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x78a9ec: 0x30a503ff  andi        $a1, $a1, 0x3FF
    ctx->pc = 0x78a9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1023);
    // 0x78a9f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78a9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78a9f4: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x78a9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x78a9f8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x78a9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78a9fc: 0xc1e45e6  jal         func_791798
    ctx->pc = 0x78A9FCu;
    SET_GPR_U32(ctx, 31, 0x78AA04u);
    ctx->pc = 0x78AA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A9FCu;
    // 0x78aa00: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x791798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791798u, 0x78A9FCu, 0x78AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AA04u;
label_78aa04:
    // 0x78aa04: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x78aa04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_78aa08:
    // 0x78aa08: 0x641ffef  bgez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x78AA08u;
    {
        const bool branch_taken_0x78aa08 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x78AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AA08u;
        // 0x78aa0c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78aa08) {
            ctx->pc = 0x78A9C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a9c8;
        }
    }
    ctx->pc = 0x78AA10u;
    // 0x78aa10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x78AA10u;
    {
        const bool branch_taken_0x78aa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AA10u;
        // 0x78aa14: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78aa10) {
            ctx->pc = 0x78AA28u;
            goto label_78aa28;
        }
    }
    ctx->pc = 0x78AA18u;
label_78aa18:
    // 0x78aa18: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_78aa1c:
    // 0x78aa1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78aa20:
    // 0x78aa20: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x78aa20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_78aa24:
    // 0x78aa24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x78aa24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_78aa28:
    // 0x78aa28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x78aa28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78aa2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x78aa2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78aa30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x78aa30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78aa34: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x78aa34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78aa38: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x78aa38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78aa3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78aa3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78aa40: 0x3e00008  jr          $ra
    ctx->pc = 0x78AA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AA40u;
        // 0x78aa44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AA48u;
}
