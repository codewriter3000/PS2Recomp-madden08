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

// Function: sub_003AE7D0
// Address: 0x3ae7d0 - 0x3ae948
void sub_003AE7D0_0x3ae7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AE7D0_0x3ae7d0");
#endif

    switch (ctx->pc) {
        case 0x3ae7d0u: goto label_3ae7d0;
        case 0x3ae7d4u: goto label_3ae7d4;
        case 0x3ae7d8u: goto label_3ae7d8;
        case 0x3ae7dcu: goto label_3ae7dc;
        case 0x3ae7e0u: goto label_3ae7e0;
        case 0x3ae7e4u: goto label_3ae7e4;
        case 0x3ae7e8u: goto label_3ae7e8;
        case 0x3ae7ecu: goto label_3ae7ec;
        case 0x3ae7f0u: goto label_3ae7f0;
        case 0x3ae7f4u: goto label_3ae7f4;
        case 0x3ae7f8u: goto label_3ae7f8;
        case 0x3ae7fcu: goto label_3ae7fc;
        case 0x3ae800u: goto label_3ae800;
        case 0x3ae804u: goto label_3ae804;
        case 0x3ae808u: goto label_3ae808;
        case 0x3ae80cu: goto label_3ae80c;
        case 0x3ae810u: goto label_3ae810;
        case 0x3ae814u: goto label_3ae814;
        case 0x3ae818u: goto label_3ae818;
        case 0x3ae81cu: goto label_3ae81c;
        case 0x3ae820u: goto label_3ae820;
        case 0x3ae824u: goto label_3ae824;
        case 0x3ae828u: goto label_3ae828;
        case 0x3ae82cu: goto label_3ae82c;
        case 0x3ae830u: goto label_3ae830;
        case 0x3ae834u: goto label_3ae834;
        case 0x3ae838u: goto label_3ae838;
        case 0x3ae83cu: goto label_3ae83c;
        case 0x3ae840u: goto label_3ae840;
        case 0x3ae844u: goto label_3ae844;
        case 0x3ae848u: goto label_3ae848;
        case 0x3ae84cu: goto label_3ae84c;
        case 0x3ae850u: goto label_3ae850;
        case 0x3ae854u: goto label_3ae854;
        case 0x3ae858u: goto label_3ae858;
        case 0x3ae85cu: goto label_3ae85c;
        case 0x3ae860u: goto label_3ae860;
        case 0x3ae864u: goto label_3ae864;
        case 0x3ae868u: goto label_3ae868;
        case 0x3ae86cu: goto label_3ae86c;
        case 0x3ae870u: goto label_3ae870;
        case 0x3ae874u: goto label_3ae874;
        case 0x3ae878u: goto label_3ae878;
        case 0x3ae87cu: goto label_3ae87c;
        case 0x3ae880u: goto label_3ae880;
        case 0x3ae884u: goto label_3ae884;
        case 0x3ae888u: goto label_3ae888;
        case 0x3ae88cu: goto label_3ae88c;
        case 0x3ae890u: goto label_3ae890;
        case 0x3ae894u: goto label_3ae894;
        case 0x3ae898u: goto label_3ae898;
        case 0x3ae89cu: goto label_3ae89c;
        case 0x3ae8a0u: goto label_3ae8a0;
        case 0x3ae8a4u: goto label_3ae8a4;
        case 0x3ae8a8u: goto label_3ae8a8;
        case 0x3ae8acu: goto label_3ae8ac;
        case 0x3ae8b0u: goto label_3ae8b0;
        case 0x3ae8b4u: goto label_3ae8b4;
        case 0x3ae8b8u: goto label_3ae8b8;
        case 0x3ae8bcu: goto label_3ae8bc;
        case 0x3ae8c0u: goto label_3ae8c0;
        case 0x3ae8c4u: goto label_3ae8c4;
        case 0x3ae8c8u: goto label_3ae8c8;
        case 0x3ae8ccu: goto label_3ae8cc;
        case 0x3ae8d0u: goto label_3ae8d0;
        case 0x3ae8d4u: goto label_3ae8d4;
        case 0x3ae8d8u: goto label_3ae8d8;
        case 0x3ae8dcu: goto label_3ae8dc;
        case 0x3ae8e0u: goto label_3ae8e0;
        case 0x3ae8e4u: goto label_3ae8e4;
        case 0x3ae8e8u: goto label_3ae8e8;
        case 0x3ae8ecu: goto label_3ae8ec;
        case 0x3ae8f0u: goto label_3ae8f0;
        case 0x3ae8f4u: goto label_3ae8f4;
        case 0x3ae8f8u: goto label_3ae8f8;
        case 0x3ae8fcu: goto label_3ae8fc;
        case 0x3ae900u: goto label_3ae900;
        case 0x3ae904u: goto label_3ae904;
        case 0x3ae908u: goto label_3ae908;
        case 0x3ae90cu: goto label_3ae90c;
        case 0x3ae910u: goto label_3ae910;
        case 0x3ae914u: goto label_3ae914;
        case 0x3ae918u: goto label_3ae918;
        case 0x3ae91cu: goto label_3ae91c;
        case 0x3ae920u: goto label_3ae920;
        case 0x3ae924u: goto label_3ae924;
        case 0x3ae928u: goto label_3ae928;
        case 0x3ae92cu: goto label_3ae92c;
        case 0x3ae930u: goto label_3ae930;
        case 0x3ae934u: goto label_3ae934;
        case 0x3ae938u: goto label_3ae938;
        case 0x3ae93cu: goto label_3ae93c;
        case 0x3ae940u: goto label_3ae940;
        case 0x3ae944u: goto label_3ae944;
        default: break;
    }

    ctx->pc = 0x3ae7d0u;

label_3ae7d0:
    // 0x3ae7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ae7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ae7d4:
    // 0x3ae7d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ae7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ae7d8:
    // 0x3ae7d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ae7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ae7dc:
    // 0x3ae7dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae7e0:
    // 0x3ae7e0: 0xc115cd0  jal         func_457340
label_3ae7e4:
    if (ctx->pc == 0x3AE7E4u) {
        ctx->pc = 0x3AE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE7E0u;
        // 0x3ae7e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE7E8u;
        goto label_3ae7e8;
    }
    ctx->pc = 0x3AE7E0u;
    SET_GPR_U32(ctx, 31, 0x3AE7E8u);
    ctx->pc = 0x3AE7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE7E0u;
    // 0x3ae7e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AE7E0u, 0x3AE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE7E8u;
label_3ae7e8:
    // 0x3ae7e8: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x3ae7e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3ae7ec:
    // 0x3ae7ec: 0xc11714a  jal         func_45C528
label_3ae7f0:
    if (ctx->pc == 0x3AE7F0u) {
        ctx->pc = 0x3AE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE7ECu;
        // 0x3ae7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE7F4u;
        goto label_3ae7f4;
    }
    ctx->pc = 0x3AE7ECu;
    SET_GPR_U32(ctx, 31, 0x3AE7F4u);
    ctx->pc = 0x3AE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE7ECu;
    // 0x3ae7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3AE7ECu, 0x3AE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE7F4u;
label_3ae7f4:
    // 0x3ae7f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ae7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ae7f8:
    // 0x3ae7f8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ae7fc:
    // 0x3ae7fc: 0x24631578  addiu       $v1, $v1, 0x1578
    ctx->pc = 0x3ae7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5496));
label_3ae800:
    // 0x3ae800: 0x244215a0  addiu       $v0, $v0, 0x15A0
    ctx->pc = 0x3ae800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5536));
label_3ae804:
    // 0x3ae804: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3ae804u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3ae808:
    // 0x3ae808: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ae808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae80c:
    // 0x3ae80c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ae80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3ae810:
    // 0x3ae810: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x3ae810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_3ae814:
    // 0x3ae814: 0xaf9143a0  sw          $s1, 0x43A0($gp)
    ctx->pc = 0x3ae814u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17312), GPR_U32(ctx, 17));
label_3ae818:
    // 0x3ae818: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3ae818u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ae81c:
    // 0x3ae81c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3ae81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3ae820:
    // 0x3ae820: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ae820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ae824:
    // 0x3ae824: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x3ae824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ae828:
    // 0x3ae828: 0xc0f809  jalr        $a2
label_3ae82c:
    if (ctx->pc == 0x3AE82Cu) {
        ctx->pc = 0x3AE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE828u;
        // 0x3ae82c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE830u;
        goto label_3ae830;
    }
    ctx->pc = 0x3AE828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3AE830u);
        ctx->pc = 0x3AE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE828u;
        // 0x3ae82c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE828u, 0x3AE830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE830u;
label_3ae830:
    // 0x3ae830: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3ae830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3ae834:
    // 0x3ae834: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3ae834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3ae838:
    // 0x3ae838: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3ae838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3ae83c:
    // 0x3ae83c: 0x40f809  jalr        $v0
label_3ae840:
    if (ctx->pc == 0x3AE840u) {
        ctx->pc = 0x3AE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE83Cu;
        // 0x3ae840: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE844u;
        goto label_3ae844;
    }
    ctx->pc = 0x3AE83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AE844u);
        ctx->pc = 0x3AE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE83Cu;
        // 0x3ae840: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE83Cu, 0x3AE844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE844u;
label_3ae844:
    // 0x3ae844: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x3ae844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_3ae848:
    // 0x3ae848: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3ae84c:
    if (ctx->pc == 0x3AE84Cu) {
        ctx->pc = 0x3AE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE848u;
        // 0x3ae84c: 0x8f8543a4  lw          $a1, 0x43A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE850u;
        goto label_3ae850;
    }
    ctx->pc = 0x3AE848u;
    {
        const bool branch_taken_0x3ae848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE848u;
        // 0x3ae84c: 0x8f8543a4  lw          $a1, 0x43A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae848) {
            ctx->pc = 0x3AE880u;
            goto label_3ae880;
        }
    }
    ctx->pc = 0x3AE850u;
label_3ae850:
    // 0x3ae850: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ae850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ae854:
    // 0x3ae854: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ae854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ae858:
    // 0x3ae858: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ae858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ae85c:
    // 0x3ae85c: 0x40f809  jalr        $v0
label_3ae860:
    if (ctx->pc == 0x3AE860u) {
        ctx->pc = 0x3AE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE85Cu;
        // 0x3ae860: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE864u;
        goto label_3ae864;
    }
    ctx->pc = 0x3AE85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AE864u);
        ctx->pc = 0x3AE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE85Cu;
        // 0x3ae860: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE85Cu, 0x3AE864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE864u;
label_3ae864:
    // 0x3ae864: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ae864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ae868:
    // 0x3ae868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ae868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ae86c:
    // 0x3ae86c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ae86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ae870:
    // 0x3ae870: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ae870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ae874:
    // 0x3ae874: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3ae874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ae878:
    // 0x3ae878: 0xe0f809  jalr        $a3
label_3ae87c:
    if (ctx->pc == 0x3AE87Cu) {
        ctx->pc = 0x3AE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE878u;
        // 0x3ae87c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE880u;
        goto label_3ae880;
    }
    ctx->pc = 0x3AE878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AE880u);
        ctx->pc = 0x3AE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE878u;
        // 0x3ae87c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE878u, 0x3AE880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE880u;
label_3ae880:
    // 0x3ae880: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ae880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ae884:
    // 0x3ae884: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ae884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ae888:
    // 0x3ae888: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ae888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ae88c:
    // 0x3ae88c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae890:
    // 0x3ae890: 0x3e00008  jr          $ra
label_3ae894:
    if (ctx->pc == 0x3AE894u) {
        ctx->pc = 0x3AE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE890u;
        // 0x3ae894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE898u;
        goto label_3ae898;
    }
    ctx->pc = 0x3AE890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE890u;
        // 0x3ae894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE898u;
label_3ae898:
    // 0x3ae898: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ae898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ae89c:
    // 0x3ae89c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ae8a0:
    // 0x3ae8a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ae8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ae8a4:
    // 0x3ae8a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ae8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ae8a8:
    // 0x3ae8a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ae8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ae8ac:
    // 0x3ae8ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ae8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ae8b0:
    // 0x3ae8b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ae8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3ae8b4:
    // 0x3ae8b4: 0x24421578  addiu       $v0, $v0, 0x1578
    ctx->pc = 0x3ae8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5496));
label_3ae8b8:
    // 0x3ae8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae8bc:
    // 0x3ae8bc: 0x246315a0  addiu       $v1, $v1, 0x15A0
    ctx->pc = 0x3ae8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5536));
label_3ae8c0:
    // 0x3ae8c0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3ae8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3ae8c4:
    // 0x3ae8c4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3ae8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3ae8c8:
    // 0x3ae8c8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3ae8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3ae8cc:
    // 0x3ae8cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ae8ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ae8d0:
    // 0x3ae8d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ae8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ae8d4:
    // 0x3ae8d4: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3ae8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ae8d8:
    // 0x3ae8d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ae8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ae8dc:
    // 0x3ae8dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ae8dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ae8e0:
    // 0x3ae8e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ae8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ae8e4:
    // 0x3ae8e4: 0x60f809  jalr        $v1
label_3ae8e8:
    if (ctx->pc == 0x3AE8E8u) {
        ctx->pc = 0x3AE8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE8E4u;
        // 0x3ae8e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE8ECu;
        goto label_3ae8ec;
    }
    ctx->pc = 0x3AE8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AE8ECu);
        ctx->pc = 0x3AE8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE8E4u;
        // 0x3ae8e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE8E4u, 0x3AE8ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE8ECu;
label_3ae8ec:
    // 0x3ae8ec: 0xaf8043a0  sw          $zero, 0x43A0($gp)
    ctx->pc = 0x3ae8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17312), GPR_U32(ctx, 0));
label_3ae8f0:
    // 0x3ae8f0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ae8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ae8f4:
    // 0x3ae8f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3ae8f8:
    if (ctx->pc == 0x3AE8F8u) {
        ctx->pc = 0x3AE8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE8F4u;
        // 0x3ae8f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE8FCu;
        goto label_3ae8fc;
    }
    ctx->pc = 0x3AE8F4u;
    {
        const bool branch_taken_0x3ae8f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ae8f4) {
            ctx->pc = 0x3AE8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE8F4u;
            // 0x3ae8f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE908u;
            goto label_3ae908;
        }
    }
    ctx->pc = 0x3AE8FCu;
label_3ae8fc:
    // 0x3ae8fc: 0xc115d3c  jal         func_4574F0
label_3ae900:
    if (ctx->pc == 0x3AE900u) {
        ctx->pc = 0x3AE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE8FCu;
        // 0x3ae900: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE904u;
        goto label_3ae904;
    }
    ctx->pc = 0x3AE8FCu;
    SET_GPR_U32(ctx, 31, 0x3AE904u);
    ctx->pc = 0x3AE900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE8FCu;
    // 0x3ae900: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AE8FCu, 0x3AE904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE904u;
label_3ae904:
    // 0x3ae904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ae904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ae908:
    // 0x3ae908: 0xc117150  jal         func_45C540
label_3ae90c:
    if (ctx->pc == 0x3AE90Cu) {
        ctx->pc = 0x3AE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE908u;
        // 0x3ae90c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE910u;
        goto label_3ae910;
    }
    ctx->pc = 0x3AE908u;
    SET_GPR_U32(ctx, 31, 0x3AE910u);
    ctx->pc = 0x3AE90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE908u;
    // 0x3ae90c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3AE908u, 0x3AE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE910u;
label_3ae910:
    // 0x3ae910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae914:
    // 0x3ae914: 0xc115cda  jal         func_457368
label_3ae918:
    if (ctx->pc == 0x3AE918u) {
        ctx->pc = 0x3AE918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE914u;
        // 0x3ae918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE91Cu;
        goto label_3ae91c;
    }
    ctx->pc = 0x3AE914u;
    SET_GPR_U32(ctx, 31, 0x3AE91Cu);
    ctx->pc = 0x3AE918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE914u;
    // 0x3ae918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AE914u, 0x3AE91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE91Cu;
label_3ae91c:
    // 0x3ae91c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3ae91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3ae920:
    // 0x3ae920: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3ae924:
    if (ctx->pc == 0x3AE924u) {
        ctx->pc = 0x3AE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE920u;
        // 0x3ae924: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE928u;
        goto label_3ae928;
    }
    ctx->pc = 0x3AE920u;
    {
        const bool branch_taken_0x3ae920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ae920) {
            ctx->pc = 0x3AE924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE920u;
            // 0x3ae924: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE934u;
            goto label_3ae934;
        }
    }
    ctx->pc = 0x3AE928u;
label_3ae928:
    // 0x3ae928: 0xc115cfa  jal         func_4573E8
label_3ae92c:
    if (ctx->pc == 0x3AE92Cu) {
        ctx->pc = 0x3AE92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE928u;
        // 0x3ae92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE930u;
        goto label_3ae930;
    }
    ctx->pc = 0x3AE928u;
    SET_GPR_U32(ctx, 31, 0x3AE930u);
    ctx->pc = 0x3AE92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE928u;
    // 0x3ae92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AE928u, 0x3AE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE930u;
label_3ae930:
    // 0x3ae930: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ae930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ae934:
    // 0x3ae934: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ae934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ae938:
    // 0x3ae938: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ae938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ae93c:
    // 0x3ae93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae940:
    // 0x3ae940: 0x3e00008  jr          $ra
label_3ae944:
    if (ctx->pc == 0x3AE944u) {
        ctx->pc = 0x3AE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE940u;
        // 0x3ae944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE948u;
        goto label_fallthrough_0x3ae940;
    }
    ctx->pc = 0x3AE940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE940u;
        // 0x3ae944: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ae940:
    ctx->pc = 0x3AE948u;
}
