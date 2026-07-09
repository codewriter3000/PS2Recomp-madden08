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

// Function: sub_007D9738
// Address: 0x7d9738 - 0x7d9830
void sub_007D9738_0x7d9738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9738_0x7d9738");
#endif

    switch (ctx->pc) {
        case 0x7d976cu: goto label_7d976c;
        case 0x7d97a4u: goto label_7d97a4;
        case 0x7d97c8u: goto label_7d97c8;
        case 0x7d97d8u: goto label_7d97d8;
        case 0x7d97e8u: goto label_7d97e8;
        case 0x7d97f0u: goto label_7d97f0;
        case 0x7d9800u: goto label_7d9800;
        case 0x7d9808u: goto label_7d9808;
        default: break;
    }

    ctx->pc = 0x7d9738u;

    // 0x7d9738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d9738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d973c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d973cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d9740: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d9740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d9744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d9744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d9748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d974c: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x7d974cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d9750: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7d9750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7d9754: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D9754u;
    {
        const bool branch_taken_0x7d9754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9754u;
        // 0x7d9758: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9754) {
            ctx->pc = 0x7D9764u;
            goto label_7d9764;
        }
    }
    ctx->pc = 0x7D975Cu;
    // 0x7d975c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7D975Cu;
    {
        const bool branch_taken_0x7d975c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D975Cu;
        // 0x7d9760: 0x34420011  ori         $v0, $v0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d975c) {
            ctx->pc = 0x7D9814u;
            goto label_7d9814;
        }
    }
    ctx->pc = 0x7D9764u;
label_7d9764:
    // 0x7d9764: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D9764u;
    SET_GPR_U32(ctx, 31, 0x7D976Cu);
    ctx->pc = 0x7D9768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9764u;
    // 0x7d9768: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D9764u, 0x7D976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D976Cu;
label_7d976c:
    // 0x7d976c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7d976cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7d9770: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d9770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9774: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7d9774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7d9778: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7d9778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7d977c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7D977Cu;
    {
        const bool branch_taken_0x7d977c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d977c) {
            ctx->pc = 0x7D9780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D977Cu;
            // 0x7d9780: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D97A8u;
            goto label_7d97a8;
        }
    }
    ctx->pc = 0x7D9784u;
    // 0x7d9784: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7d9784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7d9788: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7d9788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7d978c: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D978Cu;
    {
        const bool branch_taken_0x7d978c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d978c) {
            ctx->pc = 0x7D9790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D978Cu;
            // 0x7d9790: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D97A8u;
            goto label_7d97a8;
        }
    }
    ctx->pc = 0x7D9794u;
    // 0x7d9794: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9798: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x7d9798u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7d979c: 0xc1f67a2  jal         func_7D9E88
    ctx->pc = 0x7D979Cu;
    SET_GPR_U32(ctx, 31, 0x7D97A4u);
    ctx->pc = 0x7D97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D979Cu;
    // 0x7d97a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9E88u, 0x7D979Cu, 0x7D97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D97A4u;
label_7d97a4:
    // 0x7d97a4: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x7d97a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7d97a8:
    // 0x7d97a8: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x7d97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x7d97ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d97acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d97b0: 0x34424144  ori         $v0, $v0, 0x4144
    ctx->pc = 0x7d97b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16708);
    // 0x7d97b4: 0x2251823  subu        $v1, $s1, $a1
    ctx->pc = 0x7d97b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x7d97b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7d97b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7d97bc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7d97bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7d97c0: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D97C0u;
    SET_GPR_U32(ctx, 31, 0x7D97C8u);
    ctx->pc = 0x7D97C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D97C0u;
    // 0x7d97c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D97C0u, 0x7D97C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D97C8u;
label_7d97c8:
    // 0x7d97c8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7d97c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d97cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d97ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d97d0: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D97D0u;
    SET_GPR_U32(ctx, 31, 0x7D97D8u);
    ctx->pc = 0x7D97D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D97D0u;
    // 0x7d97d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D97D0u, 0x7D97D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D97D8u;
label_7d97d8:
    // 0x7d97d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d97d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d97dc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7d97dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d97e0: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D97E0u;
    SET_GPR_U32(ctx, 31, 0x7D97E8u);
    ctx->pc = 0x7D97E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D97E0u;
    // 0x7d97e4: 0x92060013  lbu         $a2, 0x13($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D97E0u, 0x7D97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D97E8u;
label_7d97e8:
    // 0x7d97e8: 0xc1f6648  jal         func_7D9920
    ctx->pc = 0x7D97E8u;
    SET_GPR_U32(ctx, 31, 0x7D97F0u);
    ctx->pc = 0x7D97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D97E8u;
    // 0x7d97ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9920u, 0x7D97E8u, 0x7D97F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D97F0u;
label_7d97f0:
    // 0x7d97f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D97F0u;
    {
        const bool branch_taken_0x7d97f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D97F0u;
        // 0x7d97f4: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d97f0) {
            ctx->pc = 0x7D9810u;
            goto label_7d9810;
        }
    }
    ctx->pc = 0x7D97F8u;
    // 0x7d97f8: 0xc1f66ea  jal         func_7D9BA8
    ctx->pc = 0x7D97F8u;
    SET_GPR_U32(ctx, 31, 0x7D9800u);
    ctx->pc = 0x7D97FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D97F8u;
    // 0x7d97fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9BA8u, 0x7D97F8u, 0x7D9800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9800u;
label_7d9800:
    // 0x7d9800: 0xc1f6728  jal         func_7D9CA0
    ctx->pc = 0x7D9800u;
    SET_GPR_U32(ctx, 31, 0x7D9808u);
    ctx->pc = 0x7D9804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9800u;
    // 0x7d9804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9CA0u, 0x7D9800u, 0x7D9808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9808u;
label_7d9808:
    // 0x7d9808: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D9808u;
    {
        const bool branch_taken_0x7d9808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9808u;
        // 0x7d980c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9808) {
            ctx->pc = 0x7D9814u;
            goto label_7d9814;
        }
    }
    ctx->pc = 0x7D9810u;
label_7d9810:
    // 0x7d9810: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x7d9810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
label_7d9814:
    // 0x7d9814: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d9814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d9818: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d9818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d981c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d981cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9820: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9820u;
        // 0x7d9824: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9828u;
    // 0x7d9828: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7d9828u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7d982c: 0x0  nop
    ctx->pc = 0x7d982cu;
    // NOP
}
