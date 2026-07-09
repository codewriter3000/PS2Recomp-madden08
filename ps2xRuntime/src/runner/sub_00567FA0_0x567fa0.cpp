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

// Function: sub_00567FA0
// Address: 0x567fa0 - 0x5680a8
void sub_00567FA0_0x567fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00567FA0_0x567fa0");
#endif

    switch (ctx->pc) {
        case 0x567fc4u: goto label_567fc4;
        case 0x568004u: goto label_568004;
        case 0x56805cu: goto label_56805c;
        case 0x568078u: goto label_568078;
        case 0x568084u: goto label_568084;
        case 0x56808cu: goto label_56808c;
        default: break;
    }

    ctx->pc = 0x567fa0u;

    // 0x567fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x567fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x567fa4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x567fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x567fa8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x567fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x567fac: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x567facu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x567fb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x567fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x567fb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x567fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x567fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x567fbc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x567FBCu;
    SET_GPR_U32(ctx, 31, 0x567FC4u);
    ctx->pc = 0x567FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567FBCu;
    // 0x567fc0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x567FBCu, 0x567FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567FC4u;
label_567fc4:
    // 0x567fc4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x567fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x567fc8: 0x1603001a  bne         $s0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x567FC8u;
    {
        const bool branch_taken_0x567fc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x567FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567FC8u;
        // 0x567fcc: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567fc8) {
            ctx->pc = 0x568034u;
            goto label_568034;
        }
    }
    ctx->pc = 0x567FD0u;
    // 0x567fd0: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x567fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567fd4: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x567fd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x567fd8: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x567fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x567fdc: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x567fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x567fe0: 0x461000c  bgez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x567FE0u;
    {
        const bool branch_taken_0x567fe0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x567FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567FE0u;
        // 0x567fe4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567fe0) {
            ctx->pc = 0x568014u;
            goto label_568014;
        }
    }
    ctx->pc = 0x567FE8u;
    // 0x567fe8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x567fe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567fec: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x567fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x567ff0: 0x8c720108  lw          $s2, 0x108($v1)
    ctx->pc = 0x567ff0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x567ff4: 0x10920003  beq         $a0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x567FF4u;
    {
        const bool branch_taken_0x567ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x567FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567FF4u;
        // 0x567ff8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567ff4) {
            ctx->pc = 0x568004u;
            goto label_568004;
        }
    }
    ctx->pc = 0x567FFCu;
    // 0x567ffc: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x567FFCu;
    SET_GPR_U32(ctx, 31, 0x568004u);
    ctx->pc = 0x568000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567FFCu;
    // 0x568000: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x567FFCu, 0x568004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568004u;
label_568004:
    // 0x568004: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568008: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x568008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56800c: 0xac520104  sw          $s2, 0x104($v0)
    ctx->pc = 0x56800cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    // 0x568010: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x568010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_568014:
    // 0x568014: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x568014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568018: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x568018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x56801c: 0x2463010c  addiu       $v1, $v1, 0x10C
    ctx->pc = 0x56801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 268));
    // 0x568020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x568020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x568024: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x568024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x568028: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x568028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x56802c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x56802Cu;
    {
        const bool branch_taken_0x56802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56802Cu;
        // 0x568030: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56802c) {
            ctx->pc = 0x56808Cu;
            goto label_56808c;
        }
    }
    ctx->pc = 0x568034u;
label_568034:
    // 0x568034: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x568034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568038: 0x2232018  mult        $a0, $s1, $v1
    ctx->pc = 0x568038u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x56803c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x56803cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x568040: 0x9043011a  lbu         $v1, 0x11A($v0)
    ctx->pc = 0x568040u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 282)));
    // 0x568044: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x568044u;
    {
        const bool branch_taken_0x568044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x568044) {
            ctx->pc = 0x568048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x568044u;
            // 0x568048: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x568090u;
            goto label_568090;
        }
    }
    ctx->pc = 0x56804Cu;
    // 0x56804c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x56804cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x568050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x568050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568054: 0xc159f8c  jal         func_567E30
    ctx->pc = 0x568054u;
    SET_GPR_U32(ctx, 31, 0x56805Cu);
    ctx->pc = 0x568058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568054u;
    // 0x568058: 0x24840110  addiu       $a0, $a0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567E30u, 0x568054u, 0x56805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56805Cu;
label_56805c:
    // 0x56805c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x56805Cu;
    {
        const bool branch_taken_0x56805c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56805c) {
            ctx->pc = 0x568060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56805Cu;
            // 0x568060: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x568090u;
            goto label_568090;
        }
    }
    ctx->pc = 0x568064u;
    // 0x568064: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x568064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x568068: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x568068u;
    {
        const bool branch_taken_0x568068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x56806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568068u;
        // 0x56806c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568068) {
            ctx->pc = 0x568090u;
            goto label_568090;
        }
    }
    ctx->pc = 0x568070u;
    // 0x568070: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x568070u;
    SET_GPR_U32(ctx, 31, 0x568078u);
    ctx->pc = 0x568074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568070u;
    // 0x568074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x568070u, 0x568078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568078u;
label_568078:
    // 0x568078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x568078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56807c: 0xc15bc46  jal         func_56F118
    ctx->pc = 0x56807Cu;
    SET_GPR_U32(ctx, 31, 0x568084u);
    ctx->pc = 0x568080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56807Cu;
    // 0x568080: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F118u, 0x56807Cu, 0x568084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568084u;
label_568084:
    // 0x568084: 0xc159f26  jal         func_567C98
    ctx->pc = 0x568084u;
    SET_GPR_U32(ctx, 31, 0x56808Cu);
    ctx->pc = 0x568088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568084u;
    // 0x568088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x568084u, 0x56808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56808Cu;
label_56808c:
    // 0x56808c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56808cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_568090:
    // 0x568090: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x568090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x568094: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x568094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x568098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x568098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56809c: 0x3e00008  jr          $ra
    ctx->pc = 0x56809Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5680A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56809Cu;
        // 0x5680a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56809Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5680A4u;
    // 0x5680a4: 0x0  nop
    ctx->pc = 0x5680a4u;
    // NOP
}
