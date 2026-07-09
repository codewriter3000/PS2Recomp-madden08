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

// Function: sub_002C9828
// Address: 0x2c9828 - 0x2c9bf8
void sub_002C9828_0x2c9828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9828_0x2c9828");
#endif

    switch (ctx->pc) {
        case 0x2c98c8u: goto label_2c98c8;
        case 0x2c9918u: goto label_2c9918;
        case 0x2c9990u: goto label_2c9990;
        case 0x2c99a4u: goto label_2c99a4;
        case 0x2c99ccu: goto label_2c99cc;
        case 0x2c99e4u: goto label_2c99e4;
        case 0x2c9a00u: goto label_2c9a00;
        case 0x2c9a38u: goto label_2c9a38;
        case 0x2c9b20u: goto label_2c9b20;
        case 0x2c9b34u: goto label_2c9b34;
        case 0x2c9b50u: goto label_2c9b50;
        case 0x2c9b80u: goto label_2c9b80;
        case 0x2c9bc8u: goto label_2c9bc8;
        default: break;
    }

    ctx->pc = 0x2c9828u;

    // 0x2c9828: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2c9828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2c982c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c982cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c9830: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2c9830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2c9834: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2c9834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2c9838: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c9838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c983c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2c983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2c9840: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2c9840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2c9844: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2c9844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2c9848: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2c9848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c984c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2c984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2c9850: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2c9850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2c9854: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2c9854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2c9858: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2c9858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2c985c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2c985cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2c9860: 0x8c434334  lw          $v1, 0x4334($v0)
    ctx->pc = 0x2c9860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17204)));
    // 0x2c9864: 0x106000d8  beqz        $v1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x2C9864u;
    {
        const bool branch_taken_0x2c9864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9864u;
        // 0x2c9868: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9864) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C986Cu;
    // 0x2c986c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c9870: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C9870u;
    {
        const bool branch_taken_0x2c9870 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9870u;
        // 0x2c9874: 0x3a420002  xori        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9870) {
            ctx->pc = 0x2C989Cu;
            goto label_2c989c;
        }
    }
    ctx->pc = 0x2C9878u;
    // 0x2c9878: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c9878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c987c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c987cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9880: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9880u;
    {
        const bool branch_taken_0x2c9880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9880u;
        // 0x2c9884: 0x38630002  xori        $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9880) {
            ctx->pc = 0x2C9890u;
            goto label_2c9890;
        }
    }
    ctx->pc = 0x2C9888u;
    // 0x2c9888: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9888u;
    {
        const bool branch_taken_0x2c9888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9888u;
        // 0x2c988c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9888) {
            ctx->pc = 0x2C9898u;
            goto label_2c9898;
        }
    }
    ctx->pc = 0x2C9890u;
label_2c9890:
    // 0x2c9890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c9890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9894: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x2c9894u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_2c9898:
    // 0x2c9898: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x2c9898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
label_2c989c:
    // 0x2c989c: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x2c989cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c98a0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C98A0u;
    {
        const bool branch_taken_0x2c98a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C98A0u;
        // 0x2c98a4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c98a0) {
            ctx->pc = 0x2C98B4u;
            goto label_2c98b4;
        }
    }
    ctx->pc = 0x2C98A8u;
    // 0x2c98a8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2c98a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2c98ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C98ACu;
    {
        const bool branch_taken_0x2c98ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C98ACu;
        // 0x2c98b0: 0x8c544338  lw          $s4, 0x4338($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c98ac) {
            ctx->pc = 0x2C98BCu;
            goto label_2c98bc;
        }
    }
    ctx->pc = 0x2C98B4u;
label_2c98b4:
    // 0x2c98b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2c98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2c98b8: 0x8c54433c  lw          $s4, 0x433C($v0)
    ctx->pc = 0x2c98b8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
label_2c98bc:
    // 0x2c98bc: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x2c98bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c98c0: 0xc1c2ce6  jal         func_70B398
    ctx->pc = 0x2C98C0u;
    SET_GPR_U32(ctx, 31, 0x2C98C8u);
    ctx->pc = 0x2C98C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C98C0u;
    // 0x2c98c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B398u, 0x2C98C0u, 0x2C98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C98C8u;
label_2c98c8:
    // 0x2c98c8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2C98C8u;
    {
        const bool branch_taken_0x2c98c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C98C8u;
        // 0x2c98cc: 0x24024b94  addiu       $v0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c98c8) {
            ctx->pc = 0x2C9A1Cu;
            goto label_2c9a1c;
        }
    }
    ctx->pc = 0x2C98D0u;
    // 0x2c98d0: 0x26230028  addiu       $v1, $s1, 0x28
    ctx->pc = 0x2c98d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x2c98d4: 0x2829018  mult        $s2, $s4, $v0
    ctx->pc = 0x2c98d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x2c98d8: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x2c98d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c98dc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2c98dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2c98e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c98e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c98e4: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x2c98e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c98e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c98e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c98ec: 0x2c8200c8  sltiu       $v0, $a0, 0xC8
    ctx->pc = 0x2c98ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2c98f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C98F0u;
    {
        const bool branch_taken_0x2c98f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C98F0u;
        // 0x2c98f4: 0xac700000  sw          $s0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c98f0) {
            ctx->pc = 0x2C9918u;
            goto label_2c9918;
        }
    }
    ctx->pc = 0x2C98F8u;
    // 0x2c98f8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2c98f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c98fc: 0x26420024  addiu       $v0, $s2, 0x24
    ctx->pc = 0x2c98fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x2c9900: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x2c9900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2c9904: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2c9904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2c9908: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c990c: 0x24a53be0  addiu       $a1, $a1, 0x3BE0
    ctx->pc = 0x2c990cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15328));
    // 0x2c9910: 0xc1c2cfa  jal         func_70B3E8
    ctx->pc = 0x2C9910u;
    SET_GPR_U32(ctx, 31, 0x2C9918u);
    ctx->pc = 0x2C9914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9910u;
    // 0x2c9914: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B3E8u, 0x2C9910u, 0x2C9918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9918u;
label_2c9918:
    // 0x2c9918: 0x12a000ab  beqz        $s5, . + 4 + (0xAB << 2)
    ctx->pc = 0x2C9918u;
    {
        const bool branch_taken_0x2c9918 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9918u;
        // 0x2c991c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9918) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C9920u;
    // 0x2c9920: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2c9920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c9924: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x2c9924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2c9928: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x2c9928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2c992c: 0x8c723c10  lw          $s2, 0x3C10($v1)
    ctx->pc = 0x2c992cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15376)));
    // 0x2c9930: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C9930u;
    {
        const bool branch_taken_0x2c9930 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9930u;
        // 0x2c9934: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9930) {
            ctx->pc = 0x2C9950u;
            goto label_2c9950;
        }
    }
    ctx->pc = 0x2C9938u;
    // 0x2c9938: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c9938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c993c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2c993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c9940: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C9940u;
    {
        const bool branch_taken_0x2c9940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9940u;
        // 0x2c9944: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9940) {
            ctx->pc = 0x2C9968u;
            goto label_2c9968;
        }
    }
    ctx->pc = 0x2C9948u;
    // 0x2c9948: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x2C9948u;
    {
        const bool branch_taken_0x2c9948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9948u;
        // 0x2c994c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9948) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C9950u;
label_2c9950:
    // 0x2c9950: 0x1655000a  bne         $s2, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x2C9950u;
    {
        const bool branch_taken_0x2c9950 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x2C9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9950u;
        // 0x2c9954: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9950) {
            ctx->pc = 0x2C997Cu;
            goto label_2c997c;
        }
    }
    ctx->pc = 0x2C9958u;
    // 0x2c9958: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c9958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c995c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2c995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c9960: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C9960u;
    {
        const bool branch_taken_0x2c9960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C9964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9960u;
        // 0x2c9964: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9960) {
            ctx->pc = 0x2C9974u;
            goto label_2c9974;
        }
    }
    ctx->pc = 0x2C9968u;
label_2c9968:
    // 0x2c9968: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2c9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c996c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2C996Cu;
    {
        const bool branch_taken_0x2c996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C996Cu;
        // 0x2c9970: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c996c) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C9974u;
label_2c9974:
    // 0x2c9974: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2C9974u;
    {
        const bool branch_taken_0x2c9974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9974u;
        // 0x2c9978: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9974) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C997Cu;
label_2c997c:
    // 0x2c997c: 0x56420093  bnel        $s2, $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x2C997Cu;
    {
        const bool branch_taken_0x2c997c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c997c) {
            ctx->pc = 0x2C9980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C997Cu;
            // 0x2c9980: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9BCCu;
            goto label_2c9bcc;
        }
    }
    ctx->pc = 0x2C9984u;
    // 0x2c9984: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c9984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9988: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x2C9988u;
    SET_GPR_U32(ctx, 31, 0x2C9990u);
    ctx->pc = 0x2C998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9988u;
    // 0x2c998c: 0x14200a  movz        $a0, $zero, $s4 (Delay Slot)
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x2C9988u, 0x2C9990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9990u;
label_2c9990:
    // 0x2c9990: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x2c9990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2c9994: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2c9994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c9998: 0x8c643c08  lw          $a0, 0x3C08($v1)
    ctx->pc = 0x2c9998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15368)));
    // 0x2c999c: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x2C999Cu;
    SET_GPR_U32(ctx, 31, 0x2C99A4u);
    ctx->pc = 0x2C99A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C999Cu;
    // 0x2c99a0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x2C999Cu, 0x2C99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C99A4u;
label_2c99a4:
    // 0x2c99a4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c99a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c99a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2c99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c99ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C99ACu;
    {
        const bool branch_taken_0x2c99ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99ACu;
        // 0x2c99b0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99ac) {
            ctx->pc = 0x2C99BCu;
            goto label_2c99bc;
        }
    }
    ctx->pc = 0x2C99B4u;
    // 0x2c99b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C99B4u;
    {
        const bool branch_taken_0x2c99b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99B4u;
        // 0x2c99b8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99b4) {
            ctx->pc = 0x2C9A00u;
            goto label_2c9a00;
        }
    }
    ctx->pc = 0x2C99BCu;
label_2c99bc:
    // 0x2c99bc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C99BCu;
    {
        const bool branch_taken_0x2c99bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C99C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99BCu;
        // 0x2c99c0: 0x8f8507a8  lw          $a1, 0x7A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99bc) {
            ctx->pc = 0x2C9A00u;
            goto label_2c9a00;
        }
    }
    ctx->pc = 0x2C99C4u;
    // 0x2c99c4: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x2C99C4u;
    SET_GPR_U32(ctx, 31, 0x2C99CCu);
    ctx->pc = 0x2C99C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C99C4u;
    // 0x2c99c8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x2C99C4u, 0x2C99CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C99CCu;
label_2c99cc:
    // 0x2c99cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C99CCu;
    {
        const bool branch_taken_0x2c99cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99CCu;
        // 0x2c99d0: 0x8f8507ac  lw          $a1, 0x7AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99cc) {
            ctx->pc = 0x2C99DCu;
            goto label_2c99dc;
        }
    }
    ctx->pc = 0x2C99D4u;
    // 0x2c99d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C99D4u;
    {
        const bool branch_taken_0x2c99d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99D4u;
        // 0x2c99d8: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99d4) {
            ctx->pc = 0x2C9A00u;
            goto label_2c9a00;
        }
    }
    ctx->pc = 0x2C99DCu;
label_2c99dc:
    // 0x2c99dc: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x2C99DCu;
    SET_GPR_U32(ctx, 31, 0x2C99E4u);
    ctx->pc = 0x2C99E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C99DCu;
    // 0x2c99e0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x2C99DCu, 0x2C99E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C99E4u;
label_2c99e4:
    // 0x2c99e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C99E4u;
    {
        const bool branch_taken_0x2c99e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99E4u;
        // 0x2c99e8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99e4) {
            ctx->pc = 0x2C99F4u;
            goto label_2c99f4;
        }
    }
    ctx->pc = 0x2C99ECu;
    // 0x2c99ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C99ECu;
    {
        const bool branch_taken_0x2c99ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99ECu;
        // 0x2c99f0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99ec) {
            ctx->pc = 0x2C9A00u;
            goto label_2c9a00;
        }
    }
    ctx->pc = 0x2C99F4u;
label_2c99f4:
    // 0x2c99f4: 0x8f8507b8  lw          $a1, 0x7B8($gp)
    ctx->pc = 0x2c99f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1976)));
    // 0x2c99f8: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x2C99F8u;
    SET_GPR_U32(ctx, 31, 0x2C9A00u);
    ctx->pc = 0x2C99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C99F8u;
    // 0x2c99fc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x2C99F8u, 0x2C9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9A00u;
label_2c9a00:
    // 0x2c9a00: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2c9a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2c9a04: 0x2e31018  mult        $v0, $s7, $v1
    ctx->pc = 0x2c9a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c9a08: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x2c9a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2c9a0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c9a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9a10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2c9a14: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2C9A14u;
    {
        const bool branch_taken_0x2c9a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A14u;
        // 0x2c9a18: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9a14) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C9A1Cu;
label_2c9a1c:
    // 0x2c9a1c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c9a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c9a20: 0x12420069  beq         $s2, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x2C9A20u;
    {
        const bool branch_taken_0x2c9a20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A20u;
        // 0x2c9a24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9a20) {
            ctx->pc = 0x2C9BC8u;
            goto label_2c9bc8;
        }
    }
    ctx->pc = 0x2C9A28u;
    // 0x2c9a28: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2c9a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2c9a2c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2c9a2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9a30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2C9A30u;
    SET_GPR_U32(ctx, 31, 0x2C9A38u);
    ctx->pc = 0x2C9A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9A30u;
    // 0x2c9a34: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2C9A30u, 0x2C9A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9A38u;
label_2c9a38:
    // 0x2c9a38: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2c9a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2c9a3c: 0x3a850001  xori        $a1, $s4, 0x1
    ctx->pc = 0x2c9a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x2c9a40: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x2c9a40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2c9a44: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x2c9a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x2c9a48: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x2c9a48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2c9a4c: 0x2622006c  addiu       $v0, $s1, 0x6C
    ctx->pc = 0x2c9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x2c9a50: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x2c9a50u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x2c9a54: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2c9a54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2c9a58: 0x24c67000  addiu       $a2, $a2, 0x7000
    ctx->pc = 0x2c9a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28672));
    // 0x2c9a5c: 0x2294821  addu        $t1, $s1, $t1
    ctx->pc = 0x2c9a5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
    // 0x2c9a60: 0x855821  addu        $t3, $a0, $a1
    ctx->pc = 0x2c9a60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c9a64: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x2c9a64u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x2c9a68: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2c9a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2c9a6c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2c9a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2c9a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c9a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c9a74: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x2c9a74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c9a78: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2c9a78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c9a7c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x2c9a7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x2c9a80: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2c9a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c9a84: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2c9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2c9a88: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x2c9a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2c9a8c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2c9a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2c9a90: 0x8d25435c  lw          $a1, 0x435C($t1)
    ctx->pc = 0x2c9a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 17244)));
    // 0x2c9a94: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x2c9a94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2c9a98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c9a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c9a9c: 0x8c4c0000  lw          $t4, 0x0($v0)
    ctx->pc = 0x2c9a9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c9aa0: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x2c9aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2c9aa4: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x2c9aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x2c9aa8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2c9aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2c9aac: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2c9aacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c9ab0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9AB0u;
    {
        const bool branch_taken_0x2c9ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9AB0u;
        // 0x2c9ab4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9ab0) {
            ctx->pc = 0x2C9AC0u;
            goto label_2c9ac0;
        }
    }
    ctx->pc = 0x2C9AB8u;
    // 0x2c9ab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C9AB8u;
    {
        const bool branch_taken_0x2c9ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9AB8u;
        // 0x2c9abc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9ab8) {
            ctx->pc = 0x2C9ACCu;
            goto label_2c9acc;
        }
    }
    ctx->pc = 0x2C9AC0u;
label_2c9ac0:
    // 0x2c9ac0: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x2c9ac0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2c9ac4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9ac8: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x2c9ac8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_2c9acc:
    // 0x2c9acc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c9accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c9ad0: 0x2403ffdc  addiu       $v1, $zero, -0x24
    ctx->pc = 0x2c9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967260));
    // 0x2c9ad4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2c9ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2c9ad8: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x2c9ad8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2c9adc: 0x8c494340  lw          $t1, 0x4340($v0)
    ctx->pc = 0x2c9adcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17216)));
    // 0x2c9ae0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c9ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9ae4: 0x8c484350  lw          $t0, 0x4350($v0)
    ctx->pc = 0x2c9ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17232)));
    // 0x2c9ae8: 0x240affdd  addiu       $t2, $zero, -0x23
    ctx->pc = 0x2c9ae8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967261));
    // 0x2c9aec: 0x28e20024  slti        $v0, $a3, 0x24
    ctx->pc = 0x2c9aecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x2c9af0: 0x240b0023  addiu       $t3, $zero, 0x23
    ctx->pc = 0x2c9af0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2c9af4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c9af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c9af8: 0xe2580b  movn        $t3, $a3, $v0
    ctx->pc = 0x2c9af8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x2c9afc: 0xe3500b  movn        $t2, $a3, $v1
    ctx->pc = 0x2c9afcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 7));
    // 0x2c9b00: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2c9b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x2c9b04: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2c9b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2c9b08: 0x24a565a8  addiu       $a1, $a1, 0x65A8
    ctx->pc = 0x2c9b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26024));
    // 0x2c9b0c: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x2c9b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9b10: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2c9b10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2c9b14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2c9b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c9b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C9B18u;
    SET_GPR_U32(ctx, 31, 0x2C9B20u);
    ctx->pc = 0x2C9B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9B18u;
    // 0x2c9b1c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C9B18u, 0x2C9B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9B20u;
label_2c9b20:
    // 0x2c9b20: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2C9B20u;
    {
        const bool branch_taken_0x2c9b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9B20u;
        // 0x2c9b24: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9b20) {
            ctx->pc = 0x2C9BB8u;
            goto label_2c9bb8;
        }
    }
    ctx->pc = 0x2C9B28u;
    // 0x2c9b28: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x2c9b28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9b2c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x2C9B2Cu;
    SET_GPR_U32(ctx, 31, 0x2C9B34u);
    ctx->pc = 0x2C9B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9B2Cu;
    // 0x2c9b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2C9B2Cu, 0x2C9B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9B34u;
label_2c9b34:
    // 0x2c9b34: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c9b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c9b38: 0xa7a20034  sh          $v0, 0x34($sp)
    ctx->pc = 0x2c9b38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c9b3c: 0x24a56638  addiu       $a1, $a1, 0x6638
    ctx->pc = 0x2c9b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26168));
    // 0x2c9b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c9b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9b44: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2c9b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C9B48u;
    SET_GPR_U32(ctx, 31, 0x2C9B50u);
    ctx->pc = 0x2C9B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9B48u;
    // 0x2c9b4c: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C9B48u, 0x2C9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9B50u;
label_2c9b50:
    // 0x2c9b50: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2c9b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2c9b54: 0x26220028  addiu       $v0, $s1, 0x28
    ctx->pc = 0x2c9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x2c9b58: 0x2e39818  mult        $s3, $s7, $v1
    ctx->pc = 0x2c9b58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x2c9b5c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2c9b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2c9b60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c9b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c9b64: 0x24700001  addiu       $s0, $v1, 0x1
    ctx->pc = 0x2c9b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c9b68: 0x2e0300c8  sltiu       $v1, $s0, 0xC8
    ctx->pc = 0x2c9b68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2c9b6c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C9B6Cu;
    {
        const bool branch_taken_0x2c9b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9B6Cu;
        // 0x2c9b70: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9b6c) {
            ctx->pc = 0x2C9BB4u;
            goto label_2c9bb4;
        }
    }
    ctx->pc = 0x2C9B74u;
    // 0x2c9b74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c9b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9b78: 0xc1c2ccc  jal         func_70B330
    ctx->pc = 0x2C9B78u;
    SET_GPR_U32(ctx, 31, 0x2C9B80u);
    ctx->pc = 0x2C9B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9B78u;
    // 0x2c9b7c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B330u, 0x2C9B78u, 0x2C9B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9B80u;
label_2c9b80:
    // 0x2c9b80: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2c9b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c9b84: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x2c9b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c9b88: 0x2032018  mult        $a0, $s0, $v1
    ctx->pc = 0x2c9b88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2c9b8c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2c9b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2c9b90: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x2c9b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x2c9b94: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x2c9b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2c9b98: 0xac823c04  sw          $v0, 0x3C04($a0)
    ctx->pc = 0x2c9b98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 15364), GPR_U32(ctx, 2));
    // 0x2c9b9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2c9b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ba0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2c9ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ba4: 0xaca63c14  sw          $a2, 0x3C14($a1)
    ctx->pc = 0x2c9ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 15380), GPR_U32(ctx, 6));
    // 0x2c9ba8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c9ba8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9bac: 0xac523c10  sw          $s2, 0x3C10($v0)
    ctx->pc = 0x2c9bacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15376), GPR_U32(ctx, 18));
    // 0x2c9bb0: 0xac673c08  sw          $a3, 0x3C08($v1)
    ctx->pc = 0x2c9bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 15368), GPR_U32(ctx, 7));
label_2c9bb4:
    // 0x2c9bb4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2c9bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2c9bb8:
    // 0x2c9bb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C9BB8u;
    {
        const bool branch_taken_0x2c9bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9BB8u;
        // 0x2c9bbc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9bb8) {
            ctx->pc = 0x2C9BCCu;
            goto label_2c9bcc;
        }
    }
    ctx->pc = 0x2C9BC0u;
    // 0x2c9bc0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2C9BC0u;
    SET_GPR_U32(ctx, 31, 0x2C9BC8u);
    ctx->pc = 0x2C9BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9BC0u;
    // 0x2c9bc4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2C9BC0u, 0x2C9BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9BC8u;
label_2c9bc8:
    // 0x2c9bc8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2c9bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2c9bcc:
    // 0x2c9bcc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2c9bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2c9bd0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2c9bd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c9bd4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2c9bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c9bd8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2c9bd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c9bdc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2c9bdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c9be0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2c9be0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c9be4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2c9be4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c9be8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2c9be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c9bec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9BECu;
        // 0x2c9bf0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9BF4u;
    // 0x2c9bf4: 0x0  nop
    ctx->pc = 0x2c9bf4u;
    // NOP
}
