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

// Function: FUN_00617500
// Address: 0x617500 - 0x6175a8
void FUN_00617500_0x617500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617500_0x617500");
#endif

    switch (ctx->pc) {
        case 0x617554u: goto label_617554;
        default: break;
    }

    ctx->pc = 0x617500u;

    // 0x617500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x617504: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x617504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x617508: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61750c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x617510: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x617510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x617514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x617514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617518: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x617518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61751c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x61751cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617524: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617528: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x617528u;
    {
        const bool branch_taken_0x617528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617528u;
        // 0x61752c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617528) {
            ctx->pc = 0x617558u;
            goto label_617558;
        }
    }
    ctx->pc = 0x617530u;
    // 0x617530: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x617530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x617534: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x617534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x617538: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x617538u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61753c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61753Cu;
    {
        const bool branch_taken_0x61753c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x61753c) {
            ctx->pc = 0x61754Cu;
            goto label_61754c;
        }
    }
    ctx->pc = 0x617544u;
    // 0x617544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x617544u;
    {
        const bool branch_taken_0x617544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617544u;
        // 0x617548: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617544) {
            ctx->pc = 0x617558u;
            goto label_617558;
        }
    }
    ctx->pc = 0x61754Cu;
label_61754c:
    // 0x61754c: 0xc1853fa  jal         func_614FE8
    ctx->pc = 0x61754Cu;
    SET_GPR_U32(ctx, 31, 0x617554u);
    ctx->pc = 0x617550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61754Cu;
    // 0x617550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614FE8u, 0x61754Cu, 0x617554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617554u;
label_617554:
    // 0x617554: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x617554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_617558:
    // 0x617558: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x617558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x61755c: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x61755cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x617560: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x617560u;
    {
        const bool branch_taken_0x617560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x617564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617560u;
        // 0x617564: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617560) {
            ctx->pc = 0x61756Cu;
            goto label_61756c;
        }
    }
    ctx->pc = 0x617568u;
    // 0x617568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x617568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61756c:
    // 0x61756c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x61756cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x617570: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617574: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x617574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x617578: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x617578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x61757c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61757cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617580: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617584: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x617584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x617588: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x617588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x61758c: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x61758cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x617590: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x617590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x617594: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x617594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x617598: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x617598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61759c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61759cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6175a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6175A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6175A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175A0u;
        // 0x6175a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6175A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6175A8u;
}
