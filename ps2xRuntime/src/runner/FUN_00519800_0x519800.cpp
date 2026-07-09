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

// Function: FUN_00519800
// Address: 0x519800 - 0x519908
void FUN_00519800_0x519800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519800_0x519800");
#endif

    switch (ctx->pc) {
        case 0x519850u: goto label_519850;
        case 0x51986cu: goto label_51986c;
        case 0x519894u: goto label_519894;
        case 0x5198a8u: goto label_5198a8;
        case 0x5198b4u: goto label_5198b4;
        case 0x5198e4u: goto label_5198e4;
        default: break;
    }

    ctx->pc = 0x519800u;

    // 0x519800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x519800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x519804: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x519804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x519808: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x519808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51980c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51980cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519810: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x519810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x519814: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x519814u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51981c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x51981cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x519820: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x519820u;
    {
        const bool branch_taken_0x519820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x519824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519820u;
        // 0x519824: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519820) {
            ctx->pc = 0x51983Cu;
            goto label_51983c;
        }
    }
    ctx->pc = 0x519828u;
    // 0x519828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51982c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x51982Cu;
    {
        const bool branch_taken_0x51982c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x519830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51982Cu;
        // 0x519830: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51982c) {
            ctx->pc = 0x5198A0u;
            goto label_5198a0;
        }
    }
    ctx->pc = 0x519834u;
    // 0x519834: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x519834u;
    {
        const bool branch_taken_0x519834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519834u;
        // 0x519838: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519834) {
            ctx->pc = 0x5198F4u;
            goto label_5198f4;
        }
    }
    ctx->pc = 0x51983Cu;
label_51983c:
    // 0x51983c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x51983cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x519840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x519840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519844: 0x26050154  addiu       $a1, $s0, 0x154
    ctx->pc = 0x519844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
    // 0x519848: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x519848u;
    SET_GPR_U32(ctx, 31, 0x519850u);
    ctx->pc = 0x51984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519848u;
    // 0x51984c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x519848u, 0x519850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519850u;
label_519850:
    // 0x519850: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x519850u;
    {
        const bool branch_taken_0x519850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519850u;
        // 0x519854: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519850) {
            ctx->pc = 0x5198F0u;
            goto label_5198f0;
        }
    }
    ctx->pc = 0x519858u;
    // 0x519858: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x519858u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x51985c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51985Cu;
    {
        const bool branch_taken_0x51985c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x519860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51985Cu;
        // 0x519860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51985c) {
            ctx->pc = 0x519898u;
            goto label_519898;
        }
    }
    ctx->pc = 0x519864u;
    // 0x519864: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519864u;
    SET_GPR_U32(ctx, 31, 0x51986Cu);
    ctx->pc = 0x519868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519864u;
    // 0x519868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519864u, 0x51986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51986Cu;
label_51986c:
    // 0x51986c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519870: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519874: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519878: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x519878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x51987c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51987cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x519880: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519884: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519888: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51988c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51988Cu;
    SET_GPR_U32(ctx, 31, 0x519894u);
    ctx->pc = 0x519890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51988Cu;
    // 0x519890: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51988Cu, 0x519894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519894u;
label_519894:
    // 0x519894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x519894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_519898:
    // 0x519898: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x519898u;
    {
        const bool branch_taken_0x519898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519898u;
        // 0x51989c: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519898) {
            ctx->pc = 0x5198ECu;
            goto label_5198ec;
        }
    }
    ctx->pc = 0x5198A0u;
label_5198a0:
    // 0x5198a0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5198A0u;
    SET_GPR_U32(ctx, 31, 0x5198A8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5198A0u, 0x5198A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5198A8u;
label_5198a8:
    // 0x5198a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5198a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5198ac: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5198ACu;
    SET_GPR_U32(ctx, 31, 0x5198B4u);
    ctx->pc = 0x5198B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5198ACu;
    // 0x5198b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5198ACu, 0x5198B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5198B4u;
label_5198b4:
    // 0x5198b4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5198b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5198b8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5198B8u;
    {
        const bool branch_taken_0x5198b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5198BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5198B8u;
        // 0x5198bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5198b8) {
            ctx->pc = 0x5198F0u;
            goto label_5198f0;
        }
    }
    ctx->pc = 0x5198C0u;
    // 0x5198c0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5198c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5198c4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x5198c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5198c8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5198c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5198cc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5198ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5198d0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x5198d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5198d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5198d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5198d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5198d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5198dc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5198DCu;
    SET_GPR_U32(ctx, 31, 0x5198E4u);
    ctx->pc = 0x5198E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5198DCu;
    // 0x5198e0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5198DCu, 0x5198E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5198E4u;
label_5198e4:
    // 0x5198e4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x5198e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x5198e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5198e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_5198ec:
    // 0x5198ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5198ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5198f0:
    // 0x5198f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5198f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5198f4:
    // 0x5198f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5198f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5198f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5198f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5198fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5198fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519900: 0x3e00008  jr          $ra
    ctx->pc = 0x519900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519900u;
        // 0x519904: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519908u;
}
