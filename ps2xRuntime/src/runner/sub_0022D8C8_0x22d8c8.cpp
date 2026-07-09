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

// Function: sub_0022D8C8
// Address: 0x22d8c8 - 0x22da08
void sub_0022D8C8_0x22d8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D8C8_0x22d8c8");
#endif

    switch (ctx->pc) {
        case 0x22d90cu: goto label_22d90c;
        case 0x22d928u: goto label_22d928;
        case 0x22d944u: goto label_22d944;
        case 0x22d960u: goto label_22d960;
        case 0x22d97cu: goto label_22d97c;
        case 0x22d998u: goto label_22d998;
        case 0x22d9b4u: goto label_22d9b4;
        case 0x22d9d0u: goto label_22d9d0;
        case 0x22d9ecu: goto label_22d9ec;
        default: break;
    }

    ctx->pc = 0x22d8c8u;

    // 0x22d8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22d8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22d8cc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x22d8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22d8d0: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x22d8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x22d8d4: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x22D8D4u;
    {
        const bool branch_taken_0x22d8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8D4u;
        // 0x22d8d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d8d4) {
            ctx->pc = 0x22D9F4u;
            goto label_22d9f4;
        }
    }
    ctx->pc = 0x22D8DCu;
    // 0x22d8dc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22d8e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22d8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22d8e4: 0x244278c0  addiu       $v0, $v0, 0x78C0
    ctx->pc = 0x22d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30912));
    // 0x22d8e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22d8ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d8f0: 0x800008  jr          $a0
    ctx->pc = 0x22D8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22D8F8u: goto label_22d8f8;
            case 0x22D914u: goto label_22d914;
            case 0x22D930u: goto label_22d930;
            case 0x22D94Cu: goto label_22d94c;
            case 0x22D968u: goto label_22d968;
            case 0x22D984u: goto label_22d984;
            case 0x22D9A0u: goto label_22d9a0;
            case 0x22D9BCu: goto label_22d9bc;
            case 0x22D9D8u: goto label_22d9d8;
            case 0x22D9F4u: goto label_22d9f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D8F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22D8F8u;
label_22d8f8:
    // 0x22d8f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d8fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d900: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d904: 0xc08b7d2  jal         func_22DF48
    ctx->pc = 0x22D904u;
    SET_GPR_U32(ctx, 31, 0x22D90Cu);
    ctx->pc = 0x22D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D904u;
    // 0x22d908: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF48u, 0x22D904u, 0x22D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D90Cu;
label_22d90c:
    // 0x22d90c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x22D90Cu;
    {
        const bool branch_taken_0x22d90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D90Cu;
        // 0x22d910: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d90c) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D914u;
label_22d914:
    // 0x22d914: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d918: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d91c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d920: 0xc08c3d2  jal         func_230F48
    ctx->pc = 0x22D920u;
    SET_GPR_U32(ctx, 31, 0x22D928u);
    ctx->pc = 0x22D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D920u;
    // 0x22d924: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230F48u, 0x22D920u, 0x22D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D928u;
label_22d928:
    // 0x22d928: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x22D928u;
    {
        const bool branch_taken_0x22d928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D928u;
        // 0x22d92c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d928) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D930u;
label_22d930:
    // 0x22d930: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d934: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d938: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d93c: 0xc08ce76  jal         func_2339D8
    ctx->pc = 0x22D93Cu;
    SET_GPR_U32(ctx, 31, 0x22D944u);
    ctx->pc = 0x22D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D93Cu;
    // 0x22d940: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2339D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2339D8u, 0x22D93Cu, 0x22D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D944u;
label_22d944:
    // 0x22d944: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x22D944u;
    {
        const bool branch_taken_0x22d944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D944u;
        // 0x22d948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d944) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D94Cu;
label_22d94c:
    // 0x22d94c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d950: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d954: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d958: 0xc08bf32  jal         func_22FCC8
    ctx->pc = 0x22D958u;
    SET_GPR_U32(ctx, 31, 0x22D960u);
    ctx->pc = 0x22D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D958u;
    // 0x22d95c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FCC8u, 0x22D958u, 0x22D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D960u;
label_22d960:
    // 0x22d960: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x22D960u;
    {
        const bool branch_taken_0x22d960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D960u;
        // 0x22d964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d960) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D968u;
label_22d968:
    // 0x22d968: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d96c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d970: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d974: 0xc08c93c  jal         func_2324F0
    ctx->pc = 0x22D974u;
    SET_GPR_U32(ctx, 31, 0x22D97Cu);
    ctx->pc = 0x22D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D974u;
    // 0x22d978: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2324F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2324F0u, 0x22D974u, 0x22D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D97Cu;
label_22d97c:
    // 0x22d97c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22D97Cu;
    {
        const bool branch_taken_0x22d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D97Cu;
        // 0x22d980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d97c) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D984u;
label_22d984:
    // 0x22d984: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d988: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d98c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d990: 0xc08b4bc  jal         func_22D2F0
    ctx->pc = 0x22D990u;
    SET_GPR_U32(ctx, 31, 0x22D998u);
    ctx->pc = 0x22D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D990u;
    // 0x22d994: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D2F0u, 0x22D990u, 0x22D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D998u;
label_22d998:
    // 0x22d998: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22D998u;
    {
        const bool branch_taken_0x22d998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D998u;
        // 0x22d99c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d998) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D9A0u;
label_22d9a0:
    // 0x22d9a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9a4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9a8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9ac: 0xc1a3744  jal         func_68DD10
    ctx->pc = 0x22D9ACu;
    SET_GPR_U32(ctx, 31, 0x22D9B4u);
    ctx->pc = 0x22D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D9ACu;
    // 0x22d9b0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DD10u, 0x22D9ACu, 0x22D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D9B4u;
label_22d9b4:
    // 0x22d9b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22D9B4u;
    {
        const bool branch_taken_0x22d9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9B4u;
        // 0x22d9b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d9b4) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D9BCu;
label_22d9bc:
    // 0x22d9bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9c0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9c4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d9c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9c8: 0xc08b01a  jal         func_22C068
    ctx->pc = 0x22D9C8u;
    SET_GPR_U32(ctx, 31, 0x22D9D0u);
    ctx->pc = 0x22D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D9C8u;
    // 0x22d9cc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C068u, 0x22D9C8u, 0x22D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D9D0u;
label_22d9d0:
    // 0x22d9d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22D9D0u;
    {
        const bool branch_taken_0x22d9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9D0u;
        // 0x22d9d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d9d0) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D9D8u;
label_22d9d8:
    // 0x22d9d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x22d9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9e0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x22d9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9e4: 0xc08bd7a  jal         func_22F5E8
    ctx->pc = 0x22D9E4u;
    SET_GPR_U32(ctx, 31, 0x22D9ECu);
    ctx->pc = 0x22D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D9E4u;
    // 0x22d9e8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F5E8u, 0x22D9E4u, 0x22D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D9ECu;
label_22d9ec:
    // 0x22d9ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22D9ECu;
    {
        const bool branch_taken_0x22d9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9ECu;
        // 0x22d9f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d9ec) {
            ctx->pc = 0x22D9FCu;
            goto label_22d9fc;
        }
    }
    ctx->pc = 0x22D9F4u;
label_22d9f4:
    // 0x22d9f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22d9f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22d9fc:
    // 0x22d9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x22D9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D9FCu;
        // 0x22da00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DA04u;
    // 0x22da04: 0x0  nop
    ctx->pc = 0x22da04u;
    // NOP
}
