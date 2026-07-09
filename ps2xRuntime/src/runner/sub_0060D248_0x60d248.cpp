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

// Function: sub_0060D248
// Address: 0x60d248 - 0x60d3b8
void sub_0060D248_0x60d248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060D248_0x60d248");
#endif

    switch (ctx->pc) {
        case 0x60d26cu: goto label_60d26c;
        case 0x60d298u: goto label_60d298;
        case 0x60d2b0u: goto label_60d2b0;
        case 0x60d2b8u: goto label_60d2b8;
        case 0x60d2c8u: goto label_60d2c8;
        case 0x60d2e4u: goto label_60d2e4;
        case 0x60d2fcu: goto label_60d2fc;
        case 0x60d31cu: goto label_60d31c;
        case 0x60d338u: goto label_60d338;
        case 0x60d354u: goto label_60d354;
        case 0x60d370u: goto label_60d370;
        default: break;
    }

    ctx->pc = 0x60d248u;

    // 0x60d248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x60d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x60d24c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x60d24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60d250: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x60d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x60d254: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x60d254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60d258: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x60d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x60d25c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x60d25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x60d260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60d260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60d264: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60D264u;
    SET_GPR_U32(ctx, 31, 0x60D26Cu);
    ctx->pc = 0x60D268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D264u;
    // 0x60d268: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60D264u, 0x60D26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D26Cu;
label_60d26c:
    // 0x60d26c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60d26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60d270: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x60d270u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x60d274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60d274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d278: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x60d278u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x60d27c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60D27Cu;
    {
        const bool branch_taken_0x60d27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d27c) {
            ctx->pc = 0x60D2A8u;
            goto label_60d2a8;
        }
    }
    ctx->pc = 0x60D284u;
    // 0x60d284: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x60d284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x60d288: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60D288u;
    {
        const bool branch_taken_0x60d288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d288) {
            ctx->pc = 0x60D2A8u;
            goto label_60d2a8;
        }
    }
    ctx->pc = 0x60D290u;
    // 0x60d290: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x60D290u;
    SET_GPR_U32(ctx, 31, 0x60D298u);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x60D290u, 0x60D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D298u;
label_60d298:
    // 0x60d298: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D298u;
    {
        const bool branch_taken_0x60d298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D298u;
        // 0x60d29c: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d298) {
            ctx->pc = 0x60D2A8u;
            goto label_60d2a8;
        }
    }
    ctx->pc = 0x60D2A0u;
    // 0x60d2a0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x60d2a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x60d2a4: 0x2c740001  sltiu       $s4, $v1, 0x1
    ctx->pc = 0x60d2a4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_60d2a8:
    // 0x60d2a8: 0xc182af6  jal         func_60ABD8
    ctx->pc = 0x60D2A8u;
    SET_GPR_U32(ctx, 31, 0x60D2B0u);
    ctx->pc = 0x60ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABD8u, 0x60D2A8u, 0x60D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D2B0u;
label_60d2b0:
    // 0x60d2b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60D2B0u;
    SET_GPR_U32(ctx, 31, 0x60D2B8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60D2B0u, 0x60D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D2B8u;
label_60d2b8:
    // 0x60d2b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60d2b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d2bc: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x60d2bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x60d2c0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60D2C0u;
    SET_GPR_U32(ctx, 31, 0x60D2C8u);
    ctx->pc = 0x60D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D2C0u;
    // 0x60d2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60D2C0u, 0x60D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D2C8u;
label_60d2c8:
    // 0x60d2c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60d2c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d2cc: 0x8e421560  lw          $v0, 0x1560($s2)
    ctx->pc = 0x60d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5472)));
    // 0x60d2d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x60d2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x60d2d4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x60D2D4u;
    {
        const bool branch_taken_0x60d2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D2D4u;
        // 0x60d2d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d2d4) {
            ctx->pc = 0x60D360u;
            goto label_60d360;
        }
    }
    ctx->pc = 0x60D2DCu;
    // 0x60d2dc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x60D2DCu;
    SET_GPR_U32(ctx, 31, 0x60D2E4u);
    ctx->pc = 0x60D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D2DCu;
    // 0x60d2e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x60D2DCu, 0x60D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D2E4u;
label_60d2e4:
    // 0x60d2e4: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x60d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x60d2e8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x60d2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x60d2ec: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x60D2ECu;
    {
        const bool branch_taken_0x60d2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D2ECu;
        // 0x60d2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d2ec) {
            ctx->pc = 0x60D360u;
            goto label_60d360;
        }
    }
    ctx->pc = 0x60D2F4u;
    // 0x60d2f4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x60D2F4u;
    SET_GPR_U32(ctx, 31, 0x60D2FCu);
    ctx->pc = 0x60D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D2F4u;
    // 0x60d2f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x60D2F4u, 0x60D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D2FCu;
label_60d2fc:
    // 0x60d2fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60d2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60d300: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x60D300u;
    {
        const bool branch_taken_0x60d300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D300u;
        // 0x60d304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d300) {
            ctx->pc = 0x60D360u;
            goto label_60d360;
        }
    }
    ctx->pc = 0x60D308u;
    // 0x60d308: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x60d308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x60d30c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60d30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d310: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x60d310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x60d314: 0xc182c7e  jal         func_60B1F8
    ctx->pc = 0x60D314u;
    SET_GPR_U32(ctx, 31, 0x60D31Cu);
    ctx->pc = 0x60D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D314u;
    // 0x60d318: 0xa2020175  sb          $v0, 0x175($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B1F8u, 0x60D314u, 0x60D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D31Cu;
label_60d31c:
    // 0x60d31c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x60D31Cu;
    {
        const bool branch_taken_0x60d31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d31c) {
            ctx->pc = 0x60D320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D31Cu;
            // 0x60d320: 0x92030175  lbu         $v1, 0x175($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D340u;
            goto label_60d340;
        }
    }
    ctx->pc = 0x60D324u;
    // 0x60d324: 0x92020175  lbu         $v0, 0x175($s0)
    ctx->pc = 0x60d324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 373)));
    // 0x60d328: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60D328u;
    {
        const bool branch_taken_0x60d328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D328u;
        // 0x60d32c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d328) {
            ctx->pc = 0x60D358u;
            goto label_60d358;
        }
    }
    ctx->pc = 0x60D330u;
    // 0x60d330: 0xc182c2c  jal         func_60B0B0
    ctx->pc = 0x60D330u;
    SET_GPR_U32(ctx, 31, 0x60D338u);
    ctx->pc = 0x60D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D330u;
    // 0x60d334: 0xa2020175  sb          $v0, 0x175($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B0B0u, 0x60D330u, 0x60D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D338u;
label_60d338:
    // 0x60d338: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60D338u;
    {
        const bool branch_taken_0x60d338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D338u;
        // 0x60d33c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d338) {
            ctx->pc = 0x60D358u;
            goto label_60d358;
        }
    }
    ctx->pc = 0x60D340u;
label_60d340:
    // 0x60d340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60d340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60d344: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60D344u;
    {
        const bool branch_taken_0x60d344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D344u;
        // 0x60d348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d344) {
            ctx->pc = 0x60D358u;
            goto label_60d358;
        }
    }
    ctx->pc = 0x60D34Cu;
    // 0x60d34c: 0xc182c2c  jal         func_60B0B0
    ctx->pc = 0x60D34Cu;
    SET_GPR_U32(ctx, 31, 0x60D354u);
    ctx->pc = 0x60D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D34Cu;
    // 0x60d350: 0xa2000175  sb          $zero, 0x175($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B0B0u, 0x60D34Cu, 0x60D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D354u;
label_60d354:
    // 0x60d354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60d354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_60d358:
    // 0x60d358: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60D358u;
    {
        const bool branch_taken_0x60d358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D358u;
        // 0x60d35c: 0xa2020176  sb          $v0, 0x176($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 374), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d358) {
            ctx->pc = 0x60D368u;
            goto label_60d368;
        }
    }
    ctx->pc = 0x60D360u;
label_60d360:
    // 0x60d360: 0xa2000176  sb          $zero, 0x176($s0)
    ctx->pc = 0x60d360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 374), (uint8_t)GPR_U32(ctx, 0));
    // 0x60d364: 0xa2020175  sb          $v0, 0x175($s0)
    ctx->pc = 0x60d364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 2));
label_60d368:
    // 0x60d368: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x60D368u;
    SET_GPR_U32(ctx, 31, 0x60D370u);
    ctx->pc = 0x60D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D368u;
    // 0x60d36c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x60D368u, 0x60D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D370u;
label_60d370:
    // 0x60d370: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60d370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60d374: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D374u;
    {
        const bool branch_taken_0x60d374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D374u;
        // 0x60d378: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d374) {
            ctx->pc = 0x60D384u;
            goto label_60d384;
        }
    }
    ctx->pc = 0x60D37Cu;
    // 0x60d37c: 0x52800006  beql        $s4, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x60D37Cu;
    {
        const bool branch_taken_0x60d37c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d37c) {
            ctx->pc = 0x60D380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D37Cu;
            // 0x60d380: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D398u;
            goto label_60d398;
        }
    }
    ctx->pc = 0x60D384u;
label_60d384:
    // 0x60d384: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x60d384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x60d388: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x60d388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x60d38c: 0xa2030027  sb          $v1, 0x27($s0)
    ctx->pc = 0x60d38cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x60d390: 0xa2030026  sb          $v1, 0x26($s0)
    ctx->pc = 0x60d390u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 3));
    // 0x60d394: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60d394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_60d398:
    // 0x60d398: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60d398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60d39c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x60d39cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60d3a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x60d3a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60d3a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x60d3a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60d3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60d3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60d3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x60D3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D3ACu;
        // 0x60d3b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60D3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60D3B4u;
    // 0x60d3b4: 0x0  nop
    ctx->pc = 0x60d3b4u;
    // NOP
}
