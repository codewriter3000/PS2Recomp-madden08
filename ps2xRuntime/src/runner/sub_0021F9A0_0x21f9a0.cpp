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

// Function: sub_0021F9A0
// Address: 0x21f9a0 - 0x21fac8
void sub_0021F9A0_0x21f9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F9A0_0x21f9a0");
#endif

    switch (ctx->pc) {
        case 0x21f9ecu: goto label_21f9ec;
        case 0x21f9fcu: goto label_21f9fc;
        case 0x21fa3cu: goto label_21fa3c;
        case 0x21fa50u: goto label_21fa50;
        case 0x21fa70u: goto label_21fa70;
        case 0x21fa84u: goto label_21fa84;
        case 0x21fa98u: goto label_21fa98;
        case 0x21fab0u: goto label_21fab0;
        default: break;
    }

    ctx->pc = 0x21f9a0u;

    // 0x21f9a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21f9a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21f9a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x21f9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x21f9ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f9b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21f9b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f9b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x21f9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x21f9b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f9bc: 0x24a51660  addiu       $a1, $a1, 0x1660
    ctx->pc = 0x21f9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5728));
    // 0x21f9c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21f9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f9c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21f9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21f9cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21f9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f9d0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21f9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21f9d4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x21f9d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21f9d8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x21f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x21f9dc: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x21f9dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x21f9e0: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x21f9e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x21f9e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F9E4u;
    SET_GPR_U32(ctx, 31, 0x21F9ECu);
    ctx->pc = 0x21F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F9E4u;
    // 0x21f9e8: 0x240a00d2  addiu       $t2, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F9E4u, 0x21F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F9ECu;
label_21f9ec:
    // 0x21f9ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21f9ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f9f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f9f4: 0xc19ea28  jal         func_67A8A0
    ctx->pc = 0x21F9F4u;
    SET_GPR_U32(ctx, 31, 0x21F9FCu);
    ctx->pc = 0x21F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F9F4u;
    // 0x21f9f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8A0u, 0x21F9F4u, 0x21F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F9FCu;
label_21f9fc:
    // 0x21f9fc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21fa00: 0x16030005  bne         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21FA00u;
    {
        const bool branch_taken_0x21fa00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x21FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA00u;
        // 0x21fa04: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fa00) {
            ctx->pc = 0x21FA18u;
            goto label_21fa18;
        }
    }
    ctx->pc = 0x21FA08u;
    // 0x21fa08: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21fa0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fa10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21FA10u;
    {
        const bool branch_taken_0x21fa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA10u;
        // 0x21fa14: 0x43882b  sltu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fa10) {
            ctx->pc = 0x21FA28u;
            goto label_21fa28;
        }
    }
    ctx->pc = 0x21FA18u;
label_21fa18:
    // 0x21fa18: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FA18u;
    {
        const bool branch_taken_0x21fa18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA18u;
        // 0x21fa1c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fa18) {
            ctx->pc = 0x21FA28u;
            goto label_21fa28;
        }
    }
    ctx->pc = 0x21FA20u;
    // 0x21fa20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fa24: 0x62882b  sltu        $s1, $v1, $v0
    ctx->pc = 0x21fa24u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_21fa28:
    // 0x21fa28: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21FA28u;
    {
        const bool branch_taken_0x21fa28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA28u;
        // 0x21fa2c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fa28) {
            ctx->pc = 0x21FA74u;
            goto label_21fa74;
        }
    }
    ctx->pc = 0x21FA30u;
    // 0x21fa30: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x21fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x21fa34: 0xc087dc2  jal         func_21F708
    ctx->pc = 0x21FA34u;
    SET_GPR_U32(ctx, 31, 0x21FA3Cu);
    ctx->pc = 0x21FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA34u;
    // 0x21fa38: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F708u, 0x21FA34u, 0x21FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA3Cu;
label_21fa3c:
    // 0x21fa3c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fa40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fa44: 0x24a516d0  addiu       $a1, $a1, 0x16D0
    ctx->pc = 0x21fa44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5840));
    // 0x21fa48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FA48u;
    SET_GPR_U32(ctx, 31, 0x21FA50u);
    ctx->pc = 0x21FA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA48u;
    // 0x21fa4c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FA48u, 0x21FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA50u;
label_21fa50:
    // 0x21fa50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21fa50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fa54: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fa58: 0x24a516f8  addiu       $a1, $a1, 0x16F8
    ctx->pc = 0x21fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5880));
    // 0x21fa5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fa5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fa60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21fa64: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x21fa64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fa68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FA68u;
    SET_GPR_U32(ctx, 31, 0x21FA70u);
    ctx->pc = 0x21FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA68u;
    // 0x21fa6c: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FA68u, 0x21FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA70u;
label_21fa70:
    // 0x21fa70: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21fa74:
    // 0x21fa74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fa78: 0x24a51718  addiu       $a1, $a1, 0x1718
    ctx->pc = 0x21fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5912));
    // 0x21fa7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FA7Cu;
    SET_GPR_U32(ctx, 31, 0x21FA84u);
    ctx->pc = 0x21FA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA7Cu;
    // 0x21fa80: 0x240600d2  addiu       $a2, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FA7Cu, 0x21FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA84u;
label_21fa84:
    // 0x21fa84: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fa84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fa88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fa8c: 0x24a51740  addiu       $a1, $a1, 0x1740
    ctx->pc = 0x21fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5952));
    // 0x21fa90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FA90u;
    SET_GPR_U32(ctx, 31, 0x21FA98u);
    ctx->pc = 0x21FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA90u;
    // 0x21fa94: 0x2406007d  addiu       $a2, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FA90u, 0x21FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA98u;
label_21fa98:
    // 0x21fa98: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fa98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fa9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21faa0: 0x24a51760  addiu       $a1, $a1, 0x1760
    ctx->pc = 0x21faa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5984));
    // 0x21faa4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21faa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21faa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FAA8u;
    SET_GPR_U32(ctx, 31, 0x21FAB0u);
    ctx->pc = 0x21FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FAA8u;
    // 0x21faac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FAA8u, 0x21FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FAB0u;
label_21fab0:
    // 0x21fab0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x21fab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21fab4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x21fab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21fab8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fabc: 0x3e00008  jr          $ra
    ctx->pc = 0x21FABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FABCu;
        // 0x21fac0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FAC4u;
    // 0x21fac4: 0x0  nop
    ctx->pc = 0x21fac4u;
    // NOP
}
