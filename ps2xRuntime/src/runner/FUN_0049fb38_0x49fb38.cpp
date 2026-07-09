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

// Function: FUN_0049fb38
// Address: 0x49fb38 - 0x49fc80
void FUN_0049fb38_0x49fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049fb38_0x49fb38");
#endif

    switch (ctx->pc) {
        case 0x49fbccu: goto label_49fbcc;
        case 0x49fbe8u: goto label_49fbe8;
        case 0x49fc10u: goto label_49fc10;
        default: break;
    }

    ctx->pc = 0x49fb38u;

    // 0x49fb38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49fb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49fb3c: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x49fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x49fb40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49fb44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x49fb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x49fb48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49fb48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fb4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x49fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x49fb50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x49fb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x49fb54: 0x26110208  addiu       $s1, $s0, 0x208
    ctx->pc = 0x49fb54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x49fb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49fb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49fb5c: 0x26120218  addiu       $s2, $s0, 0x218
    ctx->pc = 0x49fb5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x49fb60: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x49fb60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x49fb64: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x49fb64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x49fb68: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49FB68u;
    {
        const bool branch_taken_0x49fb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FB68u;
        // 0x49fb6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fb68) {
            ctx->pc = 0x49FB8Cu;
            goto label_49fb8c;
        }
    }
    ctx->pc = 0x49FB70u;
    // 0x49fb70: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x49fb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49fb74: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x49fb74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49fb78: 0x0  nop
    ctx->pc = 0x49fb78u;
    // NOP
    // 0x49fb7c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x49fb7cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49fb80: 0x0  nop
    ctx->pc = 0x49fb80u;
    // NOP
    // 0x49fb84: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x49FB84u;
    {
        const bool branch_taken_0x49fb84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FB84u;
        // 0x49fb88: 0x3c020056  lui         $v0, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fb84) {
            ctx->pc = 0x49FBACu;
            goto label_49fbac;
        }
    }
    ctx->pc = 0x49FB8Cu;
label_49fb8c:
    // 0x49fb8c: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x49fb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x49fb90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49fb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49fb94: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x49fb94u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x49fb98: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x49fb98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x49fb9c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x49fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49fba0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x49fba0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x49fba4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x49FBA4u;
    {
        const bool branch_taken_0x49fba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FBA4u;
        // 0x49fba8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fba4) {
            ctx->pc = 0x49FC54u;
            goto label_49fc54;
        }
    }
    ctx->pc = 0x49FBACu;
label_49fbac:
    // 0x49fbac: 0x3442c16b  ori         $v0, $v0, 0xC16B
    ctx->pc = 0x49fbacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49515);
    // 0x49fbb0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x49fbb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x49fbb4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x49FBB4u;
    {
        const bool branch_taken_0x49fbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FBB4u;
        // 0x49fbb8: 0x2402004a  addiu       $v0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fbb4) {
            ctx->pc = 0x49FC3Cu;
            goto label_49fc3c;
        }
    }
    ctx->pc = 0x49FBBCu;
    // 0x49fbbc: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x49fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x49fbc0: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x49fbc0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x49fbc4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49FBC4u;
    SET_GPR_U32(ctx, 31, 0x49FBCCu);
    ctx->pc = 0x49FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FBC4u;
    // 0x49fbc8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49FBC4u, 0x49FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FBCCu;
label_49fbcc:
    // 0x49fbcc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x49fbccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49fbd0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x49fbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x49fbd4: 0x5443000c  bnel        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x49FBD4u;
    {
        const bool branch_taken_0x49fbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x49fbd4) {
            ctx->pc = 0x49FBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FBD4u;
            // 0x49fbd8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FC08u;
            goto label_49fc08;
        }
    }
    ctx->pc = 0x49FBDCu;
    // 0x49fbdc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x49fbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x49fbe0: 0xc1eaa04  jal         func_7AA810
    ctx->pc = 0x49FBE0u;
    SET_GPR_U32(ctx, 31, 0x49FBE8u);
    ctx->pc = 0x49FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FBE0u;
    // 0x49fbe4: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA810u, 0x49FBE0u, 0x49FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FBE8u;
label_49fbe8:
    // 0x49fbe8: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x49fbe8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49fbec: 0x0  nop
    ctx->pc = 0x49fbecu;
    // NOP
    // 0x49fbf0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x49FBF0u;
    {
        const bool branch_taken_0x49fbf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49fbf0) {
            ctx->pc = 0x49FBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FBF0u;
            // 0x49fbf4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FC08u;
            goto label_49fc08;
        }
    }
    ctx->pc = 0x49FBF8u;
    // 0x49fbf8: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x49fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x49fbfc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x49fbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x49fc00: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x49fc00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x49fc04: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x49fc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_49fc08:
    // 0x49fc08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49FC08u;
    SET_GPR_U32(ctx, 31, 0x49FC10u);
    ctx->pc = 0x49FC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FC08u;
    // 0x49fc0c: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49FC08u, 0x49FC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FC10u;
label_49fc10:
    // 0x49fc10: 0x9224000c  lbu         $a0, 0xC($s1)
    ctx->pc = 0x49fc10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x49fc14: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x49fc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x49fc18: 0x62382a  slt         $a3, $v1, $v0
    ctx->pc = 0x49fc18u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49fc1c: 0xa244000c  sb          $a0, 0xC($s2)
    ctx->pc = 0x49fc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x49fc20: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x49fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49fc24: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x49fc24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x49fc28: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x49fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x49fc2c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x49fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x49fc30: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x49fc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49fc34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x49FC34u;
    {
        const bool branch_taken_0x49fc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FC34u;
        // 0x49fc38: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fc34) {
            ctx->pc = 0x49FC60u;
            goto label_49fc60;
        }
    }
    ctx->pc = 0x49FC3Cu;
label_49fc3c:
    // 0x49fc3c: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x49fc3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x49fc40: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x49fc40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x49fc44: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x49fc44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x49fc48: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x49fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49fc4c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x49fc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x49fc50: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x49fc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_49fc54:
    // 0x49fc54: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x49fc54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x49fc58: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x49fc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49fc5c: 0xe6000218  swc1        $f0, 0x218($s0)
    ctx->pc = 0x49fc5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
label_49fc60:
    // 0x49fc60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x49fc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49fc64: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x49fc64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fc68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x49fc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49fc6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49fc6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49fc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49fc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49fc74: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x49fc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49fc78: 0x3e00008  jr          $ra
    ctx->pc = 0x49FC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FC78u;
        // 0x49fc7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49FC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49FC80u;
}
