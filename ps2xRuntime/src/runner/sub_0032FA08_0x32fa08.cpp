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

// Function: sub_0032FA08
// Address: 0x32fa08 - 0x32fae0
void sub_0032FA08_0x32fa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032FA08_0x32fa08");
#endif

    switch (ctx->pc) {
        case 0x32fa08u: goto label_32fa08;
        case 0x32fa0cu: goto label_32fa0c;
        case 0x32fa10u: goto label_32fa10;
        case 0x32fa14u: goto label_32fa14;
        case 0x32fa18u: goto label_32fa18;
        case 0x32fa1cu: goto label_32fa1c;
        case 0x32fa20u: goto label_32fa20;
        case 0x32fa24u: goto label_32fa24;
        case 0x32fa28u: goto label_32fa28;
        case 0x32fa2cu: goto label_32fa2c;
        case 0x32fa30u: goto label_32fa30;
        case 0x32fa34u: goto label_32fa34;
        case 0x32fa38u: goto label_32fa38;
        case 0x32fa3cu: goto label_32fa3c;
        case 0x32fa40u: goto label_32fa40;
        case 0x32fa44u: goto label_32fa44;
        case 0x32fa48u: goto label_32fa48;
        case 0x32fa4cu: goto label_32fa4c;
        case 0x32fa50u: goto label_32fa50;
        case 0x32fa54u: goto label_32fa54;
        case 0x32fa58u: goto label_32fa58;
        case 0x32fa5cu: goto label_32fa5c;
        case 0x32fa60u: goto label_32fa60;
        case 0x32fa64u: goto label_32fa64;
        case 0x32fa68u: goto label_32fa68;
        case 0x32fa6cu: goto label_32fa6c;
        case 0x32fa70u: goto label_32fa70;
        case 0x32fa74u: goto label_32fa74;
        case 0x32fa78u: goto label_32fa78;
        case 0x32fa7cu: goto label_32fa7c;
        case 0x32fa80u: goto label_32fa80;
        case 0x32fa84u: goto label_32fa84;
        case 0x32fa88u: goto label_32fa88;
        case 0x32fa8cu: goto label_32fa8c;
        case 0x32fa90u: goto label_32fa90;
        case 0x32fa94u: goto label_32fa94;
        case 0x32fa98u: goto label_32fa98;
        case 0x32fa9cu: goto label_32fa9c;
        case 0x32faa0u: goto label_32faa0;
        case 0x32faa4u: goto label_32faa4;
        case 0x32faa8u: goto label_32faa8;
        case 0x32faacu: goto label_32faac;
        case 0x32fab0u: goto label_32fab0;
        case 0x32fab4u: goto label_32fab4;
        case 0x32fab8u: goto label_32fab8;
        case 0x32fabcu: goto label_32fabc;
        case 0x32fac0u: goto label_32fac0;
        case 0x32fac4u: goto label_32fac4;
        case 0x32fac8u: goto label_32fac8;
        case 0x32faccu: goto label_32facc;
        case 0x32fad0u: goto label_32fad0;
        case 0x32fad4u: goto label_32fad4;
        case 0x32fad8u: goto label_32fad8;
        case 0x32fadcu: goto label_32fadc;
        default: break;
    }

    ctx->pc = 0x32fa08u;

label_32fa08:
    // 0x32fa08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32fa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32fa0c:
    // 0x32fa0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32fa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_32fa10:
    // 0x32fa10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32fa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_32fa14:
    // 0x32fa14: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x32fa14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_32fa18:
    // 0x32fa18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32fa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_32fa1c:
    // 0x32fa1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32fa1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32fa20:
    // 0x32fa20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32fa20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32fa24:
    // 0x32fa24: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
label_32fa28:
    if (ctx->pc == 0x32FA28u) {
        ctx->pc = 0x32FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA24u;
        // 0x32fa28: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA2Cu;
        goto label_32fa2c;
    }
    ctx->pc = 0x32FA24u;
    {
        const bool branch_taken_0x32fa24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA24u;
        // 0x32fa28: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fa24) {
            ctx->pc = 0x32FA60u;
            goto label_32fa60;
        }
    }
    ctx->pc = 0x32FA2Cu;
label_32fa2c:
    // 0x32fa2c: 0xc1f1134  jal         func_7C44D0
label_32fa30:
    if (ctx->pc == 0x32FA30u) {
        ctx->pc = 0x32FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA2Cu;
        // 0x32fa30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA34u;
        goto label_32fa34;
    }
    ctx->pc = 0x32FA2Cu;
    SET_GPR_U32(ctx, 31, 0x32FA34u);
    ctx->pc = 0x32FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FA2Cu;
    // 0x32fa30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x32FA2Cu, 0x32FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FA34u;
label_32fa34:
    // 0x32fa34: 0xc1f111c  jal         func_7C4470
label_32fa38:
    if (ctx->pc == 0x32FA38u) {
        ctx->pc = 0x32FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA34u;
        // 0x32fa38: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA3Cu;
        goto label_32fa3c;
    }
    ctx->pc = 0x32FA34u;
    SET_GPR_U32(ctx, 31, 0x32FA3Cu);
    ctx->pc = 0x32FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FA34u;
    // 0x32fa38: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x32FA34u, 0x32FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FA3Cu;
label_32fa3c:
    // 0x32fa3c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x32fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_32fa40:
    // 0x32fa40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32fa40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32fa44:
    // 0x32fa44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32fa44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32fa48:
    // 0x32fa48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x32fa48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_32fa4c:
    // 0x32fa4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x32fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_32fa50:
    // 0x32fa50: 0x60f809  jalr        $v1
label_32fa54:
    if (ctx->pc == 0x32FA54u) {
        ctx->pc = 0x32FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA50u;
        // 0x32fa54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA58u;
        goto label_32fa58;
    }
    ctx->pc = 0x32FA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32FA58u);
        ctx->pc = 0x32FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA50u;
        // 0x32fa54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FA50u, 0x32FA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32FA58u;
label_32fa58:
    // 0x32fa58: 0x1000001b  b           . + 4 + (0x1B << 2)
label_32fa5c:
    if (ctx->pc == 0x32FA5Cu) {
        ctx->pc = 0x32FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA58u;
        // 0x32fa5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA60u;
        goto label_32fa60;
    }
    ctx->pc = 0x32FA58u;
    {
        const bool branch_taken_0x32fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA58u;
        // 0x32fa5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fa58) {
            ctx->pc = 0x32FAC8u;
            goto label_32fac8;
        }
    }
    ctx->pc = 0x32FA60u;
label_32fa60:
    // 0x32fa60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32fa64:
    // 0x32fa64: 0x16220016  bne         $s1, $v0, . + 4 + (0x16 << 2)
label_32fa68:
    if (ctx->pc == 0x32FA68u) {
        ctx->pc = 0x32FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA64u;
        // 0x32fa68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA6Cu;
        goto label_32fa6c;
    }
    ctx->pc = 0x32FA64u;
    {
        const bool branch_taken_0x32fa64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x32FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA64u;
        // 0x32fa68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fa64) {
            ctx->pc = 0x32FAC0u;
            goto label_32fac0;
        }
    }
    ctx->pc = 0x32FA6Cu;
label_32fa6c:
    // 0x32fa6c: 0xc0cbf1a  jal         func_32FC68
label_32fa70:
    if (ctx->pc == 0x32FA70u) {
        ctx->pc = 0x32FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA6Cu;
        // 0x32fa70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA74u;
        goto label_32fa74;
    }
    ctx->pc = 0x32FA6Cu;
    SET_GPR_U32(ctx, 31, 0x32FA74u);
    ctx->pc = 0x32FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FA6Cu;
    // 0x32fa70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FC68u, 0x32FA6Cu, 0x32FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FA74u;
label_32fa74:
    // 0x32fa74: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32fa78:
    // 0x32fa78: 0x90622fc0  lbu         $v0, 0x2FC0($v1)
    ctx->pc = 0x32fa78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12224)));
label_32fa7c:
    // 0x32fa7c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_32fa80:
    if (ctx->pc == 0x32FA80u) {
        ctx->pc = 0x32FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA7Cu;
        // 0x32fa80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA84u;
        goto label_32fa84;
    }
    ctx->pc = 0x32FA7Cu;
    {
        const bool branch_taken_0x32fa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32fa7c) {
            ctx->pc = 0x32FA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FA7Cu;
            // 0x32fa80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FAC8u;
            goto label_32fac8;
        }
    }
    ctx->pc = 0x32FA84u;
label_32fa84:
    // 0x32fa84: 0xa0712fc0  sb          $s1, 0x2FC0($v1)
    ctx->pc = 0x32fa84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12224), (uint8_t)GPR_U32(ctx, 17));
label_32fa88:
    // 0x32fa88: 0xc1f1134  jal         func_7C44D0
label_32fa8c:
    if (ctx->pc == 0x32FA8Cu) {
        ctx->pc = 0x32FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA88u;
        // 0x32fa8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA90u;
        goto label_32fa90;
    }
    ctx->pc = 0x32FA88u;
    SET_GPR_U32(ctx, 31, 0x32FA90u);
    ctx->pc = 0x32FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FA88u;
    // 0x32fa8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x32FA88u, 0x32FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FA90u;
label_32fa90:
    // 0x32fa90: 0xc1f111c  jal         func_7C4470
label_32fa94:
    if (ctx->pc == 0x32FA94u) {
        ctx->pc = 0x32FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA90u;
        // 0x32fa94: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FA98u;
        goto label_32fa98;
    }
    ctx->pc = 0x32FA90u;
    SET_GPR_U32(ctx, 31, 0x32FA98u);
    ctx->pc = 0x32FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FA90u;
    // 0x32fa94: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x32FA90u, 0x32FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FA98u;
label_32fa98:
    // 0x32fa98: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x32fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_32fa9c:
    // 0x32fa9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32fa9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32faa0:
    // 0x32faa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32faa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32faa4:
    // 0x32faa4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x32faa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_32faa8:
    // 0x32faa8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x32faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_32faac:
    // 0x32faac: 0x60f809  jalr        $v1
label_32fab0:
    if (ctx->pc == 0x32FAB0u) {
        ctx->pc = 0x32FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FAACu;
        // 0x32fab0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FAB4u;
        goto label_32fab4;
    }
    ctx->pc = 0x32FAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32FAB4u);
        ctx->pc = 0x32FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FAACu;
        // 0x32fab0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FAACu, 0x32FAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32FAB4u;
label_32fab4:
    // 0x32fab4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32fab8:
    // 0x32fab8: 0x10000002  b           . + 4 + (0x2 << 2)
label_32fabc:
    if (ctx->pc == 0x32FABCu) {
        ctx->pc = 0x32FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FAB8u;
        // 0x32fabc: 0xa0512fc1  sb          $s1, 0x2FC1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12225), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FAC0u;
        goto label_32fac0;
    }
    ctx->pc = 0x32FAB8u;
    {
        const bool branch_taken_0x32fab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FAB8u;
        // 0x32fabc: 0xa0512fc1  sb          $s1, 0x2FC1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12225), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fab8) {
            ctx->pc = 0x32FAC4u;
            goto label_32fac4;
        }
    }
    ctx->pc = 0x32FAC0u;
label_32fac0:
    // 0x32fac0: 0xa0402fc0  sb          $zero, 0x2FC0($v0)
    ctx->pc = 0x32fac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12224), (uint8_t)GPR_U32(ctx, 0));
label_32fac4:
    // 0x32fac4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32fac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32fac8:
    // 0x32fac8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32fac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32facc:
    // 0x32facc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32faccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32fad0:
    // 0x32fad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32fad4:
    // 0x32fad4: 0x3e00008  jr          $ra
label_32fad8:
    if (ctx->pc == 0x32FAD8u) {
        ctx->pc = 0x32FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FAD4u;
        // 0x32fad8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FADCu;
        goto label_32fadc;
    }
    ctx->pc = 0x32FAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FAD4u;
        // 0x32fad8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FADCu;
label_32fadc:
    // 0x32fadc: 0x0  nop
    ctx->pc = 0x32fadcu;
    // NOP
}
