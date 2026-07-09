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

// Function: FUN_0048d250
// Address: 0x48d250 - 0x48d360
void FUN_0048d250_0x48d250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048d250_0x48d250");
#endif

    switch (ctx->pc) {
        case 0x48d27cu: goto label_48d27c;
        case 0x48d294u: goto label_48d294;
        case 0x48d2a4u: goto label_48d2a4;
        case 0x48d2acu: goto label_48d2ac;
        case 0x48d350u: goto label_48d350;
        default: break;
    }

    ctx->pc = 0x48d250u;

    // 0x48d250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48d254: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48d254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48d258: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x48d258u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x48d25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48d25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d260: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48d260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48d264: 0x24a5d318  addiu       $a1, $a1, -0x2CE8
    ctx->pc = 0x48d264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955800));
    // 0x48d268: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x48d268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d26c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x48d26cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x48d270: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x48d270u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48d274: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48D274u;
    SET_GPR_U32(ctx, 31, 0x48D27Cu);
    ctx->pc = 0x48D278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D274u;
    // 0x48d278: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48D274u, 0x48D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D27Cu;
label_48d27c:
    // 0x48d27c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x48d27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d280: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48d284: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x48D284u;
    {
        const bool branch_taken_0x48d284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x48d284) {
            ctx->pc = 0x48D348u;
            goto label_48d348;
        }
    }
    ctx->pc = 0x48D28Cu;
    // 0x48d28c: 0xc12336c  jal         func_48CDB0
    ctx->pc = 0x48D28Cu;
    SET_GPR_U32(ctx, 31, 0x48D294u);
    ctx->pc = 0x48CDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CDB0u, 0x48D28Cu, 0x48D294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D294u;
label_48d294:
    // 0x48d294: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x48D294u;
    {
        const bool branch_taken_0x48d294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x48d294) {
            ctx->pc = 0x48D348u;
            goto label_48d348;
        }
    }
    ctx->pc = 0x48D29Cu;
    // 0x48d29c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x48D29Cu;
    SET_GPR_U32(ctx, 31, 0x48D2A4u);
    ctx->pc = 0x48D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D29Cu;
    // 0x48d2a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x48D29Cu, 0x48D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D2A4u;
label_48d2a4:
    // 0x48d2a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x48D2A4u;
    SET_GPR_U32(ctx, 31, 0x48D2ACu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x48D2A4u, 0x48D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D2ACu;
label_48d2ac:
    // 0x48d2ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x48d2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x48d2b0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x48d2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x48d2b4: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x48d2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48d2b8: 0x28a4ffe5  slti        $a0, $a1, -0x1B
    ctx->pc = 0x48d2b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967269) ? 1 : 0);
    // 0x48d2bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D2BCu;
    {
        const bool branch_taken_0x48d2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2BCu;
        // 0x48d2c0: 0x28a2ffef  slti        $v0, $a1, -0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967279) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2bc) {
            ctx->pc = 0x48D2CCu;
            goto label_48d2cc;
        }
    }
    ctx->pc = 0x48D2C4u;
    // 0x48d2c4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x48D2C4u;
    {
        const bool branch_taken_0x48d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2C4u;
        // 0x48d2c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2c4) {
            ctx->pc = 0x48D32Cu;
            goto label_48d32c;
        }
    }
    ctx->pc = 0x48D2CCu;
label_48d2cc:
    // 0x48d2cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D2CCu;
    {
        const bool branch_taken_0x48d2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2CCu;
        // 0x48d2d0: 0x28a2fff7  slti        $v0, $a1, -0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967287) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2cc) {
            ctx->pc = 0x48D2DCu;
            goto label_48d2dc;
        }
    }
    ctx->pc = 0x48D2D4u;
    // 0x48d2d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x48D2D4u;
    {
        const bool branch_taken_0x48d2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2D4u;
        // 0x48d2d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2d4) {
            ctx->pc = 0x48D32Cu;
            goto label_48d32c;
        }
    }
    ctx->pc = 0x48D2DCu;
label_48d2dc:
    // 0x48d2dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D2DCu;
    {
        const bool branch_taken_0x48d2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2DCu;
        // 0x48d2e0: 0x28a20009  slti        $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2dc) {
            ctx->pc = 0x48D2ECu;
            goto label_48d2ec;
        }
    }
    ctx->pc = 0x48D2E4u;
    // 0x48d2e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x48D2E4u;
    {
        const bool branch_taken_0x48d2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2E4u;
        // 0x48d2e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2e4) {
            ctx->pc = 0x48D32Cu;
            goto label_48d32c;
        }
    }
    ctx->pc = 0x48D2ECu;
label_48d2ec:
    // 0x48d2ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D2ECu;
    {
        const bool branch_taken_0x48d2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2ECu;
        // 0x48d2f0: 0x28a2001c  slti        $v0, $a1, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)28) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2ec) {
            ctx->pc = 0x48D2FCu;
            goto label_48d2fc;
        }
    }
    ctx->pc = 0x48D2F4u;
    // 0x48d2f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x48D2F4u;
    {
        const bool branch_taken_0x48d2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2F4u;
        // 0x48d2f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2f4) {
            ctx->pc = 0x48D32Cu;
            goto label_48d32c;
        }
    }
    ctx->pc = 0x48D2FCu;
label_48d2fc:
    // 0x48d2fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D2FCu;
    {
        const bool branch_taken_0x48d2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D2FCu;
        // 0x48d300: 0x28a20012  slti        $v0, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d2fc) {
            ctx->pc = 0x48D30Cu;
            goto label_48d30c;
        }
    }
    ctx->pc = 0x48D304u;
    // 0x48d304: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x48D304u;
    {
        const bool branch_taken_0x48d304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D304u;
        // 0x48d308: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d304) {
            ctx->pc = 0x48D32Cu;
            goto label_48d32c;
        }
    }
    ctx->pc = 0x48D30Cu;
label_48d30c:
    // 0x48d30c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D30Cu;
    {
        const bool branch_taken_0x48d30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D30Cu;
        // 0x48d310: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d30c) {
            ctx->pc = 0x48D31Cu;
            goto label_48d31c;
        }
    }
    ctx->pc = 0x48D314u;
    // 0x48d314: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48D314u;
    {
        const bool branch_taken_0x48d314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D314u;
        // 0x48d318: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d314) {
            ctx->pc = 0x48D32Cu;
            goto label_48d32c;
        }
    }
    ctx->pc = 0x48D31Cu;
label_48d31c:
    // 0x48d31c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x48d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48d320: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x48d320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x48d324: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x48d324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48d328: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x48d328u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_48d32c:
    // 0x48d32c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D32Cu;
    {
        const bool branch_taken_0x48d32c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D32Cu;
        // 0x48d330: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d32c) {
            ctx->pc = 0x48D33Cu;
            goto label_48d33c;
        }
    }
    ctx->pc = 0x48D334u;
    // 0x48d334: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48D334u;
    {
        const bool branch_taken_0x48d334 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x48d334) {
            ctx->pc = 0x48D348u;
            goto label_48d348;
        }
    }
    ctx->pc = 0x48D33Cu;
label_48d33c:
    // 0x48d33c: 0x3c013c75  lui         $at, 0x3C75
    ctx->pc = 0x48d33cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15477 << 16));
    // 0x48d340: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x48d340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x48d344: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48d344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_48d348:
    // 0x48d348: 0xc123214  jal         func_48C850
    ctx->pc = 0x48D348u;
    SET_GPR_U32(ctx, 31, 0x48D350u);
    ctx->pc = 0x48D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D348u;
    // 0x48d34c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48C850u, 0x48D348u, 0x48D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D350u;
label_48d350:
    // 0x48d350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48d350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48d354: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x48d354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48d358: 0x3e00008  jr          $ra
    ctx->pc = 0x48D358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D358u;
        // 0x48d35c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D360u;
}
