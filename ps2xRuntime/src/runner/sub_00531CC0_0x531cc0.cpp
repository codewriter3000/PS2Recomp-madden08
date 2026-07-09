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

// Function: sub_00531CC0
// Address: 0x531cc0 - 0x531d78
void sub_00531CC0_0x531cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00531CC0_0x531cc0");
#endif

    switch (ctx->pc) {
        case 0x531ce4u: goto label_531ce4;
        case 0x531cf8u: goto label_531cf8;
        default: break;
    }

    ctx->pc = 0x531cc0u;

    // 0x531cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x531cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x531cc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x531cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x531cc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x531cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x531ccc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x531cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531cd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x531cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x531cd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x531cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x531cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x531cdc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x531CDCu;
    SET_GPR_U32(ctx, 31, 0x531CE4u);
    ctx->pc = 0x531CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531CDCu;
    // 0x531ce0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x531CDCu, 0x531CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531CE4u;
label_531ce4:
    // 0x531ce4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x531ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x531ce8: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x531CE8u;
    {
        const bool branch_taken_0x531ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x531CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531CE8u;
        // 0x531cec: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531ce8) {
            ctx->pc = 0x531D58u;
            goto label_531d58;
        }
    }
    ctx->pc = 0x531CF0u;
    // 0x531cf0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x531CF0u;
    SET_GPR_U32(ctx, 31, 0x531CF8u);
    ctx->pc = 0x531CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531CF0u;
    // 0x531cf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x531CF0u, 0x531CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531CF8u;
label_531cf8:
    // 0x531cf8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x531cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531cfc: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x531cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x531d00: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x531d00u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531d04: 0x28a30016  slti        $v1, $a1, 0x16
    ctx->pc = 0x531d04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x531d08: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x531D08u;
    {
        const bool branch_taken_0x531d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x531D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531D08u;
        // 0x531d0c: 0x28a20014  slti        $v0, $a1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x531d08) {
            ctx->pc = 0x531D5Cu;
            goto label_531d5c;
        }
    }
    ctx->pc = 0x531D10u;
    // 0x531d10: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x531D10u;
    {
        const bool branch_taken_0x531d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x531d10) {
            ctx->pc = 0x531D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531D10u;
            // 0x531d14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531D60u;
            goto label_531d60;
        }
    }
    ctx->pc = 0x531D18u;
    // 0x531d18: 0x92220fbd  lbu         $v0, 0xFBD($s1)
    ctx->pc = 0x531d18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4029)));
    // 0x531d1c: 0x1045000b  beq         $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x531D1Cu;
    {
        const bool branch_taken_0x531d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x531D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531D1Cu;
        // 0x531d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531d1c) {
            ctx->pc = 0x531D4Cu;
            goto label_531d4c;
        }
    }
    ctx->pc = 0x531D24u;
    // 0x531d24: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x531d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x531d28: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x531d28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x531d2c: 0x3403ea60  ori         $v1, $zero, 0xEA60
    ctx->pc = 0x531d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60000);
    // 0x531d30: 0xa6030062  sh          $v1, 0x62($s0)
    ctx->pc = 0x531d30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x531d34: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x531d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x531d38: 0xa2040005  sb          $a0, 0x5($s0)
    ctx->pc = 0x531d38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x531d3c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x531d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x531d40: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x531d40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x531d44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x531D44u;
    {
        const bool branch_taken_0x531d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531D44u;
        // 0x531d48: 0xa2040004  sb          $a0, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531d44) {
            ctx->pc = 0x531D50u;
            goto label_531d50;
        }
    }
    ctx->pc = 0x531D4Cu;
label_531d4c:
    // 0x531d4c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x531d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_531d50:
    // 0x531d50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x531D50u;
    {
        const bool branch_taken_0x531d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531D50u;
        // 0x531d54: 0xa2250fbd  sb          $a1, 0xFBD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4029), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531d50) {
            ctx->pc = 0x531D5Cu;
            goto label_531d5c;
        }
    }
    ctx->pc = 0x531D58u;
label_531d58:
    // 0x531d58: 0xa2220fbd  sb          $v0, 0xFBD($s1)
    ctx->pc = 0x531d58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4029), (uint8_t)GPR_U32(ctx, 2));
label_531d5c:
    // 0x531d5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x531d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_531d60:
    // 0x531d60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x531d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x531d64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x531d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x531d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x531d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x531d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x531D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531D6Cu;
        // 0x531d70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531D74u;
    // 0x531d74: 0x0  nop
    ctx->pc = 0x531d74u;
    // NOP
}
