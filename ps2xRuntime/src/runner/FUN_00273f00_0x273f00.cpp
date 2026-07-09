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

// Function: FUN_00273f00
// Address: 0x273f00 - 0x274058
void FUN_00273f00_0x273f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273f00_0x273f00");
#endif

    switch (ctx->pc) {
        case 0x273f3cu: goto label_273f3c;
        case 0x273f50u: goto label_273f50;
        case 0x273fb8u: goto label_273fb8;
        case 0x273fc8u: goto label_273fc8;
        case 0x274004u: goto label_274004;
        case 0x27402cu: goto label_27402c;
        case 0x274034u: goto label_274034;
        default: break;
    }

    ctx->pc = 0x273f00u;

    // 0x273f00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x273f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x273f04: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x273f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x273f08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x273f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x273f0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x273f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f10: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x273f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x273f14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x273f14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f18: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x273f18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x273f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x273f20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x273f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x273f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x273f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x273f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x273f2c: 0x240400d8  addiu       $a0, $zero, 0xD8
    ctx->pc = 0x273f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x273f30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x273f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f34: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x273F34u;
    SET_GPR_U32(ctx, 31, 0x273F3Cu);
    ctx->pc = 0x273F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273F34u;
    // 0x273f38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x273F34u, 0x273F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273F3Cu;
label_273f3c:
    // 0x273f3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x273f3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x273f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f44: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x273F44u;
    {
        const bool branch_taken_0x273f44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x273F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273F44u;
        // 0x273f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273f44) {
            ctx->pc = 0x273F78u;
            goto label_273f78;
        }
    }
    ctx->pc = 0x273F4Cu;
    // 0x273f4c: 0x8f86f060  lw          $a2, -0xFA0($gp)
    ctx->pc = 0x273f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
label_273f50:
    // 0x273f50: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x273f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x273f54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x273f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273f58: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x273f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x273f5c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x273f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x273f60: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x273f60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x273f64: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x273f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x273f68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273f6c: 0x51182b  sltu        $v1, $v0, $s1
    ctx->pc = 0x273f6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x273f70: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x273F70u;
    {
        const bool branch_taken_0x273f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x273F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273F70u;
        // 0x273f74: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273f70) {
            ctx->pc = 0x273F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_273f50;
        }
    }
    ctx->pc = 0x273F78u;
label_273f78:
    // 0x273f78: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x273F78u;
    {
        const bool branch_taken_0x273f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x273F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273F78u;
        // 0x273f7c: 0x2251823  subu        $v1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273f78) {
            ctx->pc = 0x273F88u;
            goto label_273f88;
        }
    }
    ctx->pc = 0x273F80u;
    // 0x273f80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x273F80u;
    {
        const bool branch_taken_0x273f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273F80u;
        // 0x273f84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273f80) {
            ctx->pc = 0x273F94u;
            goto label_273f94;
        }
    }
    ctx->pc = 0x273F88u;
label_273f88:
    // 0x273f88: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x273f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x273f8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x273f8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273f90: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x273f90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_273f94:
    // 0x273f94: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x273f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x273f98: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273f9c: 0x24425600  addiu       $v0, $v0, 0x5600
    ctx->pc = 0x273f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x273fa0: 0x24a5ef78  addiu       $a1, $a1, -0x1088
    ctx->pc = 0x273fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963064));
    // 0x273fa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x273fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x273fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273fac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x273facu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273fb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273FB0u;
    SET_GPR_U32(ctx, 31, 0x273FB8u);
    ctx->pc = 0x273FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273FB0u;
    // 0x273fb4: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273FB0u, 0x273FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273FB8u;
label_273fb8:
    // 0x273fb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x273fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273fbc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x273fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x273fc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x273FC0u;
    SET_GPR_U32(ctx, 31, 0x273FC8u);
    ctx->pc = 0x273FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273FC0u;
    // 0x273fc4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x273FC0u, 0x273FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273FC8u;
label_273fc8:
    // 0x273fc8: 0x8f84f060  lw          $a0, -0xFA0($gp)
    ctx->pc = 0x273fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
    // 0x273fcc: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x273fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x273fd0: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x273fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x273fd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273fd8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x273fd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x273fdc: 0x54a2000b  bnel        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x273FDCu;
    {
        const bool branch_taken_0x273fdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x273fdc) {
            ctx->pc = 0x273FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273FDCu;
            // 0x273fe0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27400Cu;
            goto label_27400c;
        }
    }
    ctx->pc = 0x273FE4u;
    // 0x273fe4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x273fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x273fe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x273fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273fec: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x273fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x273ff0: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x273ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x273ff4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x273ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273ff8: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x273ff8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x273ffc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x273FFCu;
    SET_GPR_U32(ctx, 31, 0x274004u);
    ctx->pc = 0x274000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273FFCu;
    // 0x274000: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x273FFCu, 0x274004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274004u;
label_274004:
    // 0x274004: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x274004u;
    {
        const bool branch_taken_0x274004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x274004) {
            ctx->pc = 0x27402Cu;
            goto label_27402c;
        }
    }
    ctx->pc = 0x27400Cu;
label_27400c:
    // 0x27400c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x27400cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x274010: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x274010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274018: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x274018u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27401c: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x27401cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x274020: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x274020u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x274024: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x274024u;
    SET_GPR_U32(ctx, 31, 0x27402Cu);
    ctx->pc = 0x274028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274024u;
    // 0x274028: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x274024u, 0x27402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27402Cu;
label_27402c:
    // 0x27402c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x27402Cu;
    SET_GPR_U32(ctx, 31, 0x274034u);
    ctx->pc = 0x274030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27402Cu;
    // 0x274030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x27402Cu, 0x274034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274034u;
label_274034:
    // 0x274034: 0x2e220001  sltiu       $v0, $s1, 0x1
    ctx->pc = 0x274034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x274038: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x274038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27403c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27403cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274040: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x274040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274044: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x274044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274048: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x274048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27404c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27404cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274050: 0x3e00008  jr          $ra
    ctx->pc = 0x274050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274050u;
        // 0x274054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274058u;
}
