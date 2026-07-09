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

// Function: FUN_001b82a0
// Address: 0x1b82a0 - 0x1b8610
void FUN_001b82a0_0x1b82a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b82a0_0x1b82a0");
#endif

    switch (ctx->pc) {
        case 0x1b82f4u: goto label_1b82f4;
        case 0x1b8314u: goto label_1b8314;
        case 0x1b8364u: goto label_1b8364;
        case 0x1b838cu: goto label_1b838c;
        case 0x1b83b8u: goto label_1b83b8;
        case 0x1b83dcu: goto label_1b83dc;
        case 0x1b8404u: goto label_1b8404;
        case 0x1b844cu: goto label_1b844c;
        case 0x1b8498u: goto label_1b8498;
        case 0x1b84e8u: goto label_1b84e8;
        case 0x1b8508u: goto label_1b8508;
        case 0x1b8530u: goto label_1b8530;
        case 0x1b8560u: goto label_1b8560;
        case 0x1b85c4u: goto label_1b85c4;
        case 0x1b85dcu: goto label_1b85dc;
        default: break;
    }

    ctx->pc = 0x1b82a0u;

    // 0x1b82a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1b82a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1b82a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b82a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b82a8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1b82a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1b82ac: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1b82acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b82b0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1b82b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1b82b4: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x1b82b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b82b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b82b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b82bc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b82bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b82c0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1b82c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1b82c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b82c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b82c8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1b82c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1b82cc: 0x24a5e058  addiu       $a1, $a1, -0x1FA8
    ctx->pc = 0x1b82ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959192));
    // 0x1b82d0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1b82d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1b82d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b82d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b82d8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1b82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1b82dc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1b82dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1b82e0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b82e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b82e4: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1b82e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1b82e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b82e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b82ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B82ECu;
    SET_GPR_U32(ctx, 31, 0x1B82F4u);
    ctx->pc = 0x1B82F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B82ECu;
    // 0x1b82f0: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B82ECu, 0x1B82F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B82F4u;
label_1b82f4:
    // 0x1b82f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b82f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b82f8: 0x160000b8  bnez        $s0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1B82F8u;
    {
        const bool branch_taken_0x1b82f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82F8u;
        // 0x1b82fc: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b82f8) {
            ctx->pc = 0x1B85DCu;
            goto label_1b85dc;
        }
    }
    ctx->pc = 0x1B8300u;
    // 0x1b8300: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1b8300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1b8304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8308: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1b8308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x1b830c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B830Cu;
    SET_GPR_U32(ctx, 31, 0x1B8314u);
    ctx->pc = 0x1B8310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B830Cu;
    // 0x1b8310: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B830Cu, 0x1B8314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8314u;
label_1b8314:
    // 0x1b8314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8318: 0x160000b1  bnez        $s0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1B8318u;
    {
        const bool branch_taken_0x1b8318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8318u;
        // 0x1b831c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8318) {
            ctx->pc = 0x1B85E0u;
            goto label_1b85e0;
        }
    }
    ctx->pc = 0x1B8320u;
    // 0x1b8320: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b8320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b8324: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b8324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b8328: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b8328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b832c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b832cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8330: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b8330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8334: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1b8334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1b8338: 0x24a5e0b0  addiu       $a1, $a1, -0x1F50
    ctx->pc = 0x1b8338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959280));
    // 0x1b833c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b833cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8340: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b8340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b8344: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1b8344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b8348: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1b8348u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b834c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1b834cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b8350: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b8350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b8354: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1b8354u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8358: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b8358u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b835c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B835Cu;
    SET_GPR_U32(ctx, 31, 0x1B8364u);
    ctx->pc = 0x1B8360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B835Cu;
    // 0x1b8360: 0x240b03e0  addiu       $t3, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B835Cu, 0x1B8364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8364u;
label_1b8364:
    // 0x1b8364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8368: 0x16000085  bnez        $s0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1B8368u;
    {
        const bool branch_taken_0x1b8368 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8368u;
        // 0x1b836c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8368) {
            ctx->pc = 0x1B8580u;
            goto label_1b8580;
        }
    }
    ctx->pc = 0x1B8370u;
    // 0x1b8370: 0xa7b30014  sh          $s3, 0x14($sp)
    ctx->pc = 0x1b8370u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 19));
    // 0x1b8374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8378: 0x24a5e160  addiu       $a1, $a1, -0x1EA0
    ctx->pc = 0x1b8378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959456));
    // 0x1b837c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b837cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8380: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1b8380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b8384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8384u;
    SET_GPR_U32(ctx, 31, 0x1B838Cu);
    ctx->pc = 0x1B8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8384u;
    // 0x1b8388: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8384u, 0x1B838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B838Cu;
label_1b838c:
    // 0x1b838c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b838cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8390: 0x1600007b  bnez        $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x1B8390u;
    {
        const bool branch_taken_0x1b8390 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8390u;
        // 0x1b8394: 0x213102a  slt         $v0, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8390) {
            ctx->pc = 0x1B8580u;
            goto label_1b8580;
        }
    }
    ctx->pc = 0x1B8398u;
    // 0x1b8398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b839c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B839Cu;
    {
        const bool branch_taken_0x1b839c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B83A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B839Cu;
        // 0x1b83a0: 0x13ac00  sll         $s5, $s3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b839c) {
            ctx->pc = 0x1B84B8u;
            goto label_1b84b8;
        }
    }
    ctx->pc = 0x1B83A4u;
    // 0x1b83a4: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x1b83a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x1b83a8: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1b83a8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1b83ac: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1b83acu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1b83b0: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1b83b0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1b83b4: 0x0  nop
    ctx->pc = 0x1b83b4u;
    // NOP
label_1b83b8:
    // 0x1b83b8: 0xa7a40014  sh          $a0, 0x14($sp)
    ctx->pc = 0x1b83b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x1b83bc: 0x27c5e190  addiu       $a1, $fp, -0x1E70
    ctx->pc = 0x1b83bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294959504));
    // 0x1b83c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b83c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b83c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b83c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b83c8: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1b83c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1b83cc: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1b83ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b83d0: 0x27a90044  addiu       $t1, $sp, 0x44
    ctx->pc = 0x1b83d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1b83d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B83D4u;
    SET_GPR_U32(ctx, 31, 0x1B83DCu);
    ctx->pc = 0x1B83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83D4u;
    // 0x1b83d8: 0x27aa0048  addiu       $t2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B83D4u, 0x1B83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83DCu;
label_1b83dc:
    // 0x1b83dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b83dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b83e0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B83E0u;
    {
        const bool branch_taken_0x1b83e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83E0u;
        // 0x1b83e4: 0xa7a00032  sh          $zero, 0x32($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b83e0) {
            ctx->pc = 0x1B8408u;
            goto label_1b8408;
        }
    }
    ctx->pc = 0x1B83E8u;
    // 0x1b83e8: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1b83e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1b83ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b83ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b83f0: 0x26e5df50  addiu       $a1, $s7, -0x20B0
    ctx->pc = 0x1b83f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958928));
    // 0x1b83f4: 0x27a60032  addiu       $a2, $sp, 0x32
    ctx->pc = 0x1b83f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x1b83f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b83f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b83fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B83FCu;
    SET_GPR_U32(ctx, 31, 0x1B8404u);
    ctx->pc = 0x1B8400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83FCu;
    // 0x1b8400: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B83FCu, 0x1B8404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8404u;
label_1b8404:
    // 0x1b8404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8408:
    // 0x1b8408: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B8408u;
    {
        const bool branch_taken_0x1b8408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8408u;
        // 0x1b840c: 0x97a20032  lhu         $v0, 0x32($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8408) {
            ctx->pc = 0x1B84B8u;
            goto label_1b84b8;
        }
    }
    ctx->pc = 0x1B8410u;
    // 0x1b8410: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8410u;
    {
        const bool branch_taken_0x1b8410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8410u;
        // 0x1b8414: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8410) {
            ctx->pc = 0x1B8430u;
            goto label_1b8430;
        }
    }
    ctx->pc = 0x1B8418u;
    // 0x1b8418: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1b8418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b841c: 0x97a40032  lhu         $a0, 0x32($sp)
    ctx->pc = 0x1b841cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x1b8420: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b8420u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b8424: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1b8424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b8428: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8428u;
    {
        const bool branch_taken_0x1b8428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8428u;
        // 0x1b842c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8428) {
            ctx->pc = 0x1B8434u;
            goto label_1b8434;
        }
    }
    ctx->pc = 0x1B8430u;
label_1b8430:
    // 0x1b8430: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1b8430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b8434:
    // 0x1b8434: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B8434u;
    {
        const bool branch_taken_0x1b8434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8434u;
        // 0x1b8438: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8434) {
            ctx->pc = 0x1B84B8u;
            goto label_1b84b8;
        }
    }
    ctx->pc = 0x1B843Cu;
    // 0x1b843c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b843cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8440: 0x26c5e1e8  addiu       $a1, $s6, -0x1E18
    ctx->pc = 0x1b8440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959592));
    // 0x1b8444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8444u;
    SET_GPR_U32(ctx, 31, 0x1B844Cu);
    ctx->pc = 0x1B8448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8444u;
    // 0x1b8448: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8444u, 0x1B844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B844Cu;
label_1b844c:
    // 0x1b844c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b844cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8450: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B8450u;
    {
        const bool branch_taken_0x1b8450 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8450u;
        // 0x1b8454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8450) {
            ctx->pc = 0x1B84B8u;
            goto label_1b84b8;
        }
    }
    ctx->pc = 0x1B8458u;
    // 0x1b8458: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b8458u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b845c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B845Cu;
    {
        const bool branch_taken_0x1b845c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B845Cu;
        // 0x1b8460: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b845c) {
            ctx->pc = 0x1B849Cu;
            goto label_1b849c;
        }
    }
    ctx->pc = 0x1B8464u;
    // 0x1b8464: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B8464u;
    {
        const bool branch_taken_0x1b8464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8464u;
        // 0x1b8468: 0x8fa6003c  lw          $a2, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8464) {
            ctx->pc = 0x1B849Cu;
            goto label_1b849c;
        }
    }
    ctx->pc = 0x1B846Cu;
    // 0x1b846c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1b846cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b8470: 0x97a70040  lhu         $a3, 0x40($sp)
    ctx->pc = 0x1b8470u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8474: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b8474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8478: 0x97a20044  lhu         $v0, 0x44($sp)
    ctx->pc = 0x1b8478u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1b847c: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x1b847cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b8480: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1b8480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1b8484: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x1b8484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x1b8488: 0xa7a70008  sh          $a3, 0x8($sp)
    ctx->pc = 0x1b8488u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x1b848c: 0xa7a2000a  sh          $v0, 0xA($sp)
    ctx->pc = 0x1b848cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b8490: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1B8490u;
    SET_GPR_U32(ctx, 31, 0x1B8498u);
    ctx->pc = 0x1B8494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8490u;
    // 0x1b8494: 0xa7a3000c  sh          $v1, 0xC($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1B8490u, 0x1B8498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8498u;
label_1b8498:
    // 0x1b8498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b849c:
    // 0x1b849c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B849Cu;
    {
        const bool branch_taken_0x1b849c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B849Cu;
        // 0x1b84a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b849c) {
            ctx->pc = 0x1B84B8u;
            goto label_1b84b8;
        }
    }
    ctx->pc = 0x1B84A4u;
    // 0x1b84a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1b84a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1b84a8: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1b84a8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1b84ac: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x1b84acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1b84b0: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1B84B0u;
    {
        const bool branch_taken_0x1b84b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B84B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84B0u;
        // 0x1b84b4: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84b0) {
            ctx->pc = 0x1B83B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b83b8;
        }
    }
    ctx->pc = 0x1B84B8u;
label_1b84b8:
    // 0x1b84b8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1b84b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b84bc: 0x152403  sra         $a0, $s5, 16
    ctx->pc = 0x1b84bcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 21), 16));
    // 0x1b84c0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1b84c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b84c4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B84C4u;
    {
        const bool branch_taken_0x1b84c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B84C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B84C4u;
        // 0x1b84c8: 0x8fb20040  lw          $s2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b84c4) {
            ctx->pc = 0x1B8580u;
            goto label_1b8580;
        }
    }
    ctx->pc = 0x1B84CCu;
    // 0x1b84cc: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x1b84ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1b84d0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b84d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b84d4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x1b84d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b84d8: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1b84d8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1b84dc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1b84dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1b84e0: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1b84e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1b84e4: 0x0  nop
    ctx->pc = 0x1b84e4u;
    // NOP
label_1b84e8:
    // 0x1b84e8: 0xa7a40014  sh          $a0, 0x14($sp)
    ctx->pc = 0x1b84e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x1b84ec: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b84ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1b84f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b84f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b84f4: 0x2445e160  addiu       $a1, $v0, -0x1EA0
    ctx->pc = 0x1b84f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959456));
    // 0x1b84f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b84f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b84fc: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1b84fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1b8500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8500u;
    SET_GPR_U32(ctx, 31, 0x1B8508u);
    ctx->pc = 0x1B8504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8500u;
    // 0x1b8504: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8500u, 0x1B8508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8508u;
label_1b8508:
    // 0x1b8508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b850c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B850Cu;
    {
        const bool branch_taken_0x1b850c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B850Cu;
        // 0x1b8510: 0xa7a00032  sh          $zero, 0x32($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b850c) {
            ctx->pc = 0x1B8580u;
            goto label_1b8580;
        }
    }
    ctx->pc = 0x1B8514u;
    // 0x1b8514: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1b8514u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1b8518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b851c: 0x26c5df50  addiu       $a1, $s6, -0x20B0
    ctx->pc = 0x1b851cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294958928));
    // 0x1b8520: 0x27a60032  addiu       $a2, $sp, 0x32
    ctx->pc = 0x1b8520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x1b8524: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b8524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8528u;
    SET_GPR_U32(ctx, 31, 0x1B8530u);
    ctx->pc = 0x1B852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8528u;
    // 0x1b852c: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8528u, 0x1B8530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8530u;
label_1b8530:
    // 0x1b8530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8534: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B8534u;
    {
        const bool branch_taken_0x1b8534 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8534u;
        // 0x1b8538: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8534) {
            ctx->pc = 0x1B8580u;
            goto label_1b8580;
        }
    }
    ctx->pc = 0x1B853Cu;
    // 0x1b853c: 0x97a30032  lhu         $v1, 0x32($sp)
    ctx->pc = 0x1b853cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x1b8540: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x1b8540u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1b8544: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1b8544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b8548: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8548u;
    {
        const bool branch_taken_0x1b8548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8548u;
        // 0x1b854c: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8548) {
            ctx->pc = 0x1B8564u;
            goto label_1b8564;
        }
    }
    ctx->pc = 0x1B8550u;
    // 0x1b8550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8554: 0x26a5e1e8  addiu       $a1, $s5, -0x1E18
    ctx->pc = 0x1b8554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959592));
    // 0x1b8558: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8558u;
    SET_GPR_U32(ctx, 31, 0x1B8560u);
    ctx->pc = 0x1B855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8558u;
    // 0x1b855c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8558u, 0x1B8560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8560u;
label_1b8560:
    // 0x1b8560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8564:
    // 0x1b8564: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8564u;
    {
        const bool branch_taken_0x1b8564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8564u;
        // 0x1b8568: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8564) {
            ctx->pc = 0x1B8580u;
            goto label_1b8580;
        }
    }
    ctx->pc = 0x1B856Cu;
    // 0x1b856c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1b856cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8570: 0x32403  sra         $a0, $v1, 16
    ctx->pc = 0x1b8570u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1b8574: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1b8574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b8578: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1B8578u;
    {
        const bool branch_taken_0x1b8578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8578u;
        // 0x1b857c: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8578) {
            ctx->pc = 0x1B84E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b84e8;
        }
    }
    ctx->pc = 0x1B8580u;
label_1b8580:
    // 0x1b8580: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8580u;
    {
        const bool branch_taken_0x1b8580 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8580u;
        // 0x1b8584: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8580) {
            ctx->pc = 0x1B85A4u;
            goto label_1b85a4;
        }
    }
    ctx->pc = 0x1B8588u;
    // 0x1b8588: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b8588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b858c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B858Cu;
    {
        const bool branch_taken_0x1b858c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B858Cu;
        // 0x1b8590: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b858c) {
            ctx->pc = 0x1B85A4u;
            goto label_1b85a4;
        }
    }
    ctx->pc = 0x1B8594u;
    // 0x1b8594: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8594u;
    {
        const bool branch_taken_0x1b8594 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8594u;
        // 0x1b8598: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8594) {
            ctx->pc = 0x1B85A4u;
            goto label_1b85a4;
        }
    }
    ctx->pc = 0x1B859Cu;
    // 0x1b859c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B859Cu;
    {
        const bool branch_taken_0x1b859c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B85A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B859Cu;
        // 0x1b85a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b859c) {
            ctx->pc = 0x1B85ACu;
            goto label_1b85ac;
        }
    }
    ctx->pc = 0x1B85A4u;
label_1b85a4:
    // 0x1b85a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b85a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b85a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b85a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b85ac:
    // 0x1b85ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B85ACu;
    {
        const bool branch_taken_0x1b85ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85ACu;
        // 0x1b85b0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b85ac) {
            ctx->pc = 0x1B85CCu;
            goto label_1b85cc;
        }
    }
    ctx->pc = 0x1B85B4u;
    // 0x1b85b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B85B4u;
    {
        const bool branch_taken_0x1b85b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85B4u;
        // 0x1b85b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b85b4) {
            ctx->pc = 0x1B85DCu;
            goto label_1b85dc;
        }
    }
    ctx->pc = 0x1B85BCu;
    // 0x1b85bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B85BCu;
    SET_GPR_U32(ctx, 31, 0x1B85C4u);
    ctx->pc = 0x1B85C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B85BCu;
    // 0x1b85c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B85BCu, 0x1B85C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85C4u;
label_1b85c4:
    // 0x1b85c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B85C4u;
    {
        const bool branch_taken_0x1b85c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B85C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85C4u;
        // 0x1b85c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b85c4) {
            ctx->pc = 0x1B85DCu;
            goto label_1b85dc;
        }
    }
    ctx->pc = 0x1B85CCu;
label_1b85cc:
    // 0x1b85cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B85CCu;
    {
        const bool branch_taken_0x1b85cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B85D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85CCu;
        // 0x1b85d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b85cc) {
            ctx->pc = 0x1B85E0u;
            goto label_1b85e0;
        }
    }
    ctx->pc = 0x1B85D4u;
    // 0x1b85d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B85D4u;
    SET_GPR_U32(ctx, 31, 0x1B85DCu);
    ctx->pc = 0x1B85D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B85D4u;
    // 0x1b85d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B85D4u, 0x1B85DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85DCu;
label_1b85dc:
    // 0x1b85dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b85dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b85e0:
    // 0x1b85e0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1b85e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b85e4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1b85e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b85e8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1b85e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b85ec: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1b85ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b85f0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1b85f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b85f4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1b85f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b85f8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1b85f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b85fc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b85fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b8600: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1b8600u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8604: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b8604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8608: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8608u;
        // 0x1b860c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8610u;
}
