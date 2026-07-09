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

// Function: FUN_003c8468
// Address: 0x3c8468 - 0x3c8548
void FUN_003c8468_0x3c8468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8468_0x3c8468");
#endif

    switch (ctx->pc) {
        case 0x3c848cu: goto label_3c848c;
        case 0x3c8518u: goto label_3c8518;
        case 0x3c8534u: goto label_3c8534;
        default: break;
    }

    ctx->pc = 0x3c8468u;

    // 0x3c8468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c846c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c847c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c847cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8484: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8484u;
    SET_GPR_U32(ctx, 31, 0x3C848Cu);
    ctx->pc = 0x3C8488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8484u;
    // 0x3c8488: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8484u, 0x3C848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C848Cu;
label_3c848c:
    // 0x3c848c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c8490: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3C8490u;
    {
        const bool branch_taken_0x3c8490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8490u;
        // 0x3c8494: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8490) {
            ctx->pc = 0x3C8500u;
            goto label_3c8500;
        }
    }
    ctx->pc = 0x3C8498u;
    // 0x3c8498: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c8498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c849c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C849Cu;
    {
        const bool branch_taken_0x3c849c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C849Cu;
        // 0x3c84a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c849c) {
            ctx->pc = 0x3C84B4u;
            goto label_3c84b4;
        }
    }
    ctx->pc = 0x3C84A4u;
    // 0x3c84a4: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3C84A4u;
    {
        const bool branch_taken_0x3c84a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C84A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84A4u;
        // 0x3c84a8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84a4) {
            ctx->pc = 0x3C84F0u;
            goto label_3c84f0;
        }
    }
    ctx->pc = 0x3C84ACu;
    // 0x3c84ac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3C84ACu;
    {
        const bool branch_taken_0x3c84ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84ACu;
        // 0x3c84b0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84ac) {
            ctx->pc = 0x3C8520u;
            goto label_3c8520;
        }
    }
    ctx->pc = 0x3C84B4u;
label_3c84b4:
    // 0x3c84b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c84b8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3C84B8u;
    {
        const bool branch_taken_0x3c84b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84B8u;
        // 0x3c84bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84b8) {
            ctx->pc = 0x3C84DCu;
            goto label_3c84dc;
        }
    }
    ctx->pc = 0x3C84C0u;
    // 0x3c84c0: 0x56020017  bnel        $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3C84C0u;
    {
        const bool branch_taken_0x3c84c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c84c0) {
            ctx->pc = 0x3C84C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C84C0u;
            // 0x3c84c4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8520u;
            goto label_3c8520;
        }
    }
    ctx->pc = 0x3C84C8u;
    // 0x3c84c8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c84c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c84cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c84ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c84d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c84d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c84d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3C84D4u;
    {
        const bool branch_taken_0x3c84d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84D4u;
        // 0x3c84d8: 0x24a5aa50  addiu       $a1, $a1, -0x55B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84d4) {
            ctx->pc = 0x3C8510u;
            goto label_3c8510;
        }
    }
    ctx->pc = 0x3C84DCu;
label_3c84dc:
    // 0x3c84dc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c84dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c84e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c84e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c84e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c84e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c84e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3C84E8u;
    {
        const bool branch_taken_0x3c84e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84E8u;
        // 0x3c84ec: 0x24a5aa60  addiu       $a1, $a1, -0x55A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84e8) {
            ctx->pc = 0x3C8510u;
            goto label_3c8510;
        }
    }
    ctx->pc = 0x3C84F0u;
label_3c84f0:
    // 0x3c84f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c84f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c84f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c84f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c84f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C84F8u;
    {
        const bool branch_taken_0x3c84f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C84FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C84F8u;
        // 0x3c84fc: 0x24a5aa70  addiu       $a1, $a1, -0x5590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c84f8) {
            ctx->pc = 0x3C8510u;
            goto label_3c8510;
        }
    }
    ctx->pc = 0x3C8500u;
label_3c8500:
    // 0x3c8500: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8504: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c850c: 0x24a5aa80  addiu       $a1, $a1, -0x5580
    ctx->pc = 0x3c850cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945408));
label_3c8510:
    // 0x3c8510: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8510u;
    SET_GPR_U32(ctx, 31, 0x3C8518u);
    ctx->pc = 0x3C8514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8510u;
    // 0x3c8514: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8510u, 0x3C8518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8518u;
label_3c8518:
    // 0x3c8518: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8518u;
    {
        const bool branch_taken_0x3c8518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8518u;
        // 0x3c851c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8518) {
            ctx->pc = 0x3C8538u;
            goto label_3c8538;
        }
    }
    ctx->pc = 0x3C8520u;
label_3c8520:
    // 0x3c8520: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8528: 0x24a5aa98  addiu       $a1, $a1, -0x5568
    ctx->pc = 0x3c8528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945432));
    // 0x3c852c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C852Cu;
    SET_GPR_U32(ctx, 31, 0x3C8534u);
    ctx->pc = 0x3C8530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C852Cu;
    // 0x3c8530: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C852Cu, 0x3C8534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8534u;
label_3c8534:
    // 0x3c8534: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8538:
    // 0x3c8538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c853c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c853cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8540: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8540u;
        // 0x3c8544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8548u;
}
