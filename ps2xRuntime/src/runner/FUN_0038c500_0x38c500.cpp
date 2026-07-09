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

// Function: FUN_0038c500
// Address: 0x38c500 - 0x38c5c4
void FUN_0038c500_0x38c500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c500_0x38c500");
#endif

    switch (ctx->pc) {
        case 0x38c524u: goto label_38c524;
        case 0x38c594u: goto label_38c594;
        case 0x38c5b0u: goto label_38c5b0;
        default: break;
    }

    ctx->pc = 0x38c500u;

    // 0x38c500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38c504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38c508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38c50c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38c50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38c514: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c51c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38C51Cu;
    SET_GPR_U32(ctx, 31, 0x38C524u);
    ctx->pc = 0x38C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C51Cu;
    // 0x38c520: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C51Cu, 0x38C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C524u;
label_38c524:
    // 0x38c524: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x38c524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x38c528: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x38C528u;
    {
        const bool branch_taken_0x38c528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C528u;
        // 0x38c52c: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c528) {
            ctx->pc = 0x38C57Cu;
            goto label_38c57c;
        }
    }
    ctx->pc = 0x38C530u;
    // 0x38c530: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x38c530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x38c534: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x38C534u;
    {
        const bool branch_taken_0x38c534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C534u;
        // 0x38c538: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c534) {
            ctx->pc = 0x38C54Cu;
            goto label_38c54c;
        }
    }
    ctx->pc = 0x38C53Cu;
    // 0x38c53c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x38C53Cu;
    {
        const bool branch_taken_0x38c53c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C53Cu;
        // 0x38c540: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c53c) {
            ctx->pc = 0x38C56Cu;
            goto label_38c56c;
        }
    }
    ctx->pc = 0x38C544u;
    // 0x38c544: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x38C544u;
    {
        const bool branch_taken_0x38c544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C544u;
        // 0x38c548: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c544) {
            ctx->pc = 0x38C59Cu;
            goto label_38c59c;
        }
    }
    ctx->pc = 0x38C54Cu;
label_38c54c:
    // 0x38c54c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x38c550: 0x56020012  bnel        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x38C550u;
    {
        const bool branch_taken_0x38c550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x38c550) {
            ctx->pc = 0x38C554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C550u;
            // 0x38c554: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C59Cu;
            goto label_38c59c;
        }
    }
    ctx->pc = 0x38C558u;
    // 0x38c558: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38c55c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c55cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c564: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x38C564u;
    {
        const bool branch_taken_0x38c564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C564u;
        // 0x38c568: 0x24a50ca0  addiu       $a1, $a1, 0xCA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c564) {
            ctx->pc = 0x38C58Cu;
            goto label_38c58c;
        }
    }
    ctx->pc = 0x38C56Cu;
label_38c56c:
    // 0x38c56c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c56cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c574: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x38C574u;
    {
        const bool branch_taken_0x38c574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C574u;
        // 0x38c578: 0x24a50cb0  addiu       $a1, $a1, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c574) {
            ctx->pc = 0x38C58Cu;
            goto label_38c58c;
        }
    }
    ctx->pc = 0x38C57Cu;
label_38c57c:
    // 0x38c57c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38c580: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c588: 0x24a50cc8  addiu       $a1, $a1, 0xCC8
    ctx->pc = 0x38c588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3272));
label_38c58c:
    // 0x38c58c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38C58Cu;
    SET_GPR_U32(ctx, 31, 0x38C594u);
    ctx->pc = 0x38C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C58Cu;
    // 0x38c590: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C58Cu, 0x38C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C594u;
label_38c594:
    // 0x38c594: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x38C594u;
    {
        const bool branch_taken_0x38c594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C594u;
        // 0x38c598: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c594) {
            ctx->pc = 0x38C5B4u;
            goto label_38c5b4;
        }
    }
    ctx->pc = 0x38C59Cu;
label_38c59c:
    // 0x38c59c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c59cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c5a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c5a4: 0x24a50ce0  addiu       $a1, $a1, 0xCE0
    ctx->pc = 0x38c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3296));
    // 0x38c5a8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38C5A8u;
    SET_GPR_U32(ctx, 31, 0x38C5B0u);
    ctx->pc = 0x38C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C5A8u;
    // 0x38c5ac: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C5A8u, 0x38C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C5B0u;
label_38c5b0:
    // 0x38c5b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c5b4:
    // 0x38c5b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38c5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38c5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x38C5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5BCu;
        // 0x38c5c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C5C4u;
}
