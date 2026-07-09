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

// Function: FUN_002e9750
// Address: 0x2e9750 - 0x2e983c
void FUN_002e9750_0x2e9750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9750_0x2e9750");
#endif

    switch (ctx->pc) {
        case 0x2e9750u: goto label_2e9750;
        case 0x2e9754u: goto label_2e9754;
        case 0x2e9758u: goto label_2e9758;
        case 0x2e975cu: goto label_2e975c;
        case 0x2e9760u: goto label_2e9760;
        case 0x2e9764u: goto label_2e9764;
        case 0x2e9768u: goto label_2e9768;
        case 0x2e976cu: goto label_2e976c;
        case 0x2e9770u: goto label_2e9770;
        case 0x2e9774u: goto label_2e9774;
        case 0x2e9778u: goto label_2e9778;
        case 0x2e977cu: goto label_2e977c;
        case 0x2e9780u: goto label_2e9780;
        case 0x2e9784u: goto label_2e9784;
        case 0x2e9788u: goto label_2e9788;
        case 0x2e978cu: goto label_2e978c;
        case 0x2e9790u: goto label_2e9790;
        case 0x2e9794u: goto label_2e9794;
        case 0x2e9798u: goto label_2e9798;
        case 0x2e979cu: goto label_2e979c;
        case 0x2e97a0u: goto label_2e97a0;
        case 0x2e97a4u: goto label_2e97a4;
        case 0x2e97a8u: goto label_2e97a8;
        case 0x2e97acu: goto label_2e97ac;
        case 0x2e97b0u: goto label_2e97b0;
        case 0x2e97b4u: goto label_2e97b4;
        case 0x2e97b8u: goto label_2e97b8;
        case 0x2e97bcu: goto label_2e97bc;
        case 0x2e97c0u: goto label_2e97c0;
        case 0x2e97c4u: goto label_2e97c4;
        case 0x2e97c8u: goto label_2e97c8;
        case 0x2e97ccu: goto label_2e97cc;
        case 0x2e97d0u: goto label_2e97d0;
        case 0x2e97d4u: goto label_2e97d4;
        case 0x2e97d8u: goto label_2e97d8;
        case 0x2e97dcu: goto label_2e97dc;
        case 0x2e97e0u: goto label_2e97e0;
        case 0x2e97e4u: goto label_2e97e4;
        case 0x2e97e8u: goto label_2e97e8;
        case 0x2e97ecu: goto label_2e97ec;
        case 0x2e97f0u: goto label_2e97f0;
        case 0x2e97f4u: goto label_2e97f4;
        case 0x2e97f8u: goto label_2e97f8;
        case 0x2e97fcu: goto label_2e97fc;
        case 0x2e9800u: goto label_2e9800;
        case 0x2e9804u: goto label_2e9804;
        case 0x2e9808u: goto label_2e9808;
        case 0x2e980cu: goto label_2e980c;
        case 0x2e9810u: goto label_2e9810;
        case 0x2e9814u: goto label_2e9814;
        case 0x2e9818u: goto label_2e9818;
        case 0x2e981cu: goto label_2e981c;
        case 0x2e9820u: goto label_2e9820;
        case 0x2e9824u: goto label_2e9824;
        case 0x2e9828u: goto label_2e9828;
        case 0x2e982cu: goto label_2e982c;
        case 0x2e9830u: goto label_2e9830;
        case 0x2e9834u: goto label_2e9834;
        case 0x2e9838u: goto label_2e9838;
        default: break;
    }

    ctx->pc = 0x2e9750u;

label_2e9750:
    // 0x2e9750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e9750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e9754:
    // 0x2e9754: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2e9754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2e9758:
    // 0x2e9758: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e9758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e975c:
    // 0x2e975c: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x2e975cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_2e9760:
    // 0x2e9760: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e9760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e9764:
    // 0x2e9764: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2e9764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e9768:
    // 0x2e9768: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e9768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e976c:
    // 0x2e976c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e976cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e9770:
    // 0x2e9770: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e9770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e9774:
    // 0x2e9774: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e9774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e9778:
    // 0x2e9778: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2e9778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2e977c:
    // 0x2e977c: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x2e977cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2e9780:
    // 0x2e9780: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x2e9780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_2e9784:
    // 0x2e9784: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2e9784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2e9788:
    // 0x2e9788: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e9788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e978c:
    // 0x2e978c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2e978cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e9790:
    // 0x2e9790: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e9794:
    // 0x2e9794: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e9794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e9798:
    // 0x2e9798: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x2e9798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e979c:
    // 0x2e979c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e97a0:
    // 0x2e97a0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e97a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e97a4:
    // 0x2e97a4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_2e97a8:
    if (ctx->pc == 0x2E97A8u) {
        ctx->pc = 0x2E97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97A4u;
        // 0x2e97a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E97ACu;
        goto label_2e97ac;
    }
    ctx->pc = 0x2E97A4u;
    {
        const bool branch_taken_0x2e97a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e97a4) {
            ctx->pc = 0x2E97A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E97A4u;
            // 0x2e97a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E97BCu;
            goto label_2e97bc;
        }
    }
    ctx->pc = 0x2E97ACu;
label_2e97ac:
    // 0x2e97ac: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2e97acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2e97b0:
    // 0x2e97b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e97b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e97b4:
    // 0x2e97b4: 0x1000000d  b           . + 4 + (0xD << 2)
label_2e97b8:
    if (ctx->pc == 0x2E97B8u) {
        ctx->pc = 0x2E97B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97B4u;
        // 0x2e97b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E97BCu;
        goto label_2e97bc;
    }
    ctx->pc = 0x2E97B4u;
    {
        const bool branch_taken_0x2e97b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E97B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97B4u;
        // 0x2e97b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e97b4) {
            ctx->pc = 0x2E97ECu;
            goto label_2e97ec;
        }
    }
    ctx->pc = 0x2E97BCu;
label_2e97bc:
    // 0x2e97bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e97bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e97c0:
    // 0x2e97c0: 0xc0b6fda  jal         func_2DBF68
label_2e97c4:
    if (ctx->pc == 0x2E97C4u) {
        ctx->pc = 0x2E97C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97C0u;
        // 0x2e97c4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E97C8u;
        goto label_2e97c8;
    }
    ctx->pc = 0x2E97C0u;
    SET_GPR_U32(ctx, 31, 0x2E97C8u);
    ctx->pc = 0x2E97C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E97C0u;
    // 0x2e97c4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2E97C0u, 0x2E97C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E97C8u;
label_2e97c8:
    // 0x2e97c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e97c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e97cc:
    // 0x2e97cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e97ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e97d0:
    // 0x2e97d0: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x2e97d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_2e97d4:
    // 0x2e97d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2e97d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_2e97d8:
    // 0x2e97d8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2e97d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2e97dc:
    // 0x2e97dc: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x2e97dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e97e0:
    // 0x2e97e0: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2e97e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e97e4:
    // 0x2e97e4: 0xa0f809  jalr        $a1
label_2e97e8:
    if (ctx->pc == 0x2E97E8u) {
        ctx->pc = 0x2E97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97E4u;
        // 0x2e97e8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E97ECu;
        goto label_2e97ec;
    }
    ctx->pc = 0x2E97E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E97ECu);
        ctx->pc = 0x2E97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97E4u;
        // 0x2e97e8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E97E4u, 0x2E97ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E97ECu;
label_2e97ec:
    // 0x2e97ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e97ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e97f0:
    // 0x2e97f0: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e97f4:
    if (ctx->pc == 0x2E97F4u) {
        ctx->pc = 0x2E97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97F0u;
        // 0x2e97f4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E97F8u;
        goto label_2e97f8;
    }
    ctx->pc = 0x2E97F0u;
    {
        const bool branch_taken_0x2e97f0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97F0u;
        // 0x2e97f4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e97f0) {
            ctx->pc = 0x2E9824u;
            goto label_2e9824;
        }
    }
    ctx->pc = 0x2E97F8u;
label_2e97f8:
    // 0x2e97f8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e97f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e97fc:
    // 0x2e97fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e97fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e9800:
    // 0x2e9800: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e9800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e9804:
    // 0x2e9804: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e9804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e9808:
    // 0x2e9808: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e9808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e980c:
    // 0x2e980c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e980cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e9810:
    // 0x2e9810: 0xa0f809  jalr        $a1
label_2e9814:
    if (ctx->pc == 0x2E9814u) {
        ctx->pc = 0x2E9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9810u;
        // 0x2e9814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9818u;
        goto label_2e9818;
    }
    ctx->pc = 0x2E9810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9818u);
        ctx->pc = 0x2E9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9810u;
        // 0x2e9814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9810u, 0x2E9818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9818u;
label_2e9818:
    // 0x2e9818: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e9818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e981c:
    // 0x2e981c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9820:
    // 0x2e9820: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e9820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e9824:
    // 0x2e9824: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e9824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e9828:
    // 0x2e9828: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e9828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e982c:
    // 0x2e982c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e982cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9830:
    // 0x2e9830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e9830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9834:
    // 0x2e9834: 0x3e00008  jr          $ra
label_2e9838:
    if (ctx->pc == 0x2E9838u) {
        ctx->pc = 0x2E9838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9834u;
        // 0x2e9838: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E983Cu;
        goto label_fallthrough_0x2e9834;
    }
    ctx->pc = 0x2E9834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9834u;
        // 0x2e9838: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9834:
    ctx->pc = 0x2E983Cu;
}
