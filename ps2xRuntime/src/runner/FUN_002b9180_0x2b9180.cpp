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

// Function: FUN_002b9180
// Address: 0x2b9180 - 0x2b9228
void FUN_002b9180_0x2b9180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9180_0x2b9180");
#endif

    switch (ctx->pc) {
        case 0x2b91dcu: goto label_2b91dc;
        case 0x2b920cu: goto label_2b920c;
        default: break;
    }

    ctx->pc = 0x2b9180u;

    // 0x2b9180: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b9180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b9184: 0x978203a4  lhu         $v0, 0x3A4($gp)
    ctx->pc = 0x2b9184u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2b9188: 0x978303a0  lhu         $v1, 0x3A0($gp)
    ctx->pc = 0x2b9188u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
    // 0x2b918c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b918cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b9190: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b9190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b9194: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x2b9194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b9198: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b919c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b919cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b91a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b91a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b91a4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2b91a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2b91a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B91A8u;
    {
        const bool branch_taken_0x2b91a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B91A8u;
        // 0x2b91ac: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b91a8) {
            ctx->pc = 0x2B91E4u;
            goto label_2b91e4;
        }
    }
    ctx->pc = 0x2B91B0u;
    // 0x2b91b0: 0x978203a4  lhu         $v0, 0x3A4($gp)
    ctx->pc = 0x2b91b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 932)));
    // 0x2b91b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b91b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b91b8: 0x8f83039c  lw          $v1, 0x39C($gp)
    ctx->pc = 0x2b91b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 924)));
    // 0x2b91bc: 0x24a53f48  addiu       $a1, $a1, 0x3F48
    ctx->pc = 0x2b91bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16200));
    // 0x2b91c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b91c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b91c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b91c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b91cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b91ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b91d0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2b91d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b91d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B91D4u;
    SET_GPR_U32(ctx, 31, 0x2B91DCu);
    ctx->pc = 0x2B91D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B91D4u;
    // 0x2b91d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B91D4u, 0x2B91DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B91DCu;
label_2b91dc:
    // 0x2b91dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B91DCu;
    {
        const bool branch_taken_0x2b91dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B91DCu;
        // 0x2b91e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b91dc) {
            ctx->pc = 0x2B9200u;
            goto label_2b9200;
        }
    }
    ctx->pc = 0x2B91E4u;
label_2b91e4:
    // 0x2b91e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b91e8: 0x2443db28  addiu       $v1, $v0, -0x24D8
    ctx->pc = 0x2b91e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957864));
    // 0x2b91ec: 0x8c44db28  lw          $a0, -0x24D8($v0)
    ctx->pc = 0x2b91ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90DB28u));
    // 0x2b91f0: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x2b91f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90DB2Cu));
    // 0x2b91f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2b91f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2b91f8: 0xa3a50004  sb          $a1, 0x4($sp)
    ctx->pc = 0x2b91f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x2b91fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b91fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b9200:
    // 0x2b9200: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b9200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9204: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2B9204u;
    SET_GPR_U32(ctx, 31, 0x2B920Cu);
    ctx->pc = 0x2B9208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9204u;
    // 0x2b9208: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2B9204u, 0x2B920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B920Cu;
label_2b920c:
    // 0x2b920c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2b920cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9210: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b9210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b9214: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b9214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b9218: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b9218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b921c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b921cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9220: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9220u;
        // 0x2b9224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9228u;
}
