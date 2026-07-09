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

// Function: sub_002759A0
// Address: 0x2759a0 - 0x275a68
void sub_002759A0_0x2759a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002759A0_0x2759a0");
#endif

    switch (ctx->pc) {
        case 0x275a08u: goto label_275a08;
        default: break;
    }

    ctx->pc = 0x2759a0u;

    // 0x2759a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2759a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2759a4: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x2759a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x2759a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2759a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2759ac: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2759acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2759b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2759b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2759b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2759b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2759b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2759b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2759bc: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x2759bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2759c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2759c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2759c4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2759c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2759c8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2759C8u;
    {
        const bool branch_taken_0x2759c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2759CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2759C8u;
        // 0x2759cc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2759c8) {
            ctx->pc = 0x275A4Cu;
            goto label_275a4c;
        }
    }
    ctx->pc = 0x2759D0u;
    // 0x2759d0: 0x8f82f0b8  lw          $v0, -0xF48($gp)
    ctx->pc = 0x2759d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x2759d4: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2759D4u;
    {
        const bool branch_taken_0x2759d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2759D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2759D4u;
        // 0x2759d8: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2759d4) {
            ctx->pc = 0x275A4Cu;
            goto label_275a4c;
        }
    }
    ctx->pc = 0x2759DCu;
    // 0x2759dc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2759dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2759e0: 0x24c65620  addiu       $a2, $a2, 0x5620
    ctx->pc = 0x2759e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22048));
    // 0x2759e4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x2759e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2759e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2759e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2759ec: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2759ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2759f0: 0x24a5f6c0  addiu       $a1, $a1, -0x940
    ctx->pc = 0x2759f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    // 0x2759f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2759f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2759f8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2759f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2759fc: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2759fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x275a00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275A00u;
    SET_GPR_U32(ctx, 31, 0x275A08u);
    ctx->pc = 0x275A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275A00u;
    // 0x275a04: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275A00u, 0x275A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275A08u;
label_275a08:
    // 0x275a08: 0x8f83f0b8  lw          $v1, -0xF48($gp)
    ctx->pc = 0x275a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x275a0c: 0x1203000e  beq         $s0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x275A0Cu;
    {
        const bool branch_taken_0x275a0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x275A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275A0Cu;
        // 0x275a10: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275a0c) {
            ctx->pc = 0x275A48u;
            goto label_275a48;
        }
    }
    ctx->pc = 0x275A14u;
    // 0x275a14: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x275a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x275a18: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x275a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x275a1c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x275A1Cu;
    {
        const bool branch_taken_0x275a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275A1Cu;
        // 0x275a20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275a1c) {
            ctx->pc = 0x275A50u;
            goto label_275a50;
        }
    }
    ctx->pc = 0x275A24u;
    // 0x275a24: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x275a24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x275a28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x275a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275a2c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x275A2Cu;
    {
        const bool branch_taken_0x275a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x275a2c) {
            ctx->pc = 0x275A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x275A2Cu;
            // 0x275a30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x275A4Cu;
            goto label_275a4c;
        }
    }
    ctx->pc = 0x275A34u;
    // 0x275a34: 0x38830007  xori        $v1, $a0, 0x7
    ctx->pc = 0x275a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)7);
    // 0x275a38: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x275a38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275a3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x275a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x275a40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x275A40u;
    {
        const bool branch_taken_0x275a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275A40u;
        // 0x275a44: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275a40) {
            ctx->pc = 0x275A4Cu;
            goto label_275a4c;
        }
    }
    ctx->pc = 0x275A48u;
label_275a48:
    // 0x275a48: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x275a48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_275a4c:
    // 0x275a4c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x275a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_275a50:
    // 0x275a50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x275a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x275a54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x275a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x275a58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x275a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x275a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x275A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275A5Cu;
        // 0x275a60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275A64u;
    // 0x275a64: 0x0  nop
    ctx->pc = 0x275a64u;
    // NOP
}
