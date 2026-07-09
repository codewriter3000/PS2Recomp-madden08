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

// Function: sub_00799948
// Address: 0x799948 - 0x799a98
void sub_00799948_0x799948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799948_0x799948");
#endif

    switch (ctx->pc) {
        case 0x7999d8u: goto label_7999d8;
        case 0x799a44u: goto label_799a44;
        case 0x799a6cu: goto label_799a6c;
        case 0x799a74u: goto label_799a74;
        default: break;
    }

    ctx->pc = 0x799948u;

label_799948:
    // 0x799948: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x799948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79994c: 0x24455600  addiu       $a1, $v0, 0x5600
    ctx->pc = 0x79994cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x799950: 0x8ca30cb0  lw          $v1, 0xCB0($a1)
    ctx->pc = 0x799950u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9462B0u));
    // 0x799954: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x799954u;
    {
        const bool branch_taken_0x799954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x799954) {
            ctx->pc = 0x799994u;
            goto label_799994;
        }
    }
    ctx->pc = 0x79995Cu;
    // 0x79995c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x79995cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x799960: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x799960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x799964: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x799964u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x799968: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x799968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79996c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x79996cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x799970: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x799970u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x799974: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x799974u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x799978: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x799978u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x79997c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x79997cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x799980: 0x8ca30cb0  lw          $v1, 0xCB0($a1)
    ctx->pc = 0x799980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3248)));
    // 0x799984: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x799984u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x799988: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x799988u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x79998c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x79998cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x799990: 0xa4620016  sh          $v0, 0x16($v1)
    ctx->pc = 0x799990u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 2));
label_799994:
    // 0x799994: 0x3e00008  jr          $ra
    ctx->pc = 0x799994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79999Cu;
    // 0x79999c: 0x0  nop
    ctx->pc = 0x79999cu;
    // NOP
    // 0x7999a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7999a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7999a4: 0x0  nop
    ctx->pc = 0x7999a4u;
    // NOP
    // 0x7999a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7999a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999ac: 0x0  nop
    ctx->pc = 0x7999acu;
    // NOP
    // 0x7999b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7999b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7999b4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7999b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7999b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7999b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7999bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7999bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7999c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7999c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7999c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7999c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7999c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7999ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7999d0: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7999D0u;
    SET_GPR_U32(ctx, 31, 0x7999D8u);
    ctx->pc = 0x7999D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999D0u;
    // 0x7999d4: 0xac62c038  sw          $v0, -0x3FC8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294950968), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7999D0u, 0x7999D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7999D8u;
label_7999d8:
    // 0x7999d8: 0x2603ff9c  addiu       $v1, $s0, -0x64
    ctx->pc = 0x7999d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967196));
    // 0x7999dc: 0x2c6200dd  sltiu       $v0, $v1, 0xDD
    ctx->pc = 0x7999dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)221) ? 1 : 0);
    // 0x7999e0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7999E0u;
    {
        const bool branch_taken_0x7999e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7999E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7999E0u;
        // 0x7999e4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7999e0) {
            ctx->pc = 0x799A38u;
            goto label_799a38;
        }
    }
    ctx->pc = 0x7999E8u;
    // 0x7999e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7999e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7999ec: 0x2442f900  addiu       $v0, $v0, -0x700
    ctx->pc = 0x7999ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965504));
    // 0x7999f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7999f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7999f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7999f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7999f8: 0x800008  jr          $a0
    ctx->pc = 0x7999F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x799A00u: goto label_799a00;
            case 0x799A08u: goto label_799a08;
            case 0x799A10u: goto label_799a10;
            case 0x799A18u: goto label_799a18;
            case 0x799A20u: goto label_799a20;
            case 0x799A28u: goto label_799a28;
            case 0x799A30u: goto label_799a30;
            case 0x799A38u: goto label_799a38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7999F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x799A00u;
label_799a00:
    // 0x799a00: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x799A00u;
    {
        const bool branch_taken_0x799a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A00u;
        // 0x799a04: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a00) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A08u;
label_799a08:
    // 0x799a08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x799A08u;
    {
        const bool branch_taken_0x799a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A08u;
        // 0x799a0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a08) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A10u;
label_799a10:
    // 0x799a10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x799A10u;
    {
        const bool branch_taken_0x799a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A10u;
        // 0x799a14: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a10) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A18u;
label_799a18:
    // 0x799a18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x799A18u;
    {
        const bool branch_taken_0x799a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A18u;
        // 0x799a1c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a18) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A20u;
label_799a20:
    // 0x799a20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x799A20u;
    {
        const bool branch_taken_0x799a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A20u;
        // 0x799a24: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a20) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A28u;
label_799a28:
    // 0x799a28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x799A28u;
    {
        const bool branch_taken_0x799a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A28u;
        // 0x799a2c: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a28) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A30u;
label_799a30:
    // 0x799a30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x799A30u;
    {
        const bool branch_taken_0x799a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A30u;
        // 0x799a34: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a30) {
            ctx->pc = 0x799A3Cu;
            goto label_799a3c;
        }
    }
    ctx->pc = 0x799A38u;
label_799a38:
    // 0x799a38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x799a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_799a3c:
    // 0x799a3c: 0xc1e6646  jal         func_799918
    ctx->pc = 0x799A3Cu;
    SET_GPR_U32(ctx, 31, 0x799A44u);
    ctx->pc = 0x799A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A3Cu;
    // 0x799a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799918u, 0x799A3Cu, 0x799A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799A44u;
label_799a44:
    // 0x799a44: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x799a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x799a48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x799a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799a4c: 0x24a55600  addiu       $a1, $a1, 0x5600
    ctx->pc = 0x799a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
    // 0x799a50: 0x8ca20cb0  lw          $v0, 0xCB0($a1)
    ctx->pc = 0x799a50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9462B0u));
    // 0x799a54: 0xa0500010  sb          $s0, 0x10($v0)
    ctx->pc = 0x799a54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x799a58: 0x8ca30cb0  lw          $v1, 0xCB0($a1)
    ctx->pc = 0x799a58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9462B0u));
    // 0x799a5c: 0xa0600011  sb          $zero, 0x11($v1)
    ctx->pc = 0x799a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x799a60: 0x8ca20cb0  lw          $v0, 0xCB0($a1)
    ctx->pc = 0x799a60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9462B0u));
    // 0x799a64: 0xc1e6652  jal         func_799948
    ctx->pc = 0x799A64u;
    SET_GPR_U32(ctx, 31, 0x799A6Cu);
    ctx->pc = 0x799A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A64u;
    // 0x799a68: 0xa0400012  sb          $zero, 0x12($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799948u;
    goto label_799948;
    ctx->pc = 0x799A6Cu;
label_799a6c:
    // 0x799a6c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x799A6Cu;
    SET_GPR_U32(ctx, 31, 0x799A74u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x799A6Cu, 0x799A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799A74u;
label_799a74:
    // 0x799a74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x799a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x799a78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x799a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799a7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x799a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799a84: 0x3e00008  jr          $ra
    ctx->pc = 0x799A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A84u;
        // 0x799a88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799A8Cu;
    // 0x799a8c: 0x0  nop
    ctx->pc = 0x799a8cu;
    // NOP
    // 0x799a90: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x799a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x799a94: 0x0  nop
    ctx->pc = 0x799a94u;
    // NOP
}
