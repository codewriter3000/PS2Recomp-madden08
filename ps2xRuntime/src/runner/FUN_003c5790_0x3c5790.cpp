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

// Function: FUN_003c5790
// Address: 0x3c5790 - 0x3c5808
void FUN_003c5790_0x3c5790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5790_0x3c5790");
#endif

    switch (ctx->pc) {
        case 0x3c5790u: goto label_3c5790;
        case 0x3c5794u: goto label_3c5794;
        case 0x3c5798u: goto label_3c5798;
        case 0x3c579cu: goto label_3c579c;
        case 0x3c57a0u: goto label_3c57a0;
        case 0x3c57a4u: goto label_3c57a4;
        case 0x3c57a8u: goto label_3c57a8;
        case 0x3c57acu: goto label_3c57ac;
        case 0x3c57b0u: goto label_3c57b0;
        case 0x3c57b4u: goto label_3c57b4;
        case 0x3c57b8u: goto label_3c57b8;
        case 0x3c57bcu: goto label_3c57bc;
        case 0x3c57c0u: goto label_3c57c0;
        case 0x3c57c4u: goto label_3c57c4;
        case 0x3c57c8u: goto label_3c57c8;
        case 0x3c57ccu: goto label_3c57cc;
        case 0x3c57d0u: goto label_3c57d0;
        case 0x3c57d4u: goto label_3c57d4;
        case 0x3c57d8u: goto label_3c57d8;
        case 0x3c57dcu: goto label_3c57dc;
        case 0x3c57e0u: goto label_3c57e0;
        case 0x3c57e4u: goto label_3c57e4;
        case 0x3c57e8u: goto label_3c57e8;
        case 0x3c57ecu: goto label_3c57ec;
        case 0x3c57f0u: goto label_3c57f0;
        case 0x3c57f4u: goto label_3c57f4;
        case 0x3c57f8u: goto label_3c57f8;
        case 0x3c57fcu: goto label_3c57fc;
        case 0x3c5800u: goto label_3c5800;
        case 0x3c5804u: goto label_3c5804;
        default: break;
    }

    ctx->pc = 0x3c5790u;

label_3c5790:
    // 0x3c5790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c5790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c5794:
    // 0x3c5794: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c5794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c5798:
    // 0x3c5798: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3c5798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3c579c:
    // 0x3c579c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c579cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c57a0:
    // 0x3c57a0: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x3c57a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3c57a4:
    // 0x3c57a4: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_3c57a8:
    if (ctx->pc == 0x3C57A8u) {
        ctx->pc = 0x3C57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57A4u;
        // 0x3c57a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C57ACu;
        goto label_3c57ac;
    }
    ctx->pc = 0x3C57A4u;
    {
        const bool branch_taken_0x3c57a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57A4u;
        // 0x3c57a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c57a4) {
            ctx->pc = 0x3C57E0u;
            goto label_3c57e0;
        }
    }
    ctx->pc = 0x3C57ACu;
label_3c57ac:
    // 0x3c57ac: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c57acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c57b0:
    // 0x3c57b0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c57b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c57b4:
    // 0x3c57b4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c57b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c57b8:
    // 0x3c57b8: 0x40f809  jalr        $v0
label_3c57bc:
    if (ctx->pc == 0x3C57BCu) {
        ctx->pc = 0x3C57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57B8u;
        // 0x3c57bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C57C0u;
        goto label_3c57c0;
    }
    ctx->pc = 0x3C57B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C57C0u);
        ctx->pc = 0x3C57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57B8u;
        // 0x3c57bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C57B8u, 0x3C57C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C57C0u;
label_3c57c0:
    // 0x3c57c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c57c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c57c4:
    // 0x3c57c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c57c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c57c8:
    // 0x3c57c8: 0x23a82  srl         $a3, $v0, 10
    ctx->pc = 0x3c57c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
label_3c57cc:
    // 0x3c57cc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c57ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3c57d0:
    // 0x3c57d0: 0xc1170f4  jal         func_45C3D0
label_3c57d4:
    if (ctx->pc == 0x3C57D4u) {
        ctx->pc = 0x3C57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57D0u;
        // 0x3c57d4: 0x24c62238  addiu       $a2, $a2, 0x2238 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C57D8u;
        goto label_3c57d8;
    }
    ctx->pc = 0x3C57D0u;
    SET_GPR_U32(ctx, 31, 0x3C57D8u);
    ctx->pc = 0x3C57D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C57D0u;
    // 0x3c57d4: 0x24c62238  addiu       $a2, $a2, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C57D0u, 0x3C57D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C57D8u;
label_3c57d8:
    // 0x3c57d8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c57dc:
    if (ctx->pc == 0x3C57DCu) {
        ctx->pc = 0x3C57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57D8u;
        // 0x3c57dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C57E0u;
        goto label_3c57e0;
    }
    ctx->pc = 0x3C57D8u;
    {
        const bool branch_taken_0x3c57d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C57D8u;
        // 0x3c57dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c57d8) {
            ctx->pc = 0x3C57E8u;
            goto label_3c57e8;
        }
    }
    ctx->pc = 0x3C57E0u;
label_3c57e0:
    // 0x3c57e0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3c57e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3c57e4:
    // 0x3c57e4: 0x24842240  addiu       $a0, $a0, 0x2240
    ctx->pc = 0x3c57e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8768));
label_3c57e8:
    // 0x3c57e8: 0xc0e9520  jal         func_3A5480
label_3c57ec:
    if (ctx->pc == 0x3C57ECu) {
        ctx->pc = 0x3C57F0u;
        goto label_3c57f0;
    }
    ctx->pc = 0x3C57E8u;
    SET_GPR_U32(ctx, 31, 0x3C57F0u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C57E8u, 0x3C57F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C57F0u;
label_3c57f0:
    // 0x3c57f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3c57f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3c57f4:
    // 0x3c57f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c57f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c57f8:
    // 0x3c57f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3c57f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3c57fc:
    // 0x3c57fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c57fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c5800:
    // 0x3c5800: 0x3e00008  jr          $ra
label_3c5804:
    if (ctx->pc == 0x3C5804u) {
        ctx->pc = 0x3C5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5800u;
        // 0x3c5804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5808u;
        goto label_fallthrough_0x3c5800;
    }
    ctx->pc = 0x3C5800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5800u;
        // 0x3c5804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c5800:
    ctx->pc = 0x3C5808u;
}
