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

// Function: FUN_006175a8
// Address: 0x6175a8 - 0x61763c
void FUN_006175a8_0x6175a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006175a8_0x6175a8");
#endif

    switch (ctx->pc) {
        case 0x6175e8u: goto label_6175e8;
        default: break;
    }

    ctx->pc = 0x6175a8u;

    // 0x6175a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6175a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6175ac: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6175acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6175b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6175b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6175b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6175b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6175b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6175b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6175bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6175bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6175c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6175c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6175c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6175c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6175c8: 0x8ca4031c  lw          $a0, 0x31C($a1)
    ctx->pc = 0x6175c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x6175cc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6175ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6175d0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6175D0u;
    {
        const bool branch_taken_0x6175d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6175D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175D0u;
        // 0x6175d4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6175d0) {
            ctx->pc = 0x6175E0u;
            goto label_6175e0;
        }
    }
    ctx->pc = 0x6175D8u;
    // 0x6175d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6175D8u;
    {
        const bool branch_taken_0x6175d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6175DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175D8u;
        // 0x6175dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6175d8) {
            ctx->pc = 0x6175ECu;
            goto label_6175ec;
        }
    }
    ctx->pc = 0x6175E0u;
label_6175e0:
    // 0x6175e0: 0xc1853fa  jal         func_614FE8
    ctx->pc = 0x6175E0u;
    SET_GPR_U32(ctx, 31, 0x6175E8u);
    ctx->pc = 0x6175E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6175E0u;
    // 0x6175e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614FE8u, 0x6175E0u, 0x6175E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6175E8u;
label_6175e8:
    // 0x6175e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6175e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6175ec:
    // 0x6175ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6175ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6175f0: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x6175f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x6175f4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6175F4u;
    {
        const bool branch_taken_0x6175f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6175F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175F4u;
        // 0x6175f8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6175f4) {
            ctx->pc = 0x617600u;
            goto label_617600;
        }
    }
    ctx->pc = 0x6175FCu;
    // 0x6175fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6175fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_617600:
    // 0x617600: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x617600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x617604: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617608: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x617608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61760c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61760cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x617610: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x617610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617614: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617618: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x617618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x61761c: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x61761cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x617620: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x617620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x617624: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x617624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x617628: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x617628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61762c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61762cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617634: 0x3e00008  jr          $ra
    ctx->pc = 0x617634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617634u;
        // 0x617638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61763Cu;
}
