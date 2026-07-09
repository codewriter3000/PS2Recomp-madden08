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

// Function: FUN_00731c98
// Address: 0x731c98 - 0x731dc0
void FUN_00731c98_0x731c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731c98_0x731c98");
#endif

    switch (ctx->pc) {
        case 0x731cc4u: goto label_731cc4;
        case 0x731cfcu: goto label_731cfc;
        case 0x731d5cu: goto label_731d5c;
        case 0x731d70u: goto label_731d70;
        case 0x731da0u: goto label_731da0;
        default: break;
    }

    ctx->pc = 0x731c98u;

    // 0x731c98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x731c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x731c9c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x731c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x731ca0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x731ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x731ca4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x731ca4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x731ca8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x731ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x731cac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x731cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x731cb0: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x731cb0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x731cb4: 0x26732cf0  addiu       $s3, $s3, 0x2CF0
    ctx->pc = 0x731cb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11504));
    // 0x731cb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x731cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x731cbc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x731CBCu;
    SET_GPR_U32(ctx, 31, 0x731CC4u);
    ctx->pc = 0x731CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731CBCu;
    // 0x731cc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x731CBCu, 0x731CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731CC4u;
label_731cc4:
    // 0x731cc4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x731cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x731cc8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x731cc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x731ccc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x731cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x731cd0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x731cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x731cd4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x731cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x731cd8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x731cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x731cdc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x731cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x731ce0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x731ce0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x731ce4: 0x0  nop
    ctx->pc = 0x731ce4u;
    // NOP
    // 0x731ce8: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x731CE8u;
    {
        const bool branch_taken_0x731ce8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x731CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731CE8u;
        // 0x731cec: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731ce8) {
            ctx->pc = 0x731D5Cu;
            goto label_731d5c;
        }
    }
    ctx->pc = 0x731CF0u;
    // 0x731cf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x731cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731cf4: 0xc1ca806  jal         func_72A018
    ctx->pc = 0x731CF4u;
    SET_GPR_U32(ctx, 31, 0x731CFCu);
    ctx->pc = 0x731CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731CF4u;
    // 0x731cf8: 0x2132021  addu        $a0, $s0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A018u, 0x731CF4u, 0x731CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731CFCu;
label_731cfc:
    // 0x731cfc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x731CFCu;
    {
        const bool branch_taken_0x731cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731CFCu;
        // 0x731d00: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731cfc) {
            ctx->pc = 0x731D5Cu;
            goto label_731d5c;
        }
    }
    ctx->pc = 0x731D04u;
    // 0x731d04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x731d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x731d08: 0x24422cf1  addiu       $v0, $v0, 0x2CF1
    ctx->pc = 0x731d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11505));
    // 0x731d0c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x731d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x731d10: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x731d10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x731d14: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x731D14u;
    {
        const bool branch_taken_0x731d14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x731D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731D14u;
        // 0x731d18: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731d14) {
            ctx->pc = 0x731D48u;
            goto label_731d48;
        }
    }
    ctx->pc = 0x731D1Cu;
    // 0x731d1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x731D1Cu;
    {
        const bool branch_taken_0x731d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731D1Cu;
        // 0x731d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731d1c) {
            ctx->pc = 0x731D34u;
            goto label_731d34;
        }
    }
    ctx->pc = 0x731D24u;
    // 0x731d24: 0x50820009  beql        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x731D24u;
    {
        const bool branch_taken_0x731d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x731d24) {
            ctx->pc = 0x731D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731D24u;
            // 0x731d28: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731D4Cu;
            goto label_731d4c;
        }
    }
    ctx->pc = 0x731D2Cu;
    // 0x731d2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x731D2Cu;
    {
        const bool branch_taken_0x731d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731D2Cu;
        // 0x731d30: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731d2c) {
            ctx->pc = 0x731D50u;
            goto label_731d50;
        }
    }
    ctx->pc = 0x731D34u;
label_731d34:
    // 0x731d34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x731d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x731d38: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x731D38u;
    {
        const bool branch_taken_0x731d38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x731d38) {
            ctx->pc = 0x731D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731D38u;
            // 0x731d3c: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x731D4Cu;
            goto label_731d4c;
        }
    }
    ctx->pc = 0x731D40u;
    // 0x731d40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x731D40u;
    {
        const bool branch_taken_0x731d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731D40u;
        // 0x731d44: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731d40) {
            ctx->pc = 0x731D50u;
            goto label_731d50;
        }
    }
    ctx->pc = 0x731D48u;
label_731d48:
    // 0x731d48: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x731d48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_731d4c:
    // 0x731d4c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x731d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_731d50:
    // 0x731d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x731d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731d54: 0xc1ca7fa  jal         func_729FE8
    ctx->pc = 0x731D54u;
    SET_GPR_U32(ctx, 31, 0x731D5Cu);
    ctx->pc = 0x731D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731D54u;
    // 0x731d58: 0x932021  addu        $a0, $a0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FE8u, 0x731D54u, 0x731D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731D5Cu;
label_731d5c:
    // 0x731d5c: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x731d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x731d60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x731d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x731d64: 0x2138821  addu        $s1, $s0, $s3
    ctx->pc = 0x731d64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x731d68: 0xc1ca806  jal         func_72A018
    ctx->pc = 0x731D68u;
    SET_GPR_U32(ctx, 31, 0x731D70u);
    ctx->pc = 0x731D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731D68u;
    // 0x731d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A018u, 0x731D68u, 0x731D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731D70u;
label_731d70:
    // 0x731d70: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x731D70u;
    {
        const bool branch_taken_0x731d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731D70u;
        // 0x731d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731d70) {
            ctx->pc = 0x731DA0u;
            goto label_731da0;
        }
    }
    ctx->pc = 0x731D78u;
    // 0x731d78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x731d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x731d7c: 0x24422cf2  addiu       $v0, $v0, 0x2CF2
    ctx->pc = 0x731d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11506));
    // 0x731d80: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x731d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x731d84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x731d84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x731d88: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x731D88u;
    {
        const bool branch_taken_0x731d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x731D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731D88u;
        // 0x731d8c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731d88) {
            ctx->pc = 0x731DA4u;
            goto label_731da4;
        }
    }
    ctx->pc = 0x731D90u;
    // 0x731d90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x731d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731d94: 0x36520008  ori         $s2, $s2, 0x8
    ctx->pc = 0x731d94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
    // 0x731d98: 0xc1ca7fa  jal         func_729FE8
    ctx->pc = 0x731D98u;
    SET_GPR_U32(ctx, 31, 0x731DA0u);
    ctx->pc = 0x731D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731D98u;
    // 0x731d9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FE8u, 0x731D98u, 0x731DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731DA0u;
label_731da0:
    // 0x731da0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x731da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_731da4:
    // 0x731da4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x731da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x731da8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x731da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x731dac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x731dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x731db0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x731db0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x731db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731db8: 0x3e00008  jr          $ra
    ctx->pc = 0x731DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731DB8u;
        // 0x731dbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731DC0u;
}
