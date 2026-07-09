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

// Function: sub_0027B188
// Address: 0x27b188 - 0x27b310
void sub_0027B188_0x27b188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B188_0x27b188");
#endif

    switch (ctx->pc) {
        case 0x27b1d4u: goto label_27b1d4;
        case 0x27b1e4u: goto label_27b1e4;
        case 0x27b1f4u: goto label_27b1f4;
        case 0x27b214u: goto label_27b214;
        case 0x27b224u: goto label_27b224;
        case 0x27b244u: goto label_27b244;
        case 0x27b268u: goto label_27b268;
        case 0x27b278u: goto label_27b278;
        case 0x27b298u: goto label_27b298;
        case 0x27b2a8u: goto label_27b2a8;
        case 0x27b2b8u: goto label_27b2b8;
        case 0x27b2c8u: goto label_27b2c8;
        case 0x27b2e8u: goto label_27b2e8;
        default: break;
    }

    ctx->pc = 0x27b188u;

    // 0x27b188: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x27b188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x27b18c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27b18cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27b190: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27b190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27b194: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27b194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27b198: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x27b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27b19c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27b19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27b1a0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x27b1a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b1a4: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x27b1a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x27b1a8: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x27B1A8u;
    {
        const bool branch_taken_0x27b1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B1A8u;
        // 0x27b1ac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b1a8) {
            ctx->pc = 0x27B2F0u;
            goto label_27b2f0;
        }
    }
    ctx->pc = 0x27B1B0u;
    // 0x27b1b0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27b1b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27b1b8: 0x24420c60  addiu       $v0, $v0, 0xC60
    ctx->pc = 0x27b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3168));
    // 0x27b1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27b1c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27b1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b1c4: 0x800008  jr          $a0
    ctx->pc = 0x27B1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27B1CCu: goto label_27b1cc;
            case 0x27B1DCu: goto label_27b1dc;
            case 0x27B1ECu: goto label_27b1ec;
            case 0x27B1FCu: goto label_27b1fc;
            case 0x27B21Cu: goto label_27b21c;
            case 0x27B22Cu: goto label_27b22c;
            case 0x27B24Cu: goto label_27b24c;
            case 0x27B270u: goto label_27b270;
            case 0x27B280u: goto label_27b280;
            case 0x27B2A0u: goto label_27b2a0;
            case 0x27B2B0u: goto label_27b2b0;
            case 0x27B2C0u: goto label_27b2c0;
            case 0x27B2D0u: goto label_27b2d0;
            case 0x27B2F0u: goto label_27b2f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B1C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27B1CCu;
label_27b1cc:
    // 0x27b1cc: 0xc09ec56  jal         func_27B158
    ctx->pc = 0x27B1CCu;
    SET_GPR_U32(ctx, 31, 0x27B1D4u);
    ctx->pc = 0x27B158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B158u, 0x27B1CCu, 0x27B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B1D4u;
label_27b1d4:
    // 0x27b1d4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x27B1D4u;
    {
        const bool branch_taken_0x27b1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B1D4u;
        // 0x27b1d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b1d4) {
            ctx->pc = 0x27B2FCu;
            goto label_27b2fc;
        }
    }
    ctx->pc = 0x27B1DCu;
label_27b1dc:
    // 0x27b1dc: 0xc09ec58  jal         func_27B160
    ctx->pc = 0x27B1DCu;
    SET_GPR_U32(ctx, 31, 0x27B1E4u);
    ctx->pc = 0x27B160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B160u, 0x27B1DCu, 0x27B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B1E4u;
label_27b1e4:
    // 0x27b1e4: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x27B1E4u;
    {
        const bool branch_taken_0x27b1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B1E4u;
        // 0x27b1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b1e4) {
            ctx->pc = 0x27B2FCu;
            goto label_27b2fc;
        }
    }
    ctx->pc = 0x27B1ECu;
label_27b1ec:
    // 0x27b1ec: 0xc09eaf6  jal         func_27ABD8
    ctx->pc = 0x27B1ECu;
    SET_GPR_U32(ctx, 31, 0x27B1F4u);
    ctx->pc = 0x27ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABD8u, 0x27B1ECu, 0x27B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B1F4u;
label_27b1f4:
    // 0x27b1f4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x27B1F4u;
    {
        const bool branch_taken_0x27b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B1F4u;
        // 0x27b1f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b1f4) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B1FCu;
label_27b1fc:
    // 0x27b1fc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x27b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27b200: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x27b200u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27b204: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x27b204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b208: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x27b208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b20c: 0xc09ea6c  jal         func_27A9B0
    ctx->pc = 0x27B20Cu;
    SET_GPR_U32(ctx, 31, 0x27B214u);
    ctx->pc = 0x27B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B20Cu;
    // 0x27b210: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A9B0u, 0x27B20Cu, 0x27B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B214u;
label_27b214:
    // 0x27b214: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x27B214u;
    {
        const bool branch_taken_0x27b214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B214u;
        // 0x27b218: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b214) {
            ctx->pc = 0x27B2FCu;
            goto label_27b2fc;
        }
    }
    ctx->pc = 0x27B21Cu;
label_27b21c:
    // 0x27b21c: 0xc09eaf4  jal         func_27ABD0
    ctx->pc = 0x27B21Cu;
    SET_GPR_U32(ctx, 31, 0x27B224u);
    ctx->pc = 0x27ABD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABD0u, 0x27B21Cu, 0x27B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B224u;
label_27b224:
    // 0x27b224: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x27B224u;
    {
        const bool branch_taken_0x27b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B224u;
        // 0x27b228: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b224) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B22Cu;
label_27b22c:
    // 0x27b22c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x27b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27b230: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x27b230u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27b234: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x27b234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b238: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x27b238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b23c: 0xc09eab0  jal         func_27AAC0
    ctx->pc = 0x27B23Cu;
    SET_GPR_U32(ctx, 31, 0x27B244u);
    ctx->pc = 0x27B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B23Cu;
    // 0x27b240: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27AAC0u, 0x27B23Cu, 0x27B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B244u;
label_27b244:
    // 0x27b244: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x27B244u;
    {
        const bool branch_taken_0x27b244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B244u;
        // 0x27b248: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b244) {
            ctx->pc = 0x27B2FCu;
            goto label_27b2fc;
        }
    }
    ctx->pc = 0x27B24Cu;
label_27b24c:
    // 0x27b24c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x27b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27b250: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x27b250u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27b254: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27b254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b258: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27b258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b25c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x27b25cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27b260: 0xc09e9d4  jal         func_27A750
    ctx->pc = 0x27B260u;
    SET_GPR_U32(ctx, 31, 0x27B268u);
    ctx->pc = 0x27B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B260u;
    // 0x27b264: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A750u, 0x27B260u, 0x27B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B268u;
label_27b268:
    // 0x27b268: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x27B268u;
    {
        const bool branch_taken_0x27b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B268u;
        // 0x27b26c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b268) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B270u;
label_27b270:
    // 0x27b270: 0xc09eae8  jal         func_27ABA0
    ctx->pc = 0x27B270u;
    SET_GPR_U32(ctx, 31, 0x27B278u);
    ctx->pc = 0x27ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABA0u, 0x27B270u, 0x27B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B278u;
label_27b278:
    // 0x27b278: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x27B278u;
    {
        const bool branch_taken_0x27b278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B278u;
        // 0x27b27c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b278) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B280u;
label_27b280:
    // 0x27b280: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x27b280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27b284: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27b284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27b288: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x27b288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b28c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x27b28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b290: 0xc09eac6  jal         func_27AB18
    ctx->pc = 0x27B290u;
    SET_GPR_U32(ctx, 31, 0x27B298u);
    ctx->pc = 0x27B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B290u;
    // 0x27b294: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27AB18u, 0x27B290u, 0x27B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B298u;
label_27b298:
    // 0x27b298: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x27B298u;
    {
        const bool branch_taken_0x27b298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B298u;
        // 0x27b29c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b298) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B2A0u;
label_27b2a0:
    // 0x27b2a0: 0xc09eae6  jal         func_27AB98
    ctx->pc = 0x27B2A0u;
    SET_GPR_U32(ctx, 31, 0x27B2A8u);
    ctx->pc = 0x27AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27AB98u, 0x27B2A0u, 0x27B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B2A8u;
label_27b2a8:
    // 0x27b2a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x27B2A8u;
    {
        const bool branch_taken_0x27b2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2A8u;
        // 0x27b2ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2a8) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B2B0u;
label_27b2b0:
    // 0x27b2b0: 0xc09eaf0  jal         func_27ABC0
    ctx->pc = 0x27B2B0u;
    SET_GPR_U32(ctx, 31, 0x27B2B8u);
    ctx->pc = 0x27ABC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABC0u, 0x27B2B0u, 0x27B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B2B8u;
label_27b2b8:
    // 0x27b2b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x27B2B8u;
    {
        const bool branch_taken_0x27b2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2B8u;
        // 0x27b2bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2b8) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B2C0u;
label_27b2c0:
    // 0x27b2c0: 0xc09eaf2  jal         func_27ABC8
    ctx->pc = 0x27B2C0u;
    SET_GPR_U32(ctx, 31, 0x27B2C8u);
    ctx->pc = 0x27ABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ABC8u, 0x27B2C0u, 0x27B2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B2C8u;
label_27b2c8:
    // 0x27b2c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27B2C8u;
    {
        const bool branch_taken_0x27b2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2C8u;
        // 0x27b2cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2c8) {
            ctx->pc = 0x27B2F8u;
            goto label_27b2f8;
        }
    }
    ctx->pc = 0x27B2D0u;
label_27b2d0:
    // 0x27b2d0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x27b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27b2d4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27b2d8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x27b2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27b2dc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x27b2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27b2e0: 0xc09ea58  jal         func_27A960
    ctx->pc = 0x27B2E0u;
    SET_GPR_U32(ctx, 31, 0x27B2E8u);
    ctx->pc = 0x27B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B2E0u;
    // 0x27b2e4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A960u, 0x27B2E0u, 0x27B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B2E8u;
label_27b2e8:
    // 0x27b2e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27B2E8u;
    {
        const bool branch_taken_0x27b2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2E8u;
        // 0x27b2ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2e8) {
            ctx->pc = 0x27B2FCu;
            goto label_27b2fc;
        }
    }
    ctx->pc = 0x27B2F0u;
label_27b2f0:
    // 0x27b2f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27B2F0u;
    {
        const bool branch_taken_0x27b2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2F0u;
        // 0x27b2f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2f0) {
            ctx->pc = 0x27B2FCu;
            goto label_27b2fc;
        }
    }
    ctx->pc = 0x27B2F8u;
label_27b2f8:
    // 0x27b2f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27b2fc:
    // 0x27b2fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27b2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27b300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27b300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27b304: 0x3e00008  jr          $ra
    ctx->pc = 0x27B304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B304u;
        // 0x27b308: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B30Cu;
    // 0x27b30c: 0x0  nop
    ctx->pc = 0x27b30cu;
    // NOP
}
