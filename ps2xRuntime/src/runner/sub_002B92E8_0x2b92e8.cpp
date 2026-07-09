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

// Function: sub_002B92E8
// Address: 0x2b92e8 - 0x2b9388
void sub_002B92E8_0x2b92e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B92E8_0x2b92e8");
#endif

    switch (ctx->pc) {
        case 0x2b9338u: goto label_2b9338;
        case 0x2b9370u: goto label_2b9370;
        default: break;
    }

    ctx->pc = 0x2b92e8u;

    // 0x2b92e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b92e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b92ec: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b92ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b92f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b92f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b92f4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2b92f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2b92f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b92f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b92fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b92fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9300: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b9300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b9304: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x2b9304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9308: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B9308u;
    {
        const bool branch_taken_0x2b9308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9308u;
        // 0x2b930c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9308) {
            ctx->pc = 0x2B9340u;
            goto label_2b9340;
        }
    }
    ctx->pc = 0x2B9310u;
    // 0x2b9310: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b9310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b9314: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b9314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b9318: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x2b9318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2b931c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b931cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b9320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b9320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b9324: 0x24a53f48  addiu       $a1, $a1, 0x3F48
    ctx->pc = 0x2b9324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16200));
    // 0x2b9328: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2b9328u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b932c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b932cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9330u;
    SET_GPR_U32(ctx, 31, 0x2B9338u);
    ctx->pc = 0x2B9334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9330u;
    // 0x2b9334: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9330u, 0x2B9338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9338u;
label_2b9338:
    // 0x2b9338: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B9338u;
    {
        const bool branch_taken_0x2b9338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9338u;
        // 0x2b933c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9338) {
            ctx->pc = 0x2B9364u;
            goto label_2b9364;
        }
    }
    ctx->pc = 0x2B9340u;
label_2b9340:
    // 0x2b9340: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b9340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b9344: 0x2443db30  addiu       $v1, $v0, -0x24D0
    ctx->pc = 0x2b9344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957872));
    // 0x2b9348: 0x8c44db30  lw          $a0, -0x24D0($v0)
    ctx->pc = 0x2b9348u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90DB30u));
    // 0x2b934c: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x2b934cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90DB36u));
    // 0x2b9350: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x2b9350u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90DB34u));
    // 0x2b9354: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2b9354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2b9358: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x2b9358u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b935c: 0xa3a50006  sb          $a1, 0x6($sp)
    ctx->pc = 0x2b935cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b9360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b9360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2b9364:
    // 0x2b9364: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b9364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9368: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2B9368u;
    SET_GPR_U32(ctx, 31, 0x2B9370u);
    ctx->pc = 0x2B936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9368u;
    // 0x2b936c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2B9368u, 0x2B9370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9370u;
label_2b9370:
    // 0x2b9370: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b9370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b9374: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b9374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b9378: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b9378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b937c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B937Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B937Cu;
        // 0x2b9380: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B937Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9384u;
    // 0x2b9384: 0x0  nop
    ctx->pc = 0x2b9384u;
    // NOP
}
