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

// Function: sub_004FCE68
// Address: 0x4fce68 - 0x4fcfe0
void sub_004FCE68_0x4fce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FCE68_0x4fce68");
#endif

    switch (ctx->pc) {
        case 0x4fce9cu: goto label_4fce9c;
        case 0x4fced0u: goto label_4fced0;
        case 0x4fcef0u: goto label_4fcef0;
        case 0x4fcf00u: goto label_4fcf00;
        case 0x4fcf20u: goto label_4fcf20;
        case 0x4fcf28u: goto label_4fcf28;
        case 0x4fcf3cu: goto label_4fcf3c;
        case 0x4fcf68u: goto label_4fcf68;
        case 0x4fcf7cu: goto label_4fcf7c;
        case 0x4fcf8cu: goto label_4fcf8c;
        case 0x4fcf9cu: goto label_4fcf9c;
        default: break;
    }

    ctx->pc = 0x4fce68u;

    // 0x4fce68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4fce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4fce6c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4fce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4fce70: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4fce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4fce74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4fce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fce78: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4fce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4fce7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4fce7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fce80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4fce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4fce84: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4fce84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4fce88: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4fce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4fce8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fce8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fce90: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x4fce90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4fce94: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x4FCE94u;
    SET_GPR_U32(ctx, 31, 0x4FCE9Cu);
    ctx->pc = 0x4FCE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCE94u;
    // 0x4fce98: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x4FCE94u, 0x4FCE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCE9Cu;
label_4fce9c:
    // 0x4fce9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fce9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcea0: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FCEA0u;
    {
        const bool branch_taken_0x4fcea0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x4FCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCEA0u;
        // 0x4fcea4: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcea0) {
            ctx->pc = 0x4FCED8u;
            goto label_4fced8;
        }
    }
    ctx->pc = 0x4FCEA8u;
    // 0x4fcea8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FCEA8u;
    {
        const bool branch_taken_0x4fcea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCEA8u;
        // 0x4fceac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcea8) {
            ctx->pc = 0x4FCEC8u;
            goto label_4fcec8;
        }
    }
    ctx->pc = 0x4FCEB0u;
    // 0x4fceb0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FCEB0u;
    {
        const bool branch_taken_0x4fceb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fceb0) {
            ctx->pc = 0x4FCED8u;
            goto label_4fced8;
        }
    }
    ctx->pc = 0x4FCEB8u;
    // 0x4fceb8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4fceb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4fcebc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4fcebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4fcec0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4FCEC0u;
    {
        const bool branch_taken_0x4fcec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCEC0u;
        // 0x4fcec4: 0x92020056  lbu         $v0, 0x56($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 86)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcec0) {
            ctx->pc = 0x4FCEE0u;
            goto label_4fcee0;
        }
    }
    ctx->pc = 0x4FCEC8u;
label_4fcec8:
    // 0x4fcec8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4FCEC8u;
    SET_GPR_U32(ctx, 31, 0x4FCED0u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4FCEC8u, 0x4FCED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCED0u;
label_4fced0:
    // 0x4fced0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FCED0u;
    {
        const bool branch_taken_0x4fced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCED0u;
        // 0x4fced4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fced0) {
            ctx->pc = 0x4FCEDCu;
            goto label_4fcedc;
        }
    }
    ctx->pc = 0x4FCED8u;
label_4fced8:
    // 0x4fced8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4fced8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4fcedc:
    // 0x4fcedc: 0x92020056  lbu         $v0, 0x56($s0)
    ctx->pc = 0x4fcedcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 86)));
label_4fcee0:
    // 0x4fcee0: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x4FCEE0u;
    {
        const bool branch_taken_0x4fcee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fcee0) {
            ctx->pc = 0x4FCEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCEE0u;
            // 0x4fcee4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCFB4u;
            goto label_4fcfb4;
        }
    }
    ctx->pc = 0x4FCEE8u;
    // 0x4fcee8: 0xc13db3c  jal         func_4F6CF0
    ctx->pc = 0x4FCEE8u;
    SET_GPR_U32(ctx, 31, 0x4FCEF0u);
    ctx->pc = 0x4FCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCEE8u;
    // 0x4fceec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6CF0u, 0x4FCEE8u, 0x4FCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCEF0u;
label_4fcef0:
    // 0x4fcef0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4fcef0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4fcef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fcef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcef8: 0xc13db0e  jal         func_4F6C38
    ctx->pc = 0x4FCEF8u;
    SET_GPR_U32(ctx, 31, 0x4FCF00u);
    ctx->pc = 0x4FCEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCEF8u;
    // 0x4fcefc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6C38u, 0x4FCEF8u, 0x4FCF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF00u;
label_4fcf00:
    // 0x4fcf00: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4fcf00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcf04: 0x0  nop
    ctx->pc = 0x4fcf04u;
    // NOP
    // 0x4fcf08: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x4FCF08u;
    {
        const bool branch_taken_0x4fcf08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCF08u;
        // 0x4fcf0c: 0x2613003f  addiu       $s3, $s0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcf08) {
            ctx->pc = 0x4FCFB0u;
            goto label_4fcfb0;
        }
    }
    ctx->pc = 0x4FCF10u;
    // 0x4fcf10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fcf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf14: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x4fcf14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fcf18: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4fcf18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fcf1c: 0x0  nop
    ctx->pc = 0x4fcf1cu;
    // NOP
label_4fcf20:
    // 0x4fcf20: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FCF20u;
    SET_GPR_U32(ctx, 31, 0x4FCF28u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FCF20u, 0x4FCF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF28u;
label_4fcf28:
    // 0x4fcf28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fcf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4fcf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fcf30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf34: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FCF34u;
    SET_GPR_U32(ctx, 31, 0x4FCF3Cu);
    ctx->pc = 0x4FCF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCF34u;
    // 0x4fcf38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FCF34u, 0x4FCF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF3Cu;
label_4fcf3c:
    // 0x4fcf3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fcf3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf40: 0x12150016  beq         $s0, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x4FCF40u;
    {
        const bool branch_taken_0x4fcf40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x4FCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCF40u;
        // 0x4fcf44: 0x2711021  addu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcf40) {
            ctx->pc = 0x4FCF9Cu;
            goto label_4fcf9c;
        }
    }
    ctx->pc = 0x4FCF48u;
    // 0x4fcf48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4fcf48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fcf4c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FCF4Cu;
    {
        const bool branch_taken_0x4fcf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fcf4c) {
            ctx->pc = 0x4FCF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCF4Cu;
            // 0x4fcf50: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCFA0u;
            goto label_4fcfa0;
        }
    }
    ctx->pc = 0x4FCF54u;
    // 0x4fcf54: 0x10540011  beq         $v0, $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FCF54u;
    {
        const bool branch_taken_0x4fcf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4FCF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCF54u;
        // 0x4fcf58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcf54) {
            ctx->pc = 0x4FCF9Cu;
            goto label_4fcf9c;
        }
    }
    ctx->pc = 0x4FCF5Cu;
    // 0x4fcf5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fcf5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf60: 0xc13f3f8  jal         func_4FCFE0
    ctx->pc = 0x4FCF60u;
    SET_GPR_U32(ctx, 31, 0x4FCF68u);
    ctx->pc = 0x4FCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCF60u;
    // 0x4fcf64: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FCFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FCFE0u, 0x4FCF60u, 0x4FCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF68u;
label_4fcf68:
    // 0x4fcf68: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FCF68u;
    {
        const bool branch_taken_0x4fcf68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCF68u;
        // 0x4fcf6c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcf68) {
            ctx->pc = 0x4FCFA0u;
            goto label_4fcfa0;
        }
    }
    ctx->pc = 0x4FCF70u;
    // 0x4fcf70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fcf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf74: 0xc13f416  jal         func_4FD058
    ctx->pc = 0x4FCF74u;
    SET_GPR_U32(ctx, 31, 0x4FCF7Cu);
    ctx->pc = 0x4FCF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCF74u;
    // 0x4fcf78: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD058u, 0x4FCF74u, 0x4FCF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF7Cu;
label_4fcf7c:
    // 0x4fcf7c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FCF7Cu;
    {
        const bool branch_taken_0x4fcf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCF7Cu;
        // 0x4fcf80: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcf7c) {
            ctx->pc = 0x4FCFA0u;
            goto label_4fcfa0;
        }
    }
    ctx->pc = 0x4FCF84u;
    // 0x4fcf84: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FCF84u;
    SET_GPR_U32(ctx, 31, 0x4FCF8Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FCF84u, 0x4FCF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF8Cu;
label_4fcf8c:
    // 0x4fcf8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fcf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fcf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcf94: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FCF94u;
    SET_GPR_U32(ctx, 31, 0x4FCF9Cu);
    ctx->pc = 0x4FCF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCF94u;
    // 0x4fcf98: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FCF94u, 0x4FCF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCF9Cu;
label_4fcf9c:
    // 0x4fcf9c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4fcf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4fcfa0:
    // 0x4fcfa0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4fcfa0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4fcfa4: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4fcfa4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fcfa8: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x4FCFA8u;
    {
        const bool branch_taken_0x4fcfa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fcfa8) {
            ctx->pc = 0x4FCF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fcf20;
        }
    }
    ctx->pc = 0x4FCFB0u;
label_4fcfb0:
    // 0x4fcfb0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4fcfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4fcfb4:
    // 0x4fcfb4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4fcfb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fcfb8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4fcfb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fcfbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4fcfbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fcfc0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4fcfc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fcfc4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4fcfc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fcfc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fcfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fcfcc: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4fcfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4fcfd0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4fcfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fcfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FCFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCFD4u;
        // 0x4fcfd8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FCFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FCFDCu;
    // 0x4fcfdc: 0x0  nop
    ctx->pc = 0x4fcfdcu;
    // NOP
}
