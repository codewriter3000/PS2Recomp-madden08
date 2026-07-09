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

// Function: FUN_003ce7b8
// Address: 0x3ce7b8 - 0x3ce880
void FUN_003ce7b8_0x3ce7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce7b8_0x3ce7b8");
#endif

    switch (ctx->pc) {
        case 0x3ce7b8u: goto label_3ce7b8;
        case 0x3ce7bcu: goto label_3ce7bc;
        case 0x3ce7c0u: goto label_3ce7c0;
        case 0x3ce7c4u: goto label_3ce7c4;
        case 0x3ce7c8u: goto label_3ce7c8;
        case 0x3ce7ccu: goto label_3ce7cc;
        case 0x3ce7d0u: goto label_3ce7d0;
        case 0x3ce7d4u: goto label_3ce7d4;
        case 0x3ce7d8u: goto label_3ce7d8;
        case 0x3ce7dcu: goto label_3ce7dc;
        case 0x3ce7e0u: goto label_3ce7e0;
        case 0x3ce7e4u: goto label_3ce7e4;
        case 0x3ce7e8u: goto label_3ce7e8;
        case 0x3ce7ecu: goto label_3ce7ec;
        case 0x3ce7f0u: goto label_3ce7f0;
        case 0x3ce7f4u: goto label_3ce7f4;
        case 0x3ce7f8u: goto label_3ce7f8;
        case 0x3ce7fcu: goto label_3ce7fc;
        case 0x3ce800u: goto label_3ce800;
        case 0x3ce804u: goto label_3ce804;
        case 0x3ce808u: goto label_3ce808;
        case 0x3ce80cu: goto label_3ce80c;
        case 0x3ce810u: goto label_3ce810;
        case 0x3ce814u: goto label_3ce814;
        case 0x3ce818u: goto label_3ce818;
        case 0x3ce81cu: goto label_3ce81c;
        case 0x3ce820u: goto label_3ce820;
        case 0x3ce824u: goto label_3ce824;
        case 0x3ce828u: goto label_3ce828;
        case 0x3ce82cu: goto label_3ce82c;
        case 0x3ce830u: goto label_3ce830;
        case 0x3ce834u: goto label_3ce834;
        case 0x3ce838u: goto label_3ce838;
        case 0x3ce83cu: goto label_3ce83c;
        case 0x3ce840u: goto label_3ce840;
        case 0x3ce844u: goto label_3ce844;
        case 0x3ce848u: goto label_3ce848;
        case 0x3ce84cu: goto label_3ce84c;
        case 0x3ce850u: goto label_3ce850;
        case 0x3ce854u: goto label_3ce854;
        case 0x3ce858u: goto label_3ce858;
        case 0x3ce85cu: goto label_3ce85c;
        case 0x3ce860u: goto label_3ce860;
        case 0x3ce864u: goto label_3ce864;
        case 0x3ce868u: goto label_3ce868;
        case 0x3ce86cu: goto label_3ce86c;
        case 0x3ce870u: goto label_3ce870;
        case 0x3ce874u: goto label_3ce874;
        case 0x3ce878u: goto label_3ce878;
        case 0x3ce87cu: goto label_3ce87c;
        default: break;
    }

    ctx->pc = 0x3ce7b8u;

label_3ce7b8:
    // 0x3ce7b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ce7bc:
    // 0x3ce7bc: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x3ce7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_3ce7c0:
    // 0x3ce7c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ce7c4:
    // 0x3ce7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce7c8:
    // 0x3ce7c8: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
label_3ce7cc:
    if (ctx->pc == 0x3CE7CCu) {
        ctx->pc = 0x3CE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7C8u;
        // 0x3ce7cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7D0u;
        goto label_3ce7d0;
    }
    ctx->pc = 0x3CE7C8u;
    {
        const bool branch_taken_0x3ce7c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7C8u;
        // 0x3ce7cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7c8) {
            ctx->pc = 0x3CE850u;
            goto label_3ce850;
        }
    }
    ctx->pc = 0x3CE7D0u;
label_3ce7d0:
    // 0x3ce7d0: 0x28a2fff8  slti        $v0, $a1, -0x8
    ctx->pc = 0x3ce7d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967288) ? 1 : 0);
label_3ce7d4:
    // 0x3ce7d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3ce7d8:
    if (ctx->pc == 0x3CE7D8u) {
        ctx->pc = 0x3CE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7D4u;
        // 0x3ce7d8: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7DCu;
        goto label_3ce7dc;
    }
    ctx->pc = 0x3CE7D4u;
    {
        const bool branch_taken_0x3ce7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7D4u;
        // 0x3ce7d8: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7d4) {
            ctx->pc = 0x3CE7ECu;
            goto label_3ce7ec;
        }
    }
    ctx->pc = 0x3CE7DCu;
label_3ce7dc:
    // 0x3ce7dc: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
label_3ce7e0:
    if (ctx->pc == 0x3CE7E0u) {
        ctx->pc = 0x3CE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7DCu;
        // 0x3ce7e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7E4u;
        goto label_3ce7e4;
    }
    ctx->pc = 0x3CE7DCu;
    {
        const bool branch_taken_0x3ce7dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7DCu;
        // 0x3ce7e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7dc) {
            ctx->pc = 0x3CE830u;
            goto label_3ce830;
        }
    }
    ctx->pc = 0x3CE7E4u;
label_3ce7e4:
    // 0x3ce7e4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3ce7e8:
    if (ctx->pc == 0x3CE7E8u) {
        ctx->pc = 0x3CE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7E4u;
        // 0x3ce7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7ECu;
        goto label_3ce7ec;
    }
    ctx->pc = 0x3CE7E4u;
    {
        const bool branch_taken_0x3ce7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7E4u;
        // 0x3ce7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7e4) {
            ctx->pc = 0x3CE858u;
            goto label_3ce858;
        }
    }
    ctx->pc = 0x3CE7ECu;
label_3ce7ec:
    // 0x3ce7ec: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x3ce7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_3ce7f0:
    // 0x3ce7f0: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
label_3ce7f4:
    if (ctx->pc == 0x3CE7F4u) {
        ctx->pc = 0x3CE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7F0u;
        // 0x3ce7f4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE7F8u;
        goto label_3ce7f8;
    }
    ctx->pc = 0x3CE7F0u;
    {
        const bool branch_taken_0x3ce7f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE7F0u;
        // 0x3ce7f4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce7f0) {
            ctx->pc = 0x3CE854u;
            goto label_3ce854;
        }
    }
    ctx->pc = 0x3CE7F8u;
label_3ce7f8:
    // 0x3ce7f8: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
label_3ce7fc:
    if (ctx->pc == 0x3CE7FCu) {
        ctx->pc = 0x3CE800u;
        goto label_3ce800;
    }
    ctx->pc = 0x3CE7F8u;
    {
        const bool branch_taken_0x3ce7f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ce7f8) {
            ctx->pc = 0x3CE854u;
            goto label_3ce854;
        }
    }
    ctx->pc = 0x3CE800u;
label_3ce800:
    // 0x3ce800: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ce800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ce804:
    // 0x3ce804: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce808:
    // 0x3ce808: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce80c:
    // 0x3ce80c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce810:
    // 0x3ce810: 0x60f809  jalr        $v1
label_3ce814:
    if (ctx->pc == 0x3CE814u) {
        ctx->pc = 0x3CE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE810u;
        // 0x3ce814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE818u;
        goto label_3ce818;
    }
    ctx->pc = 0x3CE810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE818u);
        ctx->pc = 0x3CE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE810u;
        // 0x3ce814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE810u, 0x3CE818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE818u;
label_3ce818:
    // 0x3ce818: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3ce818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3ce81c:
    // 0x3ce81c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce820:
    // 0x3ce820: 0xc0f313a  jal         func_3CC4E8
label_3ce824:
    if (ctx->pc == 0x3CE824u) {
        ctx->pc = 0x3CE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE820u;
        // 0x3ce824: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE828u;
        goto label_3ce828;
    }
    ctx->pc = 0x3CE820u;
    SET_GPR_U32(ctx, 31, 0x3CE828u);
    ctx->pc = 0x3CE824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE820u;
    // 0x3ce824: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC4E8u, 0x3CE820u, 0x3CE828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE828u;
label_3ce828:
    // 0x3ce828: 0x10000011  b           . + 4 + (0x11 << 2)
label_3ce82c:
    if (ctx->pc == 0x3CE82Cu) {
        ctx->pc = 0x3CE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE828u;
        // 0x3ce82c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE830u;
        goto label_3ce830;
    }
    ctx->pc = 0x3CE828u;
    {
        const bool branch_taken_0x3ce828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE828u;
        // 0x3ce82c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce828) {
            ctx->pc = 0x3CE870u;
            goto label_3ce870;
        }
    }
    ctx->pc = 0x3CE830u;
label_3ce830:
    // 0x3ce830: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ce830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ce834:
    // 0x3ce834: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce838:
    // 0x3ce838: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce838u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce83c:
    // 0x3ce83c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce840:
    // 0x3ce840: 0x60f809  jalr        $v1
label_3ce844:
    if (ctx->pc == 0x3CE844u) {
        ctx->pc = 0x3CE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE840u;
        // 0x3ce844: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE848u;
        goto label_3ce848;
    }
    ctx->pc = 0x3CE840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE848u);
        ctx->pc = 0x3CE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE840u;
        // 0x3ce844: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE840u, 0x3CE848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE848u;
label_3ce848:
    // 0x3ce848: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ce84c:
    if (ctx->pc == 0x3CE84Cu) {
        ctx->pc = 0x3CE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE848u;
        // 0x3ce84c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE850u;
        goto label_3ce850;
    }
    ctx->pc = 0x3CE848u;
    {
        const bool branch_taken_0x3ce848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE848u;
        // 0x3ce84c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce848) {
            ctx->pc = 0x3CE870u;
            goto label_3ce870;
        }
    }
    ctx->pc = 0x3CE850u;
label_3ce850:
    // 0x3ce850: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3ce850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ce854:
    // 0x3ce854: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce858:
    // 0x3ce858: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce85c:
    // 0x3ce85c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce860:
    // 0x3ce860: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce864:
    // 0x3ce864: 0x60f809  jalr        $v1
label_3ce868:
    if (ctx->pc == 0x3CE868u) {
        ctx->pc = 0x3CE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE864u;
        // 0x3ce868: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE86Cu;
        goto label_3ce86c;
    }
    ctx->pc = 0x3CE864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE86Cu);
        ctx->pc = 0x3CE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE864u;
        // 0x3ce868: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE864u, 0x3CE86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE86Cu;
label_3ce86c:
    // 0x3ce86c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3ce86cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3ce870:
    // 0x3ce870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce874:
    // 0x3ce874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce878:
    // 0x3ce878: 0x3e00008  jr          $ra
label_3ce87c:
    if (ctx->pc == 0x3CE87Cu) {
        ctx->pc = 0x3CE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE878u;
        // 0x3ce87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE880u;
        goto label_fallthrough_0x3ce878;
    }
    ctx->pc = 0x3CE878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE878u;
        // 0x3ce87c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce878:
    ctx->pc = 0x3CE880u;
}
