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

// Function: sub_00687980
// Address: 0x687980 - 0x687a58
void sub_00687980_0x687980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00687980_0x687980");
#endif

    switch (ctx->pc) {
        case 0x6879d0u: goto label_6879d0;
        case 0x687a14u: goto label_687a14;
        case 0x687a20u: goto label_687a20;
        default: break;
    }

    ctx->pc = 0x687980u;

    // 0x687980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x687980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x687984: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x687984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x687988: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x687988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68798c: 0x2443b4d0  addiu       $v1, $v0, -0x4B30
    ctx->pc = 0x68798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x687990: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x687990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x687994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x687994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687998: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x687998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x68799c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x68799cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6879a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6879a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6879a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6879a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6879a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6879a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6879ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6879acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6879b0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x6879b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86B544u));
    // 0x6879b4: 0x1044001d  beq         $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6879B4u;
    {
        const bool branch_taken_0x6879b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6879B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6879B4u;
        // 0x6879b8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6879b4) {
            ctx->pc = 0x687A2Cu;
            goto label_687a2c;
        }
    }
    ctx->pc = 0x6879BCu;
    // 0x6879bc: 0x8c6200f0  lw          $v0, 0xF0($v1)
    ctx->pc = 0x6879bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x6879c0: 0x1044001a  beq         $v0, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6879C0u;
    {
        const bool branch_taken_0x6879c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6879C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6879C0u;
        // 0x6879c4: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6879c0) {
            ctx->pc = 0x687A2Cu;
            goto label_687a2c;
        }
    }
    ctx->pc = 0x6879C8u;
    // 0x6879c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6879C8u;
    {
        const bool branch_taken_0x6879c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6879CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6879C8u;
        // 0x6879cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6879c8) {
            ctx->pc = 0x6879F8u;
            goto label_6879f8;
        }
    }
    ctx->pc = 0x6879D0u;
label_6879d0:
    // 0x6879d0: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x6879d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x6879d4: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x6879d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6879d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6879D8u;
    {
        const bool branch_taken_0x6879d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6879DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6879D8u;
        // 0x6879dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6879d8) {
            ctx->pc = 0x6879E8u;
            goto label_6879e8;
        }
    }
    ctx->pc = 0x6879E0u;
    // 0x6879e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6879E0u;
    {
        const bool branch_taken_0x6879e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6879E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6879E0u;
        // 0x6879e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6879e0) {
            ctx->pc = 0x6879F4u;
            goto label_6879f4;
        }
    }
    ctx->pc = 0x6879E8u;
label_6879e8:
    // 0x6879e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6879e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6879ec: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6879ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6879f0: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x6879f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_6879f4:
    // 0x6879f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6879f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6879f8:
    // 0x6879f8: 0x8e2200e8  lw          $v0, 0xE8($s1)
    ctx->pc = 0x6879f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x6879fc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6879fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x687a00: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x687A00u;
    {
        const bool branch_taken_0x687a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x687A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687A00u;
        // 0x687a04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687a00) {
            ctx->pc = 0x687A34u;
            goto label_687a34;
        }
    }
    ctx->pc = 0x687A08u;
    // 0x687a08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x687a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687a0c: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x687A0Cu;
    SET_GPR_U32(ctx, 31, 0x687A14u);
    ctx->pc = 0x687A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687A0Cu;
    // 0x687a10: 0xae300094  sw          $s0, 0x94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x687A0Cu, 0x687A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687A14u;
label_687a14:
    // 0x687a14: 0xae2200f4  sw          $v0, 0xF4($s1)
    ctx->pc = 0x687a14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2));
    // 0x687a18: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x687A18u;
    SET_GPR_U32(ctx, 31, 0x687A20u);
    ctx->pc = 0x687A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687A18u;
    // 0x687a1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x687A18u, 0x687A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687A20u;
label_687a20:
    // 0x687a20: 0x8e230078  lw          $v1, 0x78($s1)
    ctx->pc = 0x687a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x687a24: 0x5043ffea  beql        $v0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x687A24u;
    {
        const bool branch_taken_0x687a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x687a24) {
            ctx->pc = 0x687A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x687A24u;
            // 0x687a28: 0x8e2300e8  lw          $v1, 0xE8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6879D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6879d0;
        }
    }
    ctx->pc = 0x687A2Cu;
label_687a2c:
    // 0x687a2c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x687a2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687a30: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x687a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_687a34:
    // 0x687a34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x687a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x687a38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x687a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x687a3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x687a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x687a40: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x687a40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x687a44: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x687a44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x687A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687A4Cu;
        // 0x687a50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687A54u;
    // 0x687a54: 0x0  nop
    ctx->pc = 0x687a54u;
    // NOP
}
