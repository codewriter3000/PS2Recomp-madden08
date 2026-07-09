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

// Function: sub_001E0710
// Address: 0x1e0710 - 0x1e0b68
void sub_001E0710_0x1e0710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0710_0x1e0710");
#endif

    switch (ctx->pc) {
        case 0x1e074cu: goto label_1e074c;
        case 0x1e0784u: goto label_1e0784;
        case 0x1e07a4u: goto label_1e07a4;
        case 0x1e07e0u: goto label_1e07e0;
        case 0x1e0810u: goto label_1e0810;
        case 0x1e082cu: goto label_1e082c;
        case 0x1e0864u: goto label_1e0864;
        case 0x1e088cu: goto label_1e088c;
        case 0x1e08f0u: goto label_1e08f0;
        case 0x1e0928u: goto label_1e0928;
        case 0x1e097cu: goto label_1e097c;
        case 0x1e09d0u: goto label_1e09d0;
        case 0x1e0a18u: goto label_1e0a18;
        case 0x1e0a68u: goto label_1e0a68;
        case 0x1e0a7cu: goto label_1e0a7c;
        case 0x1e0ab0u: goto label_1e0ab0;
        case 0x1e0accu: goto label_1e0acc;
        case 0x1e0b00u: goto label_1e0b00;
        case 0x1e0b30u: goto label_1e0b30;
        default: break;
    }

    ctx->pc = 0x1e0710u;

    // 0x1e0710: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e0710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1e0714: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1e0714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1e0718: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1e0718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1e071c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e071cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0720: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1e0720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1e0724: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1e0724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0728: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e0728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1e072c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1e072cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0730: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1e0730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1e0734: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1e0734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1e0738: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1e0738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1e073c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1e073cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1e0740: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e0740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e0744: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E0744u;
    SET_GPR_U32(ctx, 31, 0x1E074Cu);
    ctx->pc = 0x1E0748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0744u;
    // 0x1e0748: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E0744u, 0x1E074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E074Cu;
label_1e074c:
    // 0x1e074c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e074cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0750: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e0754: 0x272001b  divu        $zero, $s3, $s2
    ctx->pc = 0x1e0754u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1e0758: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1e0758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e075c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E075Cu;
    {
        const bool branch_taken_0x1e075c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e075c) {
            ctx->pc = 0x1E0760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E075Cu;
            // 0x1e0760: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0764u;
            goto label_1e0764;
        }
    }
    ctx->pc = 0x1E0764u;
label_1e0764:
    // 0x1e0764: 0x24a59a00  addiu       $a1, $a1, -0x6600
    ctx->pc = 0x1e0764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941184));
    // 0x1e0768: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e076c: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1e076cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e0770: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1e0770u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1e0774: 0xa012  mflo        $s4
    ctx->pc = 0x1e0774u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x1e0778: 0xb810  mfhi        $s7
    ctx->pc = 0x1e0778u;
    SET_GPR_U64(ctx, 23, ctx->hi);
    // 0x1e077c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E077Cu;
    SET_GPR_U32(ctx, 31, 0x1E0784u);
    ctx->pc = 0x1E0780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E077Cu;
    // 0x1e0780: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E077Cu, 0x1E0784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0784u;
label_1e0784:
    // 0x1e0784: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0788: 0x14c000ea  bnez        $a2, . + 4 + (0xEA << 2)
    ctx->pc = 0x1E0788u;
    {
        const bool branch_taken_0x1e0788 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0788u;
        // 0x1e078c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0788) {
            ctx->pc = 0x1E0B34u;
            goto label_1e0b34;
        }
    }
    ctx->pc = 0x1E0790u;
    // 0x1e0790: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e0790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e0794: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1e0794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e0798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e079c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E079Cu;
    SET_GPR_U32(ctx, 31, 0x1E07A4u);
    ctx->pc = 0x1E07A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E079Cu;
    // 0x1e07a0: 0x24a57e10  addiu       $a1, $a1, 0x7E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E079Cu, 0x1E07A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07A4u;
label_1e07a4:
    // 0x1e07a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e07a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07a8: 0x14c000e3  bnez        $a2, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1E07A8u;
    {
        const bool branch_taken_0x1e07a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07A8u;
        // 0x1e07ac: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07a8) {
            ctx->pc = 0x1E0B38u;
            goto label_1e0b38;
        }
    }
    ctx->pc = 0x1E07B0u;
    // 0x1e07b0: 0x9383d840  lbu         $v1, -0x27C0($gp)
    ctx->pc = 0x1e07b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957120)));
    // 0x1e07b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e07b8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E07B8u;
    {
        const bool branch_taken_0x1e07b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07B8u;
        // 0x1e07bc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07b8) {
            ctx->pc = 0x1E0818u;
            goto label_1e0818;
        }
    }
    ctx->pc = 0x1E07C0u;
    // 0x1e07c0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e07c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e07c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e07c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07c8: 0x24a59a58  addiu       $a1, $a1, -0x65A8
    ctx->pc = 0x1e07c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941272));
    // 0x1e07cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1e07ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07d0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e07d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e07d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E07D8u;
    SET_GPR_U32(ctx, 31, 0x1E07E0u);
    ctx->pc = 0x1E07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E07D8u;
    // 0x1e07dc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E07D8u, 0x1E07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07E0u;
label_1e07e0:
    // 0x1e07e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e07e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07e4: 0x14c000d4  bnez        $a2, . + 4 + (0xD4 << 2)
    ctx->pc = 0x1E07E4u;
    {
        const bool branch_taken_0x1e07e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07E4u;
        // 0x1e07e8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07e4) {
            ctx->pc = 0x1E0B38u;
            goto label_1e0b38;
        }
    }
    ctx->pc = 0x1E07ECu;
    // 0x1e07ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e07ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e07f0: 0x26860001  addiu       $a2, $s4, 0x1
    ctx->pc = 0x1e07f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e07f4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E07F4u;
    {
        const bool branch_taken_0x1e07f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e07f4) {
            ctx->pc = 0x1E07F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E07F4u;
            // 0x1e07f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E07FCu;
            goto label_1e07fc;
        }
    }
    ctx->pc = 0x1E07FCu;
label_1e07fc:
    // 0x1e07fc: 0x24a59aa8  addiu       $a1, $a1, -0x6558
    ctx->pc = 0x1e07fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941352));
    // 0x1e0800: 0x26e70001  addiu       $a3, $s7, 0x1
    ctx->pc = 0x1e0800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1e0804: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1e0804u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0808: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0808u;
    SET_GPR_U32(ctx, 31, 0x1E0810u);
    ctx->pc = 0x1E080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0808u;
    // 0x1e080c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0808u, 0x1E0810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0810u;
label_1e0810:
    // 0x1e0810: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x1E0810u;
    {
        const bool branch_taken_0x1e0810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0810u;
        // 0x1e0814: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0810) {
            ctx->pc = 0x1E0B34u;
            goto label_1e0b34;
        }
    }
    ctx->pc = 0x1E0818u;
label_1e0818:
    // 0x1e0818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e081c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1e081cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e0820: 0x24a59ae8  addiu       $a1, $a1, -0x6518
    ctx->pc = 0x1e0820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941416));
    // 0x1e0824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0824u;
    SET_GPR_U32(ctx, 31, 0x1E082Cu);
    ctx->pc = 0x1E0828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0824u;
    // 0x1e0828: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0824u, 0x1E082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E082Cu;
label_1e082c:
    // 0x1e082c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1e082cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e0830: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e0830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e0834: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0838: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1e0838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1e083c: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x1e083cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
    // 0x1e0840: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0840u;
    {
        const bool branch_taken_0x1e0840 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0840u;
        // 0x1e0844: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0840) {
            ctx->pc = 0x1E0868u;
            goto label_1e0868;
        }
    }
    ctx->pc = 0x1E0848u;
    // 0x1e0848: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e0848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e084c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0850: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e0850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0854: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1e0854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1e0858: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x1e0858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1e085c: 0xc078eae  jal         func_1E3AB8
    ctx->pc = 0x1E085Cu;
    SET_GPR_U32(ctx, 31, 0x1E0864u);
    ctx->pc = 0x1E0860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E085Cu;
    // 0x1e0860: 0x27a9003c  addiu       $t1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3AB8u, 0x1E085Cu, 0x1E0864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0864u;
label_1e0864:
    // 0x1e0864: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0868:
    // 0x1e0868: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1e0868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e086c: 0x14c0002f  bnez        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E086Cu;
    {
        const bool branch_taken_0x1e086c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E086Cu;
        // 0x1e0870: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e086c) {
            ctx->pc = 0x1E092Cu;
            goto label_1e092c;
        }
    }
    ctx->pc = 0x1E0874u;
    // 0x1e0874: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1e0874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e0878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e087c: 0x240503f7  addiu       $a1, $zero, 0x3F7
    ctx->pc = 0x1e087cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x1e0880: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1e0880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e0884: 0xc0688e6  jal         func_1A2398
    ctx->pc = 0x1E0884u;
    SET_GPR_U32(ctx, 31, 0x1E088Cu);
    ctx->pc = 0x1E0888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0884u;
    // 0x1e0888: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2398u, 0x1E0884u, 0x1E088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E088Cu;
label_1e088c:
    // 0x1e088c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1e088cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0890: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x1e0890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1e0894: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1e0894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e0898: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e089c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1e089cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e08a0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E08A0u;
    {
        const bool branch_taken_0x1e08a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08a0) {
            ctx->pc = 0x1E08A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E08A0u;
            // 0x1e08a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E08A8u;
            goto label_1e08a8;
        }
    }
    ctx->pc = 0x1E08A8u;
label_1e08a8:
    // 0x1e08a8: 0x70001b  divu        $zero, $v1, $s0
    ctx->pc = 0x1e08a8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e08ac: 0x1812  mflo        $v1
    ctx->pc = 0x1e08acu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e08b0: 0x2c620065  sltiu       $v0, $v1, 0x65
    ctx->pc = 0x1e08b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x1e08b4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E08B4u;
    {
        const bool branch_taken_0x1e08b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08B4u;
        // 0x1e08b8: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08b4) {
            ctx->pc = 0x1E08C0u;
            goto label_1e08c0;
        }
    }
    ctx->pc = 0x1E08BCu;
    // 0x1e08bc: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x1e08bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_1e08c0:
    // 0x1e08c0: 0x14c0006f  bnez        $a2, . + 4 + (0x6F << 2)
    ctx->pc = 0x1E08C0u;
    {
        const bool branch_taken_0x1e08c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08C0u;
        // 0x1e08c4: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08c0) {
            ctx->pc = 0x1E0A80u;
            goto label_1e0a80;
        }
    }
    ctx->pc = 0x1E08C8u;
    // 0x1e08c8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e08c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e08cc: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x1e08ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1e08d0: 0x8faa0038  lw          $t2, 0x38($sp)
    ctx->pc = 0x1e08d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e08d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e08d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08d8: 0x24a59b20  addiu       $a1, $a1, -0x64E0
    ctx->pc = 0x1e08d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941472));
    // 0x1e08dc: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e08dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e08e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1e08e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E08E8u;
    SET_GPR_U32(ctx, 31, 0x1E08F0u);
    ctx->pc = 0x1E08ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E08E8u;
    // 0x1e08ec: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E08E8u, 0x1E08F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E08F0u;
label_1e08f0:
    // 0x1e08f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e08f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08f4: 0x54c00062  bnel        $a2, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x1E08F4u;
    {
        const bool branch_taken_0x1e08f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e08f4) {
            ctx->pc = 0x1E08F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E08F4u;
            // 0x1e08f8: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0A80u;
            goto label_1e0a80;
        }
    }
    ctx->pc = 0x1E08FCu;
    // 0x1e08fc: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E08FCu;
    {
        const bool branch_taken_0x1e08fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08fc) {
            ctx->pc = 0x1E0900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E08FCu;
            // 0x1e0900: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0904u;
            goto label_1e0904;
        }
    }
    ctx->pc = 0x1E0904u;
label_1e0904:
    // 0x1e0904: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e0908: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1e0908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e090c: 0x240603f7  addiu       $a2, $zero, 0x3F7
    ctx->pc = 0x1e090cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x1e0910: 0x24a59b90  addiu       $a1, $a1, -0x6470
    ctx->pc = 0x1e0910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941584));
    // 0x1e0914: 0x26e90001  addiu       $t1, $s7, 0x1
    ctx->pc = 0x1e0914u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1e0918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e091c: 0x26880001  addiu       $t0, $s4, 0x1
    ctx->pc = 0x1e091cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e0920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0920u;
    SET_GPR_U32(ctx, 31, 0x1E0928u);
    ctx->pc = 0x1E0924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0920u;
    // 0x1e0924: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0920u, 0x1E0928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0928u;
label_1e0928:
    // 0x1e0928: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e092c:
    // 0x1e092c: 0x14c00054  bnez        $a2, . + 4 + (0x54 << 2)
    ctx->pc = 0x1E092Cu;
    {
        const bool branch_taken_0x1e092c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E092Cu;
        // 0x1e0930: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e092c) {
            ctx->pc = 0x1E0A80u;
            goto label_1e0a80;
        }
    }
    ctx->pc = 0x1E0934u;
    // 0x1e0934: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e0934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e0938: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x1e0938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x1e093c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1e093cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0940: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x1e0940u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0944: 0x24423d68  addiu       $v0, $v0, 0x3D68
    ctx->pc = 0x1e0944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15720));
    // 0x1e0948: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x1e0948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e094c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e0950: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1e0950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e0954: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1e0954u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0958: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e095c: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x1e095cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1e0960: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e0964: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1e0964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e0968: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0968u;
    {
        const bool branch_taken_0x1e0968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0968u;
        // 0x1e096c: 0xafa70030  sw          $a3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0968) {
            ctx->pc = 0x1E0978u;
            goto label_1e0978;
        }
    }
    ctx->pc = 0x1E0970u;
    // 0x1e0970: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0970u;
    {
        const bool branch_taken_0x1e0970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0970u;
        // 0x1e0974: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0970) {
            ctx->pc = 0x1E09B4u;
            goto label_1e09b4;
        }
    }
    ctx->pc = 0x1E0978u;
label_1e0978:
    // 0x1e0978: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1e0978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1e097c:
    // 0x1e097c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x1e097cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e0980: 0x2cc2000d  sltiu       $v0, $a2, 0xD
    ctx->pc = 0x1e0980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1e0984: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E0984u;
    {
        const bool branch_taken_0x1e0984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0984u;
        // 0x1e0988: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0984) {
            ctx->pc = 0x1E09B4u;
            goto label_1e09b4;
        }
    }
    ctx->pc = 0x1E098Cu;
    // 0x1e098c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1e098cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e0990: 0x25243d68  addiu       $a0, $t1, 0x3D68
    ctx->pc = 0x1e0990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 15720));
    // 0x1e0994: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x1e0994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e0998: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x1e0998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1e099c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e099cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e09a0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1e09a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e09a4: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x1e09a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e09a8: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E09A8u;
    {
        const bool branch_taken_0x1e09a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E09A8u;
        // 0x1e09ac: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e09a8) {
            ctx->pc = 0x1E097Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e097c;
        }
    }
    ctx->pc = 0x1E09B0u;
    // 0x1e09b0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1e09b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e09b4:
    // 0x1e09b4: 0x2902000d  slti        $v0, $t0, 0xD
    ctx->pc = 0x1e09b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x1e09b8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1e09b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e09bc: 0x102300b  movn        $a2, $t0, $v0
    ctx->pc = 0x1e09bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x1e09c0: 0x24a59bf0  addiu       $a1, $a1, -0x6410
    ctx->pc = 0x1e09c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941680));
    // 0x1e09c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e09c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E09C8u;
    SET_GPR_U32(ctx, 31, 0x1E09D0u);
    ctx->pc = 0x1E09CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09C8u;
    // 0x1e09cc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E09C8u, 0x1E09D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09D0u;
label_1e09d0:
    // 0x1e09d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e09d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09d4: 0x14c0002a  bnez        $a2, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E09D4u;
    {
        const bool branch_taken_0x1e09d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E09D4u;
        // 0x1e09d8: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e09d4) {
            ctx->pc = 0x1E0A80u;
            goto label_1e0a80;
        }
    }
    ctx->pc = 0x1E09DCu;
    // 0x1e09dc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E09DCu;
    {
        const bool branch_taken_0x1e09dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E09DCu;
        // 0x1e09e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e09dc) {
            ctx->pc = 0x1E09F8u;
            goto label_1e09f8;
        }
    }
    ctx->pc = 0x1E09E4u;
    // 0x1e09e4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e09e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1e09e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e09e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e09ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E09F0u;
    {
        const bool branch_taken_0x1e09f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E09F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E09F0u;
        // 0x1e09f4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e09f0) {
            ctx->pc = 0x1E0A0Cu;
            goto label_1e0a0c;
        }
    }
    ctx->pc = 0x1E09F8u;
label_1e09f8:
    // 0x1e09f8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E09F8u;
    {
        const bool branch_taken_0x1e09f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E09F8u;
        // 0x1e09fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e09f8) {
            ctx->pc = 0x1E0A1Cu;
            goto label_1e0a1c;
        }
    }
    ctx->pc = 0x1E0A00u;
    // 0x1e0a00: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1e0a00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1e0a04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a08: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1e0a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_1e0a0c:
    // 0x1e0a0c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1e0a0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1e0a10: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1E0A10u;
    SET_GPR_U32(ctx, 31, 0x1E0A18u);
    ctx->pc = 0x1E0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A10u;
    // 0x1e0a14: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1E0A10u, 0x1E0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A18u;
label_1e0a18:
    // 0x1e0a18: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0a1c:
    // 0x1e0a1c: 0x14c00018  bnez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E0A1Cu;
    {
        const bool branch_taken_0x1e0a1c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A1Cu;
        // 0x1e0a20: 0x93a30020  lbu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a1c) {
            ctx->pc = 0x1E0A80u;
            goto label_1e0a80;
        }
    }
    ctx->pc = 0x1E0A24u;
    // 0x1e0a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0a28: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0A28u;
    {
        const bool branch_taken_0x1e0a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A28u;
        // 0x1e0a2c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a28) {
            ctx->pc = 0x1E0A6Cu;
            goto label_1e0a6c;
        }
    }
    ctx->pc = 0x1E0A30u;
    // 0x1e0a30: 0x272001b  divu        $zero, $s3, $s2
    ctx->pc = 0x1e0a30u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1e0a34: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e0a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e0a38: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1e0a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e0a3c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e0a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e0a40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1e0a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0a44: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1e0a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1e0a48: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1e0a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1e0a4c: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x1e0a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    // 0x1e0a50: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x1e0a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x1e0a54: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0A54u;
    {
        const bool branch_taken_0x1e0a54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0a54) {
            ctx->pc = 0x1E0A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0A54u;
            // 0x1e0a58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0A5Cu;
            goto label_1e0a5c;
        }
    }
    ctx->pc = 0x1E0A5Cu;
label_1e0a5c:
    // 0x1e0a5c: 0x3010  mfhi        $a2
    ctx->pc = 0x1e0a5cu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1e0a60: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1E0A60u;
    SET_GPR_U32(ctx, 31, 0x1E0A68u);
    ctx->pc = 0x1E0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A60u;
    // 0x1e0a64: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1E0A60u, 0x1E0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A68u;
label_1e0a68:
    // 0x1e0a68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0a6c:
    // 0x1e0a6c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0A6Cu;
    {
        const bool branch_taken_0x1e0a6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0a6c) {
            ctx->pc = 0x1E0A80u;
            goto label_1e0a80;
        }
    }
    ctx->pc = 0x1E0A74u;
    // 0x1e0a74: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1E0A74u;
    SET_GPR_U32(ctx, 31, 0x1E0A7Cu);
    ctx->pc = 0x1E0A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0A74u;
    // 0x1e0a78: 0x27a40021  addiu       $a0, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1E0A74u, 0x1E0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A7Cu;
label_1e0a7c:
    // 0x1e0a7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0a80:
    // 0x1e0a80: 0x1680002d  bnez        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E0A80u;
    {
        const bool branch_taken_0x1e0a80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A80u;
        // 0x1e0a84: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a80) {
            ctx->pc = 0x1E0B38u;
            goto label_1e0b38;
        }
    }
    ctx->pc = 0x1E0A88u;
    // 0x1e0a88: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e0a8c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0A8Cu;
    {
        const bool branch_taken_0x1e0a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0a8c) {
            ctx->pc = 0x1E0AD0u;
            goto label_1e0ad0;
        }
    }
    ctx->pc = 0x1E0A94u;
    // 0x1e0a94: 0x14c0000e  bnez        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x1E0A94u;
    {
        const bool branch_taken_0x1e0a94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A94u;
        // 0x1e0a98: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a94) {
            ctx->pc = 0x1E0AD0u;
            goto label_1e0ad0;
        }
    }
    ctx->pc = 0x1E0A9Cu;
    // 0x1e0a9c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1e0a9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0aa0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0AA0u;
    {
        const bool branch_taken_0x1e0aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1E0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AA0u;
        // 0x1e0aa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0aa0) {
            ctx->pc = 0x1E0AB4u;
            goto label_1e0ab4;
        }
    }
    ctx->pc = 0x1E0AA8u;
    // 0x1e0aa8: 0xc065d72  jal         func_1975C8
    ctx->pc = 0x1E0AA8u;
    SET_GPR_U32(ctx, 31, 0x1E0AB0u);
    ctx->pc = 0x1E0AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0AA8u;
    // 0x1e0aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1975C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1975C8u, 0x1E0AA8u, 0x1E0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0AB0u;
label_1e0ab0:
    // 0x1e0ab0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0ab4:
    // 0x1e0ab4: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0AB4u;
    {
        const bool branch_taken_0x1e0ab4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AB4u;
        // 0x1e0ab8: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ab4) {
            ctx->pc = 0x1E0AD0u;
            goto label_1e0ad0;
        }
    }
    ctx->pc = 0x1E0ABCu;
    // 0x1e0abc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0ABCu;
    {
        const bool branch_taken_0x1e0abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1E0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0ABCu;
        // 0x1e0ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0abc) {
            ctx->pc = 0x1E0AD0u;
            goto label_1e0ad0;
        }
    }
    ctx->pc = 0x1E0AC4u;
    // 0x1e0ac4: 0xc065d72  jal         func_1975C8
    ctx->pc = 0x1E0AC4u;
    SET_GPR_U32(ctx, 31, 0x1E0ACCu);
    ctx->pc = 0x1E0AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0AC4u;
    // 0x1e0ac8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1975C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1975C8u, 0x1E0AC4u, 0x1E0ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0ACCu;
label_1e0acc:
    // 0x1e0acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0ad0:
    // 0x1e0ad0: 0x16800019  bnez        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E0AD0u;
    {
        const bool branch_taken_0x1e0ad0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AD0u;
        // 0x1e0ad4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ad0) {
            ctx->pc = 0x1E0B38u;
            goto label_1e0b38;
        }
    }
    ctx->pc = 0x1E0AD8u;
    // 0x1e0ad8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e0adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0ae0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0AE0u;
    {
        const bool branch_taken_0x1e0ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0ae0) {
            ctx->pc = 0x1E0B04u;
            goto label_1e0b04;
        }
    }
    ctx->pc = 0x1E0AE8u;
    // 0x1e0ae8: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0AE8u;
    {
        const bool branch_taken_0x1e0ae8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AE8u;
        // 0x1e0aec: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ae8) {
            ctx->pc = 0x1E0B04u;
            goto label_1e0b04;
        }
    }
    ctx->pc = 0x1E0AF0u;
    // 0x1e0af0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0AF0u;
    {
        const bool branch_taken_0x1e0af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0AF0u;
        // 0x1e0af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0af0) {
            ctx->pc = 0x1E0B04u;
            goto label_1e0b04;
        }
    }
    ctx->pc = 0x1E0AF8u;
    // 0x1e0af8: 0xc065d72  jal         func_1975C8
    ctx->pc = 0x1E0AF8u;
    SET_GPR_U32(ctx, 31, 0x1E0B00u);
    ctx->pc = 0x1E0AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0AF8u;
    // 0x1e0afc: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1975C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1975C8u, 0x1E0AF8u, 0x1E0B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B00u;
label_1e0b00:
    // 0x1e0b00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0b04:
    // 0x1e0b04: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x1E0B04u;
    {
        const bool branch_taken_0x1e0b04 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B04u;
        // 0x1e0b08: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b04) {
            ctx->pc = 0x1E0B38u;
            goto label_1e0b38;
        }
    }
    ctx->pc = 0x1E0B0Cu;
    // 0x1e0b0c: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x1e0b0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x1e0b10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0b14: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0B14u;
    {
        const bool branch_taken_0x1e0b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B14u;
        // 0x1e0b18: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b14) {
            ctx->pc = 0x1E0B3Cu;
            goto label_1e0b3c;
        }
    }
    ctx->pc = 0x1E0B1Cu;
    // 0x1e0b1c: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0B1Cu;
    {
        const bool branch_taken_0x1e0b1c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B1Cu;
        // 0x1e0b20: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0b1c) {
            ctx->pc = 0x1E0B40u;
            goto label_1e0b40;
        }
    }
    ctx->pc = 0x1E0B24u;
    // 0x1e0b24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e0b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0b28: 0xc0656f2  jal         func_195BC8
    ctx->pc = 0x1E0B28u;
    SET_GPR_U32(ctx, 31, 0x1E0B30u);
    ctx->pc = 0x1E0B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0B28u;
    // 0x1e0b2c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195BC8u, 0x1E0B28u, 0x1E0B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0B30u;
label_1e0b30:
    // 0x1e0b30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e0b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0b34:
    // 0x1e0b34: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1e0b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1e0b38:
    // 0x1e0b38: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1e0b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e0b3c:
    // 0x1e0b3c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1e0b3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1e0b40:
    // 0x1e0b40: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1e0b40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e0b44: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1e0b44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e0b48: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1e0b48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0b4c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1e0b4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0b50: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e0b50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e0b54: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1e0b54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0b58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e0b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0B5Cu;
        // 0x1e0b60: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0B64u;
    // 0x1e0b64: 0x0  nop
    ctx->pc = 0x1e0b64u;
    // NOP
}
