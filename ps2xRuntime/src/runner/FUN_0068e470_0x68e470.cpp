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

// Function: FUN_0068e470
// Address: 0x68e470 - 0x68e528
void FUN_0068e470_0x68e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e470_0x68e470");
#endif

    switch (ctx->pc) {
        case 0x68e4b4u: goto label_68e4b4;
        case 0x68e4ccu: goto label_68e4cc;
        case 0x68e4dcu: goto label_68e4dc;
        case 0x68e4f4u: goto label_68e4f4;
        case 0x68e504u: goto label_68e504;
        default: break;
    }

    ctx->pc = 0x68e470u;

    // 0x68e470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68e474: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68e474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68e478: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68e478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68e47c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x68e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68e480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e484: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x68e484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x68e488: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x68E488u;
    {
        const bool branch_taken_0x68e488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E488u;
        // 0x68e48c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e488) {
            ctx->pc = 0x68E50Cu;
            goto label_68e50c;
        }
    }
    ctx->pc = 0x68E490u;
    // 0x68e490: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68e490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68e494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68e494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68e498: 0x2442d1f0  addiu       $v0, $v0, -0x2E10
    ctx->pc = 0x68e498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955504));
    // 0x68e49c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68e4a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68e4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68e4a4: 0x800008  jr          $a0
    ctx->pc = 0x68E4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68E4ACu: goto label_68e4ac;
            case 0x68E4BCu: goto label_68e4bc;
            case 0x68E4D4u: goto label_68e4d4;
            case 0x68E4E4u: goto label_68e4e4;
            case 0x68E4FCu: goto label_68e4fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E4A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68E4ACu;
label_68e4ac:
    // 0x68e4ac: 0xc1a38e6  jal         func_68E398
    ctx->pc = 0x68E4ACu;
    SET_GPR_U32(ctx, 31, 0x68E4B4u);
    ctx->pc = 0x68E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E398u, 0x68E4ACu, 0x68E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E4B4u;
label_68e4b4:
    // 0x68e4b4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x68E4B4u;
    {
        const bool branch_taken_0x68e4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E4B4u;
        // 0x68e4b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e4b4) {
            ctx->pc = 0x68E518u;
            goto label_68e518;
        }
    }
    ctx->pc = 0x68E4BCu;
label_68e4bc:
    // 0x68e4bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68e4c0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68e4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68e4c4: 0xc1a3904  jal         func_68E410
    ctx->pc = 0x68E4C4u;
    SET_GPR_U32(ctx, 31, 0x68E4CCu);
    ctx->pc = 0x68E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E4C4u;
    // 0x68e4c8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E410u, 0x68E4C4u, 0x68E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E4CCu;
label_68e4cc:
    // 0x68e4cc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x68E4CCu;
    {
        const bool branch_taken_0x68e4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E4CCu;
        // 0x68e4d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e4cc) {
            ctx->pc = 0x68E518u;
            goto label_68e518;
        }
    }
    ctx->pc = 0x68E4D4u;
label_68e4d4:
    // 0x68e4d4: 0xc1a38e8  jal         func_68E3A0
    ctx->pc = 0x68E4D4u;
    SET_GPR_U32(ctx, 31, 0x68E4DCu);
    ctx->pc = 0x68E3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E3A0u, 0x68E4D4u, 0x68E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E4DCu;
label_68e4dc:
    // 0x68e4dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68E4DCu;
    {
        const bool branch_taken_0x68e4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E4DCu;
        // 0x68e4e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e4dc) {
            ctx->pc = 0x68E514u;
            goto label_68e514;
        }
    }
    ctx->pc = 0x68E4E4u;
label_68e4e4:
    // 0x68e4e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68e4e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68e4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68e4ec: 0xc1a38ec  jal         func_68E3B0
    ctx->pc = 0x68E4ECu;
    SET_GPR_U32(ctx, 31, 0x68E4F4u);
    ctx->pc = 0x68E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E4ECu;
    // 0x68e4f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E3B0u, 0x68E4ECu, 0x68E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E4F4u;
label_68e4f4:
    // 0x68e4f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68E4F4u;
    {
        const bool branch_taken_0x68e4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E4F4u;
        // 0x68e4f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e4f4) {
            ctx->pc = 0x68E518u;
            goto label_68e518;
        }
    }
    ctx->pc = 0x68E4FCu;
label_68e4fc:
    // 0x68e4fc: 0xc1a38f8  jal         func_68E3E0
    ctx->pc = 0x68E4FCu;
    SET_GPR_U32(ctx, 31, 0x68E504u);
    ctx->pc = 0x68E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E4FCu;
    // 0x68e500: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E3E0u, 0x68E4FCu, 0x68E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E504u;
label_68e504:
    // 0x68e504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68E504u;
    {
        const bool branch_taken_0x68e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E504u;
        // 0x68e508: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e504) {
            ctx->pc = 0x68E514u;
            goto label_68e514;
        }
    }
    ctx->pc = 0x68E50Cu;
label_68e50c:
    // 0x68e50c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68E50Cu;
    {
        const bool branch_taken_0x68e50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E50Cu;
        // 0x68e510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e50c) {
            ctx->pc = 0x68E518u;
            goto label_68e518;
        }
    }
    ctx->pc = 0x68E514u;
label_68e514:
    // 0x68e514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68e514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68e518:
    // 0x68e518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68e518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e520: 0x3e00008  jr          $ra
    ctx->pc = 0x68E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E520u;
        // 0x68e524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E528u;
}
