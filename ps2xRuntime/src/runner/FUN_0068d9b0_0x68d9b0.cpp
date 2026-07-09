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

// Function: FUN_0068d9b0
// Address: 0x68d9b0 - 0x68db00
void FUN_0068d9b0_0x68d9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068d9b0_0x68d9b0");
#endif

    switch (ctx->pc) {
        case 0x68da0cu: goto label_68da0c;
        case 0x68da1cu: goto label_68da1c;
        case 0x68da24u: goto label_68da24;
        case 0x68da34u: goto label_68da34;
        case 0x68da58u: goto label_68da58;
        case 0x68dac4u: goto label_68dac4;
        case 0x68dad8u: goto label_68dad8;
        default: break;
    }

    ctx->pc = 0x68d9b0u;

    // 0x68d9b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x68d9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68d9b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x68d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x68d9b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68d9bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x68d9bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x68d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x68d9c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68d9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x68d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68d9cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68d9ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x68d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x68d9d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x68d9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x68d9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x68d9dc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x68d9dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9e0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x68d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68d9e4: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x68d9e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68d9e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68d9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68d9ec: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x68d9ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9f0: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x68d9f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d9f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x68d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68d9f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x68d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x68d9fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68da00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da04: 0xc19e3ba  jal         func_678EE8
    ctx->pc = 0x68DA04u;
    SET_GPR_U32(ctx, 31, 0x68DA0Cu);
    ctx->pc = 0x68DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DA04u;
    // 0x68da08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x68DA04u, 0x68DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DA0Cu;
label_68da0c:
    // 0x68da0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x68da0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68da10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68da10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da14: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x68DA14u;
    SET_GPR_U32(ctx, 31, 0x68DA1Cu);
    ctx->pc = 0x68DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DA14u;
    // 0x68da18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x68DA14u, 0x68DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DA1Cu;
label_68da1c:
    // 0x68da1c: 0xc19e3aa  jal         func_678EA8
    ctx->pc = 0x68DA1Cu;
    SET_GPR_U32(ctx, 31, 0x68DA24u);
    ctx->pc = 0x678EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EA8u, 0x68DA1Cu, 0x68DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DA24u;
label_68da24:
    // 0x68da24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68da24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68da28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da2c: 0xc10e570  jal         func_4395C0
    ctx->pc = 0x68DA2Cu;
    SET_GPR_U32(ctx, 31, 0x68DA34u);
    ctx->pc = 0x68DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DA2Cu;
    // 0x68da30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395C0u, 0x68DA2Cu, 0x68DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DA34u;
label_68da34:
    // 0x68da34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x68da34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68da38: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68DA38u;
    {
        const bool branch_taken_0x68da38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DA38u;
        // 0x68da3c: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68da38) {
            ctx->pc = 0x68DA60u;
            goto label_68da60;
        }
    }
    ctx->pc = 0x68DA40u;
    // 0x68da40: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68da40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68da44: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x68da44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68da48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x68da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da4c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x68da4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da50: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68DA50u;
    SET_GPR_U32(ctx, 31, 0x68DA58u);
    ctx->pc = 0x68DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DA50u;
    // 0x68da54: 0x24c68650  addiu       $a2, $a2, -0x79B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68DA50u, 0x68DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DA58u;
label_68da58:
    // 0x68da58: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x68DA58u;
    {
        const bool branch_taken_0x68da58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DA58u;
        // 0x68da5c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68da58) {
            ctx->pc = 0x68DADCu;
            goto label_68dadc;
        }
    }
    ctx->pc = 0x68DA60u;
label_68da60:
    // 0x68da60: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x68da60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68da64: 0x24021770  addiu       $v0, $zero, 0x1770
    ctx->pc = 0x68da64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x68da68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x68da68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68da6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68da6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68da70: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x68DA70u;
    {
        const bool branch_taken_0x68da70 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x68DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DA70u;
        // 0x68da74: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68da70) {
            ctx->pc = 0x68DA8Cu;
            goto label_68da8c;
        }
    }
    ctx->pc = 0x68DA78u;
    // 0x68da78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x68da78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68da7c: 0x0  nop
    ctx->pc = 0x68da7cu;
    // NOP
    // 0x68da80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x68da80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x68da84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68DA84u;
    {
        const bool branch_taken_0x68da84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68da84) {
            ctx->pc = 0x68DAA8u;
            goto label_68daa8;
        }
    }
    ctx->pc = 0x68DA8Cu;
label_68da8c:
    // 0x68da8c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x68da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x68da90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x68da90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x68da94: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x68da94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x68da98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x68da98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68da9c: 0x0  nop
    ctx->pc = 0x68da9cu;
    // NOP
    // 0x68daa0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x68daa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x68daa4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x68daa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_68daa8:
    // 0x68daa8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x68daa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x68daac: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x68daacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x68dab0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x68dab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x68dab4: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x68dab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x68dab8: 0x2610d0a0  addiu       $s0, $s0, -0x2F60
    ctx->pc = 0x68dab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955168));
    // 0x68dabc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x68DABCu;
    SET_GPR_U32(ctx, 31, 0x68DAC4u);
    ctx->pc = 0x68DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DABCu;
    // 0x68dac0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x68DABCu, 0x68DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DAC4u;
label_68dac4:
    // 0x68dac4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x68dac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dac8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x68dac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dacc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68daccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dad0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68DAD0u;
    SET_GPR_U32(ctx, 31, 0x68DAD8u);
    ctx->pc = 0x68DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DAD0u;
    // 0x68dad4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68DAD0u, 0x68DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DAD8u;
label_68dad8:
    // 0x68dad8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_68dadc:
    // 0x68dadc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x68dadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68dae0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68dae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68dae4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x68dae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68dae8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68dae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68daec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x68daecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68daf0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x68daf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68daf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68daf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68daf8: 0x3e00008  jr          $ra
    ctx->pc = 0x68DAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DAF8u;
        // 0x68dafc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68DB00u;
}
