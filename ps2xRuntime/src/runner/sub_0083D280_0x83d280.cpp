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

// Function: sub_0083D280
// Address: 0x83d280 - 0x83d350
void sub_0083D280_0x83d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D280_0x83d280");
#endif

    switch (ctx->pc) {
        case 0x83d280u: goto label_83d280;
        case 0x83d284u: goto label_83d284;
        case 0x83d288u: goto label_83d288;
        case 0x83d28cu: goto label_83d28c;
        case 0x83d290u: goto label_83d290;
        case 0x83d294u: goto label_83d294;
        case 0x83d298u: goto label_83d298;
        case 0x83d29cu: goto label_83d29c;
        case 0x83d2a0u: goto label_83d2a0;
        case 0x83d2a4u: goto label_83d2a4;
        case 0x83d2a8u: goto label_83d2a8;
        case 0x83d2acu: goto label_83d2ac;
        case 0x83d2b0u: goto label_83d2b0;
        case 0x83d2b4u: goto label_83d2b4;
        case 0x83d2b8u: goto label_83d2b8;
        case 0x83d2bcu: goto label_83d2bc;
        case 0x83d2c0u: goto label_83d2c0;
        case 0x83d2c4u: goto label_83d2c4;
        case 0x83d2c8u: goto label_83d2c8;
        case 0x83d2ccu: goto label_83d2cc;
        case 0x83d2d0u: goto label_83d2d0;
        case 0x83d2d4u: goto label_83d2d4;
        case 0x83d2d8u: goto label_83d2d8;
        case 0x83d2dcu: goto label_83d2dc;
        case 0x83d2e0u: goto label_83d2e0;
        case 0x83d2e4u: goto label_83d2e4;
        case 0x83d2e8u: goto label_83d2e8;
        case 0x83d2ecu: goto label_83d2ec;
        case 0x83d2f0u: goto label_83d2f0;
        case 0x83d2f4u: goto label_83d2f4;
        case 0x83d2f8u: goto label_83d2f8;
        case 0x83d2fcu: goto label_83d2fc;
        case 0x83d300u: goto label_83d300;
        case 0x83d304u: goto label_83d304;
        case 0x83d308u: goto label_83d308;
        case 0x83d30cu: goto label_83d30c;
        case 0x83d310u: goto label_83d310;
        case 0x83d314u: goto label_83d314;
        case 0x83d318u: goto label_83d318;
        case 0x83d31cu: goto label_83d31c;
        case 0x83d320u: goto label_83d320;
        case 0x83d324u: goto label_83d324;
        case 0x83d328u: goto label_83d328;
        case 0x83d32cu: goto label_83d32c;
        case 0x83d330u: goto label_83d330;
        case 0x83d334u: goto label_83d334;
        case 0x83d338u: goto label_83d338;
        case 0x83d33cu: goto label_83d33c;
        case 0x83d340u: goto label_83d340;
        case 0x83d344u: goto label_83d344;
        case 0x83d348u: goto label_83d348;
        case 0x83d34cu: goto label_83d34c;
        default: break;
    }

    ctx->pc = 0x83d280u;

label_83d280:
    // 0x83d280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83d280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83d284:
    // 0x83d284: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83d284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_83d288:
    // 0x83d288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83d28c:
    // 0x83d28c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83d290:
    // 0x83d290: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x83d290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83d294:
    // 0x83d294: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_83d298:
    if (ctx->pc == 0x83D298u) {
        ctx->pc = 0x83D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D294u;
        // 0x83d298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D29Cu;
        goto label_83d29c;
    }
    ctx->pc = 0x83D294u;
    {
        const bool branch_taken_0x83d294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D294u;
        // 0x83d298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d294) {
            ctx->pc = 0x83D2ACu;
            goto label_83d2ac;
        }
    }
    ctx->pc = 0x83D29Cu;
label_83d29c:
    // 0x83d29c: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
label_83d2a0:
    if (ctx->pc == 0x83D2A0u) {
        ctx->pc = 0x83D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D29Cu;
        // 0x83d2a0: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D2A4u;
        goto label_83d2a4;
    }
    ctx->pc = 0x83D29Cu;
    {
        const bool branch_taken_0x83d29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83d29c) {
            ctx->pc = 0x83D2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D29Cu;
            // 0x83d2a0: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D2DCu;
            goto label_83d2dc;
        }
    }
    ctx->pc = 0x83D2A4u;
label_83d2a4:
    // 0x83d2a4: 0x10000017  b           . + 4 + (0x17 << 2)
label_83d2a8:
    if (ctx->pc == 0x83D2A8u) {
        ctx->pc = 0x83D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2A4u;
        // 0x83d2a8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D2ACu;
        goto label_83d2ac;
    }
    ctx->pc = 0x83D2A4u;
    {
        const bool branch_taken_0x83d2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2A4u;
        // 0x83d2a8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d2a4) {
            ctx->pc = 0x83D304u;
            goto label_83d304;
        }
    }
    ctx->pc = 0x83D2ACu;
label_83d2ac:
    // 0x83d2ac: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83d2b0:
    // 0x83d2b0: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d2b4:
    // 0x83d2b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d2b8:
    // 0x83d2b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d2bc:
    // 0x83d2bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d2c0:
    // 0x83d2c0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d2c4:
    // 0x83d2c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d2c8:
    // 0x83d2c8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x83d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_83d2cc:
    // 0x83d2cc: 0x40f809  jalr        $v0
label_83d2d0:
    if (ctx->pc == 0x83D2D0u) {
        ctx->pc = 0x83D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2CCu;
        // 0x83d2d0: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D2D4u;
        goto label_83d2d4;
    }
    ctx->pc = 0x83D2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D2D4u);
        ctx->pc = 0x83D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2CCu;
        // 0x83d2d0: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D2CCu, 0x83D2D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D2D4u;
label_83d2d4:
    // 0x83d2d4: 0x1000000b  b           . + 4 + (0xB << 2)
label_83d2d8:
    if (ctx->pc == 0x83D2D8u) {
        ctx->pc = 0x83D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2D4u;
        // 0x83d2d8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D2DCu;
        goto label_83d2dc;
    }
    ctx->pc = 0x83D2D4u;
    {
        const bool branch_taken_0x83d2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2D4u;
        // 0x83d2d8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d2d4) {
            ctx->pc = 0x83D304u;
            goto label_83d304;
        }
    }
    ctx->pc = 0x83D2DCu;
label_83d2dc:
    // 0x83d2dc: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d2e0:
    // 0x83d2e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d2e4:
    // 0x83d2e4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d2e8:
    // 0x83d2e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d2ec:
    // 0x83d2ec: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d2f0:
    // 0x83d2f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d2f4:
    // 0x83d2f4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x83d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_83d2f8:
    // 0x83d2f8: 0x40f809  jalr        $v0
label_83d2fc:
    if (ctx->pc == 0x83D2FCu) {
        ctx->pc = 0x83D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2F8u;
        // 0x83d2fc: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D300u;
        goto label_83d300;
    }
    ctx->pc = 0x83D2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D300u);
        ctx->pc = 0x83D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D2F8u;
        // 0x83d2fc: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D2F8u, 0x83D300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D300u;
label_83d300:
    // 0x83d300: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d304:
    // 0x83d304: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x83d304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_83d308:
    // 0x83d308: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x83d308u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_83d30c:
    // 0x83d30c: 0x92040018  lbu         $a0, 0x18($s0)
    ctx->pc = 0x83d30cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_83d310:
    // 0x83d310: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_83d314:
    if (ctx->pc == 0x83D314u) {
        ctx->pc = 0x83D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D310u;
        // 0x83d314: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D318u;
        goto label_83d318;
    }
    ctx->pc = 0x83D310u;
    {
        const bool branch_taken_0x83d310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D310u;
        // 0x83d314: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d310) {
            ctx->pc = 0x83D334u;
            goto label_83d334;
        }
    }
    ctx->pc = 0x83D318u;
label_83d318:
    // 0x83d318: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83d318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d31c:
    // 0x83d31c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83d31cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d320:
    // 0x83d320: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x83d320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_83d324:
    // 0x83d324: 0xc1f1e52  jal         func_7C7948
label_83d328:
    if (ctx->pc == 0x83D328u) {
        ctx->pc = 0x83D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D324u;
        // 0x83d328: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D32Cu;
        goto label_83d32c;
    }
    ctx->pc = 0x83D324u;
    SET_GPR_U32(ctx, 31, 0x83D32Cu);
    ctx->pc = 0x83D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D324u;
    // 0x83d328: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83D324u, 0x83D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D32Cu;
label_83d32c:
    // 0x83d32c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83d32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d330:
    // 0x83d330: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83d330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_83d334:
    // 0x83d334: 0xc1f1cd8  jal         func_7C7360
label_83d338:
    if (ctx->pc == 0x83D338u) {
        ctx->pc = 0x83D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D334u;
        // 0x83d338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D33Cu;
        goto label_83d33c;
    }
    ctx->pc = 0x83D334u;
    SET_GPR_U32(ctx, 31, 0x83D33Cu);
    ctx->pc = 0x83D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D334u;
    // 0x83d338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83D334u, 0x83D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D33Cu;
label_83d33c:
    // 0x83d33c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83d33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d340:
    // 0x83d340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83d344:
    // 0x83d344: 0x3e00008  jr          $ra
label_83d348:
    if (ctx->pc == 0x83D348u) {
        ctx->pc = 0x83D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D344u;
        // 0x83d348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D34Cu;
        goto label_83d34c;
    }
    ctx->pc = 0x83D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D344u;
        // 0x83d348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D34Cu;
label_83d34c:
    // 0x83d34c: 0x0  nop
    ctx->pc = 0x83d34cu;
    // NOP
}
