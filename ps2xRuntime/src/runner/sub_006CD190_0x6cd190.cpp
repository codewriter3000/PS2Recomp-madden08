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

// Function: sub_006CD190
// Address: 0x6cd190 - 0x6cd388
void sub_006CD190_0x6cd190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CD190_0x6cd190");
#endif

    switch (ctx->pc) {
        case 0x6cd1d4u: goto label_6cd1d4;
        case 0x6cd1e4u: goto label_6cd1e4;
        case 0x6cd1f4u: goto label_6cd1f4;
        case 0x6cd204u: goto label_6cd204;
        case 0x6cd220u: goto label_6cd220;
        case 0x6cd23cu: goto label_6cd23c;
        case 0x6cd24cu: goto label_6cd24c;
        case 0x6cd280u: goto label_6cd280;
        case 0x6cd290u: goto label_6cd290;
        case 0x6cd2a0u: goto label_6cd2a0;
        case 0x6cd2b0u: goto label_6cd2b0;
        case 0x6cd2c0u: goto label_6cd2c0;
        case 0x6cd2d0u: goto label_6cd2d0;
        case 0x6cd2e0u: goto label_6cd2e0;
        case 0x6cd2fcu: goto label_6cd2fc;
        case 0x6cd30cu: goto label_6cd30c;
        case 0x6cd31cu: goto label_6cd31c;
        case 0x6cd32cu: goto label_6cd32c;
        case 0x6cd33cu: goto label_6cd33c;
        case 0x6cd34cu: goto label_6cd34c;
        case 0x6cd360u: goto label_6cd360;
        default: break;
    }

    ctx->pc = 0x6cd190u;

    // 0x6cd190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cd190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cd194: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cd194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cd198: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cd198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cd19c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6cd19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6cd1a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cd1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cd1a4: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x6cd1a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x6cd1a8: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x6CD1A8u;
    {
        const bool branch_taken_0x6cd1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD1A8u;
        // 0x6cd1ac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd1a8) {
            ctx->pc = 0x6CD368u;
            goto label_6cd368;
        }
    }
    ctx->pc = 0x6CD1B0u;
    // 0x6cd1b0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cd1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cd1b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6cd1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6cd1b8: 0x244285f0  addiu       $v0, $v0, -0x7A10
    ctx->pc = 0x6cd1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936048));
    // 0x6cd1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cd1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cd1c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cd1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cd1c4: 0x800008  jr          $a0
    ctx->pc = 0x6CD1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CD1CCu: goto label_6cd1cc;
            case 0x6CD1DCu: goto label_6cd1dc;
            case 0x6CD1ECu: goto label_6cd1ec;
            case 0x6CD1FCu: goto label_6cd1fc;
            case 0x6CD20Cu: goto label_6cd20c;
            case 0x6CD228u: goto label_6cd228;
            case 0x6CD244u: goto label_6cd244;
            case 0x6CD254u: goto label_6cd254;
            case 0x6CD288u: goto label_6cd288;
            case 0x6CD298u: goto label_6cd298;
            case 0x6CD2A8u: goto label_6cd2a8;
            case 0x6CD2B8u: goto label_6cd2b8;
            case 0x6CD2C8u: goto label_6cd2c8;
            case 0x6CD2D8u: goto label_6cd2d8;
            case 0x6CD2E8u: goto label_6cd2e8;
            case 0x6CD304u: goto label_6cd304;
            case 0x6CD314u: goto label_6cd314;
            case 0x6CD324u: goto label_6cd324;
            case 0x6CD334u: goto label_6cd334;
            case 0x6CD344u: goto label_6cd344;
            case 0x6CD34Cu: goto label_6cd34c;
            case 0x6CD368u: goto label_6cd368;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD1C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CD1CCu;
label_6cd1cc:
    // 0x6cd1cc: 0xc1b304c  jal         func_6CC130
    ctx->pc = 0x6CD1CCu;
    SET_GPR_U32(ctx, 31, 0x6CD1D4u);
    ctx->pc = 0x6CC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC130u, 0x6CD1CCu, 0x6CD1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD1D4u;
label_6cd1d4:
    // 0x6cd1d4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x6CD1D4u;
    {
        const bool branch_taken_0x6cd1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD1D4u;
        // 0x6cd1d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd1d4) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD1DCu;
label_6cd1dc:
    // 0x6cd1dc: 0xc1b3072  jal         func_6CC1C8
    ctx->pc = 0x6CD1DCu;
    SET_GPR_U32(ctx, 31, 0x6CD1E4u);
    ctx->pc = 0x6CC1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC1C8u, 0x6CD1DCu, 0x6CD1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD1E4u;
label_6cd1e4:
    // 0x6cd1e4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x6CD1E4u;
    {
        const bool branch_taken_0x6cd1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD1E4u;
        // 0x6cd1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd1e4) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD1ECu;
label_6cd1ec:
    // 0x6cd1ec: 0xc1b3094  jal         func_6CC250
    ctx->pc = 0x6CD1ECu;
    SET_GPR_U32(ctx, 31, 0x6CD1F4u);
    ctx->pc = 0x6CC250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC250u, 0x6CD1ECu, 0x6CD1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD1F4u;
label_6cd1f4:
    // 0x6cd1f4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6CD1F4u;
    {
        const bool branch_taken_0x6cd1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD1F4u;
        // 0x6cd1f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd1f4) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD1FCu;
label_6cd1fc:
    // 0x6cd1fc: 0xc1b30a2  jal         func_6CC288
    ctx->pc = 0x6CD1FCu;
    SET_GPR_U32(ctx, 31, 0x6CD204u);
    ctx->pc = 0x6CC288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC288u, 0x6CD1FCu, 0x6CD204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD204u;
label_6cd204:
    // 0x6cd204: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6CD204u;
    {
        const bool branch_taken_0x6cd204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD204u;
        // 0x6cd208: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd204) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD20Cu;
label_6cd20c:
    // 0x6cd20c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6cd20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6cd210: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x6cd210u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6cd214: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cd214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cd218: 0xc1b30a4  jal         func_6CC290
    ctx->pc = 0x6CD218u;
    SET_GPR_U32(ctx, 31, 0x6CD220u);
    ctx->pc = 0x6CD21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD218u;
    // 0x6cd21c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CC290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC290u, 0x6CD218u, 0x6CD220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD220u;
label_6cd220:
    // 0x6cd220: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x6CD220u;
    {
        const bool branch_taken_0x6cd220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD220u;
        // 0x6cd224: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd220) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD228u;
label_6cd228:
    // 0x6cd228: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6cd228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6cd22c: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x6cd22cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6cd230: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cd230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cd234: 0xc1b3142  jal         func_6CC508
    ctx->pc = 0x6CD234u;
    SET_GPR_U32(ctx, 31, 0x6CD23Cu);
    ctx->pc = 0x6CD238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD234u;
    // 0x6cd238: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CC508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC508u, 0x6CD234u, 0x6CD23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD23Cu;
label_6cd23c:
    // 0x6cd23c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6CD23Cu;
    {
        const bool branch_taken_0x6cd23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD23Cu;
        // 0x6cd240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd23c) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD244u;
label_6cd244:
    // 0x6cd244: 0xc1b3168  jal         func_6CC5A0
    ctx->pc = 0x6CD244u;
    SET_GPR_U32(ctx, 31, 0x6CD24Cu);
    ctx->pc = 0x6CC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC5A0u, 0x6CD244u, 0x6CD24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD24Cu;
label_6cd24c:
    // 0x6cd24c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6CD24Cu;
    {
        const bool branch_taken_0x6cd24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD24Cu;
        // 0x6cd250: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd24c) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD254u;
label_6cd254:
    // 0x6cd254: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6cd254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6cd258: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x6cd258u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6cd25c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6cd25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6cd260: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x6cd260u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6cd264: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cd264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cd268: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6cd268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6cd26c: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x6cd26cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6cd270: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6cd270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cd274: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6cd274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6cd278: 0xc1b316a  jal         func_6CC5A8
    ctx->pc = 0x6CD278u;
    SET_GPR_U32(ctx, 31, 0x6CD280u);
    ctx->pc = 0x6CD27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD278u;
    // 0x6cd27c: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CC5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC5A8u, 0x6CD278u, 0x6CD280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD280u;
label_6cd280:
    // 0x6cd280: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6CD280u;
    {
        const bool branch_taken_0x6cd280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD280u;
        // 0x6cd284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd280) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD288u;
label_6cd288:
    // 0x6cd288: 0xc1b327c  jal         func_6CC9F0
    ctx->pc = 0x6CD288u;
    SET_GPR_U32(ctx, 31, 0x6CD290u);
    ctx->pc = 0x6CD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD288u;
    // 0x6cd28c: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CC9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC9F0u, 0x6CD288u, 0x6CD290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD290u;
label_6cd290:
    // 0x6cd290: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6CD290u;
    {
        const bool branch_taken_0x6cd290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD290u;
        // 0x6cd294: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd290) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD298u;
label_6cd298:
    // 0x6cd298: 0xc1b3292  jal         func_6CCA48
    ctx->pc = 0x6CD298u;
    SET_GPR_U32(ctx, 31, 0x6CD2A0u);
    ctx->pc = 0x6CD29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD298u;
    // 0x6cd29c: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CCA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCA48u, 0x6CD298u, 0x6CD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD2A0u;
label_6cd2a0:
    // 0x6cd2a0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6CD2A0u;
    {
        const bool branch_taken_0x6cd2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD2A0u;
        // 0x6cd2a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd2a0) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD2A8u;
label_6cd2a8:
    // 0x6cd2a8: 0xc1b3320  jal         func_6CCC80
    ctx->pc = 0x6CD2A8u;
    SET_GPR_U32(ctx, 31, 0x6CD2B0u);
    ctx->pc = 0x6CD2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD2A8u;
    // 0x6cd2ac: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCC80u, 0x6CD2A8u, 0x6CD2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD2B0u;
label_6cd2b0:
    // 0x6cd2b0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6CD2B0u;
    {
        const bool branch_taken_0x6cd2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD2B0u;
        // 0x6cd2b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd2b0) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD2B8u;
label_6cd2b8:
    // 0x6cd2b8: 0xc1b3336  jal         func_6CCCD8
    ctx->pc = 0x6CD2B8u;
    SET_GPR_U32(ctx, 31, 0x6CD2C0u);
    ctx->pc = 0x6CD2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD2B8u;
    // 0x6cd2bc: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CCCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCCD8u, 0x6CD2B8u, 0x6CD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD2C0u;
label_6cd2c0:
    // 0x6cd2c0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6CD2C0u;
    {
        const bool branch_taken_0x6cd2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD2C0u;
        // 0x6cd2c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd2c0) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD2C8u;
label_6cd2c8:
    // 0x6cd2c8: 0xc1b313a  jal         func_6CC4E8
    ctx->pc = 0x6CD2C8u;
    SET_GPR_U32(ctx, 31, 0x6CD2D0u);
    ctx->pc = 0x6CD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD2C8u;
    // 0x6cd2cc: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CC4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC4E8u, 0x6CD2C8u, 0x6CD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD2D0u;
label_6cd2d0:
    // 0x6cd2d0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6CD2D0u;
    {
        const bool branch_taken_0x6cd2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD2D0u;
        // 0x6cd2d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd2d0) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD2D8u;
label_6cd2d8:
    // 0x6cd2d8: 0xc1b313c  jal         func_6CC4F0
    ctx->pc = 0x6CD2D8u;
    SET_GPR_U32(ctx, 31, 0x6CD2E0u);
    ctx->pc = 0x6CD2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD2D8u;
    // 0x6cd2dc: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CC4F0u, 0x6CD2D8u, 0x6CD2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD2E0u;
label_6cd2e0:
    // 0x6cd2e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6CD2E0u;
    {
        const bool branch_taken_0x6cd2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD2E0u;
        // 0x6cd2e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd2e0) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD2E8u;
label_6cd2e8:
    // 0x6cd2e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6cd2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6cd2ec: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6cd2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6cd2f0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cd2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cd2f4: 0xc1b33cc  jal         func_6CCF30
    ctx->pc = 0x6CD2F4u;
    SET_GPR_U32(ctx, 31, 0x6CD2FCu);
    ctx->pc = 0x6CD2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD2F4u;
    // 0x6cd2f8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF30u, 0x6CD2F4u, 0x6CD2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD2FCu;
label_6cd2fc:
    // 0x6cd2fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6CD2FCu;
    {
        const bool branch_taken_0x6cd2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD2FCu;
        // 0x6cd300: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd2fc) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD304u;
label_6cd304:
    // 0x6cd304: 0xc1b3410  jal         func_6CD040
    ctx->pc = 0x6CD304u;
    SET_GPR_U32(ctx, 31, 0x6CD30Cu);
    ctx->pc = 0x6CD308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD304u;
    // 0x6cd308: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD040u, 0x6CD304u, 0x6CD30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD30Cu;
label_6cd30c:
    // 0x6cd30c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6CD30Cu;
    {
        const bool branch_taken_0x6cd30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD30Cu;
        // 0x6cd310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd30c) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD314u;
label_6cd314:
    // 0x6cd314: 0xc1b3428  jal         func_6CD0A0
    ctx->pc = 0x6CD314u;
    SET_GPR_U32(ctx, 31, 0x6CD31Cu);
    ctx->pc = 0x6CD318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD314u;
    // 0x6cd318: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD0A0u, 0x6CD314u, 0x6CD31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD31Cu;
label_6cd31c:
    // 0x6cd31c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6CD31Cu;
    {
        const bool branch_taken_0x6cd31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD31Cu;
        // 0x6cd320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd31c) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD324u;
label_6cd324:
    // 0x6cd324: 0xc1b3448  jal         func_6CD120
    ctx->pc = 0x6CD324u;
    SET_GPR_U32(ctx, 31, 0x6CD32Cu);
    ctx->pc = 0x6CD328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD324u;
    // 0x6cd328: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD120u, 0x6CD324u, 0x6CD32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD32Cu;
label_6cd32c:
    // 0x6cd32c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6CD32Cu;
    {
        const bool branch_taken_0x6cd32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD32Cu;
        // 0x6cd330: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd32c) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD334u;
label_6cd334:
    // 0x6cd334: 0xc1b3440  jal         func_6CD100
    ctx->pc = 0x6CD334u;
    SET_GPR_U32(ctx, 31, 0x6CD33Cu);
    ctx->pc = 0x6CD100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD100u, 0x6CD334u, 0x6CD33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD33Cu;
label_6cd33c:
    // 0x6cd33c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CD33Cu;
    {
        const bool branch_taken_0x6cd33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD33Cu;
        // 0x6cd340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd33c) {
            ctx->pc = 0x6CD370u;
            goto label_6cd370;
        }
    }
    ctx->pc = 0x6CD344u;
label_6cd344:
    // 0x6cd344: 0xc1b33c0  jal         func_6CCF00
    ctx->pc = 0x6CD344u;
    SET_GPR_U32(ctx, 31, 0x6CD34Cu);
    ctx->pc = 0x6CCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF00u, 0x6CD344u, 0x6CD34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD34Cu;
label_6cd34c:
    // 0x6cd34c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6cd34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6cd350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cd350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd354: 0x2484cd40  addiu       $a0, $a0, -0x32C0
    ctx->pc = 0x6cd354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954304));
    // 0x6cd358: 0xc0988da  jal         func_262368
    ctx->pc = 0x6CD358u;
    SET_GPR_U32(ctx, 31, 0x6CD360u);
    ctx->pc = 0x6CD35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD358u;
    // 0x6cd35c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x6CD358u, 0x6CD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD360u;
label_6cd360:
    // 0x6cd360: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CD360u;
    {
        const bool branch_taken_0x6cd360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD360u;
        // 0x6cd364: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd360) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD368u;
label_6cd368:
    // 0x6cd368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CD368u;
    {
        const bool branch_taken_0x6cd368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD368u;
        // 0x6cd36c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd368) {
            ctx->pc = 0x6CD374u;
            goto label_6cd374;
        }
    }
    ctx->pc = 0x6CD370u;
label_6cd370:
    // 0x6cd370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cd370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cd374:
    // 0x6cd374: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cd374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cd378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cd37c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD37Cu;
        // 0x6cd380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD384u;
    // 0x6cd384: 0x0  nop
    ctx->pc = 0x6cd384u;
    // NOP
}
