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

// Function: FUN_006af018
// Address: 0x6af018 - 0x6af0c8
void FUN_006af018_0x6af018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006af018_0x6af018");
#endif

    switch (ctx->pc) {
        case 0x6af0a0u: goto label_6af0a0;
        case 0x6af0b0u: goto label_6af0b0;
        default: break;
    }

    ctx->pc = 0x6af018u;

    // 0x6af018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6af018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6af01c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6af01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6af020: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x6af020u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6af024: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6af024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6af028: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6af028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af02c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6af02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6af030: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6af030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6af034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6af038: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6af038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6af03c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6af03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6af040: 0x24a2ffed  addiu       $v0, $a1, -0x13
    ctx->pc = 0x6af040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967277));
    // 0x6af044: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6af044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6af048: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AF048u;
    {
        const bool branch_taken_0x6af048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF048u;
        // 0x6af04c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af048) {
            ctx->pc = 0x6AF05Cu;
            goto label_6af05c;
        }
    }
    ctx->pc = 0x6AF050u;
    // 0x6af050: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x6af050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6af054: 0x14a20017  bne         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6AF054u;
    {
        const bool branch_taken_0x6af054 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF054u;
        // 0x6af058: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af054) {
            ctx->pc = 0x6AF0B4u;
            goto label_6af0b4;
        }
    }
    ctx->pc = 0x6AF05Cu;
label_6af05c:
    // 0x6af05c: 0x38a20016  xori        $v0, $a1, 0x16
    ctx->pc = 0x6af05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)22);
    // 0x6af060: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6af060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6af064: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x6af064u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x6af068: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x6af068u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6af06c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x6af06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6af070: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6af070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6af074: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6af074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6af078: 0x2442c358  addiu       $v0, $v0, -0x3CA8
    ctx->pc = 0x6af078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951768));
    // 0x6af07c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6af07cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6af080: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6af080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af084: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6af084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6af088: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af08c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x6af08cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6af090: 0x24a53b00  addiu       $a1, $a1, 0x3B00
    ctx->pc = 0x6af090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15104));
    // 0x6af094: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6af094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF098u;
    SET_GPR_U32(ctx, 31, 0x6AF0A0u);
    ctx->pc = 0x6AF09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF098u;
    // 0x6af09c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF098u, 0x6AF0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF0A0u;
label_6af0a0:
    // 0x6af0a0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6af0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6af0a4: 0x2624156c  addiu       $a0, $s1, 0x156C
    ctx->pc = 0x6af0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5484));
    // 0x6af0a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AF0A8u;
    SET_GPR_U32(ctx, 31, 0x6AF0B0u);
    ctx->pc = 0x6AF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF0A8u;
    // 0x6af0ac: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AF0A8u, 0x6AF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF0B0u;
label_6af0b0:
    // 0x6af0b0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6af0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6af0b4:
    // 0x6af0b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6af0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6af0b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6af0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af0bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6af0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF0C0u;
        // 0x6af0c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF0C8u;
}
