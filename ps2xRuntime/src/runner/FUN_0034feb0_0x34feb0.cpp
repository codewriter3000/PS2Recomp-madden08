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

// Function: FUN_0034feb0
// Address: 0x34feb0 - 0x34ffb0
void FUN_0034feb0_0x34feb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034feb0_0x34feb0");
#endif

    switch (ctx->pc) {
        case 0x34feb0u: goto label_34feb0;
        case 0x34feb4u: goto label_34feb4;
        case 0x34feb8u: goto label_34feb8;
        case 0x34febcu: goto label_34febc;
        case 0x34fec0u: goto label_34fec0;
        case 0x34fec4u: goto label_34fec4;
        case 0x34fec8u: goto label_34fec8;
        case 0x34feccu: goto label_34fecc;
        case 0x34fed0u: goto label_34fed0;
        case 0x34fed4u: goto label_34fed4;
        case 0x34fed8u: goto label_34fed8;
        case 0x34fedcu: goto label_34fedc;
        case 0x34fee0u: goto label_34fee0;
        case 0x34fee4u: goto label_34fee4;
        case 0x34fee8u: goto label_34fee8;
        case 0x34feecu: goto label_34feec;
        case 0x34fef0u: goto label_34fef0;
        case 0x34fef4u: goto label_34fef4;
        case 0x34fef8u: goto label_34fef8;
        case 0x34fefcu: goto label_34fefc;
        case 0x34ff00u: goto label_34ff00;
        case 0x34ff04u: goto label_34ff04;
        case 0x34ff08u: goto label_34ff08;
        case 0x34ff0cu: goto label_34ff0c;
        case 0x34ff10u: goto label_34ff10;
        case 0x34ff14u: goto label_34ff14;
        case 0x34ff18u: goto label_34ff18;
        case 0x34ff1cu: goto label_34ff1c;
        case 0x34ff20u: goto label_34ff20;
        case 0x34ff24u: goto label_34ff24;
        case 0x34ff28u: goto label_34ff28;
        case 0x34ff2cu: goto label_34ff2c;
        case 0x34ff30u: goto label_34ff30;
        case 0x34ff34u: goto label_34ff34;
        case 0x34ff38u: goto label_34ff38;
        case 0x34ff3cu: goto label_34ff3c;
        case 0x34ff40u: goto label_34ff40;
        case 0x34ff44u: goto label_34ff44;
        case 0x34ff48u: goto label_34ff48;
        case 0x34ff4cu: goto label_34ff4c;
        case 0x34ff50u: goto label_34ff50;
        case 0x34ff54u: goto label_34ff54;
        case 0x34ff58u: goto label_34ff58;
        case 0x34ff5cu: goto label_34ff5c;
        case 0x34ff60u: goto label_34ff60;
        case 0x34ff64u: goto label_34ff64;
        case 0x34ff68u: goto label_34ff68;
        case 0x34ff6cu: goto label_34ff6c;
        case 0x34ff70u: goto label_34ff70;
        case 0x34ff74u: goto label_34ff74;
        case 0x34ff78u: goto label_34ff78;
        case 0x34ff7cu: goto label_34ff7c;
        case 0x34ff80u: goto label_34ff80;
        case 0x34ff84u: goto label_34ff84;
        case 0x34ff88u: goto label_34ff88;
        case 0x34ff8cu: goto label_34ff8c;
        case 0x34ff90u: goto label_34ff90;
        case 0x34ff94u: goto label_34ff94;
        case 0x34ff98u: goto label_34ff98;
        case 0x34ff9cu: goto label_34ff9c;
        case 0x34ffa0u: goto label_34ffa0;
        case 0x34ffa4u: goto label_34ffa4;
        case 0x34ffa8u: goto label_34ffa8;
        case 0x34ffacu: goto label_34ffac;
        default: break;
    }

    ctx->pc = 0x34feb0u;

label_34feb0:
    // 0x34feb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34feb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34feb4:
    // 0x34feb4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34feb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34feb8:
    // 0x34feb8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34febc:
    // 0x34febc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34febcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34fec0:
    // 0x34fec0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34fec4:
    // 0x34fec4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34fec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34fec8:
    // 0x34fec8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34fec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34fecc:
    // 0x34fecc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34feccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34fed0:
    // 0x34fed0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34fed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34fed4:
    // 0x34fed4: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x34fed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_34fed8:
    // 0x34fed8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34fedc:
    // 0x34fedc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x34fedcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34fee0:
    // 0x34fee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34fee4:
    // 0x34fee4: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x34fee4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_34fee8:
    // 0x34fee8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x34fee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_34feec:
    // 0x34feec: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34feecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34fef0:
    // 0x34fef0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34fef4:
    // 0x34fef4: 0x40f809  jalr        $v0
label_34fef8:
    if (ctx->pc == 0x34FEF8u) {
        ctx->pc = 0x34FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FEF4u;
        // 0x34fef8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FEFCu;
        goto label_34fefc;
    }
    ctx->pc = 0x34FEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FEFCu);
        ctx->pc = 0x34FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FEF4u;
        // 0x34fef8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FEF4u, 0x34FEFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FEFCu;
label_34fefc:
    // 0x34fefc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ff00:
    // 0x34ff00: 0xc0d3b94  jal         func_34EE50
label_34ff04:
    if (ctx->pc == 0x34FF04u) {
        ctx->pc = 0x34FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF00u;
        // 0x34ff04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF08u;
        goto label_34ff08;
    }
    ctx->pc = 0x34FF00u;
    SET_GPR_U32(ctx, 31, 0x34FF08u);
    ctx->pc = 0x34FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FF00u;
    // 0x34ff04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34FF00u, 0x34FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FF08u;
label_34ff08:
    // 0x34ff08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34ff08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34ff0c:
    // 0x34ff0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34ff0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34ff10:
    // 0x34ff10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_34ff14:
    // 0x34ff14: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x34ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_34ff18:
    // 0x34ff18: 0xc116f22  jal         func_45BC88
label_34ff1c:
    if (ctx->pc == 0x34FF1Cu) {
        ctx->pc = 0x34FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF18u;
        // 0x34ff1c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF20u;
        goto label_34ff20;
    }
    ctx->pc = 0x34FF18u;
    SET_GPR_U32(ctx, 31, 0x34FF20u);
    ctx->pc = 0x34FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FF18u;
    // 0x34ff1c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34FF18u, 0x34FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FF20u;
label_34ff20:
    // 0x34ff20: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x34ff20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34ff24:
    // 0x34ff24: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_34ff28:
    if (ctx->pc == 0x34FF28u) {
        ctx->pc = 0x34FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF24u;
        // 0x34ff28: 0x2642000c  addiu       $v0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF2Cu;
        goto label_34ff2c;
    }
    ctx->pc = 0x34FF24u;
    {
        const bool branch_taken_0x34ff24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF24u;
        // 0x34ff28: 0x2642000c  addiu       $v0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff24) {
            ctx->pc = 0x34FF70u;
            goto label_34ff70;
        }
    }
    ctx->pc = 0x34FF2Cu;
label_34ff2c:
    // 0x34ff2c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x34ff2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ff30:
    // 0x34ff30: 0x52a00b  movn        $s4, $v0, $s2
    ctx->pc = 0x34ff30u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_34ff34:
    // 0x34ff34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34ff34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ff38:
    // 0x34ff38: 0xc117016  jal         func_45C058
label_34ff3c:
    if (ctx->pc == 0x34FF3Cu) {
        ctx->pc = 0x34FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF38u;
        // 0x34ff3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF40u;
        goto label_34ff40;
    }
    ctx->pc = 0x34FF38u;
    SET_GPR_U32(ctx, 31, 0x34FF40u);
    ctx->pc = 0x34FF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FF38u;
    // 0x34ff3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34FF38u, 0x34FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FF40u;
label_34ff40:
    // 0x34ff40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34ff40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_34ff44:
    // 0x34ff44: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34ff44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ff48:
    // 0x34ff48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34ff48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34ff4c:
    // 0x34ff4c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x34ff4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_34ff50:
    // 0x34ff50: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34ff54:
    // 0x34ff54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34ff54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34ff58:
    // 0x34ff58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34ff58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34ff5c:
    // 0x34ff5c: 0x60f809  jalr        $v1
label_34ff60:
    if (ctx->pc == 0x34FF60u) {
        ctx->pc = 0x34FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF5Cu;
        // 0x34ff60: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF64u;
        goto label_34ff64;
    }
    ctx->pc = 0x34FF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34FF64u);
        ctx->pc = 0x34FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF5Cu;
        // 0x34ff60: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FF5Cu, 0x34FF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FF64u;
label_34ff64:
    // 0x34ff64: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x34ff64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34ff68:
    // 0x34ff68: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34ff6c:
    if (ctx->pc == 0x34FF6Cu) {
        ctx->pc = 0x34FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF68u;
        // 0x34ff6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF70u;
        goto label_34ff70;
    }
    ctx->pc = 0x34FF68u;
    {
        const bool branch_taken_0x34ff68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF68u;
        // 0x34ff6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ff68) {
            ctx->pc = 0x34FF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ff38;
        }
    }
    ctx->pc = 0x34FF70u;
label_34ff70:
    // 0x34ff70: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x34ff70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34ff74:
    // 0x34ff74: 0x2646000c  addiu       $a2, $s2, 0xC
    ctx->pc = 0x34ff74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_34ff78:
    // 0x34ff78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34ff78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34ff7c:
    // 0x34ff7c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34ff7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34ff80:
    // 0x34ff80: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34ff84:
    // 0x34ff84: 0x40f809  jalr        $v0
label_34ff88:
    if (ctx->pc == 0x34FF88u) {
        ctx->pc = 0x34FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF84u;
        // 0x34ff88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FF8Cu;
        goto label_34ff8c;
    }
    ctx->pc = 0x34FF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FF8Cu);
        ctx->pc = 0x34FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FF84u;
        // 0x34ff88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FF84u, 0x34FF8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FF8Cu;
label_34ff8c:
    // 0x34ff8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34ff8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34ff90:
    // 0x34ff90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34ff90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ff94:
    // 0x34ff94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34ff94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ff98:
    // 0x34ff98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34ff98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ff9c:
    // 0x34ff9c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34ff9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ffa0:
    // 0x34ffa0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34ffa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ffa4:
    // 0x34ffa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ffa8:
    // 0x34ffa8: 0x3e00008  jr          $ra
label_34ffac:
    if (ctx->pc == 0x34FFACu) {
        ctx->pc = 0x34FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFA8u;
        // 0x34ffac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FFB0u;
        goto label_fallthrough_0x34ffa8;
    }
    ctx->pc = 0x34FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFA8u;
        // 0x34ffac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ffa8:
    ctx->pc = 0x34FFB0u;
}
