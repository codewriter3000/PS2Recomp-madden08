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

// Function: FUN_00544a48
// Address: 0x544a48 - 0x544b38
void FUN_00544a48_0x544a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544a48_0x544a48");
#endif

    switch (ctx->pc) {
        case 0x544a80u: goto label_544a80;
        case 0x544abcu: goto label_544abc;
        case 0x544ae0u: goto label_544ae0;
        case 0x544b00u: goto label_544b00;
        case 0x544b14u: goto label_544b14;
        default: break;
    }

    ctx->pc = 0x544a48u;

    // 0x544a48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x544a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x544a4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x544a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x544a50: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x544a50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x544a54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x544a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x544a58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x544a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x544a5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x544a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544a60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x544a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x544a64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x544a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544a68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x544a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x544a6c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x544a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544a70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x544A70u;
    {
        const bool branch_taken_0x544a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544A70u;
        // 0x544a74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544a70) {
            ctx->pc = 0x544A94u;
            goto label_544a94;
        }
    }
    ctx->pc = 0x544A78u;
    // 0x544a78: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x544A78u;
    SET_GPR_U32(ctx, 31, 0x544A80u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x544A78u, 0x544A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544A80u;
label_544a80:
    // 0x544a80: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x544a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x544a84: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x544A84u;
    {
        const bool branch_taken_0x544a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x544a84) {
            ctx->pc = 0x544A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x544A84u;
            // 0x544a88: 0x92020063  lbu         $v0, 0x63($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 99)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x544A98u;
            goto label_544a98;
        }
    }
    ctx->pc = 0x544A8Cu;
    // 0x544a8c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x544A8Cu;
    {
        const bool branch_taken_0x544a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544A8Cu;
        // 0x544a90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544a8c) {
            ctx->pc = 0x544B1Cu;
            goto label_544b1c;
        }
    }
    ctx->pc = 0x544A94u;
label_544a94:
    // 0x544a94: 0x92020063  lbu         $v0, 0x63($s0)
    ctx->pc = 0x544a94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 99)));
label_544a98:
    // 0x544a98: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x544a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x544a9c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x544A9Cu;
    {
        const bool branch_taken_0x544a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544A9Cu;
        // 0x544aa0: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544a9c) {
            ctx->pc = 0x544B18u;
            goto label_544b18;
        }
    }
    ctx->pc = 0x544AA4u;
    // 0x544aa4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x544aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x544aa8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x544aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x544aac: 0x1064001a  beq         $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x544AACu;
    {
        const bool branch_taken_0x544aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x544AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544AACu;
        // 0x544ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544aac) {
            ctx->pc = 0x544B18u;
            goto label_544b18;
        }
    }
    ctx->pc = 0x544AB4u;
    // 0x544ab4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x544AB4u;
    SET_GPR_U32(ctx, 31, 0x544ABCu);
    ctx->pc = 0x544AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544AB4u;
    // 0x544ab8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x544AB4u, 0x544ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544ABCu;
label_544abc:
    // 0x544abc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x544abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x544ac0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x544ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544ac4: 0x0  nop
    ctx->pc = 0x544ac4u;
    // NOP
    // 0x544ac8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x544ac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544acc: 0x0  nop
    ctx->pc = 0x544accu;
    // NOP
    // 0x544ad0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x544AD0u;
    {
        const bool branch_taken_0x544ad0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x544ad0) {
            ctx->pc = 0x544AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x544AD0u;
            // 0x544ad4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x544AD8u;
            goto label_544ad8;
        }
    }
    ctx->pc = 0x544AD8u;
label_544ad8:
    // 0x544ad8: 0xc183c42  jal         func_60F108
    ctx->pc = 0x544AD8u;
    SET_GPR_U32(ctx, 31, 0x544AE0u);
    ctx->pc = 0x544ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544AD8u;
    // 0x544adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x544AD8u, 0x544AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544AE0u;
label_544ae0:
    // 0x544ae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x544ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544ae4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x544AE4u;
    {
        const bool branch_taken_0x544ae4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x544AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544AE4u;
        // 0x544ae8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544ae4) {
            ctx->pc = 0x544B18u;
            goto label_544b18;
        }
    }
    ctx->pc = 0x544AECu;
    // 0x544aec: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x544aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x544af0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x544af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x544af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x544af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544af8: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x544AF8u;
    SET_GPR_U32(ctx, 31, 0x544B00u);
    ctx->pc = 0x544AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544AF8u;
    // 0x544afc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x544AF8u, 0x544B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544B00u;
label_544b00:
    // 0x544b00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544B00u;
    {
        const bool branch_taken_0x544b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544B00u;
        // 0x544b04: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544b00) {
            ctx->pc = 0x544B18u;
            goto label_544b18;
        }
    }
    ctx->pc = 0x544B08u;
    // 0x544b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x544b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544b0c: 0xc132052  jal         func_4C8148
    ctx->pc = 0x544B0Cu;
    SET_GPR_U32(ctx, 31, 0x544B14u);
    ctx->pc = 0x544B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544B0Cu;
    // 0x544b10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8148u, 0x544B0Cu, 0x544B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544B14u;
label_544b14:
    // 0x544b14: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x544b14u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_544b18:
    // 0x544b18: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x544b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_544b1c:
    // 0x544b1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x544b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x544b20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x544b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x544b24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x544b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x544b28: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x544b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x544b30: 0x3e00008  jr          $ra
    ctx->pc = 0x544B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544B30u;
        // 0x544b34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544B38u;
}
