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

// Function: FUN_007bb488
// Address: 0x7bb488 - 0x7bb538
void FUN_007bb488_0x7bb488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb488_0x7bb488");
#endif

    switch (ctx->pc) {
        case 0x7bb4d4u: goto label_7bb4d4;
        case 0x7bb4f0u: goto label_7bb4f0;
        case 0x7bb4fcu: goto label_7bb4fc;
        case 0x7bb50cu: goto label_7bb50c;
        case 0x7bb518u: goto label_7bb518;
        default: break;
    }

    ctx->pc = 0x7bb488u;

    // 0x7bb488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bb488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bb48c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7bb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bb490: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bb490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bb494: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bb494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bb498: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7bb498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb49c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bb49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bb4a0: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BB4A0u;
    {
        const bool branch_taken_0x7bb4a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB4A0u;
        // 0x7bb4a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb4a0) {
            ctx->pc = 0x7BB4BCu;
            goto label_7bb4bc;
        }
    }
    ctx->pc = 0x7BB4A8u;
    // 0x7bb4a8: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x7bb4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7bb4ac: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x7bb4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7bb4b0: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x7bb4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7bb4b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7BB4B4u;
    {
        const bool branch_taken_0x7bb4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB4B4u;
        // 0x7bb4b8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb4b4) {
            ctx->pc = 0x7BB4CCu;
            goto label_7bb4cc;
        }
    }
    ctx->pc = 0x7BB4BCu;
label_7bb4bc:
    // 0x7bb4bc: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x7bb4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7bb4c0: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x7bb4c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7bb4c4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x7bb4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7bb4c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7bb4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7bb4cc:
    // 0x7bb4cc: 0xc1eef18  jal         func_7BBC60
    ctx->pc = 0x7BB4CCu;
    SET_GPR_U32(ctx, 31, 0x7BB4D4u);
    ctx->pc = 0x7BB4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB4CCu;
    // 0x7bb4d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBC60u, 0x7BB4CCu, 0x7BB4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB4D4u;
label_7bb4d4:
    // 0x7bb4d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7bb4d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb4d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bb4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb4dc: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7BB4DCu;
    {
        const bool branch_taken_0x7bb4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7bb4dc) {
            ctx->pc = 0x7BB4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BB4DCu;
            // 0x7bb4e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BB520u;
            goto label_7bb520;
        }
    }
    ctx->pc = 0x7BB4E4u;
    // 0x7bb4e4: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x7bb4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7bb4e8: 0xc1eef32  jal         func_7BBCC8
    ctx->pc = 0x7BB4E8u;
    SET_GPR_U32(ctx, 31, 0x7BB4F0u);
    ctx->pc = 0x7BB4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB4E8u;
    // 0x7bb4ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC8u, 0x7BB4E8u, 0x7BB4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB4F0u;
label_7bb4f0:
    // 0x7bb4f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb4f4: 0xc1eef3e  jal         func_7BBCF8
    ctx->pc = 0x7BB4F4u;
    SET_GPR_U32(ctx, 31, 0x7BB4FCu);
    ctx->pc = 0x7BB4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB4F4u;
    // 0x7bb4f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCF8u, 0x7BB4F4u, 0x7BB4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB4FCu;
label_7bb4fc:
    // 0x7bb4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bb4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7bb500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb504: 0xc1eedee  jal         func_7BB7B8
    ctx->pc = 0x7BB504u;
    SET_GPR_U32(ctx, 31, 0x7BB50Cu);
    ctx->pc = 0x7BB508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB504u;
    // 0x7bb508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB7B8u, 0x7BB504u, 0x7BB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB50Cu;
label_7bb50c:
    // 0x7bb50c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7bb50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb510: 0xc1eee0c  jal         func_7BB830
    ctx->pc = 0x7BB510u;
    SET_GPR_U32(ctx, 31, 0x7BB518u);
    ctx->pc = 0x7BB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB510u;
    // 0x7bb514: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB830u, 0x7BB510u, 0x7BB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB518u;
label_7bb518:
    // 0x7bb518: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7bb518u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb51c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bb51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7bb520:
    // 0x7bb520: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7bb520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb524: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bb524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb528: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bb528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb52c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb530: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB530u;
        // 0x7bb534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB538u;
}
