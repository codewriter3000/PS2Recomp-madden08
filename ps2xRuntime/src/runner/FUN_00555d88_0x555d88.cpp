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

// Function: FUN_00555d88
// Address: 0x555d88 - 0x555f38
void FUN_00555d88_0x555d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555d88_0x555d88");
#endif

    switch (ctx->pc) {
        case 0x555e1cu: goto label_555e1c;
        case 0x555e24u: goto label_555e24;
        case 0x555e5cu: goto label_555e5c;
        case 0x555e6cu: goto label_555e6c;
        case 0x555e7cu: goto label_555e7c;
        case 0x555e9cu: goto label_555e9c;
        case 0x555ea4u: goto label_555ea4;
        case 0x555edcu: goto label_555edc;
        case 0x555efcu: goto label_555efc;
        default: break;
    }

    ctx->pc = 0x555d88u;

    // 0x555d88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x555d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x555d8c: 0x8f838fb8  lw          $v1, -0x7048($gp)
    ctx->pc = 0x555d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x555d90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x555d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x555d94: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x555d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x555d98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x555d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555d9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x555d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x555da0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x555da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555da4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x555da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x555da8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x555da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x555dac: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x555DACu;
    {
        const bool branch_taken_0x555dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x555DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555DACu;
        // 0x555db0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555dac) {
            ctx->pc = 0x555F14u;
            goto label_555f14;
        }
    }
    ctx->pc = 0x555DB4u;
    // 0x555db4: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x555DB4u;
    {
        const bool branch_taken_0x555db4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x555DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555DB4u;
        // 0x555db8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555db4) {
            ctx->pc = 0x555F14u;
            goto label_555f14;
        }
    }
    ctx->pc = 0x555DBCu;
    // 0x555dbc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x555dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x555dc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x555dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x555dc4: 0x2452c678  addiu       $s2, $v0, -0x3988
    ctx->pc = 0x555dc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x555dc8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x555dc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555dcc: 0xc640071c  lwc1        $f0, 0x71C($s2)
    ctx->pc = 0x555dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x555dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555dd4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x555dd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555dd8: 0x0  nop
    ctx->pc = 0x555dd8u;
    // NOP
    // 0x555ddc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x555DDCu;
    {
        const bool branch_taken_0x555ddc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x555DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555DDCu;
        // 0x555de0: 0x8f909e80  lw          $s0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555ddc) {
            ctx->pc = 0x555DE8u;
            goto label_555de8;
        }
    }
    ctx->pc = 0x555DE4u;
    // 0x555de4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x555de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_555de8:
    // 0x555de8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x555DE8u;
    {
        const bool branch_taken_0x555de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555de8) {
            ctx->pc = 0x555E14u;
            goto label_555e14;
        }
    }
    ctx->pc = 0x555DF0u;
    // 0x555df0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x555df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555df4: 0xc6410724  lwc1        $f1, 0x724($s2)
    ctx->pc = 0x555df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555df8: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x555df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x555dfc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x555dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x555e00: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x555e00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x555e04: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x555e04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555e08: 0x0  nop
    ctx->pc = 0x555e08u;
    // NOP
    // 0x555e0c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x555E0Cu;
    {
        const bool branch_taken_0x555e0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x555e0c) {
            ctx->pc = 0x555E64u;
            goto label_555e64;
        }
    }
    ctx->pc = 0x555E14u;
label_555e14:
    // 0x555e14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555E14u;
    SET_GPR_U32(ctx, 31, 0x555E1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555E14u, 0x555E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555E1Cu;
label_555e1c:
    // 0x555e1c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x555E1Cu;
    SET_GPR_U32(ctx, 31, 0x555E24u);
    ctx->pc = 0x555E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555E1Cu;
    // 0x555e20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x555E1Cu, 0x555E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555E24u;
label_555e24:
    // 0x555e24: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x555e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x555e28: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x555E28u;
    {
        const bool branch_taken_0x555e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555e28) {
            ctx->pc = 0x555E54u;
            goto label_555e54;
        }
    }
    ctx->pc = 0x555E30u;
    // 0x555e30: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x555E30u;
    {
        const bool branch_taken_0x555e30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x555e30) {
            ctx->pc = 0x555E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555E30u;
            // 0x555e34: 0x92430769  lbu         $v1, 0x769($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1897)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555E48u;
            goto label_555e48;
        }
    }
    ctx->pc = 0x555E38u;
    // 0x555e38: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x555e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x555e3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555E3Cu;
    {
        const bool branch_taken_0x555e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555e3c) {
            ctx->pc = 0x555E54u;
            goto label_555e54;
        }
    }
    ctx->pc = 0x555E44u;
    // 0x555e44: 0x92430769  lbu         $v1, 0x769($s2)
    ctx->pc = 0x555e44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1897)));
label_555e48:
    // 0x555e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x555e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555e4c: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x555E4Cu;
    {
        const bool branch_taken_0x555e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x555e4c) {
            ctx->pc = 0x555EE0u;
            goto label_555ee0;
        }
    }
    ctx->pc = 0x555E54u;
label_555e54:
    // 0x555e54: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555E54u;
    SET_GPR_U32(ctx, 31, 0x555E5Cu);
    ctx->pc = 0x555E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555E54u;
    // 0x555e58: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555E54u, 0x555E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555E5Cu;
label_555e5c:
    // 0x555e5c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x555E5Cu;
    {
        const bool branch_taken_0x555e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555E5Cu;
        // 0x555e60: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555e5c) {
            ctx->pc = 0x555EE0u;
            goto label_555ee0;
        }
    }
    ctx->pc = 0x555E64u;
label_555e64:
    // 0x555e64: 0xc178534  jal         func_5E14D0
    ctx->pc = 0x555E64u;
    SET_GPR_U32(ctx, 31, 0x555E6Cu);
    ctx->pc = 0x5E14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14D0u, 0x555E64u, 0x555E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555E6Cu;
label_555e6c:
    // 0x555e6c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x555E6Cu;
    {
        const bool branch_taken_0x555e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x555e6c) {
            ctx->pc = 0x555EE0u;
            goto label_555ee0;
        }
    }
    ctx->pc = 0x555E74u;
    // 0x555e74: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x555E74u;
    SET_GPR_U32(ctx, 31, 0x555E7Cu);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x555E74u, 0x555E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555E7Cu;
label_555e7c:
    // 0x555e7c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x555e7cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x555e80: 0xc641071c  lwc1        $f1, 0x71C($s2)
    ctx->pc = 0x555e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555e84: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x555e84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555e88: 0x0  nop
    ctx->pc = 0x555e88u;
    // NOP
    // 0x555e8c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x555E8Cu;
    {
        const bool branch_taken_0x555e8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x555e8c) {
            ctx->pc = 0x555EE0u;
            goto label_555ee0;
        }
    }
    ctx->pc = 0x555E94u;
    // 0x555e94: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555E94u;
    SET_GPR_U32(ctx, 31, 0x555E9Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555E94u, 0x555E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555E9Cu;
label_555e9c:
    // 0x555e9c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x555E9Cu;
    SET_GPR_U32(ctx, 31, 0x555EA4u);
    ctx->pc = 0x555EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555E9Cu;
    // 0x555ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x555E9Cu, 0x555EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555EA4u;
label_555ea4:
    // 0x555ea4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x555ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x555ea8: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x555EA8u;
    {
        const bool branch_taken_0x555ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555ea8) {
            ctx->pc = 0x555ED4u;
            goto label_555ed4;
        }
    }
    ctx->pc = 0x555EB0u;
    // 0x555eb0: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x555EB0u;
    {
        const bool branch_taken_0x555eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x555eb0) {
            ctx->pc = 0x555EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555EB0u;
            // 0x555eb4: 0x92430769  lbu         $v1, 0x769($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1897)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555EC8u;
            goto label_555ec8;
        }
    }
    ctx->pc = 0x555EB8u;
    // 0x555eb8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x555eb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x555ebc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555EBCu;
    {
        const bool branch_taken_0x555ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555ebc) {
            ctx->pc = 0x555ED4u;
            goto label_555ed4;
        }
    }
    ctx->pc = 0x555EC4u;
    // 0x555ec4: 0x92430769  lbu         $v1, 0x769($s2)
    ctx->pc = 0x555ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1897)));
label_555ec8:
    // 0x555ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x555ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555ecc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x555ECCu;
    {
        const bool branch_taken_0x555ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x555ecc) {
            ctx->pc = 0x555EE0u;
            goto label_555ee0;
        }
    }
    ctx->pc = 0x555ED4u;
label_555ed4:
    // 0x555ed4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555ED4u;
    SET_GPR_U32(ctx, 31, 0x555EDCu);
    ctx->pc = 0x555ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555ED4u;
    // 0x555ed8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555ED4u, 0x555EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555EDCu;
label_555edc:
    // 0x555edc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x555edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_555ee0:
    // 0x555ee0: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x555EE0u;
    {
        const bool branch_taken_0x555ee0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x555EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555EE0u;
        // 0x555ee4: 0x2690c678  addiu       $s0, $s4, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555ee0) {
            ctx->pc = 0x555F14u;
            goto label_555f14;
        }
    }
    ctx->pc = 0x555EE8u;
    // 0x555ee8: 0x92020769  lbu         $v0, 0x769($s0)
    ctx->pc = 0x555ee8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1897)));
    // 0x555eec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x555EECu;
    {
        const bool branch_taken_0x555eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x555EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555EECu;
        // 0x555ef0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555eec) {
            ctx->pc = 0x555F18u;
            goto label_555f18;
        }
    }
    ctx->pc = 0x555EF4u;
    // 0x555ef4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555EF4u;
    SET_GPR_U32(ctx, 31, 0x555EFCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555EF4u, 0x555EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555EFCu;
label_555efc:
    // 0x555efc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x555efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x555f00: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555F00u;
    {
        const bool branch_taken_0x555f00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x555F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555F00u;
        // 0x555f04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555f00) {
            ctx->pc = 0x555F18u;
            goto label_555f18;
        }
    }
    ctx->pc = 0x555F08u;
    // 0x555f08: 0x9202075b  lbu         $v0, 0x75B($s0)
    ctx->pc = 0x555f08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    // 0x555f0c: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x555f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x555f10: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x555f10u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_555f14:
    // 0x555f14: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x555f14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_555f18:
    // 0x555f18: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x555f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x555f1c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x555f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x555f20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x555f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x555f24: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x555f24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x555f28: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x555f28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x555f30: 0x3e00008  jr          $ra
    ctx->pc = 0x555F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x555F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555F30u;
        // 0x555f34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555F38u;
}
