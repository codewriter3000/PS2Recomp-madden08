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

// Function: FUN_00258888
// Address: 0x258888 - 0x258988
void FUN_00258888_0x258888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258888_0x258888");
#endif

    switch (ctx->pc) {
        case 0x2588d0u: goto label_2588d0;
        case 0x2588e0u: goto label_2588e0;
        case 0x2588f0u: goto label_2588f0;
        case 0x258910u: goto label_258910;
        case 0x25893cu: goto label_25893c;
        case 0x25894cu: goto label_25894c;
        default: break;
    }

    ctx->pc = 0x258888u;

    // 0x258888: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x258888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25888c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25888cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258890: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x258890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x258894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x258894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x258898: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x258898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25889c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25889cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2588a0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x2588a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2588a4: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2588A4u;
    {
        const bool branch_taken_0x2588a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588A4u;
        // 0x2588a8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588a4) {
            ctx->pc = 0x25896Cu;
            goto label_25896c;
        }
    }
    ctx->pc = 0x2588ACu;
    // 0x2588ac: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2588acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2588b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2588b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2588b4: 0x244255d0  addiu       $v0, $v0, 0x55D0
    ctx->pc = 0x2588b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21968));
    // 0x2588b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2588b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2588bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2588bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2588c0: 0x800008  jr          $a0
    ctx->pc = 0x2588C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2588C8u: goto label_2588c8;
            case 0x2588D8u: goto label_2588d8;
            case 0x2588E8u: goto label_2588e8;
            case 0x2588F8u: goto label_2588f8;
            case 0x258918u: goto label_258918;
            case 0x258944u: goto label_258944;
            case 0x258954u: goto label_258954;
            case 0x258960u: goto label_258960;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2588C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2588C8u;
label_2588c8:
    // 0x2588c8: 0xc0960ce  jal         func_258338
    ctx->pc = 0x2588C8u;
    SET_GPR_U32(ctx, 31, 0x2588D0u);
    ctx->pc = 0x258338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258338u, 0x2588C8u, 0x2588D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2588D0u;
label_2588d0:
    // 0x2588d0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2588D0u;
    {
        const bool branch_taken_0x2588d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588D0u;
        // 0x2588d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588d0) {
            ctx->pc = 0x258978u;
            goto label_258978;
        }
    }
    ctx->pc = 0x2588D8u;
label_2588d8:
    // 0x2588d8: 0xc096184  jal         func_258610
    ctx->pc = 0x2588D8u;
    SET_GPR_U32(ctx, 31, 0x2588E0u);
    ctx->pc = 0x258610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258610u, 0x2588D8u, 0x2588E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2588E0u;
label_2588e0:
    // 0x2588e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2588E0u;
    {
        const bool branch_taken_0x2588e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588E0u;
        // 0x2588e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588e0) {
            ctx->pc = 0x258978u;
            goto label_258978;
        }
    }
    ctx->pc = 0x2588E8u;
label_2588e8:
    // 0x2588e8: 0xc0961aa  jal         func_2586A8
    ctx->pc = 0x2588E8u;
    SET_GPR_U32(ctx, 31, 0x2588F0u);
    ctx->pc = 0x2586A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2586A8u, 0x2588E8u, 0x2588F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2588F0u;
label_2588f0:
    // 0x2588f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2588F0u;
    {
        const bool branch_taken_0x2588f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588F0u;
        // 0x2588f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588f0) {
            ctx->pc = 0x258974u;
            goto label_258974;
        }
    }
    ctx->pc = 0x2588F8u;
label_2588f8:
    // 0x2588f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2588f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2588fc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2588fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x258900: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x258900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x258904: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x258904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x258908: 0xc0961ae  jal         func_2586B8
    ctx->pc = 0x258908u;
    SET_GPR_U32(ctx, 31, 0x258910u);
    ctx->pc = 0x25890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258908u;
    // 0x25890c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2586B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2586B8u, 0x258908u, 0x258910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258910u;
label_258910:
    // 0x258910: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x258910u;
    {
        const bool branch_taken_0x258910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258910u;
        // 0x258914: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258910) {
            ctx->pc = 0x258974u;
            goto label_258974;
        }
    }
    ctx->pc = 0x258918u;
label_258918:
    // 0x258918: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x258918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25891c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25891cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x258920: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x258920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x258924: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x258924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x258928: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x258928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25892c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x25892cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x258930: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x258930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x258934: 0xc0961e2  jal         func_258788
    ctx->pc = 0x258934u;
    SET_GPR_U32(ctx, 31, 0x25893Cu);
    ctx->pc = 0x258938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258934u;
    // 0x258938: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258788u, 0x258934u, 0x25893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25893Cu;
label_25893c:
    // 0x25893c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25893Cu;
    {
        const bool branch_taken_0x25893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25893Cu;
        // 0x258940: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25893c) {
            ctx->pc = 0x258974u;
            goto label_258974;
        }
    }
    ctx->pc = 0x258944u;
label_258944:
    // 0x258944: 0xc096218  jal         func_258860
    ctx->pc = 0x258944u;
    SET_GPR_U32(ctx, 31, 0x25894Cu);
    ctx->pc = 0x258860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258860u, 0x258944u, 0x25894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25894Cu;
label_25894c:
    // 0x25894c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25894Cu;
    {
        const bool branch_taken_0x25894c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25894Cu;
        // 0x258950: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25894c) {
            ctx->pc = 0x258974u;
            goto label_258974;
        }
    }
    ctx->pc = 0x258954u;
label_258954:
    // 0x258954: 0x8f82e764  lw          $v0, -0x189C($gp)
    ctx->pc = 0x258954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960996)));
    // 0x258958: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x258958u;
    {
        const bool branch_taken_0x258958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258958u;
        // 0x25895c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258958) {
            ctx->pc = 0x258974u;
            goto label_258974;
        }
    }
    ctx->pc = 0x258960u;
label_258960:
    // 0x258960: 0x8f82e768  lw          $v0, -0x1898($gp)
    ctx->pc = 0x258960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961000)));
    // 0x258964: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x258964u;
    {
        const bool branch_taken_0x258964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258964u;
        // 0x258968: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258964) {
            ctx->pc = 0x258974u;
            goto label_258974;
        }
    }
    ctx->pc = 0x25896Cu;
label_25896c:
    // 0x25896c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25896Cu;
    {
        const bool branch_taken_0x25896c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25896Cu;
        // 0x258970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25896c) {
            ctx->pc = 0x258978u;
            goto label_258978;
        }
    }
    ctx->pc = 0x258974u;
label_258974:
    // 0x258974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_258978:
    // 0x258978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x258978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25897c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25897cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258980: 0x3e00008  jr          $ra
    ctx->pc = 0x258980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258980u;
        // 0x258984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258988u;
}
