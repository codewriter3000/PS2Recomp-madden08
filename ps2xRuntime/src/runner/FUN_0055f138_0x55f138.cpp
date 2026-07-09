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

// Function: FUN_0055f138
// Address: 0x55f138 - 0x55f1e0
void FUN_0055f138_0x55f138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055f138_0x55f138");
#endif

    switch (ctx->pc) {
        case 0x55f158u: goto label_55f158;
        case 0x55f160u: goto label_55f160;
        case 0x55f190u: goto label_55f190;
        case 0x55f198u: goto label_55f198;
        case 0x55f1bcu: goto label_55f1bc;
        default: break;
    }

    ctx->pc = 0x55f138u;

    // 0x55f138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55f138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55f13c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55f13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55f140: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55f140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55f144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55f144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f148: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55f148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55f14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f150: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F150u;
    SET_GPR_U32(ctx, 31, 0x55F158u);
    ctx->pc = 0x55F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F150u;
    // 0x55f154: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F150u, 0x55F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F158u;
label_55f158:
    // 0x55f158: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F158u;
    SET_GPR_U32(ctx, 31, 0x55F160u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F158u, 0x55F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F160u;
label_55f160:
    // 0x55f160: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x55f160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f164: 0x1612000e  bne         $s0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x55F164u;
    {
        const bool branch_taken_0x55f164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x55F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F164u;
        // 0x55f168: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f164) {
            ctx->pc = 0x55F1A0u;
            goto label_55f1a0;
        }
    }
    ctx->pc = 0x55F16Cu;
    // 0x55f16c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f170: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x55f170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x55f174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55f174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f178: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x55f178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x55f17c: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x55f17cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x55f180: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x55f180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x55f184: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x55f184u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x55f188: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55F188u;
    SET_GPR_U32(ctx, 31, 0x55F190u);
    ctx->pc = 0x55F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F188u;
    // 0x55f18c: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55F188u, 0x55F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F190u;
label_55f190:
    // 0x55f190: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55F190u;
    SET_GPR_U32(ctx, 31, 0x55F198u);
    ctx->pc = 0x55F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F190u;
    // 0x55f194: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55F190u, 0x55F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F198u;
label_55f198:
    // 0x55f198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55F198u;
    {
        const bool branch_taken_0x55f198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f198) {
            ctx->pc = 0x55F1ACu;
            goto label_55f1ac;
        }
    }
    ctx->pc = 0x55F1A0u;
label_55f1a0:
    // 0x55f1a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55f1a4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x55f1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x55f1a8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_55f1ac:
    // 0x55f1ac: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55F1ACu;
    {
        const bool branch_taken_0x55f1ac = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x55F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F1ACu;
        // 0x55f1b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f1ac) {
            ctx->pc = 0x55F1BCu;
            goto label_55f1bc;
        }
    }
    ctx->pc = 0x55F1B4u;
    // 0x55f1b4: 0xc16aa08  jal         func_5AA820
    ctx->pc = 0x55F1B4u;
    SET_GPR_U32(ctx, 31, 0x55F1BCu);
    ctx->pc = 0x55F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F1B4u;
    // 0x55f1b8: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA820u, 0x55F1B4u, 0x55F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F1BCu;
label_55f1bc:
    // 0x55f1bc: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x55F1BCu;
    {
        const bool branch_taken_0x55f1bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x55F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F1BCu;
        // 0x55f1c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f1bc) {
            ctx->pc = 0x55F1CCu;
            goto label_55f1cc;
        }
    }
    ctx->pc = 0x55F1C4u;
    // 0x55f1c4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f1c8: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x55f1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 0));
label_55f1cc:
    // 0x55f1cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55f1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55f1d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55f1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x55F1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F1D8u;
        // 0x55f1dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F1E0u;
}
