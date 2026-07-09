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

// Function: sub_0025B1F0
// Address: 0x25b1f0 - 0x25b348
void sub_0025B1F0_0x25b1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B1F0_0x25b1f0");
#endif

    switch (ctx->pc) {
        case 0x25b23cu: goto label_25b23c;
        case 0x25b24cu: goto label_25b24c;
        case 0x25b25cu: goto label_25b25c;
        case 0x25b27cu: goto label_25b27c;
        case 0x25b28cu: goto label_25b28c;
        case 0x25b29cu: goto label_25b29c;
        case 0x25b2b0u: goto label_25b2b0;
        case 0x25b2d0u: goto label_25b2d0;
        case 0x25b2e0u: goto label_25b2e0;
        case 0x25b2fcu: goto label_25b2fc;
        case 0x25b320u: goto label_25b320;
        default: break;
    }

    ctx->pc = 0x25b1f0u;

    // 0x25b1f0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25b1f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b1f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b1f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25b1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25b1fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25b200: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25b200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25b204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b208: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x25b208u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b20c: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x25b20cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25b210: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x25B210u;
    {
        const bool branch_taken_0x25b210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B210u;
        // 0x25b214: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b210) {
            ctx->pc = 0x25B328u;
            goto label_25b328;
        }
    }
    ctx->pc = 0x25B218u;
    // 0x25b218: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25b218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25b21c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25b220: 0x24426130  addiu       $v0, $v0, 0x6130
    ctx->pc = 0x25b220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24880));
    // 0x25b224: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25b224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25b228: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25b228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25b22c: 0x800008  jr          $a0
    ctx->pc = 0x25B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25B234u: goto label_25b234;
            case 0x25B244u: goto label_25b244;
            case 0x25B254u: goto label_25b254;
            case 0x25B264u: goto label_25b264;
            case 0x25B284u: goto label_25b284;
            case 0x25B294u: goto label_25b294;
            case 0x25B2A4u: goto label_25b2a4;
            case 0x25B2B8u: goto label_25b2b8;
            case 0x25B2D8u: goto label_25b2d8;
            case 0x25B2E8u: goto label_25b2e8;
            case 0x25B304u: goto label_25b304;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B22Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B234u;
label_25b234:
    // 0x25b234: 0xc096a60  jal         func_25A980
    ctx->pc = 0x25B234u;
    SET_GPR_U32(ctx, 31, 0x25B23Cu);
    ctx->pc = 0x25A980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A980u, 0x25B234u, 0x25B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B23Cu;
label_25b23c:
    // 0x25b23c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x25B23Cu;
    {
        const bool branch_taken_0x25b23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B23Cu;
        // 0x25b240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b23c) {
            ctx->pc = 0x25B330u;
            goto label_25b330;
        }
    }
    ctx->pc = 0x25B244u;
label_25b244:
    // 0x25b244: 0xc096a74  jal         func_25A9D0
    ctx->pc = 0x25B244u;
    SET_GPR_U32(ctx, 31, 0x25B24Cu);
    ctx->pc = 0x25A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A9D0u, 0x25B244u, 0x25B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B24Cu;
label_25b24c:
    // 0x25b24c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x25B24Cu;
    {
        const bool branch_taken_0x25b24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B24Cu;
        // 0x25b250: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b24c) {
            ctx->pc = 0x25B330u;
            goto label_25b330;
        }
    }
    ctx->pc = 0x25B254u;
label_25b254:
    // 0x25b254: 0xc096a78  jal         func_25A9E0
    ctx->pc = 0x25B254u;
    SET_GPR_U32(ctx, 31, 0x25B25Cu);
    ctx->pc = 0x25B258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B254u;
    // 0x25b258: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A9E0u, 0x25B254u, 0x25B25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B25Cu;
label_25b25c:
    // 0x25b25c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x25B25Cu;
    {
        const bool branch_taken_0x25b25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B25Cu;
        // 0x25b260: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b25c) {
            ctx->pc = 0x25B330u;
            goto label_25b330;
        }
    }
    ctx->pc = 0x25B264u;
label_25b264:
    // 0x25b264: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25b268: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25b268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25b26c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25b26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25b270: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25b270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b274: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x25B274u;
    SET_GPR_U32(ctx, 31, 0x25B27Cu);
    ctx->pc = 0x25B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B274u;
    // 0x25b278: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x25B274u, 0x25B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B27Cu;
label_25b27c:
    // 0x25b27c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x25B27Cu;
    {
        const bool branch_taken_0x25b27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B27Cu;
        // 0x25b280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b27c) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B284u;
label_25b284:
    // 0x25b284: 0xc096a9e  jal         func_25AA78
    ctx->pc = 0x25B284u;
    SET_GPR_U32(ctx, 31, 0x25B28Cu);
    ctx->pc = 0x25AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA78u, 0x25B284u, 0x25B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B28Cu;
label_25b28c:
    // 0x25b28c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25B28Cu;
    {
        const bool branch_taken_0x25b28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B28Cu;
        // 0x25b290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b28c) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B294u;
label_25b294:
    // 0x25b294: 0xc096ac6  jal         func_25AB18
    ctx->pc = 0x25B294u;
    SET_GPR_U32(ctx, 31, 0x25B29Cu);
    ctx->pc = 0x25AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AB18u, 0x25B294u, 0x25B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B29Cu;
label_25b29c:
    // 0x25b29c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x25B29Cu;
    {
        const bool branch_taken_0x25b29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B29Cu;
        // 0x25b2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b29c) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B2A4u;
label_25b2a4:
    // 0x25b2a4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25b2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25b2a8: 0xc096bb0  jal         func_25AEC0
    ctx->pc = 0x25B2A8u;
    SET_GPR_U32(ctx, 31, 0x25B2B0u);
    ctx->pc = 0x25B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B2A8u;
    // 0x25b2ac: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AEC0u, 0x25B2A8u, 0x25B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B2B0u;
label_25b2b0:
    // 0x25b2b0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x25B2B0u;
    {
        const bool branch_taken_0x25b2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2B0u;
        // 0x25b2b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2b0) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B2B8u;
label_25b2b8:
    // 0x25b2b8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25b2bc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25b2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25b2c0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25b2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25b2c4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b2c8: 0xc096bf4  jal         func_25AFD0
    ctx->pc = 0x25B2C8u;
    SET_GPR_U32(ctx, 31, 0x25B2D0u);
    ctx->pc = 0x25B2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B2C8u;
    // 0x25b2cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AFD0u, 0x25B2C8u, 0x25B2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B2D0u;
label_25b2d0:
    // 0x25b2d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25B2D0u;
    {
        const bool branch_taken_0x25b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2D0u;
        // 0x25b2d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2d0) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B2D8u;
label_25b2d8:
    // 0x25b2d8: 0xc096c1e  jal         func_25B078
    ctx->pc = 0x25B2D8u;
    SET_GPR_U32(ctx, 31, 0x25B2E0u);
    ctx->pc = 0x25B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B078u, 0x25B2D8u, 0x25B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B2E0u;
label_25b2e0:
    // 0x25b2e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x25B2E0u;
    {
        const bool branch_taken_0x25b2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2E0u;
        // 0x25b2e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2e0) {
            ctx->pc = 0x25B330u;
            goto label_25b330;
        }
    }
    ctx->pc = 0x25B2E8u;
label_25b2e8:
    // 0x25b2e8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25b2ec: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25b2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25b2f0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b2f4: 0xc096c26  jal         func_25B098
    ctx->pc = 0x25B2F4u;
    SET_GPR_U32(ctx, 31, 0x25B2FCu);
    ctx->pc = 0x25B2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B2F4u;
    // 0x25b2f8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B098u, 0x25B2F4u, 0x25B2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B2FCu;
label_25b2fc:
    // 0x25b2fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25B2FCu;
    {
        const bool branch_taken_0x25b2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B2FCu;
        // 0x25b300: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b2fc) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B304u;
label_25b304:
    // 0x25b304: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x25b304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25b308: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25b308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25b30c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x25b30cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25b310: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x25b310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b314: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25b314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25b318: 0xc096c4e  jal         func_25B138
    ctx->pc = 0x25B318u;
    SET_GPR_U32(ctx, 31, 0x25B320u);
    ctx->pc = 0x25B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B318u;
    // 0x25b31c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B138u, 0x25B318u, 0x25B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B320u;
label_25b320:
    // 0x25b320: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25B320u;
    {
        const bool branch_taken_0x25b320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B320u;
        // 0x25b324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b320) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B328u;
label_25b328:
    // 0x25b328: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25B328u;
    {
        const bool branch_taken_0x25b328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B328u;
        // 0x25b32c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b328) {
            ctx->pc = 0x25B334u;
            goto label_25b334;
        }
    }
    ctx->pc = 0x25B330u;
label_25b330:
    // 0x25b330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25b330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b334:
    // 0x25b334: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b33c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B33Cu;
        // 0x25b340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B344u;
    // 0x25b344: 0x0  nop
    ctx->pc = 0x25b344u;
    // NOP
}
