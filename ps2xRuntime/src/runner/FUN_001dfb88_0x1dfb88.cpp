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

// Function: FUN_001dfb88
// Address: 0x1dfb88 - 0x1dfdb0
void FUN_001dfb88_0x1dfb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dfb88_0x1dfb88");
#endif

    switch (ctx->pc) {
        case 0x1dfbe8u: goto label_1dfbe8;
        case 0x1dfc28u: goto label_1dfc28;
        case 0x1dfc48u: goto label_1dfc48;
        case 0x1dfcd0u: goto label_1dfcd0;
        default: break;
    }

    ctx->pc = 0x1dfb88u;

    // 0x1dfb88: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1dfb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1dfb8c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1dfb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfb90: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dfb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dfb94: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1dfb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1dfb98: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1dfb98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfb9c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1dfb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1dfba0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dfba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfba4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1dfba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1dfba8: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1dfba8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dfbac: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1dfbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1dfbb0: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x1dfbb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfbb4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1dfbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1dfbb8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1dfbb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfbbc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1dfbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1dfbc0: 0x24167fff  addiu       $s6, $zero, 0x7FFF
    ctx->pc = 0x1dfbc0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfbc4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1dfbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x1dfbc8: 0x24177fff  addiu       $s7, $zero, 0x7FFF
    ctx->pc = 0x1dfbc8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfbcc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1dfbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1dfbd0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1dfbd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfbd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dfbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dfbd8: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1dfbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1dfbdc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1dfbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dfbe0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1DFBE0u;
    SET_GPR_U32(ctx, 31, 0x1DFBE8u);
    ctx->pc = 0x1DFBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFBE0u;
    // 0x1dfbe4: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1DFBE0u, 0x1DFBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFBE8u;
label_1dfbe8:
    // 0x1dfbe8: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x1dfbe8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x1dfbec: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x1dfbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1dfbf0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1dfbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1dfbf4: 0x2404009c  addiu       $a0, $zero, 0x9C
    ctx->pc = 0x1dfbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x1dfbf8: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x1dfbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1dfbfc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1dfbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1dfc00: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DFC00u;
    {
        const bool branch_taken_0x1dfc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc00) {
            ctx->pc = 0x1DFC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFC00u;
            // 0x1dfc04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFC08u;
            goto label_1dfc08;
        }
    }
    ctx->pc = 0x1DFC08u;
label_1dfc08:
    // 0x1dfc08: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1dfc08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1dfc0c: 0x24633d58  addiu       $v1, $v1, 0x3D58
    ctx->pc = 0x1dfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15704));
    // 0x1dfc10: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1dfc10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883D5Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x883D5Cu, _value); } while (0);
    // 0x1dfc14: 0x8012  mflo        $s0
    ctx->pc = 0x1dfc14u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1dfc18: 0x2041018  mult        $v0, $s0, $a0
    ctx->pc = 0x1dfc18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dfc1c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1dfc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1dfc20: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1dfc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1dfc24: 0x0  nop
    ctx->pc = 0x1dfc24u;
    // NOP
label_1dfc28:
    // 0x1dfc28: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1dfc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1dfc2c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1dfc2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1dfc30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dfc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc34: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x1dfc34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dfc38: 0x246598c8  addiu       $a1, $v1, -0x6738
    ctx->pc = 0x1dfc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940872));
    // 0x1dfc3c: 0x24463d58  addiu       $a2, $v0, 0x3D58
    ctx->pc = 0x1dfc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 15704));
    // 0x1dfc40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DFC40u;
    SET_GPR_U32(ctx, 31, 0x1DFC48u);
    ctx->pc = 0x1DFC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC40u;
    // 0x1dfc44: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DFC40u, 0x1DFC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC48u;
label_1dfc48:
    // 0x1dfc48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfc48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc4c: 0x16200040  bnez        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1DFC4Cu;
    {
        const bool branch_taken_0x1dfc4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC4Cu;
        // 0x1dfc50: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc4c) {
            ctx->pc = 0x1DFD50u;
            goto label_1dfd50;
        }
    }
    ctx->pc = 0x1DFC54u;
    // 0x1dfc54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1dfc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dfc58: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1dfc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1dfc5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1dfc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfc60: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1dfc60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1dfc64: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x1dfc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1dfc68: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x1dfc68u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1dfc6c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1dfc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc70: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1dfc70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1dfc74: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1dfc74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1dfc78: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1dfc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dfc7c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1dfc7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1dfc80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1dfc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1dfc84: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1dfc84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dfc88: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1dfc88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1dfc8c: 0x872004  sllv        $a0, $a3, $a0
    ctx->pc = 0x1dfc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x1dfc90: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1dfc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1dfc94: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x1dfc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x1dfc98: 0x12850023  beq         $s4, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DFC98u;
    {
        const bool branch_taken_0x1dfc98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        ctx->pc = 0x1DFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC98u;
        // 0x1dfc9c: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc98) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFCA0u;
    // 0x1dfca0: 0x16070021  bne         $s0, $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DFCA0u;
    {
        const bool branch_taken_0x1dfca0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        ctx->pc = 0x1DFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFCA0u;
        // 0x1dfca4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfca0) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFCA8u;
    // 0x1dfca8: 0x292001b  divu        $zero, $s4, $s2
    ctx->pc = 0x1dfca8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,20); } }
    // 0x1dfcac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1dfcacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcb0: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DFCB0u;
    {
        const bool branch_taken_0x1dfcb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfcb0) {
            ctx->pc = 0x1DFCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFCB0u;
            // 0x1dfcb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFCB8u;
            goto label_1dfcb8;
        }
    }
    ctx->pc = 0x1DFCB8u;
label_1dfcb8:
    // 0x1dfcb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dfcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcbc: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x1dfcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1dfcc0: 0x1812  mflo        $v1
    ctx->pc = 0x1dfcc0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1dfcc4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1dfcc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1dfcc8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DFCC8u;
    SET_GPR_U32(ctx, 31, 0x1DFCD0u);
    ctx->pc = 0x1DFCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFCC8u;
    // 0x1dfccc: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DFCC8u, 0x1DFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCD0u;
label_1dfcd0:
    // 0x1dfcd0: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1dfcd0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1dfcd4: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x1dfcd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x1dfcd8: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DFCD8u;
    {
        const bool branch_taken_0x1dfcd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfcd8) {
            ctx->pc = 0x1DFD10u;
            goto label_1dfd10;
        }
    }
    ctx->pc = 0x1DFCE0u;
    // 0x1dfce0: 0x1277000d  beq         $s3, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1DFCE0u;
    {
        const bool branch_taken_0x1dfce0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 23));
        ctx->pc = 0x1DFCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFCE0u;
        // 0x1dfce4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfce0) {
            ctx->pc = 0x1DFD18u;
            goto label_1dfd18;
        }
    }
    ctx->pc = 0x1DFCE8u;
    // 0x1dfce8: 0x8f82d83c  lw          $v0, -0x27C4($gp)
    ctx->pc = 0x1dfce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dfcec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1dfcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dfcf0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dfcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dfcf4: 0x90430092  lbu         $v1, 0x92($v0)
    ctx->pc = 0x1dfcf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 146)));
    // 0x1dfcf8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1dfcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dfcfc: 0x9e202b  sltu        $a0, $a0, $fp
    ctx->pc = 0x1dfcfcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1dfd00: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFD00u;
    {
        const bool branch_taken_0x1dfd00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfd00) {
            ctx->pc = 0x1DFD10u;
            goto label_1dfd10;
        }
    }
    ctx->pc = 0x1DFD08u;
    // 0x1dfd08: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1dfd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x1dfd0c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1dfd0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dfd10:
    // 0x1dfd10: 0x16770004  bne         $s3, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFD10u;
    {
        const bool branch_taken_0x1dfd10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        ctx->pc = 0x1DFD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD10u;
        // 0x1dfd14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd10) {
            ctx->pc = 0x1DFD24u;
            goto label_1dfd24;
        }
    }
    ctx->pc = 0x1DFD18u;
label_1dfd18:
    // 0x1dfd18: 0x8fb30000  lw          $s3, 0x0($sp)
    ctx->pc = 0x1dfd18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfd1c: 0x8fbe0004  lw          $fp, 0x4($sp)
    ctx->pc = 0x1dfd1cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dfd20: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1dfd20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1dfd24:
    // 0x1dfd24: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1dfd24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dfd28:
    // 0x1dfd28: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFD28u;
    {
        const bool branch_taken_0x1dfd28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD28u;
        // 0x1dfd2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd28) {
            ctx->pc = 0x1DFD50u;
            goto label_1dfd50;
        }
    }
    ctx->pc = 0x1DFD30u;
    // 0x1dfd30: 0x1602ffbd  bne         $s0, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1DFD30u;
    {
        const bool branch_taken_0x1dfd30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD30u;
        // 0x1dfd34: 0x3c030013  lui         $v1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd30) {
            ctx->pc = 0x1DFC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dfc28;
        }
    }
    ctx->pc = 0x1DFD38u;
    // 0x1dfd38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1dfd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfd3c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1dfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfd40: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFD40u;
    {
        const bool branch_taken_0x1dfd40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD40u;
        // 0x1dfd44: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd40) {
            ctx->pc = 0x1DFD50u;
            goto label_1dfd50;
        }
    }
    ctx->pc = 0x1DFD48u;
    // 0x1dfd48: 0x56c30001  bnel        $s6, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DFD48u;
    {
        const bool branch_taken_0x1dfd48 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        if (branch_taken_0x1dfd48) {
            ctx->pc = 0x1DFD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFD48u;
            // 0x1dfd4c: 0xaeb60000  sw          $s6, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFD50u;
            goto label_1dfd50;
        }
    }
    ctx->pc = 0x1DFD50u;
label_1dfd50:
    // 0x1dfd50: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFD50u;
    {
        const bool branch_taken_0x1dfd50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD50u;
        // 0x1dfd54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd50) {
            ctx->pc = 0x1DFD74u;
            goto label_1dfd74;
        }
    }
    ctx->pc = 0x1DFD58u;
    // 0x1dfd58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dfd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dfd5c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFD5Cu;
    {
        const bool branch_taken_0x1dfd5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD5Cu;
        // 0x1dfd60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd5c) {
            ctx->pc = 0x1DFD74u;
            goto label_1dfd74;
        }
    }
    ctx->pc = 0x1DFD64u;
    // 0x1dfd64: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFD64u;
    {
        const bool branch_taken_0x1dfd64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD64u;
        // 0x1dfd68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd64) {
            ctx->pc = 0x1DFD74u;
            goto label_1dfd74;
        }
    }
    ctx->pc = 0x1DFD6Cu;
    // 0x1dfd6c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFD6Cu;
    {
        const bool branch_taken_0x1dfd6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD6Cu;
        // 0x1dfd70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd6c) {
            ctx->pc = 0x1DFD7Cu;
            goto label_1dfd7c;
        }
    }
    ctx->pc = 0x1DFD74u;
label_1dfd74:
    // 0x1dfd74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dfd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfd78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dfd78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dfd7c:
    // 0x1dfd7c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1dfd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dfd80: 0x223100a  movz        $v0, $s1, $v1
    ctx->pc = 0x1dfd80u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1dfd84: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1dfd84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dfd88: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1dfd88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dfd8c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1dfd8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dfd90: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1dfd90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dfd94: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1dfd94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dfd98: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1dfd98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dfd9c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1dfd9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dfda0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1dfda0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dfda4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dfda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfda8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFDA8u;
        // 0x1dfdac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFDB0u;
}
