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

// Function: FUN_002c42f8
// Address: 0x2c42f8 - 0x2c438c
void FUN_002c42f8_0x2c42f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c42f8_0x2c42f8");
#endif

    switch (ctx->pc) {
        case 0x2c4310u: goto label_2c4310;
        case 0x2c4318u: goto label_2c4318;
        case 0x2c4320u: goto label_2c4320;
        case 0x2c4370u: goto label_2c4370;
        case 0x2c4378u: goto label_2c4378;
        default: break;
    }

    ctx->pc = 0x2c42f8u;

    // 0x2c42f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c42f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c42fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c42fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c4300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c4300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c4304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4308: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4308u;
    SET_GPR_U32(ctx, 31, 0x2C4310u);
    ctx->pc = 0x2C430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4308u;
    // 0x2c430c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4308u, 0x2C4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4310u;
label_2c4310:
    // 0x2c4310: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4310u;
    SET_GPR_U32(ctx, 31, 0x2C4318u);
    ctx->pc = 0x2C4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4310u;
    // 0x2c4314: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4310u, 0x2C4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4318u;
label_2c4318:
    // 0x2c4318: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4318u;
    SET_GPR_U32(ctx, 31, 0x2C4320u);
    ctx->pc = 0x2C431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4318u;
    // 0x2c431c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4318u, 0x2C4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4320u;
label_2c4320:
    // 0x2c4320: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4320u;
    {
        const bool branch_taken_0x2c4320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4320u;
        // 0x2c4324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4320) {
            ctx->pc = 0x2C433Cu;
            goto label_2c433c;
        }
    }
    ctx->pc = 0x2C4328u;
    // 0x2c4328: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c4328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c432c: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c432cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4330: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4338: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c433c:
    // 0x2c433c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C433Cu;
    {
        const bool branch_taken_0x2c433c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C433Cu;
        // 0x2c4340: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c433c) {
            ctx->pc = 0x2C4370u;
            goto label_2c4370;
        }
    }
    ctx->pc = 0x2C4344u;
    // 0x2c4344: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c4344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c4348: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c4348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2c434c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c434cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c4350: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x2c4350u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2c4354: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c4354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c4358: 0x8c640324  lw          $a0, 0x324($v1)
    ctx->pc = 0x2c4358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
    // 0x2c435c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2c435cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4360: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x2c4360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x2c4364: 0x8c66032c  lw          $a2, 0x32C($v1)
    ctx->pc = 0x2c4364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    // 0x2c4368: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x2C4368u;
    SET_GPR_U32(ctx, 31, 0x2C4370u);
    ctx->pc = 0x2C436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4368u;
    // 0x2c436c: 0xa06903fc  sb          $t1, 0x3FC($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1020), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x2C4368u, 0x2C4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4370u;
label_2c4370:
    // 0x2c4370: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4370u;
    SET_GPR_U32(ctx, 31, 0x2C4378u);
    ctx->pc = 0x2C4374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4370u;
    // 0x2c4374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4370u, 0x2C4378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4378u;
label_2c4378:
    // 0x2c4378: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c4378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c437c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c437cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4384: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4384u;
        // 0x2c4388: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C438Cu;
}
