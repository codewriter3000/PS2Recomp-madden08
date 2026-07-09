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

// Function: FUN_0066f4a8
// Address: 0x66f4a8 - 0x66f550
void FUN_0066f4a8_0x66f4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066f4a8_0x66f4a8");
#endif

    switch (ctx->pc) {
        case 0x66f4c0u: goto label_66f4c0;
        case 0x66f4c8u: goto label_66f4c8;
        case 0x66f4e0u: goto label_66f4e0;
        case 0x66f4e8u: goto label_66f4e8;
        case 0x66f4fcu: goto label_66f4fc;
        case 0x66f510u: goto label_66f510;
        case 0x66f518u: goto label_66f518;
        default: break;
    }

    ctx->pc = 0x66f4a8u;

    // 0x66f4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66f4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66f4ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66f4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66f4b0: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x66F4B0u;
    {
        const bool branch_taken_0x66f4b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F4B0u;
        // 0x66f4b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f4b0) {
            ctx->pc = 0x66F538u;
            goto label_66f538;
        }
    }
    ctx->pc = 0x66F4B8u;
    // 0x66f4b8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F4B8u;
    SET_GPR_U32(ctx, 31, 0x66F4C0u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F4B8u, 0x66F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F4C0u;
label_66f4c0:
    // 0x66f4c0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F4C0u;
    SET_GPR_U32(ctx, 31, 0x66F4C8u);
    ctx->pc = 0x66F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F4C0u;
    // 0x66f4c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F4C0u, 0x66F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F4C8u;
label_66f4c8:
    // 0x66f4c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66f4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66f4cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66f4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f4d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x66f4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f4d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66f4d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f4d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66F4D8u;
    SET_GPR_U32(ctx, 31, 0x66F4E0u);
    ctx->pc = 0x66F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F4D8u;
    // 0x66f4dc: 0x24a562b0  addiu       $a1, $a1, 0x62B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66F4D8u, 0x66F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F4E0u;
label_66f4e0:
    // 0x66f4e0: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F4E0u;
    SET_GPR_U32(ctx, 31, 0x66F4E8u);
    ctx->pc = 0x66F4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F4E0u;
    // 0x66f4e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F4E0u, 0x66F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F4E8u;
label_66f4e8:
    // 0x66f4e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x66f4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f4ec: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x66F4ECu;
    {
        const bool branch_taken_0x66f4ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F4ECu;
        // 0x66f4f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f4ec) {
            ctx->pc = 0x66F540u;
            goto label_66f540;
        }
    }
    ctx->pc = 0x66F4F4u;
    // 0x66f4f4: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x66F4F4u;
    SET_GPR_U32(ctx, 31, 0x66F4FCu);
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x66F4F4u, 0x66F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F4FCu;
label_66f4fc:
    // 0x66f4fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x66f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66f500: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x66F500u;
    {
        const bool branch_taken_0x66f500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x66f500) {
            ctx->pc = 0x66F504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66F500u;
            // 0x66f504: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66F53Cu;
            goto label_66f53c;
        }
    }
    ctx->pc = 0x66F508u;
    // 0x66f508: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F508u;
    SET_GPR_U32(ctx, 31, 0x66F510u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F508u, 0x66F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F510u;
label_66f510:
    // 0x66f510: 0xc19bcb4  jal         func_66F2D0
    ctx->pc = 0x66F510u;
    SET_GPR_U32(ctx, 31, 0x66F518u);
    ctx->pc = 0x66F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F510u;
    // 0x66f514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F2D0u, 0x66F510u, 0x66F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F518u;
label_66f518:
    // 0x66f518: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x66f518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x66f51c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x66f51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f520: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x66f520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x66f524: 0x2463a508  addiu       $v1, $v1, -0x5AF8
    ctx->pc = 0x66f524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944008));
    // 0x66f528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x66f528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x66f52c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x66f52cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x66f530: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x66F530u;
    {
        const bool branch_taken_0x66f530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F530u;
        // 0x66f534: 0xaf84a504  sw          $a0, -0x5AFC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944004), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f530) {
            ctx->pc = 0x66F53Cu;
            goto label_66f53c;
        }
    }
    ctx->pc = 0x66F538u;
label_66f538:
    // 0x66f538: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x66f538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_66f53c:
    // 0x66f53c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66f53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66f540:
    // 0x66f540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66f540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f544: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66f544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f548: 0x3e00008  jr          $ra
    ctx->pc = 0x66F548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F548u;
        // 0x66f54c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F550u;
}
