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

// Function: sub_007EB280
// Address: 0x7eb280 - 0x7eb380
void sub_007EB280_0x7eb280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB280_0x7eb280");
#endif

    switch (ctx->pc) {
        case 0x7eb29cu: goto label_7eb29c;
        case 0x7eb2acu: goto label_7eb2ac;
        case 0x7eb2b4u: goto label_7eb2b4;
        case 0x7eb2c0u: goto label_7eb2c0;
        case 0x7eb2c8u: goto label_7eb2c8;
        case 0x7eb2d8u: goto label_7eb2d8;
        case 0x7eb2e4u: goto label_7eb2e4;
        case 0x7eb2f4u: goto label_7eb2f4;
        case 0x7eb300u: goto label_7eb300;
        case 0x7eb318u: goto label_7eb318;
        case 0x7eb32cu: goto label_7eb32c;
        case 0x7eb34cu: goto label_7eb34c;
        case 0x7eb35cu: goto label_7eb35c;
        case 0x7eb364u: goto label_7eb364;
        default: break;
    }

    ctx->pc = 0x7eb280u;

    // 0x7eb280: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7eb280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7eb284: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7eb284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7eb288: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7eb288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7eb28c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7eb28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7eb290: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7eb290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7eb294: 0xc1fb79c  jal         func_7EDE70
    ctx->pc = 0x7EB294u;
    SET_GPR_U32(ctx, 31, 0x7EB29Cu);
    ctx->pc = 0x7EB298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB294u;
    // 0x7eb298: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE70u, 0x7EB294u, 0x7EB29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB29Cu;
label_7eb29c:
    // 0x7eb29c: 0x52000032  beql        $s0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x7EB29Cu;
    {
        const bool branch_taken_0x7eb29c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eb29c) {
            ctx->pc = 0x7EB2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB29Cu;
            // 0x7eb2a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB368u;
            goto label_7eb368;
        }
    }
    ctx->pc = 0x7EB2A4u;
    // 0x7eb2a4: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x7EB2A4u;
    SET_GPR_U32(ctx, 31, 0x7EB2ACu);
    ctx->pc = 0x7EB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2A4u;
    // 0x7eb2a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7EB2A4u, 0x7EB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB2ACu;
label_7eb2ac:
    // 0x7eb2ac: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x7EB2ACu;
    SET_GPR_U32(ctx, 31, 0x7EB2B4u);
    ctx->pc = 0x7EB2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2ACu;
    // 0x7eb2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x7EB2ACu, 0x7EB2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB2B4u;
label_7eb2b4:
    // 0x7eb2b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7EB2B4u;
    {
        const bool branch_taken_0x7eb2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB2B4u;
        // 0x7eb2b8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb2b4) {
            ctx->pc = 0x7EB2DCu;
            goto label_7eb2dc;
        }
    }
    ctx->pc = 0x7EB2BCu;
    // 0x7eb2bc: 0x0  nop
    ctx->pc = 0x7eb2bcu;
    // NOP
label_7eb2c0:
    // 0x7eb2c0: 0xc20f290  jal         func_83CA40
    ctx->pc = 0x7EB2C0u;
    SET_GPR_U32(ctx, 31, 0x7EB2C8u);
    ctx->pc = 0x7EB2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2C0u;
    // 0x7eb2c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CA40u, 0x7EB2C0u, 0x7EB2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB2C8u;
label_7eb2c8:
    // 0x7eb2c8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7eb2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb2cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eb2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb2d0: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EB2D0u;
    SET_GPR_U32(ctx, 31, 0x7EB2D8u);
    ctx->pc = 0x7EB2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2D0u;
    // 0x7eb2d4: 0x2406fffe  addiu       $a2, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EB2D0u, 0x7EB2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB2D8u;
label_7eb2d8:
    // 0x7eb2d8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7eb2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7eb2dc:
    // 0x7eb2dc: 0xc20f1f8  jal         func_83C7E0
    ctx->pc = 0x7EB2DCu;
    SET_GPR_U32(ctx, 31, 0x7EB2E4u);
    ctx->pc = 0x7EB2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2DCu;
    // 0x7eb2e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C7E0u, 0x7EB2DCu, 0x7EB2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB2E4u;
label_7eb2e4:
    // 0x7eb2e4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7EB2E4u;
    {
        const bool branch_taken_0x7eb2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb2e4) {
            ctx->pc = 0x7EB2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB2E4u;
            // 0x7eb2e8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb2c0;
        }
    }
    ctx->pc = 0x7EB2ECu;
    // 0x7eb2ec: 0xc20f23e  jal         func_83C8F8
    ctx->pc = 0x7EB2ECu;
    SET_GPR_U32(ctx, 31, 0x7EB2F4u);
    ctx->pc = 0x7EB2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2ECu;
    // 0x7eb2f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C8F8u, 0x7EB2ECu, 0x7EB2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB2F4u;
label_7eb2f4:
    // 0x7eb2f4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7eb2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7eb2f8: 0xc20f23e  jal         func_83C8F8
    ctx->pc = 0x7EB2F8u;
    SET_GPR_U32(ctx, 31, 0x7EB300u);
    ctx->pc = 0x7EB2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB2F8u;
    // 0x7eb2fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C8F8u, 0x7EB2F8u, 0x7EB300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB300u;
label_7eb300:
    // 0x7eb300: 0x96110006  lhu         $s1, 0x6($s0)
    ctx->pc = 0x7eb300u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7eb304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb308: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7eb308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7eb30c: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x7EB30Cu;
    {
        const bool branch_taken_0x7eb30c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB30Cu;
        // 0x7eb310: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb30c) {
            ctx->pc = 0x7EB344u;
            goto label_7eb344;
        }
    }
    ctx->pc = 0x7EB314u;
    // 0x7eb314: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x7eb314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7eb318:
    // 0x7eb318: 0xb21018  mult        $v0, $a1, $s2
    ctx->pc = 0x7eb318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7eb31c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x7eb31cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7eb320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eb320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb324: 0xc1fb018  jal         func_7EC060
    ctx->pc = 0x7EB324u;
    SET_GPR_U32(ctx, 31, 0x7EB32Cu);
    ctx->pc = 0x7EB328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB324u;
    // 0x7eb328: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC060u, 0x7EB324u, 0x7EB32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB32Cu;
label_7eb32c:
    // 0x7eb32c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7eb32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb330: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7eb330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7eb334: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7eb334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb338: 0xb1182a  slt         $v1, $a1, $s1
    ctx->pc = 0x7eb338u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7eb33c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7EB33Cu;
    {
        const bool branch_taken_0x7eb33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB33Cu;
        // 0x7eb340: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb33c) {
            ctx->pc = 0x7EB318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb318;
        }
    }
    ctx->pc = 0x7EB344u;
label_7eb344:
    // 0x7eb344: 0xc1fb934  jal         func_7EE4D0
    ctx->pc = 0x7EB344u;
    SET_GPR_U32(ctx, 31, 0x7EB34Cu);
    ctx->pc = 0x7EE4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE4D0u, 0x7EB344u, 0x7EB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB34Cu;
label_7eb34c:
    // 0x7eb34c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7eb34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb354: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EB354u;
    SET_GPR_U32(ctx, 31, 0x7EB35Cu);
    ctx->pc = 0x7EB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB354u;
    // 0x7eb358: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EB354u, 0x7EB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB35Cu;
label_7eb35c:
    // 0x7eb35c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EB35Cu;
    SET_GPR_U32(ctx, 31, 0x7EB364u);
    ctx->pc = 0x7EB360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB35Cu;
    // 0x7eb360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EB35Cu, 0x7EB364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB364u;
label_7eb364:
    // 0x7eb364: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7eb364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7eb368:
    // 0x7eb368: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7eb368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb36c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7eb36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb370: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7eb370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb374: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB374u;
        // 0x7eb378: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB37Cu;
    // 0x7eb37c: 0x0  nop
    ctx->pc = 0x7eb37cu;
    // NOP
}
