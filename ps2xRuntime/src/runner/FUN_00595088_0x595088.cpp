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

// Function: FUN_00595088
// Address: 0x595088 - 0x595198
void FUN_00595088_0x595088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00595088_0x595088");
#endif

    switch (ctx->pc) {
        case 0x5950c8u: goto label_5950c8;
        case 0x5950f0u: goto label_5950f0;
        case 0x595100u: goto label_595100;
        case 0x59510cu: goto label_59510c;
        case 0x59511cu: goto label_59511c;
        case 0x595134u: goto label_595134;
        case 0x595154u: goto label_595154;
        case 0x595168u: goto label_595168;
        case 0x595180u: goto label_595180;
        case 0x595188u: goto label_595188;
        default: break;
    }

    ctx->pc = 0x595088u;

    // 0x595088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x595088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59508c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59508cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x595090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595094: 0x1080003c  beqz        $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x595094u;
    {
        const bool branch_taken_0x595094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x595098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595094u;
        // 0x595098: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595094) {
            ctx->pc = 0x595188u;
            goto label_595188;
        }
    }
    ctx->pc = 0x59509Cu;
    // 0x59509c: 0x1200003a  beqz        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x59509Cu;
    {
        const bool branch_taken_0x59509c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5950A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59509Cu;
        // 0x5950a0: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59509c) {
            ctx->pc = 0x595188u;
            goto label_595188;
        }
    }
    ctx->pc = 0x5950A4u;
    // 0x5950a4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5950A4u;
    {
        const bool branch_taken_0x5950a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5950A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5950A4u;
        // 0x5950a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5950a4) {
            ctx->pc = 0x595188u;
            goto label_595188;
        }
    }
    ctx->pc = 0x5950ACu;
    // 0x5950ac: 0xaf849700  sw          $a0, -0x6900($gp)
    ctx->pc = 0x5950acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940416), GPR_U32(ctx, 4));
    // 0x5950b0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5950b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5950b4: 0xa38296ea  sb          $v0, -0x6916($gp)
    ctx->pc = 0x5950b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940394), (uint8_t)GPR_U32(ctx, 2));
    // 0x5950b8: 0xaf8696f0  sw          $a2, -0x6910($gp)
    ctx->pc = 0x5950b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940400), GPR_U32(ctx, 6));
    // 0x5950bc: 0x2465db50  addiu       $a1, $v1, -0x24B0
    ctx->pc = 0x5950bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957904));
    // 0x5950c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5950c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5950c4: 0x0  nop
    ctx->pc = 0x5950c4u;
    // NOP
label_5950c8:
    // 0x5950c8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5950c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5950cc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x5950ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5950d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x5950d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5950d4: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x5950d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5950d8: 0x0  nop
    ctx->pc = 0x5950d8u;
    // NOP
    // 0x5950dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5950DCu;
    {
        const bool branch_taken_0x5950dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5950E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5950DCu;
        // 0x5950e0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5950dc) {
            ctx->pc = 0x5950C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5950c8;
        }
    }
    ctx->pc = 0x5950E4u;
    // 0x5950e4: 0x278496f8  addiu       $a0, $gp, -0x6908
    ctx->pc = 0x5950e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940408));
    // 0x5950e8: 0xc1eb264  jal         func_7AC990
    ctx->pc = 0x5950E8u;
    SET_GPR_U32(ctx, 31, 0x5950F0u);
    ctx->pc = 0x7AC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC990u, 0x5950E8u, 0x5950F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5950F0u;
label_5950f0:
    // 0x5950f0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5950f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5950f4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5950f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5950f8: 0xc1652de  jal         func_594B78
    ctx->pc = 0x5950F8u;
    SET_GPR_U32(ctx, 31, 0x595100u);
    ctx->pc = 0x5950FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5950F8u;
    // 0x5950fc: 0x24844c90  addiu       $a0, $a0, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594B78u, 0x5950F8u, 0x595100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595100u;
label_595100:
    // 0x595100: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x595100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x595104: 0xc1f39b8  jal         func_7CE6E0
    ctx->pc = 0x595104u;
    SET_GPR_U32(ctx, 31, 0x59510Cu);
    ctx->pc = 0x595108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595104u;
    // 0x595108: 0x24844b70  addiu       $a0, $a0, 0x4B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE6E0u, 0x595104u, 0x59510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59510Cu;
label_59510c:
    // 0x59510c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x59510cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x595110: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x595110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x595114: 0xc165230  jal         func_5948C0
    ctx->pc = 0x595114u;
    SET_GPR_U32(ctx, 31, 0x59511Cu);
    ctx->pc = 0x595118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595114u;
    // 0x595118: 0x24844b98  addiu       $a0, $a0, 0x4B98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5948C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5948C0u, 0x595114u, 0x59511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59511Cu;
label_59511c:
    // 0x59511c: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x59511cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x595120: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x595120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x595124: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x595124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x595128: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x595128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59512c: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x59512Cu;
    SET_GPR_U32(ctx, 31, 0x595134u);
    ctx->pc = 0x595130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59512Cu;
    // 0x595130: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x59512Cu, 0x595134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595134u;
label_595134:
    // 0x595134: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x595134u;
    {
        const bool branch_taken_0x595134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x595134) {
            ctx->pc = 0x595138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595134u;
            // 0x595138: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59518Cu;
            goto label_59518c;
        }
    }
    ctx->pc = 0x59513Cu;
    // 0x59513c: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x59513cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x595140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x595140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595144: 0x24e75008  addiu       $a3, $a3, 0x5008
    ctx->pc = 0x595144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20488));
    // 0x595148: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x595148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x59514c: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x59514Cu;
    SET_GPR_U32(ctx, 31, 0x595154u);
    ctx->pc = 0x595150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59514Cu;
    // 0x595150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x59514Cu, 0x595154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595154u;
label_595154:
    // 0x595154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x595154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595158: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x595158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x59515c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59515cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595160: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x595160u;
    SET_GPR_U32(ctx, 31, 0x595168u);
    ctx->pc = 0x595164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595160u;
    // 0x595164: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x595160u, 0x595168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595168u;
label_595168:
    // 0x595168: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x595168u;
    {
        const bool branch_taken_0x595168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595168u;
        // 0x59516c: 0xaf8296ec  sw          $v0, -0x6914($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595168) {
            ctx->pc = 0x595188u;
            goto label_595188;
        }
    }
    ctx->pc = 0x595170u;
    // 0x595170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x595170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595174: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x595174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595178: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x595178u;
    SET_GPR_U32(ctx, 31, 0x595180u);
    ctx->pc = 0x59517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595178u;
    // 0x59517c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x595178u, 0x595180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595180u;
label_595180:
    // 0x595180: 0xc1d8740  jal         func_761D00
    ctx->pc = 0x595180u;
    SET_GPR_U32(ctx, 31, 0x595188u);
    ctx->pc = 0x761D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761D00u, 0x595180u, 0x595188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595188u;
label_595188:
    // 0x595188: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x595188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_59518c:
    // 0x59518c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59518cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595190: 0x3e00008  jr          $ra
    ctx->pc = 0x595190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595190u;
        // 0x595194: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595198u;
}
