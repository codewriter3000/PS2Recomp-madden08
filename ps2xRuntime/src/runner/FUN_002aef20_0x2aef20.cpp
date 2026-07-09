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

// Function: FUN_002aef20
// Address: 0x2aef20 - 0x2af128
void FUN_002aef20_0x2aef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aef20_0x2aef20");
#endif

    switch (ctx->pc) {
        case 0x2aef58u: goto label_2aef58;
        case 0x2aefa4u: goto label_2aefa4;
        case 0x2aefc4u: goto label_2aefc4;
        case 0x2af004u: goto label_2af004;
        case 0x2af048u: goto label_2af048;
        case 0x2af070u: goto label_2af070;
        case 0x2af088u: goto label_2af088;
        case 0x2af0acu: goto label_2af0ac;
        case 0x2af0c4u: goto label_2af0c4;
        case 0x2af0e0u: goto label_2af0e0;
        case 0x2af0f0u: goto label_2af0f0;
        case 0x2af104u: goto label_2af104;
        default: break;
    }

    ctx->pc = 0x2aef20u;

    // 0x2aef20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2aef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2aef24: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2aef24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2aef28: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2aef28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2aef2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aef2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef30: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2aef30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2aef34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aef34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2aef38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2aef3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2aef3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef40: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2aef40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2aef44: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2aef44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef48: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2aef48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2aef4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aef4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aef50: 0xc0abb9e  jal         func_2AEE78
    ctx->pc = 0x2AEF50u;
    SET_GPR_U32(ctx, 31, 0x2AEF58u);
    ctx->pc = 0x2AEF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEF50u;
    // 0x2aef54: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEE78u, 0x2AEF50u, 0x2AEF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEF58u;
label_2aef58:
    // 0x2aef58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aef58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef5c: 0xaf9001b4  sw          $s0, 0x1B4($gp)
    ctx->pc = 0x2aef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 436), GPR_U32(ctx, 16));
    // 0x2aef60: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2aef60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2aef64: 0xaf9201b8  sw          $s2, 0x1B8($gp)
    ctx->pc = 0x2aef64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 440), GPR_U32(ctx, 18));
    // 0x2aef68: 0x12350052  beq         $s1, $s5, . + 4 + (0x52 << 2)
    ctx->pc = 0x2AEF68u;
    {
        const bool branch_taken_0x2aef68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x2AEF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF68u;
        // 0x2aef6c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef68) {
            ctx->pc = 0x2AF0B4u;
            goto label_2af0b4;
        }
    }
    ctx->pc = 0x2AEF70u;
    // 0x2aef70: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AEF70u;
    {
        const bool branch_taken_0x2aef70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF70u;
        // 0x2aef74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef70) {
            ctx->pc = 0x2AEF90u;
            goto label_2aef90;
        }
    }
    ctx->pc = 0x2AEF78u;
    // 0x2aef78: 0x12220054  beq         $s1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2AEF78u;
    {
        const bool branch_taken_0x2aef78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF78u;
        // 0x2aef7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef78) {
            ctx->pc = 0x2AF0CCu;
            goto label_2af0cc;
        }
    }
    ctx->pc = 0x2AEF80u;
    // 0x2aef80: 0x12220059  beq         $s1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2AEF80u;
    {
        const bool branch_taken_0x2aef80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF80u;
        // 0x2aef84: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef80) {
            ctx->pc = 0x2AF0E8u;
            goto label_2af0e8;
        }
    }
    ctx->pc = 0x2AEF88u;
    // 0x2aef88: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2AEF88u;
    {
        const bool branch_taken_0x2aef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF88u;
        // 0x2aef8c: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef88) {
            ctx->pc = 0x2AF10Cu;
            goto label_2af10c;
        }
    }
    ctx->pc = 0x2AEF90u;
label_2aef90:
    // 0x2aef90: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aef90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aef94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aef94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef98: 0x24a50a58  addiu       $a1, $a1, 0xA58
    ctx->pc = 0x2aef98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2648));
    // 0x2aef9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AEF9Cu;
    SET_GPR_U32(ctx, 31, 0x2AEFA4u);
    ctx->pc = 0x2AEFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEF9Cu;
    // 0x2aefa0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AEF9Cu, 0x2AEFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEFA4u;
label_2aefa4:
    // 0x2aefa4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2aefa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aefa8: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x2aefa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x2aefac: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2aefacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2aefb0: 0x1075002a  beq         $v1, $s5, . + 4 + (0x2A << 2)
    ctx->pc = 0x2AEFB0u;
    {
        const bool branch_taken_0x2aefb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x2AEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEFB0u;
        // 0x2aefb4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aefb0) {
            ctx->pc = 0x2AF05Cu;
            goto label_2af05c;
        }
    }
    ctx->pc = 0x2AEFB8u;
    // 0x2aefb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aefb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aefbc: 0xc07a722  jal         func_1E9C88
    ctx->pc = 0x2AEFBCu;
    SET_GPR_U32(ctx, 31, 0x2AEFC4u);
    ctx->pc = 0x2AEFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEFBCu;
    // 0x2aefc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9C88u, 0x2AEFBCu, 0x2AEFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEFC4u;
label_2aefc4:
    // 0x2aefc4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2aefc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aefc8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AEFC8u;
    {
        const bool branch_taken_0x2aefc8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2AEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEFC8u;
        // 0x2aefcc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aefc8) {
            ctx->pc = 0x2AEFE4u;
            goto label_2aefe4;
        }
    }
    ctx->pc = 0x2AEFD0u;
    // 0x2aefd0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2aefd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2aefd4: 0x0  nop
    ctx->pc = 0x2aefd4u;
    // NOP
    // 0x2aefd8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2aefd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2aefdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AEFDCu;
    {
        const bool branch_taken_0x2aefdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aefdc) {
            ctx->pc = 0x2AEFFCu;
            goto label_2aeffc;
        }
    }
    ctx->pc = 0x2AEFE4u;
label_2aefe4:
    // 0x2aefe4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aefe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aefe8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2aefe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2aefec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2aefecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2aeff0: 0x0  nop
    ctx->pc = 0x2aeff0u;
    // NOP
    // 0x2aeff4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2aeff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2aeff8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2aeff8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2aeffc:
    // 0x2aeffc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2AEFFCu;
    SET_GPR_U32(ctx, 31, 0x2AF004u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2AEFFCu, 0x2AF004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF004u;
label_2af004:
    // 0x2af004: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2af004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2af008: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AF008u;
    {
        const bool branch_taken_0x2af008 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x2AF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF008u;
        // 0x2af00c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af008) {
            ctx->pc = 0x2AF024u;
            goto label_2af024;
        }
    }
    ctx->pc = 0x2AF010u;
    // 0x2af010: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x2af010u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2af014: 0x0  nop
    ctx->pc = 0x2af014u;
    // NOP
    // 0x2af018: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2af018u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2af01c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AF01Cu;
    {
        const bool branch_taken_0x2af01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2af01c) {
            ctx->pc = 0x2AF040u;
            goto label_2af040;
        }
    }
    ctx->pc = 0x2AF024u;
label_2af024:
    // 0x2af024: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2af024u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x2af028: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2af028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2af02c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2af02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2af030: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2af030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2af034: 0x0  nop
    ctx->pc = 0x2af034u;
    // NOP
    // 0x2af038: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2af038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2af03c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2af03cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2af040:
    // 0x2af040: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2AF040u;
    SET_GPR_U32(ctx, 31, 0x2AF048u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2AF040u, 0x2AF048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF048u;
label_2af048:
    // 0x2af048: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AF048u;
    {
        const bool branch_taken_0x2af048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF048u;
        // 0x2af04c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af048) {
            ctx->pc = 0x2AF090u;
            goto label_2af090;
        }
    }
    ctx->pc = 0x2AF050u;
    // 0x2af050: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2af050u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af054: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AF054u;
    {
        const bool branch_taken_0x2af054 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF054u;
        // 0x2af058: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af054) {
            ctx->pc = 0x2AF078u;
            goto label_2af078;
        }
    }
    ctx->pc = 0x2AF05Cu;
label_2af05c:
    // 0x2af05c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2af05cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2af060: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2af060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af064: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2af064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af068: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AF068u;
    SET_GPR_U32(ctx, 31, 0x2AF070u);
    ctx->pc = 0x2AF06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF068u;
    // 0x2af06c: 0x24c6d930  addiu       $a2, $a2, -0x26D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AF068u, 0x2AF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF070u;
label_2af070:
    // 0x2af070: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2AF070u;
    {
        const bool branch_taken_0x2af070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF070u;
        // 0x2af074: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af070) {
            ctx->pc = 0x2AF108u;
            goto label_2af108;
        }
    }
    ctx->pc = 0x2AF078u;
label_2af078:
    // 0x2af078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2af078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af07c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2af07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af080: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AF080u;
    SET_GPR_U32(ctx, 31, 0x2AF088u);
    ctx->pc = 0x2AF084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF080u;
    // 0x2af084: 0x24c60a80  addiu       $a2, $a2, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AF080u, 0x2AF088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF088u;
label_2af088:
    // 0x2af088: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2AF088u;
    {
        const bool branch_taken_0x2af088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF088u;
        // 0x2af08c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af088) {
            ctx->pc = 0x2AF108u;
            goto label_2af108;
        }
    }
    ctx->pc = 0x2AF090u;
label_2af090:
    // 0x2af090: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2af090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af094: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2af094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2af098: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2af098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af09c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2af09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0a0: 0x24c60a90  addiu       $a2, $a2, 0xA90
    ctx->pc = 0x2af0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2704));
    // 0x2af0a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AF0A4u;
    SET_GPR_U32(ctx, 31, 0x2AF0ACu);
    ctx->pc = 0x2AF0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF0A4u;
    // 0x2af0a8: 0xe24023  subu        $t0, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AF0A4u, 0x2AF0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF0ACu;
label_2af0ac:
    // 0x2af0ac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2AF0ACu;
    {
        const bool branch_taken_0x2af0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF0ACu;
        // 0x2af0b0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af0ac) {
            ctx->pc = 0x2AF108u;
            goto label_2af108;
        }
    }
    ctx->pc = 0x2AF0B4u;
label_2af0b4:
    // 0x2af0b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2af0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2af0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0bc: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x2AF0BCu;
    SET_GPR_U32(ctx, 31, 0x2AF0C4u);
    ctx->pc = 0x2AF0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF0BCu;
    // 0x2af0c0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x2AF0BCu, 0x2AF0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF0C4u;
label_2af0c4:
    // 0x2af0c4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AF0C4u;
    {
        const bool branch_taken_0x2af0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF0C4u;
        // 0x2af0c8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af0c4) {
            ctx->pc = 0x2AF108u;
            goto label_2af108;
        }
    }
    ctx->pc = 0x2AF0CCu;
label_2af0cc:
    // 0x2af0cc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2af0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2af0d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2af0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2af0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AF0D8u;
    SET_GPR_U32(ctx, 31, 0x2AF0E0u);
    ctx->pc = 0x2AF0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF0D8u;
    // 0x2af0dc: 0x24c60aa0  addiu       $a2, $a2, 0xAA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AF0D8u, 0x2AF0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF0E0u;
label_2af0e0:
    // 0x2af0e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2AF0E0u;
    {
        const bool branch_taken_0x2af0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF0E0u;
        // 0x2af0e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af0e0) {
            ctx->pc = 0x2AF108u;
            goto label_2af108;
        }
    }
    ctx->pc = 0x2AF0E8u;
label_2af0e8:
    // 0x2af0e8: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2AF0E8u;
    SET_GPR_U32(ctx, 31, 0x2AF0F0u);
    ctx->pc = 0x2AF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF0E8u;
    // 0x2af0ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2AF0E8u, 0x2AF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF0F0u;
label_2af0f0:
    // 0x2af0f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2af0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2af0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2af0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0fc: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2AF0FCu;
    SET_GPR_U32(ctx, 31, 0x2AF104u);
    ctx->pc = 0x2AF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF0FCu;
    // 0x2af100: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2AF0FCu, 0x2AF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF104u;
label_2af104:
    // 0x2af104: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2af104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2af108:
    // 0x2af108: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2af108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2af10c:
    // 0x2af10c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2af10cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2af110: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2af110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2af114: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2af114u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2af118: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2af118u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af11c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af120: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF120u;
        // 0x2af124: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF128u;
}
