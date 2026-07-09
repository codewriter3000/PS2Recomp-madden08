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

// Function: FUN_00548cc8
// Address: 0x548cc8 - 0x548dcc
void FUN_00548cc8_0x548cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548cc8_0x548cc8");
#endif

    switch (ctx->pc) {
        case 0x548d14u: goto label_548d14;
        case 0x548d90u: goto label_548d90;
        case 0x548dacu: goto label_548dac;
        default: break;
    }

    ctx->pc = 0x548cc8u;

    // 0x548cc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x548cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x548ccc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x548cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x548cd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x548cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x548cd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x548cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548cd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x548cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x548cdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x548cdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548ce0: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x548CE0u;
    {
        const bool branch_taken_0x548ce0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x548CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548CE0u;
        // 0x548ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548ce0) {
            ctx->pc = 0x548D80u;
            goto label_548d80;
        }
    }
    ctx->pc = 0x548CE8u;
    // 0x548ce8: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x548ce8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x548cec: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x548cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x548cf0: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x548cf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x548cf4: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x548cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x548cf8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x548cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548cfc: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x548cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x548d00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x548d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548d04: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x548d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x548d08: 0x3012  mflo        $a2
    ctx->pc = 0x548d08u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x548d0c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x548D0Cu;
    SET_GPR_U32(ctx, 31, 0x548D14u);
    ctx->pc = 0x548D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548D0Cu;
    // 0x548d10: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x548D0Cu, 0x548D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548D14u;
label_548d14:
    // 0x548d14: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x548d14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x548d18: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x548d18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x548d1c: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x548d1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x548d20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x548d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548d24: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x548d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x548d28: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x548d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x548d2c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x548d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x548d30: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x548d30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x548d34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x548d34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x548d38: 0x0  nop
    ctx->pc = 0x548d38u;
    // NOP
    // 0x548d3c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x548D3Cu;
    {
        const bool branch_taken_0x548d3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x548D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548D3Cu;
        // 0x548d40: 0x2038025  or          $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548d3c) {
            ctx->pc = 0x548D48u;
            goto label_548d48;
        }
    }
    ctx->pc = 0x548D44u;
    // 0x548d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x548d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_548d48:
    // 0x548d48: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x548d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x548d4c: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x548d4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x548d50: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x548d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x548d54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x548d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548d58: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x548d58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x548d5c: 0x9643000c  lhu         $v1, 0xC($s2)
    ctx->pc = 0x548d5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x548d60: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x548d60u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x548d64: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x548d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x548d68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x548d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x548d6c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x548D6Cu;
    {
        const bool branch_taken_0x548d6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x548D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548D6Cu;
        // 0x548d70: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548d6c) {
            ctx->pc = 0x548D78u;
            goto label_548d78;
        }
    }
    ctx->pc = 0x548D74u;
    // 0x548d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x548d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_548d78:
    // 0x548d78: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x548D78u;
    {
        const bool branch_taken_0x548d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548D78u;
        // 0x548d7c: 0x2048025  or          $s0, $s0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548d78) {
            ctx->pc = 0x548DB0u;
            goto label_548db0;
        }
    }
    ctx->pc = 0x548D80u;
label_548d80:
    // 0x548d80: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x548d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x548d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x548d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548d88: 0xc206886  jal         func_81A218
    ctx->pc = 0x548D88u;
    SET_GPR_U32(ctx, 31, 0x548D90u);
    ctx->pc = 0x548D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548D88u;
    // 0x548d8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x548D88u, 0x548D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548D90u;
label_548d90:
    // 0x548d90: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x548d90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x548d94: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x548d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x548d98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x548d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548d9c: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x548d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x548da0: 0x2812  mflo        $a1
    ctx->pc = 0x548da0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x548da4: 0xc206886  jal         func_81A218
    ctx->pc = 0x548DA4u;
    SET_GPR_U32(ctx, 31, 0x548DACu);
    ctx->pc = 0x548DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548DA4u;
    // 0x548da8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x548DA4u, 0x548DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548DACu;
label_548dac:
    // 0x548dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x548dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_548db0:
    // 0x548db0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x548db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548db4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x548db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x548db8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x548db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x548dbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x548dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x548DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548DC4u;
        // 0x548dc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548DCCu;
}
