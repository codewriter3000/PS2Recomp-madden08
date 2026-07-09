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

// Function: FUN_0064e280
// Address: 0x64e280 - 0x64e350
void FUN_0064e280_0x64e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064e280_0x64e280");
#endif

    switch (ctx->pc) {
        case 0x64e2c0u: goto label_64e2c0;
        case 0x64e2e4u: goto label_64e2e4;
        case 0x64e310u: goto label_64e310;
        case 0x64e338u: goto label_64e338;
        default: break;
    }

    ctx->pc = 0x64e280u;

    // 0x64e280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x64e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x64e284: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x64e284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64e288: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x64e288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x64e28c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x64e28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x64e290: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64e290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e294: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x64e294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x64e298: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64e298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e29c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64E29Cu;
    {
        const bool branch_taken_0x64e29c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E29Cu;
        // 0x64e2a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e29c) {
            ctx->pc = 0x64E2C8u;
            goto label_64e2c8;
        }
    }
    ctx->pc = 0x64E2A4u;
    // 0x64e2a4: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E2A4u;
    {
        const bool branch_taken_0x64e2a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E2A4u;
        // 0x64e2a8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e2a4) {
            ctx->pc = 0x64E2C8u;
            goto label_64e2c8;
        }
    }
    ctx->pc = 0x64E2ACu;
    // 0x64e2ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e2b0: 0x24a574b0  addiu       $a1, $a1, 0x74B0
    ctx->pc = 0x64e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29872));
    // 0x64e2b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64e2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e2b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E2B8u;
    SET_GPR_U32(ctx, 31, 0x64E2C0u);
    ctx->pc = 0x64E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E2B8u;
    // 0x64e2bc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E2B8u, 0x64E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E2C0u;
label_64e2c0:
    // 0x64e2c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x64E2C0u;
    {
        const bool branch_taken_0x64e2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x64e2c0) {
            ctx->pc = 0x64E2E4u;
            goto label_64e2e4;
        }
    }
    ctx->pc = 0x64E2C8u;
label_64e2c8:
    // 0x64e2c8: 0x3a0203ff  xori        $v0, $s0, 0x3FF
    ctx->pc = 0x64e2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1023);
    // 0x64e2cc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64e2d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64e2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e2d4: 0x24a57500  addiu       $a1, $a1, 0x7500
    ctx->pc = 0x64e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29952));
    // 0x64e2d8: 0x222300a  movz        $a2, $s1, $v0
    ctx->pc = 0x64e2d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x64e2dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E2DCu;
    SET_GPR_U32(ctx, 31, 0x64E2E4u);
    ctx->pc = 0x64E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E2DCu;
    // 0x64e2e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E2DCu, 0x64E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E2E4u;
label_64e2e4:
    // 0x64e2e4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x64E2E4u;
    {
        const bool branch_taken_0x64e2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e2e4) {
            ctx->pc = 0x64E2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E2E4u;
            // 0x64e2e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E33Cu;
            goto label_64e33c;
        }
    }
    ctx->pc = 0x64E2ECu;
    // 0x64e2ec: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x64e2ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64e2f0: 0x12120007  beq         $s0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x64E2F0u;
    {
        const bool branch_taken_0x64e2f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x64E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E2F0u;
        // 0x64e2f4: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e2f0) {
            ctx->pc = 0x64E310u;
            goto label_64e310;
        }
    }
    ctx->pc = 0x64E2F8u;
    // 0x64e2f8: 0x3c064147  lui         $a2, 0x4147
    ctx->pc = 0x64e2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16711 << 16));
    // 0x64e2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64e2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e300: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x64e300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x64e304: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x64e304u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x64e308: 0xc192602  jal         func_649808
    ctx->pc = 0x64E308u;
    SET_GPR_U32(ctx, 31, 0x64E310u);
    ctx->pc = 0x64E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E308u;
    // 0x64e30c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x64E308u, 0x64E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E310u;
label_64e310:
    // 0x64e310: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64E310u;
    {
        const bool branch_taken_0x64e310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E310u;
        // 0x64e314: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e310) {
            ctx->pc = 0x64E33Cu;
            goto label_64e33c;
        }
    }
    ctx->pc = 0x64E318u;
    // 0x64e318: 0x12320008  beq         $s1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E318u;
    {
        const bool branch_taken_0x64e318 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x64E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E318u;
        // 0x64e31c: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e318) {
            ctx->pc = 0x64E33Cu;
            goto label_64e33c;
        }
    }
    ctx->pc = 0x64E320u;
    // 0x64e320: 0x3c064147  lui         $a2, 0x4147
    ctx->pc = 0x64e320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16711 << 16));
    // 0x64e324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x64e324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e328: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x64e328u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x64e32c: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x64e32cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x64e330: 0xc192602  jal         func_649808
    ctx->pc = 0x64E330u;
    SET_GPR_U32(ctx, 31, 0x64E338u);
    ctx->pc = 0x64E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E330u;
    // 0x64e334: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x64E330u, 0x64E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E338u;
label_64e338:
    // 0x64e338: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x64e338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_64e33c:
    // 0x64e33c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x64e33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64e340: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x64e340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64e344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64e344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64e348: 0x3e00008  jr          $ra
    ctx->pc = 0x64E348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E348u;
        // 0x64e34c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64E350u;
}
