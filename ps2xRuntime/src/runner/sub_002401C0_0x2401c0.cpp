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

// Function: sub_002401C0
// Address: 0x2401c0 - 0x2402c8
void sub_002401C0_0x2401c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002401C0_0x2401c0");
#endif

    switch (ctx->pc) {
        case 0x240228u: goto label_240228;
        case 0x240238u: goto label_240238;
        case 0x24025cu: goto label_24025c;
        case 0x240280u: goto label_240280;
        default: break;
    }

    ctx->pc = 0x2401c0u;

    // 0x2401c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2401c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2401c4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x2401c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x2401c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2401c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2401cc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x2401ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x2401d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2401d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2401d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2401d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2401d8: 0x8f82df6c  lw          $v0, -0x2094($gp)
    ctx->pc = 0x2401d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958956)));
    // 0x2401dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2401dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2401e0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2401E0u;
    {
        const bool branch_taken_0x2401e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2401E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401E0u;
        // 0x2401e4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2401e0) {
            ctx->pc = 0x240260u;
            goto label_240260;
        }
    }
    ctx->pc = 0x2401E8u;
    // 0x2401e8: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x2401e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x2401ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2401ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2401f0: 0x24a20630  addiu       $v0, $a1, 0x630
    ctx->pc = 0x2401f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x2401f4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2401f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x940634u));
    // 0x2401f8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2401F8u;
    {
        const bool branch_taken_0x2401f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2401FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401F8u;
        // 0x2401fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2401f8) {
            ctx->pc = 0x240210u;
            goto label_240210;
        }
    }
    ctx->pc = 0x240200u;
    // 0x240200: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x240200u;
    {
        const bool branch_taken_0x240200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x240204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240200u;
        // 0x240204: 0x8f82df6c  lw          $v0, -0x2094($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240200) {
            ctx->pc = 0x240248u;
            goto label_240248;
        }
    }
    ctx->pc = 0x240208u;
    // 0x240208: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x240208u;
    {
        const bool branch_taken_0x240208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240208u;
        // 0x24020c: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240208) {
            ctx->pc = 0x240268u;
            goto label_240268;
        }
    }
    ctx->pc = 0x240210u;
label_240210:
    // 0x240210: 0x8ca70630  lw          $a3, 0x630($a1)
    ctx->pc = 0x240210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1584)));
    // 0x240214: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x240214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240218: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24021c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24021cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240220u;
    SET_GPR_U32(ctx, 31, 0x240228u);
    ctx->pc = 0x240224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240220u;
    // 0x240224: 0x24a5c720  addiu       $a1, $a1, -0x38E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240220u, 0x240228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240228u;
label_240228:
    // 0x240228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24022c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24022cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240230: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x240230u;
    SET_GPR_U32(ctx, 31, 0x240238u);
    ctx->pc = 0x240234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240230u;
    // 0x240234: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x240230u, 0x240238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240238u;
label_240238:
    // 0x240238: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x240238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x24023c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24023cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240240: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x240240u;
    {
        const bool branch_taken_0x240240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240240u;
        // 0x240244: 0xa060ffff  sb          $zero, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240240) {
            ctx->pc = 0x240260u;
            goto label_240260;
        }
    }
    ctx->pc = 0x240248u;
label_240248:
    // 0x240248: 0x8ca60630  lw          $a2, 0x630($a1)
    ctx->pc = 0x240248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1584)));
    // 0x24024c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240250: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240254: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240254u;
    SET_GPR_U32(ctx, 31, 0x24025Cu);
    ctx->pc = 0x240258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240254u;
    // 0x240258: 0x24a5b690  addiu       $a1, $a1, -0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240254u, 0x24025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24025Cu;
label_24025c:
    // 0x24025c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24025cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_240260:
    // 0x240260: 0x8f82df6c  lw          $v0, -0x2094($gp)
    ctx->pc = 0x240260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958956)));
    // 0x240264: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x240264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_240268:
    // 0x240268: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x240268u;
    {
        const bool branch_taken_0x240268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240268u;
        // 0x24026c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240268) {
            ctx->pc = 0x2402A0u;
            goto label_2402a0;
        }
    }
    ctx->pc = 0x240270u;
    // 0x240270: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x240270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x240274: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x240274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240278: 0x24450630  addiu       $a1, $v0, 0x630
    ctx->pc = 0x240278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1584));
    // 0x24027c: 0x0  nop
    ctx->pc = 0x24027cu;
    // NOP
label_240280:
    // 0x240280: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x240280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x240284: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x240284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x240288: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x240288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x24028c: 0xc8202b  sltu        $a0, $a2, $t0
    ctx->pc = 0x24028cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x240290: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x240290u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x240294: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x240294u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x240298: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x240298u;
    {
        const bool branch_taken_0x240298 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240298u;
        // 0x24029c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240298) {
            ctx->pc = 0x240280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_240280;
        }
    }
    ctx->pc = 0x2402A0u;
label_2402a0:
    // 0x2402a0: 0x8f83df6c  lw          $v1, -0x2094($gp)
    ctx->pc = 0x2402a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958956)));
    // 0x2402a4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x2402a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2402a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2402a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2402ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2402acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2402b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2402b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2402b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2402b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2402b8: 0xaf83df6c  sw          $v1, -0x2094($gp)
    ctx->pc = 0x2402b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958956), GPR_U32(ctx, 3));
    // 0x2402bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2402BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2402C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2402BCu;
        // 0x2402c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2402BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2402C4u;
    // 0x2402c4: 0x0  nop
    ctx->pc = 0x2402c4u;
    // NOP
}
