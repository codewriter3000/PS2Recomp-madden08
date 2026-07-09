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

// Function: sub_007AC990
// Address: 0x7ac990 - 0x7acaa0
void sub_007AC990_0x7ac990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC990_0x7ac990");
#endif

    switch (ctx->pc) {
        case 0x7ac9c8u: goto label_7ac9c8;
        case 0x7ac9dcu: goto label_7ac9dc;
        case 0x7ac9f8u: goto label_7ac9f8;
        case 0x7aca0cu: goto label_7aca0c;
        case 0x7aca2cu: goto label_7aca2c;
        case 0x7aca50u: goto label_7aca50;
        default: break;
    }

    ctx->pc = 0x7ac990u;

    // 0x7ac990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ac990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ac994: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7ac994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac998: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ac998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ac99c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ac99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ac9a0: 0x24100098  addiu       $s0, $zero, 0x98
    ctx->pc = 0x7ac9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x7ac9a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ac9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ac9a8: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x7ac9a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x7ac9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac9b0: 0x2632c620  addiu       $s2, $s1, -0x39E0
    ctx->pc = 0x7ac9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952480));
    // 0x7ac9b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7ac9b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ac9b8: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x7ac9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7ac9bc: 0xa6400002  sh          $zero, 0x2($s2)
    ctx->pc = 0x7ac9bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88C622u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88C622u, _value); } while (0);
    // 0x7ac9c0: 0xc1eb4fa  jal         func_7AD3E8
    ctx->pc = 0x7AC9C0u;
    SET_GPR_U32(ctx, 31, 0x7AC9C8u);
    ctx->pc = 0x7AC9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC9C0u;
    // 0x7ac9c4: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD3E8u, 0x7AC9C0u, 0x7AC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC9C8u;
label_7ac9c8:
    // 0x7ac9c8: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x7ac9c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ac9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ac9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac9d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ac9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac9d4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7AC9D4u;
    SET_GPR_U32(ctx, 31, 0x7AC9DCu);
    ctx->pc = 0x7AC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC9D4u;
    // 0x7ac9d8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7AC9D4u, 0x7AC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC9DCu;
label_7ac9dc:
    // 0x7ac9dc: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x7ac9dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ac9e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ac9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac9e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7ac9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ac9e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ac9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac9ec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7ac9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ac9f0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7AC9F0u;
    SET_GPR_U32(ctx, 31, 0x7AC9F8u);
    ctx->pc = 0x7AC9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC9F0u;
    // 0x7ac9f4: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7AC9F0u, 0x7AC9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC9F8u;
label_7ac9f8:
    // 0x7ac9f8: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x7ac9f8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ac9fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ac9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aca00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7aca00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aca04: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7ACA04u;
    SET_GPR_U32(ctx, 31, 0x7ACA0Cu);
    ctx->pc = 0x7ACA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACA04u;
    // 0x7aca08: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7ACA04u, 0x7ACA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACA0Cu;
label_7aca0c:
    // 0x7aca0c: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x7aca0cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7aca10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7aca10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aca14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7aca14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aca18: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7aca18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x7aca1c: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x7aca1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7aca20: 0x2812  mflo        $a1
    ctx->pc = 0x7aca20u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7aca24: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7ACA24u;
    SET_GPR_U32(ctx, 31, 0x7ACA2Cu);
    ctx->pc = 0x7ACA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACA24u;
    // 0x7aca28: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7ACA24u, 0x7ACA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACA2Cu;
label_7aca2c:
    // 0x7aca2c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7aca2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7aca30: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7aca30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aca34: 0x8e49000c  lw          $t1, 0xC($s2)
    ctx->pc = 0x7aca34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7aca38: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7ACA38u;
    {
        const bool branch_taken_0x7aca38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACA38u;
        // 0x7aca3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aca38) {
            ctx->pc = 0x7ACA7Cu;
            goto label_7aca7c;
        }
    }
    ctx->pc = 0x7ACA40u;
    // 0x7aca40: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x7aca40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aca44: 0x24070098  addiu       $a3, $zero, 0x98
    ctx->pc = 0x7aca44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x7aca48: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x7aca48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7aca4c: 0x0  nop
    ctx->pc = 0x7aca4cu;
    // NOP
label_7aca50:
    // 0x7aca50: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7aca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7aca54: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7aca54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7aca58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7aca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7aca5c: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x7aca5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7aca60: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x7aca60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7aca64: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7aca64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7aca68: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x7aca68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7aca6c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x7aca6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7aca70: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7aca70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7aca74: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7ACA74u;
    {
        const bool branch_taken_0x7aca74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ACA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACA74u;
        // 0x7aca78: 0xc71018  mult        $v0, $a2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aca74) {
            ctx->pc = 0x7ACA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aca50;
        }
    }
    ctx->pc = 0x7ACA7Cu;
label_7aca7c:
    // 0x7aca7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7aca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aca80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7aca80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aca84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7aca84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aca88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7aca88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aca8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aca8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aca90: 0xa102c620  sb          $v0, -0x39E0($t0)
    ctx->pc = 0x7aca90u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4294952480), (uint8_t)GPR_U32(ctx, 2));
    // 0x7aca94: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACA94u;
        // 0x7aca98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACA9Cu;
    // 0x7aca9c: 0x0  nop
    ctx->pc = 0x7aca9cu;
    // NOP
}
