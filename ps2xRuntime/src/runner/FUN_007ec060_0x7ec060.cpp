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

// Function: FUN_007ec060
// Address: 0x7ec060 - 0x7ec110
void FUN_007ec060_0x7ec060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec060_0x7ec060");
#endif

    switch (ctx->pc) {
        case 0x7ec0a0u: goto label_7ec0a0;
        case 0x7ec0b4u: goto label_7ec0b4;
        case 0x7ec0c4u: goto label_7ec0c4;
        case 0x7ec0e8u: goto label_7ec0e8;
        default: break;
    }

    ctx->pc = 0x7ec060u;

    // 0x7ec060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ec060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ec064: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ec064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ec068: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ec068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ec06c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7ec06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ec070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ec074: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ec074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec078: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ec078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ec07c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x7EC07Cu;
    {
        const bool branch_taken_0x7ec07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC07Cu;
        // 0x7ec080: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec07c) {
            ctx->pc = 0x7EC0FCu;
            goto label_7ec0fc;
        }
    }
    ctx->pc = 0x7EC084u;
    // 0x7ec084: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x7ec084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x7ec088: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x7ec088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7ec08c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EC08Cu;
    {
        const bool branch_taken_0x7ec08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ec08c) {
            ctx->pc = 0x7EC090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC08Cu;
            // 0x7ec090: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EC0A4u;
            goto label_7ec0a4;
        }
    }
    ctx->pc = 0x7EC094u;
    // 0x7ec094: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7ec094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ec098: 0xc20f2ec  jal         func_83CBB0
    ctx->pc = 0x7EC098u;
    SET_GPR_U32(ctx, 31, 0x7EC0A0u);
    ctx->pc = 0x7EC09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC098u;
    // 0x7ec09c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CBB0u, 0x7EC098u, 0x7EC0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC0A0u;
label_7ec0a0:
    // 0x7ec0a0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x7ec0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7ec0a4:
    // 0x7ec0a4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EC0A4u;
    {
        const bool branch_taken_0x7ec0a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec0a4) {
            ctx->pc = 0x7EC0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC0A4u;
            // 0x7ec0a8: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EC0B8u;
            goto label_7ec0b8;
        }
    }
    ctx->pc = 0x7EC0ACu;
    // 0x7ec0ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EC0ACu;
    SET_GPR_U32(ctx, 31, 0x7EC0B4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EC0ACu, 0x7EC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC0B4u;
label_7ec0b4:
    // 0x7ec0b4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7ec0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7ec0b8:
    // 0x7ec0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ec0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec0bc: 0xc1fb0e2  jal         func_7EC388
    ctx->pc = 0x7EC0BCu;
    SET_GPR_U32(ctx, 31, 0x7EC0C4u);
    ctx->pc = 0x7EC0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC0BCu;
    // 0x7ec0c0: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC388u, 0x7EC0BCu, 0x7EC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC0C4u;
label_7ec0c4:
    // 0x7ec0c4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7ec0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ec0c8: 0x3042000a  andi        $v0, $v0, 0xA
    ctx->pc = 0x7ec0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)10);
    // 0x7ec0cc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EC0CCu;
    {
        const bool branch_taken_0x7ec0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ec0cc) {
            ctx->pc = 0x7EC0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC0CCu;
            // 0x7ec0d0: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EC0F0u;
            goto label_7ec0f0;
        }
    }
    ctx->pc = 0x7EC0D4u;
    // 0x7ec0d4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7ec0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7ec0d8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EC0D8u;
    {
        const bool branch_taken_0x7ec0d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec0d8) {
            ctx->pc = 0x7EC0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC0D8u;
            // 0x7ec0dc: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EC0F0u;
            goto label_7ec0f0;
        }
    }
    ctx->pc = 0x7EC0E0u;
    // 0x7ec0e0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7EC0E0u;
    SET_GPR_U32(ctx, 31, 0x7EC0E8u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7EC0E0u, 0x7EC0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC0E8u;
label_7ec0e8:
    // 0x7ec0e8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7ec0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7ec0ec: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x7ec0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_7ec0f0:
    // 0x7ec0f0: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x7ec0f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x7ec0f4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7ec0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7ec0f8: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x7ec0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
label_7ec0fc:
    // 0x7ec0fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ec0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ec100: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ec100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ec104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ec104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ec108: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC108u;
        // 0x7ec10c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC110u;
}
