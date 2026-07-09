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

// Function: FUN_0079e450
// Address: 0x79e450 - 0x79e528
void FUN_0079e450_0x79e450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e450_0x79e450");
#endif

    switch (ctx->pc) {
        case 0x79e4acu: goto label_79e4ac;
        case 0x79e4b4u: goto label_79e4b4;
        case 0x79e514u: goto label_79e514;
        default: break;
    }

    ctx->pc = 0x79e450u;

    // 0x79e450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79e450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x79e454: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79e454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79e458: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x79e45c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79e460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79e460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x79e464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79e46c: 0x2442e170  addiu       $v0, $v0, -0x1E90
    ctx->pc = 0x79e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959472));
    // 0x79e470: 0x2463e428  addiu       $v1, $v1, -0x1BD8
    ctx->pc = 0x79e470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960168));
    // 0x79e474: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79e474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79e478: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79e478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x79e47c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e480: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x79e480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x79e484: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x79e484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x79e488: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79e488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x79e48c: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x79e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x79e490: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79e490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79e494: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x79e494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x79e498: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x79e498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x79e49c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x79e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x79e4a0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x79e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x79e4a4: 0xc1e7d16  jal         func_79F458
    ctx->pc = 0x79E4A4u;
    SET_GPR_U32(ctx, 31, 0x79E4ACu);
    ctx->pc = 0x79E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E4A4u;
    // 0x79e4a8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F458u, 0x79E4A4u, 0x79E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E4ACu;
label_79e4ac:
    // 0x79e4ac: 0xc1e7d2a  jal         func_79F4A8
    ctx->pc = 0x79E4ACu;
    SET_GPR_U32(ctx, 31, 0x79E4B4u);
    ctx->pc = 0x79E4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E4ACu;
    // 0x79e4b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4A8u, 0x79E4ACu, 0x79E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E4B4u;
label_79e4b4:
    // 0x79e4b4: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79e4b8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x79e4bc: 0x2463e420  addiu       $v1, $v1, -0x1BE0
    ctx->pc = 0x79e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960160));
    // 0x79e4c0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x79e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x79e4c4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x79e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x79e4c8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79e4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79e4cc: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x79E4CCu;
    {
        const bool branch_taken_0x79e4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79e4cc) {
            ctx->pc = 0x79E4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79E4CCu;
            // 0x79e4d0: 0x8e060024  lw          $a2, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79E500u;
            goto label_79e500;
        }
    }
    ctx->pc = 0x79E4D4u;
    // 0x79e4d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x79e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79e4d8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x79e4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x79e4dc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x79e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x79e4e0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x79e4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x79e4e4: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x79e4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x79e4e8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x79e4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x79e4ec: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x79e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x79e4f0: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x79e4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x79e4f4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x79e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x79e4f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79E4F8u;
    {
        const bool branch_taken_0x79e4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E4F8u;
        // 0x79e4fc: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e4f8) {
            ctx->pc = 0x79E514u;
            goto label_79e514;
        }
    }
    ctx->pc = 0x79E500u;
label_79e500:
    // 0x79e500: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e504: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e508: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x79e508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79e50c: 0xc1e7d32  jal         func_79F4C8
    ctx->pc = 0x79E50Cu;
    SET_GPR_U32(ctx, 31, 0x79E514u);
    ctx->pc = 0x79E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E50Cu;
    // 0x79e510: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E50Cu, 0x79E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E514u;
label_79e514:
    // 0x79e514: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79e514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79e520: 0x3e00008  jr          $ra
    ctx->pc = 0x79E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E520u;
        // 0x79e524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E528u;
}
