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

// Function: FUN_00440160
// Address: 0x440160 - 0x440218
void FUN_00440160_0x440160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440160_0x440160");
#endif

    switch (ctx->pc) {
        case 0x4401d0u: goto label_4401d0;
        case 0x4401e0u: goto label_4401e0;
        case 0x4401e8u: goto label_4401e8;
        case 0x4401f8u: goto label_4401f8;
        case 0x440200u: goto label_440200;
        default: break;
    }

    ctx->pc = 0x440160u;

    // 0x440160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x440160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x440164: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x440164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x440168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44016c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x44016cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x440170: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x440170u;
    {
        const bool branch_taken_0x440170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x440174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440170u;
        // 0x440174: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440170) {
            ctx->pc = 0x4401C4u;
            goto label_4401c4;
        }
    }
    ctx->pc = 0x440178u;
    // 0x440178: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x440178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x44017c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x44017Cu;
    {
        const bool branch_taken_0x44017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44017c) {
            ctx->pc = 0x44019Cu;
            goto label_44019c;
        }
    }
    ctx->pc = 0x440184u;
    // 0x440184: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x440184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x440188: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x440188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x44018c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x44018Cu;
    {
        const bool branch_taken_0x44018c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x440190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44018Cu;
        // 0x440190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44018c) {
            ctx->pc = 0x440208u;
            goto label_440208;
        }
    }
    ctx->pc = 0x440194u;
    // 0x440194: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x440194u;
    {
        const bool branch_taken_0x440194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440194u;
        // 0x440198: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440194) {
            ctx->pc = 0x440210u;
            goto label_440210;
        }
    }
    ctx->pc = 0x44019Cu;
label_44019c:
    // 0x44019c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x44019cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x4401a0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x4401a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x4401a4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4401A4u;
    {
        const bool branch_taken_0x4401a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4401a4) {
            ctx->pc = 0x4401D8u;
            goto label_4401d8;
        }
    }
    ctx->pc = 0x4401ACu;
    // 0x4401ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x4401acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x4401b0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x4401b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x4401b4: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4401B4u;
    {
        const bool branch_taken_0x4401b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4401B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4401B4u;
        // 0x4401b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4401b4) {
            ctx->pc = 0x4401F0u;
            goto label_4401f0;
        }
    }
    ctx->pc = 0x4401BCu;
    // 0x4401bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4401BCu;
    {
        const bool branch_taken_0x4401bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4401C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4401BCu;
        // 0x4401c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4401bc) {
            ctx->pc = 0x440210u;
            goto label_440210;
        }
    }
    ctx->pc = 0x4401C4u;
label_4401c4:
    // 0x4401c4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x4401c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4401c8: 0xc103c94  jal         func_40F250
    ctx->pc = 0x4401C8u;
    SET_GPR_U32(ctx, 31, 0x4401D0u);
    ctx->pc = 0x4401CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4401C8u;
    // 0x4401cc: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F250u, 0x4401C8u, 0x4401D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4401D0u;
label_4401d0:
    // 0x4401d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4401D0u;
    {
        const bool branch_taken_0x4401d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4401D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4401D0u;
        // 0x4401d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4401d0) {
            ctx->pc = 0x44020Cu;
            goto label_44020c;
        }
    }
    ctx->pc = 0x4401D8u;
label_4401d8:
    // 0x4401d8: 0xc1bae26  jal         func_6EB898
    ctx->pc = 0x4401D8u;
    SET_GPR_U32(ctx, 31, 0x4401E0u);
    ctx->pc = 0x4401DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4401D8u;
    // 0x4401dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB898u, 0x4401D8u, 0x4401E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4401E0u;
label_4401e0:
    // 0x4401e0: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x4401E0u;
    SET_GPR_U32(ctx, 31, 0x4401E8u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x4401E0u, 0x4401E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4401E8u;
label_4401e8:
    // 0x4401e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4401E8u;
    {
        const bool branch_taken_0x4401e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4401ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4401E8u;
        // 0x4401ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4401e8) {
            ctx->pc = 0x44020Cu;
            goto label_44020c;
        }
    }
    ctx->pc = 0x4401F0u;
label_4401f0:
    // 0x4401f0: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4401F0u;
    SET_GPR_U32(ctx, 31, 0x4401F8u);
    ctx->pc = 0x4401F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4401F0u;
    // 0x4401f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4401F0u, 0x4401F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4401F8u;
label_4401f8:
    // 0x4401f8: 0xc19ffd8  jal         func_67FF60
    ctx->pc = 0x4401F8u;
    SET_GPR_U32(ctx, 31, 0x440200u);
    ctx->pc = 0x67FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF60u, 0x4401F8u, 0x440200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440200u;
label_440200:
    // 0x440200: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x440200u;
    {
        const bool branch_taken_0x440200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440200u;
        // 0x440204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440200) {
            ctx->pc = 0x44020Cu;
            goto label_44020c;
        }
    }
    ctx->pc = 0x440208u;
label_440208:
    // 0x440208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x440208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44020c:
    // 0x44020c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44020cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_440210:
    // 0x440210: 0x3e00008  jr          $ra
    ctx->pc = 0x440210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440210u;
        // 0x440214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440218u;
}
