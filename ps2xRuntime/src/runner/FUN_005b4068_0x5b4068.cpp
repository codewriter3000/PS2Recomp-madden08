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

// Function: FUN_005b4068
// Address: 0x5b4068 - 0x5b4250
void FUN_005b4068_0x5b4068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b4068_0x5b4068");
#endif

    switch (ctx->pc) {
        case 0x5b40b0u: goto label_5b40b0;
        case 0x5b411cu: goto label_5b411c;
        case 0x5b4140u: goto label_5b4140;
        case 0x5b4184u: goto label_5b4184;
        case 0x5b41c0u: goto label_5b41c0;
        default: break;
    }

    ctx->pc = 0x5b4068u;

    // 0x5b4068: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b4068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b406c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x5b406cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4070: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b4070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b4074: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5b4074u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4078: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x5b4078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b407c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b407cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4080: 0x94490020  lhu         $t1, 0x20($v0)
    ctx->pc = 0x5b4080u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b4084: 0x11200025  beqz        $t1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5B4084u;
    {
        const bool branch_taken_0x5b4084 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4084u;
        // 0x5b4088: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4084) {
            ctx->pc = 0x5B411Cu;
            goto label_5b411c;
        }
    }
    ctx->pc = 0x5B408Cu;
    // 0x5b408c: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b4090: 0x240d002c  addiu       $t5, $zero, 0x2C
    ctx->pc = 0x5b4090u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b4094: 0xa25818  mult        $t3, $a1, $v0
    ctx->pc = 0x5b4094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x5b4098: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x5b4098u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b409c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5b409cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b40a0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x5b40a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b40a4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x5b40a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b40a8: 0xcd1818  mult        $v1, $a2, $t5
    ctx->pc = 0x5b40a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b40ac: 0x0  nop
    ctx->pc = 0x5b40acu;
    // NOP
label_5b40b0:
    // 0x5b40b0: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x5b40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x5b40b4: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x5b40b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x5b40b8: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x5b40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b40bc: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x5b40bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5b40c0: 0x9043027e  lbu         $v1, 0x27E($v0)
    ctx->pc = 0x5b40c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 638)));
    // 0x5b40c4: 0x546c0011  bnel        $v1, $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B40C4u;
    {
        const bool branch_taken_0x5b40c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 12));
        if (branch_taken_0x5b40c4) {
            ctx->pc = 0x5B40C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B40C4u;
            // 0x5b40c8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B410Cu;
            goto label_5b410c;
        }
    }
    ctx->pc = 0x5B40CCu;
    // 0x5b40cc: 0x8043027f  lb          $v1, 0x27F($v0)
    ctx->pc = 0x5b40ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 639)));
    // 0x5b40d0: 0x2862002d  slti        $v0, $v1, 0x2D
    ctx->pc = 0x5b40d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x5b40d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B40D4u;
    {
        const bool branch_taken_0x5b40d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B40D4u;
        // 0x5b40d8: 0x28620028  slti        $v0, $v1, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b40d4) {
            ctx->pc = 0x5B40F0u;
            goto label_5b40f0;
        }
    }
    ctx->pc = 0x5B40DCu;
    // 0x5b40dc: 0x11040056  beq         $t0, $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x5B40DCu;
    {
        const bool branch_taken_0x5b40dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        ctx->pc = 0x5B40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B40DCu;
        // 0x5b40e0: 0x39020004  xori        $v0, $t0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b40dc) {
            ctx->pc = 0x5B4238u;
            goto label_5b4238;
        }
    }
    ctx->pc = 0x5B40E4u;
    // 0x5b40e4: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x5b40e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b40e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5B40E8u;
    {
        const bool branch_taken_0x5b40e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B40E8u;
        // 0x5b40ec: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b40e8) {
            ctx->pc = 0x5B411Cu;
            goto label_5b411c;
        }
    }
    ctx->pc = 0x5B40F0u;
label_5b40f0:
    // 0x5b40f0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B40F0u;
    {
        const bool branch_taken_0x5b40f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b40f0) {
            ctx->pc = 0x5B411Cu;
            goto label_5b411c;
        }
    }
    ctx->pc = 0x5B40F8u;
    // 0x5b40f8: 0x1104004d  beq         $t0, $a0, . + 4 + (0x4D << 2)
    ctx->pc = 0x5B40F8u;
    {
        const bool branch_taken_0x5b40f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        ctx->pc = 0x5B40FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B40F8u;
        // 0x5b40fc: 0x39020004  xori        $v0, $t0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b40f8) {
            ctx->pc = 0x5B4230u;
            goto label_5b4230;
        }
    }
    ctx->pc = 0x5B4100u;
    // 0x5b4100: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x5b4100u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4104: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B4104u;
    {
        const bool branch_taken_0x5b4104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4104u;
        // 0x5b4108: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4104) {
            ctx->pc = 0x5B411Cu;
            goto label_5b411c;
        }
    }
    ctx->pc = 0x5B410Cu;
label_5b410c:
    // 0x5b410c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x5b410cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b4110: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x5b4110u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x5b4114: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5B4114u;
    {
        const bool branch_taken_0x5b4114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4114u;
        // 0x5b4118: 0xcd1818  mult        $v1, $a2, $t5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4114) {
            ctx->pc = 0x5B40B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b40b0;
        }
    }
    ctx->pc = 0x5B411Cu;
label_5b411c:
    // 0x5b411c: 0x1120004a  beqz        $t1, . + 4 + (0x4A << 2)
    ctx->pc = 0x5B411Cu;
    {
        const bool branch_taken_0x5b411c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B411Cu;
        // 0x5b4120: 0x240d0032  addiu       $t5, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b411c) {
            ctx->pc = 0x5B4248u;
            goto label_5b4248;
        }
    }
    ctx->pc = 0x5B4124u;
    // 0x5b4124: 0x11200017  beqz        $t1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5B4124u;
    {
        const bool branch_taken_0x5b4124 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4124u;
        // 0x5b4128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4124) {
            ctx->pc = 0x5B4184u;
            goto label_5b4184;
        }
    }
    ctx->pc = 0x5B412Cu;
    // 0x5b412c: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b4130: 0x240c002c  addiu       $t4, $zero, 0x2C
    ctx->pc = 0x5b4130u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b4134: 0xa24018  mult        $t0, $a1, $v0
    ctx->pc = 0x5b4134u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x5b4138: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x5b4138u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b413c: 0xcc1818  mult        $v1, $a2, $t4
    ctx->pc = 0x5b413cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b4140:
    // 0x5b4140: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x5b4140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5b4144: 0x1422021  addu        $a0, $t2, $v0
    ctx->pc = 0x5b4144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b4148: 0x9083027e  lbu         $v1, 0x27E($a0)
    ctx->pc = 0x5b4148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 638)));
    // 0x5b414c: 0x146b0009  bne         $v1, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B414Cu;
    {
        const bool branch_taken_0x5b414c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x5B4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B414Cu;
        // 0x5b4150: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b414c) {
            ctx->pc = 0x5B4174u;
            goto label_5b4174;
        }
    }
    ctx->pc = 0x5B4154u;
    // 0x5b4154: 0x8082027f  lb          $v0, 0x27F($a0)
    ctx->pc = 0x5b4154u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 639)));
    // 0x5b4158: 0x28420028  slti        $v0, $v0, 0x28
    ctx->pc = 0x5b4158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x5b415c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5B415Cu;
    {
        const bool branch_taken_0x5b415c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B415Cu;
        // 0x5b4160: 0x9083027f  lbu         $v1, 0x27F($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 639)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b415c) {
            ctx->pc = 0x5B4228u;
            goto label_5b4228;
        }
    }
    ctx->pc = 0x5B4164u;
    // 0x5b4164: 0x2462000a  addiu       $v0, $v1, 0xA
    ctx->pc = 0x5b4164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x5b4168: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x5b4168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5b416c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B416Cu;
    {
        const bool branch_taken_0x5b416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B416Cu;
        // 0x5b4170: 0x26e03  sra         $t5, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b416c) {
            ctx->pc = 0x5B4184u;
            goto label_5b4184;
        }
    }
    ctx->pc = 0x5B4174u;
label_5b4174:
    // 0x5b4174: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x5b4174u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b4178: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x5b4178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x5b417c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5B417Cu;
    {
        const bool branch_taken_0x5b417c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B417Cu;
        // 0x5b4180: 0xcc1818  mult        $v1, $a2, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b417c) {
            ctx->pc = 0x5B4140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4140;
        }
    }
    ctx->pc = 0x5B4184u;
label_5b4184:
    // 0x5b4184: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b4184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4188: 0x11200022  beqz        $t1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B4188u;
    {
        const bool branch_taken_0x5b4188 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4188u;
        // 0x5b418c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4188) {
            ctx->pc = 0x5B4214u;
            goto label_5b4214;
        }
    }
    ctx->pc = 0x5B4190u;
    // 0x5b4190: 0x24030dc0  addiu       $v1, $zero, 0xDC0
    ctx->pc = 0x5b4190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b4194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b4194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b4198: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x5b4198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5b419c: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x5b419cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x5b41a0: 0x9043027e  lbu         $v1, 0x27E($v0)
    ctx->pc = 0x5b41a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 638)));
    // 0x5b41a4: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5B41A4u;
    {
        const bool branch_taken_0x5b41a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5B41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B41A4u;
        // 0x5b41a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b41a4) {
            ctx->pc = 0x5B4218u;
            goto label_5b4218;
        }
    }
    ctx->pc = 0x5B41ACu;
    // 0x5b41ac: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x5b41acu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b41b0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x5b41b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b41b4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5b41b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b41b8: 0xc51818  mult        $v1, $a2, $a1
    ctx->pc = 0x5b41b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b41bc: 0x0  nop
    ctx->pc = 0x5b41bcu;
    // NOP
label_5b41c0:
    // 0x5b41c0: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x5b41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x5b41c4: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x5b41c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b41c8: 0x9043027f  lbu         $v1, 0x27F($v0)
    ctx->pc = 0x5b41c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 639)));
    // 0x5b41cc: 0x9044027b  lbu         $a0, 0x27B($v0)
    ctx->pc = 0x5b41ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 635)));
    // 0x5b41d0: 0x1a31823  subu        $v1, $t5, $v1
    ctx->pc = 0x5b41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x5b41d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x5b41d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b41d8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x5b41d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x5b41dc: 0x32603  sra         $a0, $v1, 24
    ctx->pc = 0x5b41dcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 24));
    // 0x5b41e0: 0x148b000c  bne         $a0, $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x5B41E0u;
    {
        const bool branch_taken_0x5b41e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 11));
        ctx->pc = 0x5B41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B41E0u;
        // 0x5b41e4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b41e0) {
            ctx->pc = 0x5B4214u;
            goto label_5b4214;
        }
    }
    ctx->pc = 0x5B41E8u;
    // 0x5b41e8: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x5b41e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x5b41ec: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x5b41ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b41f0: 0xc9102b  sltu        $v0, $a2, $t1
    ctx->pc = 0x5b41f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x5b41f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B41F4u;
    {
        const bool branch_taken_0x5b41f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B41F4u;
        // 0x5b41f8: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b41f4) {
            ctx->pc = 0x5B4214u;
            goto label_5b4214;
        }
    }
    ctx->pc = 0x5B41FCu;
    // 0x5b41fc: 0xc51818  mult        $v1, $a2, $a1
    ctx->pc = 0x5b41fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b4200: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x5b4200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x5b4204: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x5b4204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b4208: 0x9043027e  lbu         $v1, 0x27E($v0)
    ctx->pc = 0x5b4208u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 638)));
    // 0x5b420c: 0x1464ffec  bne         $v1, $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5B420Cu;
    {
        const bool branch_taken_0x5b420c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5B4210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B420Cu;
        // 0x5b4210: 0xc51818  mult        $v1, $a2, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b420c) {
            ctx->pc = 0x5B41C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b41c0;
        }
    }
    ctx->pc = 0x5B4214u;
label_5b4214:
    // 0x5b4214: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5b4214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5b4218:
    // 0x5b4218: 0x15020009  bne         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B4218u;
    {
        const bool branch_taken_0x5b4218 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4218u;
        // 0x5b421c: 0x39030002  xori        $v1, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4218) {
            ctx->pc = 0x5B4240u;
            goto label_5b4240;
        }
    }
    ctx->pc = 0x5B4220u;
    // 0x5b4220: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B4220u;
    {
        const bool branch_taken_0x5b4220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4220u;
        // 0x5b4224: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4220) {
            ctx->pc = 0x5B4248u;
            goto label_5b4248;
        }
    }
    ctx->pc = 0x5B4228u;
label_5b4228:
    // 0x5b4228: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x5B4228u;
    {
        const bool branch_taken_0x5b4228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4228u;
        // 0x5b422c: 0x240d0032  addiu       $t5, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4228) {
            ctx->pc = 0x5B4184u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4184;
        }
    }
    ctx->pc = 0x5B4230u;
label_5b4230:
    // 0x5b4230: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x5B4230u;
    {
        const bool branch_taken_0x5b4230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4230u;
        // 0x5b4234: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4230) {
            ctx->pc = 0x5B411Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b411c;
        }
    }
    ctx->pc = 0x5B4238u;
label_5b4238:
    // 0x5b4238: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x5B4238u;
    {
        const bool branch_taken_0x5b4238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4238u;
        // 0x5b423c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4238) {
            ctx->pc = 0x5B411Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b411c;
        }
    }
    ctx->pc = 0x5B4240u;
label_5b4240:
    // 0x5b4240: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5b4240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5b4244: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x5b4244u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_5b4248:
    // 0x5b4248: 0x3e00008  jr          $ra
    ctx->pc = 0x5B4248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4248u;
        // 0x5b424c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4250u;
}
