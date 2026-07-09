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

// Function: sub_001E9280
// Address: 0x1e9280 - 0x1e9720
void sub_001E9280_0x1e9280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9280_0x1e9280");
#endif

    switch (ctx->pc) {
        case 0x1e930cu: goto label_1e930c;
        case 0x1e9368u: goto label_1e9368;
        case 0x1e93b4u: goto label_1e93b4;
        case 0x1e93d0u: goto label_1e93d0;
        case 0x1e93f8u: goto label_1e93f8;
        case 0x1e942cu: goto label_1e942c;
        case 0x1e9444u: goto label_1e9444;
        case 0x1e9464u: goto label_1e9464;
        case 0x1e948cu: goto label_1e948c;
        case 0x1e94acu: goto label_1e94ac;
        case 0x1e94bcu: goto label_1e94bc;
        case 0x1e94ccu: goto label_1e94cc;
        case 0x1e94dcu: goto label_1e94dc;
        case 0x1e94ecu: goto label_1e94ec;
        case 0x1e9510u: goto label_1e9510;
        case 0x1e9528u: goto label_1e9528;
        case 0x1e9540u: goto label_1e9540;
        case 0x1e9558u: goto label_1e9558;
        case 0x1e956cu: goto label_1e956c;
        case 0x1e957cu: goto label_1e957c;
        case 0x1e9594u: goto label_1e9594;
        case 0x1e9604u: goto label_1e9604;
        case 0x1e9644u: goto label_1e9644;
        case 0x1e9664u: goto label_1e9664;
        case 0x1e96a8u: goto label_1e96a8;
        case 0x1e96c0u: goto label_1e96c0;
        case 0x1e96dcu: goto label_1e96dc;
        case 0x1e96f0u: goto label_1e96f0;
        default: break;
    }

    ctx->pc = 0x1e9280u;

    // 0x1e9280: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e9280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e9284: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e9284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e9288: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1e9288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1e928c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e928cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e9290: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1e9290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1e9294: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e9294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9298: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e9298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e929c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e929cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e92a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1e92a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1e92a4: 0x24a5c728  addiu       $a1, $a1, -0x38D8
    ctx->pc = 0x1e92a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952744));
    // 0x1e92a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e92a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1e92ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e92acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e92b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1e92b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1e92b4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e92b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e92b8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1e92b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1e92bc: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1e92bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e92c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e92c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e92c4: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x1e92c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1e92c8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1e92c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1e92cc: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1e92ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e92d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e92d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e92d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e92d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e92d8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1e92d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1e92dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e92dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e92e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1e92e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1e92e4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1e92e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1e92e8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e92e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e92ec: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e92ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e92f0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e92f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e92f4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e92f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e92f8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1e92f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1e92fc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1e92fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1e9300: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1e9300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1e9304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9304u;
    SET_GPR_U32(ctx, 31, 0x1E930Cu);
    ctx->pc = 0x1E9308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9304u;
    // 0x1e9308: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9304u, 0x1E930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E930Cu;
label_1e930c:
    // 0x1e930c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1e930cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1e9310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9314: 0x2c6200d3  sltiu       $v0, $v1, 0xD3
    ctx->pc = 0x1e9314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1e9318: 0x104000f5  beqz        $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x1E9318u;
    {
        const bool branch_taken_0x1e9318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9318u;
        // 0x1e931c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9318) {
            ctx->pc = 0x1E96F0u;
            goto label_1e96f0;
        }
    }
    ctx->pc = 0x1E9320u;
    // 0x1e9320: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9320u;
    {
        const bool branch_taken_0x1e9320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E9324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9320u;
        // 0x1e9324: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9320) {
            ctx->pc = 0x1E9334u;
            goto label_1e9334;
        }
    }
    ctx->pc = 0x1E9328u;
    // 0x1e9328: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1e9328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1e932c: 0x104000f1  beqz        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x1E932Cu;
    {
        const bool branch_taken_0x1e932c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E932Cu;
        // 0x1e9330: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e932c) {
            ctx->pc = 0x1E96F4u;
            goto label_1e96f4;
        }
    }
    ctx->pc = 0x1E9334u;
label_1e9334:
    // 0x1e9334: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x1e9334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1e9338: 0x106200ee  beq         $v1, $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x1E9338u;
    {
        const bool branch_taken_0x1e9338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9338u;
        // 0x1e933c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9338) {
            ctx->pc = 0x1E96F4u;
            goto label_1e96f4;
        }
    }
    ctx->pc = 0x1E9340u;
    // 0x1e9340: 0x160000da  bnez        $s0, . + 4 + (0xDA << 2)
    ctx->pc = 0x1E9340u;
    {
        const bool branch_taken_0x1e9340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9340u;
        // 0x1e9344: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9340) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9348u;
    // 0x1e9348: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1e9348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e934c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1e934cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e9350: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e9350u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9354: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1e9354u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e935c: 0x24a5c4d0  addiu       $a1, $a1, -0x3B30
    ctx->pc = 0x1e935cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952144));
    // 0x1e9360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9360u;
    SET_GPR_U32(ctx, 31, 0x1E9368u);
    ctx->pc = 0x1E9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9360u;
    // 0x1e9364: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9360u, 0x1E9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9368u;
label_1e9368:
    // 0x1e9368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e936c: 0x160000cf  bnez        $s0, . + 4 + (0xCF << 2)
    ctx->pc = 0x1E936Cu;
    {
        const bool branch_taken_0x1e936c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E936Cu;
        // 0x1e9370: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e936c) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9374u;
    // 0x1e9374: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9374u;
    {
        const bool branch_taken_0x1e9374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9374u;
        // 0x1e9378: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9374) {
            ctx->pc = 0x1E9394u;
            goto label_1e9394;
        }
    }
    ctx->pc = 0x1E937Cu;
    // 0x1e937c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e937cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9380: 0x24a5c780  addiu       $a1, $a1, -0x3880
    ctx->pc = 0x1e9380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952832));
    // 0x1e9384: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e9384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e938c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E938Cu;
    {
        const bool branch_taken_0x1e938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E938Cu;
        // 0x1e9390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e938c) {
            ctx->pc = 0x1E93ACu;
            goto label_1e93ac;
        }
    }
    ctx->pc = 0x1E9394u;
label_1e9394:
    // 0x1e9394: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e9394u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e9398: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e939c: 0x24a5c7c0  addiu       $a1, $a1, -0x3840
    ctx->pc = 0x1e939cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952896));
    // 0x1e93a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e93a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e93a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e93a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e93ac:
    // 0x1e93ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E93ACu;
    SET_GPR_U32(ctx, 31, 0x1E93B4u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E93ACu, 0x1E93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93B4u;
label_1e93b4:
    // 0x1e93b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e93b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93b8: 0x160000bc  bnez        $s0, . + 4 + (0xBC << 2)
    ctx->pc = 0x1E93B8u;
    {
        const bool branch_taken_0x1e93b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E93BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93B8u;
        // 0x1e93bc: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e93b8) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E93C0u;
    // 0x1e93c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93c4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1e93c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e93c8: 0xc07a768  jal         func_1E9DA0
    ctx->pc = 0x1E93C8u;
    SET_GPR_U32(ctx, 31, 0x1E93D0u);
    ctx->pc = 0x1E93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E93C8u;
    // 0x1e93cc: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DA0u, 0x1E93C8u, 0x1E93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93D0u;
label_1e93d0:
    // 0x1e93d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e93d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93d4: 0x160000b5  bnez        $s0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1E93D4u;
    {
        const bool branch_taken_0x1e93d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93D4u;
        // 0x1e93d8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e93d4) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E93DCu;
    // 0x1e93dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e93dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93e0: 0x24a5c808  addiu       $a1, $a1, -0x37F8
    ctx->pc = 0x1e93e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952968));
    // 0x1e93e4: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1e93e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e93e8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1e93e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e93ec: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1e93ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e93f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E93F0u;
    SET_GPR_U32(ctx, 31, 0x1E93F8u);
    ctx->pc = 0x1E93F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E93F0u;
    // 0x1e93f4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E93F0u, 0x1E93F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E93F8u;
label_1e93f8:
    // 0x1e93f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e93f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e93fc: 0x160000ab  bnez        $s0, . + 4 + (0xAB << 2)
    ctx->pc = 0x1E93FCu;
    {
        const bool branch_taken_0x1e93fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E93FCu;
        // 0x1e9400: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e93fc) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9404u;
    // 0x1e9404: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e9404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e9408: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E9408u;
    {
        const bool branch_taken_0x1e9408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9408u;
        // 0x1e940c: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9408) {
            ctx->pc = 0x1E9468u;
            goto label_1e9468;
        }
    }
    ctx->pc = 0x1E9410u;
    // 0x1e9410: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1e9410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e9414: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E9414u;
    {
        const bool branch_taken_0x1e9414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E9418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9414u;
        // 0x1e9418: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9414) {
            ctx->pc = 0x1E9468u;
            goto label_1e9468;
        }
    }
    ctx->pc = 0x1E941Cu;
    // 0x1e941c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e941cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9424: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E9424u;
    SET_GPR_U32(ctx, 31, 0x1E942Cu);
    ctx->pc = 0x1E9428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9424u;
    // 0x1e9428: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E9424u, 0x1E942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E942Cu;
label_1e942c:
    // 0x1e942c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E942Cu;
    {
        const bool branch_taken_0x1e942c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E942Cu;
        // 0x1e9430: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e942c) {
            ctx->pc = 0x1E9448u;
            goto label_1e9448;
        }
    }
    ctx->pc = 0x1E9434u;
    // 0x1e9434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9438: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e9438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e943c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E943Cu;
    SET_GPR_U32(ctx, 31, 0x1E9444u);
    ctx->pc = 0x1E9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E943Cu;
    // 0x1e9440: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E943Cu, 0x1E9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9444u;
label_1e9444:
    // 0x1e9444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e9448:
    // 0x1e9448: 0x16000098  bnez        $s0, . + 4 + (0x98 << 2)
    ctx->pc = 0x1E9448u;
    {
        const bool branch_taken_0x1e9448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9448u;
        // 0x1e944c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9448) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9450u;
    // 0x1e9450: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1e9450u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9454: 0x24a5c860  addiu       $a1, $a1, -0x37A0
    ctx->pc = 0x1e9454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953056));
    // 0x1e9458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e945c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E945Cu;
    SET_GPR_U32(ctx, 31, 0x1E9464u);
    ctx->pc = 0x1E9460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E945Cu;
    // 0x1e9460: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E945Cu, 0x1E9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9464u;
label_1e9464:
    // 0x1e9464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e9468:
    // 0x1e9468: 0x16000090  bnez        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1E9468u;
    {
        const bool branch_taken_0x1e9468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9468u;
        // 0x1e946c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9468) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9470u;
    // 0x1e9470: 0x24110064  addiu       $s1, $zero, 0x64
    ctx->pc = 0x1e9470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e9474: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1e9474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e9478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e9478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e947c: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x1e947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x1e9480: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1e9480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1e9484: 0xc079fd4  jal         func_1E7F50
    ctx->pc = 0x1E9484u;
    SET_GPR_U32(ctx, 31, 0x1E948Cu);
    ctx->pc = 0x1E9488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9484u;
    // 0x1e9488: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F50u, 0x1E9484u, 0x1E948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E948Cu;
label_1e948c:
    // 0x1e948c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1e948cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9490: 0x0  nop
    ctx->pc = 0x1e9490u;
    // NOP
    // 0x1e9494: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9494u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9498: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1e9498u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1e949c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e949cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e94a0: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x1e94a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1e94a4: 0xc079f74  jal         func_1E7DD0
    ctx->pc = 0x1E94A4u;
    SET_GPR_U32(ctx, 31, 0x1E94ACu);
    ctx->pc = 0x1E94A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94A4u;
    // 0x1e94a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7DD0u, 0x1E94A4u, 0x1E94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94ACu;
label_1e94ac:
    // 0x1e94ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e94acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e94b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e94b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e94b4: 0xc07ba38  jal         func_1EE8E0
    ctx->pc = 0x1E94B4u;
    SET_GPR_U32(ctx, 31, 0x1E94BCu);
    ctx->pc = 0x1E94B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94B4u;
    // 0x1e94b8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE8E0u, 0x1E94B4u, 0x1E94BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94BCu;
label_1e94bc:
    // 0x1e94bc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e94bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e94c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e94c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e94c4: 0xc07ba38  jal         func_1EE8E0
    ctx->pc = 0x1E94C4u;
    SET_GPR_U32(ctx, 31, 0x1E94CCu);
    ctx->pc = 0x1E94C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94C4u;
    // 0x1e94c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE8E0u, 0x1E94C4u, 0x1E94CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94CCu;
label_1e94cc:
    // 0x1e94cc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e94ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e94d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e94d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e94d4: 0xc07ba38  jal         func_1EE8E0
    ctx->pc = 0x1E94D4u;
    SET_GPR_U32(ctx, 31, 0x1E94DCu);
    ctx->pc = 0x1E94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94D4u;
    // 0x1e94d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE8E0u, 0x1E94D4u, 0x1E94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94DCu;
label_1e94dc:
    // 0x1e94dc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e94dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e94e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e94e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e94e4: 0xc07ba38  jal         func_1EE8E0
    ctx->pc = 0x1E94E4u;
    SET_GPR_U32(ctx, 31, 0x1E94ECu);
    ctx->pc = 0x1E94E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E94E4u;
    // 0x1e94e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE8E0u, 0x1E94E4u, 0x1E94ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94ECu;
label_1e94ec:
    // 0x1e94ec: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E94ECu;
    {
        const bool branch_taken_0x1e94ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E94F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E94ECu;
        // 0x1e94f0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e94ec) {
            ctx->pc = 0x1E94FCu;
            goto label_1e94fc;
        }
    }
    ctx->pc = 0x1E94F4u;
    // 0x1e94f4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e94f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e94f8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e94f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1e94fc:
    // 0x1e94fc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1e94fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e9500: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e9500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9504: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e9504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9508: 0xc07b898  jal         func_1EE260
    ctx->pc = 0x1E9508u;
    SET_GPR_U32(ctx, 31, 0x1E9510u);
    ctx->pc = 0x1E950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9508u;
    // 0x1e950c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE260u, 0x1E9508u, 0x1E9510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9510u;
label_1e9510:
    // 0x1e9510: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1e9510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e9514: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e9514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e9518: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e9518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e951c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e951cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9520: 0xc07b898  jal         func_1EE260
    ctx->pc = 0x1E9520u;
    SET_GPR_U32(ctx, 31, 0x1E9528u);
    ctx->pc = 0x1E9524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9520u;
    // 0x1e9524: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE260u, 0x1E9520u, 0x1E9528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9528u;
label_1e9528:
    // 0x1e9528: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1e9528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e952c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e952cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e9530: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e9530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e9534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9538: 0xc07b898  jal         func_1EE260
    ctx->pc = 0x1E9538u;
    SET_GPR_U32(ctx, 31, 0x1E9540u);
    ctx->pc = 0x1E953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9538u;
    // 0x1e953c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE260u, 0x1E9538u, 0x1E9540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9540u;
label_1e9540:
    // 0x1e9540: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1e9540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e9544: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e9544u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e9548: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e9548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e954c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e954cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9550: 0xc07b898  jal         func_1EE260
    ctx->pc = 0x1E9550u;
    SET_GPR_U32(ctx, 31, 0x1E9558u);
    ctx->pc = 0x1E9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9550u;
    // 0x1e9554: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE260u, 0x1E9550u, 0x1E9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9558u;
label_1e9558:
    // 0x1e9558: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1e9558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e955c: 0x2223821  addu        $a3, $s1, $v0
    ctx->pc = 0x1e955cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e9560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9564: 0xc083b88  jal         func_20EE20
    ctx->pc = 0x1E9564u;
    SET_GPR_U32(ctx, 31, 0x1E956Cu);
    ctx->pc = 0x1E9568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9564u;
    // 0x1e9568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE20u, 0x1E9564u, 0x1E956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E956Cu;
label_1e956c:
    // 0x1e956c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1e956cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e9570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9574: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x1E9574u;
    SET_GPR_U32(ctx, 31, 0x1E957Cu);
    ctx->pc = 0x1E9578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9574u;
    // 0x1e9578: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x1E9574u, 0x1E957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E957Cu;
label_1e957c:
    // 0x1e957c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e957cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9584: 0x24a5bd30  addiu       $a1, $a1, -0x42D0
    ctx->pc = 0x1e9584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
    // 0x1e9588: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x1e9588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1e958c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E958Cu;
    SET_GPR_U32(ctx, 31, 0x1E9594u);
    ctx->pc = 0x1E9590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E958Cu;
    // 0x1e9590: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E958Cu, 0x1E9594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9594u;
label_1e9594:
    // 0x1e9594: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1e9594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9598: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E9598u;
    {
        const bool branch_taken_0x1e9598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9598u;
        // 0x1e959c: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9598) {
            ctx->pc = 0x1E95D0u;
            goto label_1e95d0;
        }
    }
    ctx->pc = 0x1E95A0u;
    // 0x1e95a0: 0x2c820032  sltiu       $v0, $a0, 0x32
    ctx->pc = 0x1e95a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1e95a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E95A4u;
    {
        const bool branch_taken_0x1e95a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E95A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95A4u;
        // 0x1e95a8: 0x8f8256a0  lw          $v0, 0x56A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e95a4) {
            ctx->pc = 0x1E95D0u;
            goto label_1e95d0;
        }
    }
    ctx->pc = 0x1E95ACu;
    // 0x1e95ac: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e95acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e95b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E95B0u;
    {
        const bool branch_taken_0x1e95b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e95b0) {
            ctx->pc = 0x1E95B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E95B0u;
            // 0x1e95b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E95B8u;
            goto label_1e95b8;
        }
    }
    ctx->pc = 0x1E95B8u;
label_1e95b8:
    // 0x1e95b8: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x1e95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x1e95bc: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x1e95bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e95c0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1e95c0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e95c4: 0x1012  mflo        $v0
    ctx->pc = 0x1e95c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e95c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E95C8u;
    {
        const bool branch_taken_0x1e95c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E95CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E95C8u;
        // 0x1e95cc: 0x2444000a  addiu       $a0, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e95c8) {
            ctx->pc = 0x1E95D8u;
            goto label_1e95d8;
        }
    }
    ctx->pc = 0x1E95D0u;
label_1e95d0:
    // 0x1e95d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x1e95d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x1e95d4: 0x8c842e10  lw          $a0, 0x2E10($a0)
    ctx->pc = 0x1e95d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E10u));
label_1e95d8:
    // 0x1e95d8: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x1e95d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e95dc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E95DCu;
    {
        const bool branch_taken_0x1e95dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e95dc) {
            ctx->pc = 0x1E95E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E95DCu;
            // 0x1e95e0: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E95F0u;
            goto label_1e95f0;
        }
    }
    ctx->pc = 0x1E95E4u;
    // 0x1e95e4: 0x2a220065  slti        $v0, $s1, 0x65
    ctx->pc = 0x1e95e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1e95e8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e95e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e95ec: 0x222180b  movn        $v1, $s1, $v0
    ctx->pc = 0x1e95ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1e95f0:
    // 0x1e95f0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1e95f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e95f4: 0x1624000a  bne         $s1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E95F4u;
    {
        const bool branch_taken_0x1e95f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e95f4) {
            ctx->pc = 0x1E9620u;
            goto label_1e9620;
        }
    }
    ctx->pc = 0x1E95FCu;
    // 0x1e95fc: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1E95FCu;
    SET_GPR_U32(ctx, 31, 0x1E9604u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1E95FCu, 0x1E9604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9604u;
label_1e9604:
    // 0x1e9604: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x1e9604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x1e9608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1e9608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e960c: 0x0  nop
    ctx->pc = 0x1e960cu;
    // NOP
    // 0x1e9610: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1e9610u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1e9614: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e9614u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e9618: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1e9618u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e961c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e961cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1e9620:
    // 0x1e9620: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1e9620u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9624: 0x0  nop
    ctx->pc = 0x1e9624u;
    // NOP
    // 0x1e9628: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9628u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e962c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1e962cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1e9630: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1e9630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1e9634: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1e9634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e9638: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e9638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e963c: 0xc07bb24  jal         func_1EEC90
    ctx->pc = 0x1E963Cu;
    SET_GPR_U32(ctx, 31, 0x1E9644u);
    ctx->pc = 0x1E9640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E963Cu;
    // 0x1e9640: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEC90u, 0x1E963Cu, 0x1E9644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9644u;
label_1e9644:
    // 0x1e9644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9648: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E9648u;
    {
        const bool branch_taken_0x1e9648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9648u;
        // 0x1e964c: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9648) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9650u;
    // 0x1e9650: 0x26a5c4d0  addiu       $a1, $s5, -0x3B30
    ctx->pc = 0x1e9650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952144));
    // 0x1e9654: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1e9654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e965c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E965Cu;
    SET_GPR_U32(ctx, 31, 0x1E9664u);
    ctx->pc = 0x1E9660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E965Cu;
    // 0x1e9660: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E965Cu, 0x1E9664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9664u;
label_1e9664:
    // 0x1e9664: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9668: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E9668u;
    {
        const bool branch_taken_0x1e9668 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9668u;
        // 0x1e966c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9668) {
            ctx->pc = 0x1E96ACu;
            goto label_1e96ac;
        }
    }
    ctx->pc = 0x1E9670u;
    // 0x1e9670: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9670u;
    {
        const bool branch_taken_0x1e9670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9670u;
        // 0x1e9674: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9670) {
            ctx->pc = 0x1E968Cu;
            goto label_1e968c;
        }
    }
    ctx->pc = 0x1E9678u;
    // 0x1e9678: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e967c: 0x24a5c780  addiu       $a1, $a1, -0x3880
    ctx->pc = 0x1e967cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952832));
    // 0x1e9680: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e9680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9684: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9684u;
    {
        const bool branch_taken_0x1e9684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9684u;
        // 0x1e9688: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9684) {
            ctx->pc = 0x1E96A0u;
            goto label_1e96a0;
        }
    }
    ctx->pc = 0x1E968Cu;
label_1e968c:
    // 0x1e968c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e968cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e9690: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9694: 0x24a5c7c0  addiu       $a1, $a1, -0x3840
    ctx->pc = 0x1e9694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952896));
    // 0x1e9698: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e9698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e969c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e969cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e96a0:
    // 0x1e96a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E96A0u;
    SET_GPR_U32(ctx, 31, 0x1E96A8u);
    ctx->pc = 0x1E96A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96A0u;
    // 0x1e96a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E96A0u, 0x1E96A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96A8u;
label_1e96a8:
    // 0x1e96a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e96a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e96ac:
    // 0x1e96ac: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E96ACu;
    {
        const bool branch_taken_0x1e96ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E96B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E96ACu;
        // 0x1e96b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e96ac) {
            ctx->pc = 0x1E96F0u;
            goto label_1e96f0;
        }
    }
    ctx->pc = 0x1E96B4u;
    // 0x1e96b4: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x1e96b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x1e96b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E96B8u;
    SET_GPR_U32(ctx, 31, 0x1E96C0u);
    ctx->pc = 0x1E96BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96B8u;
    // 0x1e96bc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E96B8u, 0x1E96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96C0u;
label_1e96c0:
    // 0x1e96c0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E96C0u;
    {
        const bool branch_taken_0x1e96c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E96C0u;
        // 0x1e96c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e96c0) {
            ctx->pc = 0x1E96F4u;
            goto label_1e96f4;
        }
    }
    ctx->pc = 0x1E96C8u;
    // 0x1e96c8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E96C8u;
    {
        const bool branch_taken_0x1e96c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E96C8u;
        // 0x1e96cc: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e96c8) {
            ctx->pc = 0x1E96E4u;
            goto label_1e96e4;
        }
    }
    ctx->pc = 0x1E96D0u;
    // 0x1e96d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e96d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e96d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E96D4u;
    SET_GPR_U32(ctx, 31, 0x1E96DCu);
    ctx->pc = 0x1E96D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96D4u;
    // 0x1e96d8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E96D4u, 0x1E96DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96DCu;
label_1e96dc:
    // 0x1e96dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E96DCu;
    {
        const bool branch_taken_0x1e96dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E96E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E96DCu;
        // 0x1e96e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e96dc) {
            ctx->pc = 0x1E96F0u;
            goto label_1e96f0;
        }
    }
    ctx->pc = 0x1E96E4u;
label_1e96e4:
    // 0x1e96e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e96e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e96e8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E96E8u;
    SET_GPR_U32(ctx, 31, 0x1E96F0u);
    ctx->pc = 0x1E96ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E96E8u;
    // 0x1e96ec: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E96E8u, 0x1E96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E96F0u;
label_1e96f0:
    // 0x1e96f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e96f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e96f4:
    // 0x1e96f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1e96f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e96f8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1e96f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e96fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1e96fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e9700: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e9700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e9704: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1e9704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e9708: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e9708u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e970c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1e970cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9710: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e9710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9714: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9714u;
        // 0x1e9718: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E971Cu;
    // 0x1e971c: 0x0  nop
    ctx->pc = 0x1e971cu;
    // NOP
}
