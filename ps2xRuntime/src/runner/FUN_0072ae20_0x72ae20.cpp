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

// Function: FUN_0072ae20
// Address: 0x72ae20 - 0x72af80
void FUN_0072ae20_0x72ae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072ae20_0x72ae20");
#endif

    switch (ctx->pc) {
        case 0x72ae40u: goto label_72ae40;
        case 0x72ae48u: goto label_72ae48;
        case 0x72ae78u: goto label_72ae78;
        case 0x72ae90u: goto label_72ae90;
        case 0x72af2cu: goto label_72af2c;
        case 0x72af54u: goto label_72af54;
        default: break;
    }

    ctx->pc = 0x72ae20u;

    // 0x72ae20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72ae20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72ae24: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x72ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x72ae28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72ae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72ae2c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x72ae2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x72ae30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72ae30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ae34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72ae34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72ae38: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x72AE38u;
    SET_GPR_U32(ctx, 31, 0x72AE40u);
    ctx->pc = 0x72AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AE38u;
    // 0x72ae3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x72AE38u, 0x72AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AE40u;
label_72ae40:
    // 0x72ae40: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72AE40u;
    SET_GPR_U32(ctx, 31, 0x72AE48u);
    ctx->pc = 0x72AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AE40u;
    // 0x72ae44: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72AE40u, 0x72AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AE48u;
label_72ae48:
    // 0x72ae48: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72ae48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72ae4c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72ae4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72ae50: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72ae50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72ae54: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x72ae54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x72ae58: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x72ae58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x72ae5c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x72ae5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x72ae60: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x72ae60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x72ae64: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x72ae64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x72ae68: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x72ae68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x72ae6c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x72ae6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x72ae70: 0xc178460  jal         func_5E1180
    ctx->pc = 0x72AE70u;
    SET_GPR_U32(ctx, 31, 0x72AE78u);
    ctx->pc = 0x72AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AE70u;
    // 0x72ae74: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x72AE70u, 0x72AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AE78u;
label_72ae78:
    // 0x72ae78: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x72ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x72ae7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x72ae7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ae80: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x72ae80u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x72ae84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72AE84u;
    {
        const bool branch_taken_0x72ae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AE84u;
        // 0x72ae88: 0x3c070087  lui         $a3, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ae84) {
            ctx->pc = 0x72AE94u;
            goto label_72ae94;
        }
    }
    ctx->pc = 0x72AE8Cu;
    // 0x72ae8c: 0x0  nop
    ctx->pc = 0x72ae8cu;
    // NOP
label_72ae90:
    // 0x72ae90: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x72ae90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_72ae94:
    // 0x72ae94: 0x24e40b80  addiu       $a0, $a3, 0xB80
    ctx->pc = 0x72ae94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2944));
    // 0x72ae98: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x72ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x72ae9c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x72ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x72aea0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x72aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x72aea4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72AEA4u;
    {
        const bool branch_taken_0x72aea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AEA4u;
        // 0x72aea8: 0xa2102a  slt         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aea4) {
            ctx->pc = 0x72AEC4u;
            goto label_72aec4;
        }
    }
    ctx->pc = 0x72AEACu;
    // 0x72aeac: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x72AEACu;
    {
        const bool branch_taken_0x72aeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AEACu;
        // 0x72aeb0: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aeac) {
            ctx->pc = 0x72AE90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_72ae90;
        }
    }
    ctx->pc = 0x72AEB4u;
    // 0x72aeb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x72aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72aeb8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x72aeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x72aebc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x72aebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x72aec0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x72aec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_72aec4:
    // 0x72aec4: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x72aec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x72aec8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72AEC8u;
    {
        const bool branch_taken_0x72aec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AEC8u;
        // 0x72aecc: 0x28a20008  slti        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aec8) {
            ctx->pc = 0x72AEE0u;
            goto label_72aee0;
        }
    }
    ctx->pc = 0x72AED0u;
    // 0x72aed0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72aed4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x72aed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x72aed8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72aed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72aedc: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x72aedcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
label_72aee0:
    // 0x72aee0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72AEE0u;
    {
        const bool branch_taken_0x72aee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AEE0u;
        // 0x72aee4: 0x28a2000b  slti        $v0, $a1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aee0) {
            ctx->pc = 0x72AEF8u;
            goto label_72aef8;
        }
    }
    ctx->pc = 0x72AEE8u;
    // 0x72aee8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72aeec: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x72aeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x72aef0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72aef4: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x72aef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
label_72aef8:
    // 0x72aef8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x72AEF8u;
    {
        const bool branch_taken_0x72aef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AEF8u;
        // 0x72aefc: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aef8) {
            ctx->pc = 0x72AF24u;
            goto label_72af24;
        }
    }
    ctx->pc = 0x72AF00u;
    // 0x72af00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72af00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72af04: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x72af04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x72af08: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x72af08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72af0c: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72AF0Cu;
    {
        const bool branch_taken_0x72af0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x72AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AF0Cu;
        // 0x72af10: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72af0c) {
            ctx->pc = 0x72AF24u;
            goto label_72af24;
        }
    }
    ctx->pc = 0x72AF14u;
    // 0x72af14: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x72af14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x72af18: 0x10a20002  beq         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72AF18u;
    {
        const bool branch_taken_0x72af18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x72AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AF18u;
        // 0x72af1c: 0x34624000  ori         $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72af18) {
            ctx->pc = 0x72AF24u;
            goto label_72af24;
        }
    }
    ctx->pc = 0x72AF20u;
    // 0x72af20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72af20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72af24:
    // 0x72af24: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x72AF24u;
    SET_GPR_U32(ctx, 31, 0x72AF2Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x72AF24u, 0x72AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AF2Cu;
label_72af2c:
    // 0x72af2c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72af2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72af30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72af30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72af34: 0x0  nop
    ctx->pc = 0x72af34u;
    // NOP
    // 0x72af38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72af38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72af3c: 0x0  nop
    ctx->pc = 0x72af3cu;
    // NOP
    // 0x72af40: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x72AF40u;
    {
        const bool branch_taken_0x72af40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AF40u;
        // 0x72af44: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72af40) {
            ctx->pc = 0x72AF4Cu;
            goto label_72af4c;
        }
    }
    ctx->pc = 0x72AF48u;
    // 0x72af48: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72af48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72af4c:
    // 0x72af4c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x72AF4Cu;
    SET_GPR_U32(ctx, 31, 0x72AF54u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x72AF4Cu, 0x72AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AF54u;
label_72af54:
    // 0x72af54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72af54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72af58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72AF58u;
    {
        const bool branch_taken_0x72af58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AF58u;
        // 0x72af5c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72af58) {
            ctx->pc = 0x72AF68u;
            goto label_72af68;
        }
    }
    ctx->pc = 0x72AF60u;
    // 0x72af60: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72AF60u;
    {
        const bool branch_taken_0x72af60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72af60) {
            ctx->pc = 0x72AF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72AF60u;
            // 0x72af64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72AF70u;
            goto label_72af70;
        }
    }
    ctx->pc = 0x72AF68u;
label_72af68:
    // 0x72af68: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x72af68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x72af6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72af6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_72af70:
    // 0x72af70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72af70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72af74: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x72af74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x72af78: 0x3e00008  jr          $ra
    ctx->pc = 0x72AF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AF78u;
        // 0x72af7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72AF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72AF80u;
}
