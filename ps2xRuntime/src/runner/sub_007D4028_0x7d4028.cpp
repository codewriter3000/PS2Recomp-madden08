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

// Function: sub_007D4028
// Address: 0x7d4028 - 0x7d41b8
void sub_007D4028_0x7d4028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D4028_0x7d4028");
#endif

    switch (ctx->pc) {
        case 0x7d4054u: goto label_7d4054;
        case 0x7d40e8u: goto label_7d40e8;
        case 0x7d40f4u: goto label_7d40f4;
        case 0x7d4104u: goto label_7d4104;
        case 0x7d4120u: goto label_7d4120;
        case 0x7d4130u: goto label_7d4130;
        case 0x7d4174u: goto label_7d4174;
        case 0x7d4190u: goto label_7d4190;
        default: break;
    }

    ctx->pc = 0x7d4028u;

    // 0x7d4028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d4028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d402c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7d402cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d4030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d4034: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x7d4034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4038: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7d4038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d403c: 0x8f8559d8  lw          $a1, 0x59D8($gp)
    ctx->pc = 0x7d403cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23000)));
    // 0x7d4040: 0x8d260010  lw          $a2, 0x10($t1)
    ctx->pc = 0x7d4040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x7d4044: 0x3c0a007d  lui         $t2, 0x7D
    ctx->pc = 0x7d4044u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)125 << 16));
    // 0x7d4048: 0x254a4060  addiu       $t2, $t2, 0x4060
    ctx->pc = 0x7d4048u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16480));
    // 0x7d404c: 0xc1edc2a  jal         func_7B70A8
    ctx->pc = 0x7D404Cu;
    SET_GPR_U32(ctx, 31, 0x7D4054u);
    ctx->pc = 0x7D4050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D404Cu;
    // 0x7d4050: 0x340b8000  ori         $t3, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B70A8u, 0x7D404Cu, 0x7D4054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4054u;
label_7d4054:
    // 0x7d4054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d4054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d4058: 0x3e00008  jr          $ra
    ctx->pc = 0x7D4058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4058u;
        // 0x7d405c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D4060u;
    // 0x7d4060: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7d4060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7d4064: 0x8f8259c8  lw          $v0, 0x59C8($gp)
    ctx->pc = 0x7d4064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22984)));
    // 0x7d4068: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7d4068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7d406c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7d406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7d4070: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7d4070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4074: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7d4074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7d4078: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d4078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d407c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7d407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7d4080: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7d4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7d4084: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7d4084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7d4088: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d4088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7d408c: 0x8e540008  lw          $s4, 0x8($s2)
    ctx->pc = 0x7d408cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7d4090: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7D4090u;
    {
        const bool branch_taken_0x7d4090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4090u;
        // 0x7d4094: 0x8e55000c  lw          $s5, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4090) {
            ctx->pc = 0x7D4134u;
            goto label_7d4134;
        }
    }
    ctx->pc = 0x7D4098u;
    // 0x7d4098: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d4098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7d409c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d409cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d40a0: 0xac4596d0  sw          $a1, -0x6930($v0)
    ctx->pc = 0x7d40a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9596D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9596D0u, _value); } while (0);
    // 0x7d40a4: 0x245196d0  addiu       $s1, $v0, -0x6930
    ctx->pc = 0x7d40a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
    // 0x7d40a8: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x7d40a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x9596D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9596D4u, _value); } while (0);
    // 0x7d40ac: 0x249096f0  addiu       $s0, $a0, -0x6910
    ctx->pc = 0x7d40acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940400));
    // 0x7d40b0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7d40b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9596D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9596D8u, _value); } while (0);
    // 0x7d40b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7d40b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d40b8: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x7d40b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9596E8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9596E8u, _value); } while (0);
    // 0x7d40bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d40bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d40c0: 0xaf8059cc  sw          $zero, 0x59CC($gp)
    ctx->pc = 0x7d40c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22988), GPR_U32(ctx, 0));
    // 0x7d40c4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7d40c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7d40c8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x7d40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7d40cc: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x7d40ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x959708u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x959708u, _value); } while (0);
    // 0x7d40d0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7d40d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9596F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9596F4u, _value); } while (0);
    // 0x7d40d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7d40d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9596F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9596F8u, _value); } while (0);
    // 0x7d40d8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7d40d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7d40dc: 0xac8296f0  sw          $v0, -0x6910($a0)
    ctx->pc = 0x7d40dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9596F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9596F0u, _value); } while (0);
    // 0x7d40e0: 0xc1f1f64  jal         func_7C7D90
    ctx->pc = 0x7D40E0u;
    SET_GPR_U32(ctx, 31, 0x7D40E8u);
    ctx->pc = 0x7D40E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D40E0u;
    // 0x7d40e4: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D90u, 0x7D40E0u, 0x7D40E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D40E8u;
label_7d40e8:
    // 0x7d40e8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7d40e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7d40ec: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x7D40ECu;
    SET_GPR_U32(ctx, 31, 0x7D40F4u);
    ctx->pc = 0x7D40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D40ECu;
    // 0x7d40f0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x7D40ECu, 0x7D40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D40F4u;
label_7d40f4:
    // 0x7d40f4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7d40f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7d40f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d40f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d40fc: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x7D40FCu;
    SET_GPR_U32(ctx, 31, 0x7D4104u);
    ctx->pc = 0x7D4100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D40FCu;
    // 0x7d4100: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7D40FCu, 0x7D4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4104u;
label_7d4104:
    // 0x7d4104: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x7d4104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x7d4108: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7d4108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d410c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d410cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4110: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d4110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4114: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7d4114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x7d4118: 0xc20f4e2  jal         func_83D388
    ctx->pc = 0x7D4118u;
    SET_GPR_U32(ctx, 31, 0x7D4120u);
    ctx->pc = 0x7D411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4118u;
    // 0x7d411c: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D388u, 0x7D4118u, 0x7D4120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4120u;
label_7d4120:
    // 0x7d4120: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7d4120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7d4124: 0xaf8259c8  sw          $v0, 0x59C8($gp)
    ctx->pc = 0x7d4124u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22984), GPR_U32(ctx, 2));
    // 0x7d4128: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x7D4128u;
    SET_GPR_U32(ctx, 31, 0x7D4130u);
    ctx->pc = 0x7D412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4128u;
    // 0x7d412c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x7D4128u, 0x7D4130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4130u;
label_7d4130:
    // 0x7d4130: 0xaf9259d0  sw          $s2, 0x59D0($gp)
    ctx->pc = 0x7d4130u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22992), GPR_U32(ctx, 18));
label_7d4134:
    // 0x7d4134: 0x8f8259cc  lw          $v0, 0x59CC($gp)
    ctx->pc = 0x7d4134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22988)));
    // 0x7d4138: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x7d4138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7d413c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7d413cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7d4140: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D4140u;
    {
        const bool branch_taken_0x7d4140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7D4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4140u;
        // 0x7d4144: 0xaf8259cc  sw          $v0, 0x59CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22988), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4140) {
            ctx->pc = 0x7D4158u;
            goto label_7d4158;
        }
    }
    ctx->pc = 0x7D4148u;
    // 0x7d4148: 0x8f8259c8  lw          $v0, 0x59C8($gp)
    ctx->pc = 0x7d4148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22984)));
    // 0x7d414c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d414cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d4150: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d4150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d4154: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x7d4154u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
label_7d4158:
    // 0x7d4158: 0x8f8259c8  lw          $v0, 0x59C8($gp)
    ctx->pc = 0x7d4158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22984)));
    // 0x7d415c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7d415cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d4160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d4160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d4164: 0xacb30004  sw          $s3, 0x4($a1)
    ctx->pc = 0x7d4164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 19));
    // 0x7d4168: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d4168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d416c: 0xc20f520  jal         func_83D480
    ctx->pc = 0x7D416Cu;
    SET_GPR_U32(ctx, 31, 0x7D4174u);
    ctx->pc = 0x7D4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D416Cu;
    // 0x7d4170: 0xac600008  sw          $zero, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D480u, 0x7D416Cu, 0x7D4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4174u;
label_7d4174:
    // 0x7d4174: 0x8f8459c8  lw          $a0, 0x59C8($gp)
    ctx->pc = 0x7d4174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22984)));
    // 0x7d4178: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d4178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d417c: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x7d417cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7d4180: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D4180u;
    {
        const bool branch_taken_0x7d4180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4180u;
        // 0x7d4184: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4180) {
            ctx->pc = 0x7D4198u;
            goto label_7d4198;
        }
    }
    ctx->pc = 0x7D4188u;
    // 0x7d4188: 0xc20f546  jal         func_83D518
    ctx->pc = 0x7D4188u;
    SET_GPR_U32(ctx, 31, 0x7D4190u);
    ctx->pc = 0x83D518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D518u, 0x7D4188u, 0x7D4190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4190u;
label_7d4190:
    // 0x7d4190: 0xaf8059c8  sw          $zero, 0x59C8($gp)
    ctx->pc = 0x7d4190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22984), GPR_U32(ctx, 0));
    // 0x7d4194: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7d4194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d4198:
    // 0x7d4198: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7d4198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d419c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7d419cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d41a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7d41a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d41a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7d41a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d41a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7d41a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d41ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d41acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d41b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D41B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41B0u;
        // 0x7d41b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D41B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D41B8u;
}
