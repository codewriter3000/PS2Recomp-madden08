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

// Function: FUN_007b6f40
// Address: 0x7b6f40 - 0x7b7020
void FUN_007b6f40_0x7b6f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b6f40_0x7b6f40");
#endif

    switch (ctx->pc) {
        case 0x7b6f40u: goto label_7b6f40;
        case 0x7b6f44u: goto label_7b6f44;
        case 0x7b6f48u: goto label_7b6f48;
        case 0x7b6f4cu: goto label_7b6f4c;
        case 0x7b6f50u: goto label_7b6f50;
        case 0x7b6f54u: goto label_7b6f54;
        case 0x7b6f58u: goto label_7b6f58;
        case 0x7b6f5cu: goto label_7b6f5c;
        case 0x7b6f60u: goto label_7b6f60;
        case 0x7b6f64u: goto label_7b6f64;
        case 0x7b6f68u: goto label_7b6f68;
        case 0x7b6f6cu: goto label_7b6f6c;
        case 0x7b6f70u: goto label_7b6f70;
        case 0x7b6f74u: goto label_7b6f74;
        case 0x7b6f78u: goto label_7b6f78;
        case 0x7b6f7cu: goto label_7b6f7c;
        case 0x7b6f80u: goto label_7b6f80;
        case 0x7b6f84u: goto label_7b6f84;
        case 0x7b6f88u: goto label_7b6f88;
        case 0x7b6f8cu: goto label_7b6f8c;
        case 0x7b6f90u: goto label_7b6f90;
        case 0x7b6f94u: goto label_7b6f94;
        case 0x7b6f98u: goto label_7b6f98;
        case 0x7b6f9cu: goto label_7b6f9c;
        case 0x7b6fa0u: goto label_7b6fa0;
        case 0x7b6fa4u: goto label_7b6fa4;
        case 0x7b6fa8u: goto label_7b6fa8;
        case 0x7b6facu: goto label_7b6fac;
        case 0x7b6fb0u: goto label_7b6fb0;
        case 0x7b6fb4u: goto label_7b6fb4;
        case 0x7b6fb8u: goto label_7b6fb8;
        case 0x7b6fbcu: goto label_7b6fbc;
        case 0x7b6fc0u: goto label_7b6fc0;
        case 0x7b6fc4u: goto label_7b6fc4;
        case 0x7b6fc8u: goto label_7b6fc8;
        case 0x7b6fccu: goto label_7b6fcc;
        case 0x7b6fd0u: goto label_7b6fd0;
        case 0x7b6fd4u: goto label_7b6fd4;
        case 0x7b6fd8u: goto label_7b6fd8;
        case 0x7b6fdcu: goto label_7b6fdc;
        case 0x7b6fe0u: goto label_7b6fe0;
        case 0x7b6fe4u: goto label_7b6fe4;
        case 0x7b6fe8u: goto label_7b6fe8;
        case 0x7b6fecu: goto label_7b6fec;
        case 0x7b6ff0u: goto label_7b6ff0;
        case 0x7b6ff4u: goto label_7b6ff4;
        case 0x7b6ff8u: goto label_7b6ff8;
        case 0x7b6ffcu: goto label_7b6ffc;
        case 0x7b7000u: goto label_7b7000;
        case 0x7b7004u: goto label_7b7004;
        case 0x7b7008u: goto label_7b7008;
        case 0x7b700cu: goto label_7b700c;
        case 0x7b7010u: goto label_7b7010;
        case 0x7b7014u: goto label_7b7014;
        case 0x7b7018u: goto label_7b7018;
        case 0x7b701cu: goto label_7b701c;
        default: break;
    }

    ctx->pc = 0x7b6f40u;

label_7b6f40:
    // 0x7b6f40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b6f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7b6f44:
    // 0x7b6f44: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7b6f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
label_7b6f48:
    // 0x7b6f48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b6f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7b6f4c:
    // 0x7b6f4c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x7b6f4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7b6f50:
    // 0x7b6f50: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b6f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f54:
    // 0x7b6f54: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b6f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7b6f58:
    // 0x7b6f58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b6f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f5c:
    // 0x7b6f5c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b6f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7b6f60:
    // 0x7b6f60: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x7b6f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_7b6f64:
    // 0x7b6f64: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x7b6f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7b6f68:
    // 0x7b6f68: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x7b6f68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7b6f6c:
    // 0x7b6f6c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7b6f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_7b6f70:
    // 0x7b6f70: 0x24426298  addiu       $v0, $v0, 0x6298
    ctx->pc = 0x7b6f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25240));
label_7b6f74:
    // 0x7b6f74: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b6f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7b6f78:
    // 0x7b6f78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b6f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f7c:
    // 0x7b6f7c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x7b6f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_7b6f80:
    // 0x7b6f80: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7b6f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7b6f84:
    // 0x7b6f84: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b6f84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f88:
    // 0x7b6f88: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7b6f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_7b6f8c:
    // 0x7b6f8c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7b6f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7b6f90:
    // 0x7b6f90: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x7b6f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
label_7b6f94:
    // 0x7b6f94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b6f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f98:
    // 0x7b6f98: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7b6f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7b6f9c:
    // 0x7b6f9c: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x7b6f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
label_7b6fa0:
    // 0x7b6fa0: 0xa3a00034  sb          $zero, 0x34($sp)
    ctx->pc = 0x7b6fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 0));
label_7b6fa4:
    // 0x7b6fa4: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x7b6fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_7b6fa8:
    // 0x7b6fa8: 0xa3a00028  sb          $zero, 0x28($sp)
    ctx->pc = 0x7b6fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 0));
label_7b6fac:
    // 0x7b6fac: 0xc1ed946  jal         func_7B6518
label_7b6fb0:
    if (ctx->pc == 0x7B6FB0u) {
        ctx->pc = 0x7B6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FACu;
        // 0x7b6fb0: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6FB4u;
        goto label_7b6fb4;
    }
    ctx->pc = 0x7B6FACu;
    SET_GPR_U32(ctx, 31, 0x7B6FB4u);
    ctx->pc = 0x7B6FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6FACu;
    // 0x7b6fb0: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6518u, 0x7B6FACu, 0x7B6FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6FB4u;
label_7b6fb4:
    // 0x7b6fb4: 0xc1edfd8  jal         func_7B7F60
label_7b6fb8:
    if (ctx->pc == 0x7B6FB8u) {
        ctx->pc = 0x7B6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FB4u;
        // 0x7b6fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6FBCu;
        goto label_7b6fbc;
    }
    ctx->pc = 0x7B6FB4u;
    SET_GPR_U32(ctx, 31, 0x7B6FBCu);
    ctx->pc = 0x7B6FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6FB4u;
    // 0x7b6fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7B6FB4u, 0x7B6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6FBCu;
label_7b6fbc:
    // 0x7b6fbc: 0x8fb00030  lw          $s0, 0x30($sp)
    ctx->pc = 0x7b6fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7b6fc0:
    // 0x7b6fc0: 0x6000003  bltz        $s0, . + 4 + (0x3 << 2)
label_7b6fc4:
    if (ctx->pc == 0x7B6FC4u) {
        ctx->pc = 0x7B6FC8u;
        goto label_7b6fc8;
    }
    ctx->pc = 0x7B6FC0u;
    {
        const bool branch_taken_0x7b6fc0 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x7b6fc0) {
            ctx->pc = 0x7B6FD0u;
            goto label_7b6fd0;
        }
    }
    ctx->pc = 0x7B6FC8u;
label_7b6fc8:
    // 0x7b6fc8: 0x12120004  beq         $s0, $s2, . + 4 + (0x4 << 2)
label_7b6fcc:
    if (ctx->pc == 0x7B6FCCu) {
        ctx->pc = 0x7B6FD0u;
        goto label_7b6fd0;
    }
    ctx->pc = 0x7B6FC8u;
    {
        const bool branch_taken_0x7b6fc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x7b6fc8) {
            ctx->pc = 0x7B6FDCu;
            goto label_7b6fdc;
        }
    }
    ctx->pc = 0x7B6FD0u;
label_7b6fd0:
    // 0x7b6fd0: 0xc1f808e  jal         func_7E0238
label_7b6fd4:
    if (ctx->pc == 0x7B6FD4u) {
        ctx->pc = 0x7B6FD8u;
        goto label_7b6fd8;
    }
    ctx->pc = 0x7B6FD0u;
    SET_GPR_U32(ctx, 31, 0x7B6FD8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B6FD0u, 0x7B6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6FD8u;
label_7b6fd8:
    // 0x7b6fd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b6fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b6fdc:
    // 0x7b6fdc: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_7b6fe0:
    if (ctx->pc == 0x7B6FE0u) {
        ctx->pc = 0x7B6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FDCu;
        // 0x7b6fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6FE4u;
        goto label_7b6fe4;
    }
    ctx->pc = 0x7B6FDCu;
    {
        const bool branch_taken_0x7b6fdc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FDCu;
        // 0x7b6fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6fdc) {
            ctx->pc = 0x7B6FF0u;
            goto label_7b6ff0;
        }
    }
    ctx->pc = 0x7B6FE4u;
label_7b6fe4:
    // 0x7b6fe4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b6fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b6fe8:
    // 0x7b6fe8: 0x260f809  jalr        $s3
label_7b6fec:
    if (ctx->pc == 0x7B6FECu) {
        ctx->pc = 0x7B6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FE8u;
        // 0x7b6fec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6FF0u;
        goto label_7b6ff0;
    }
    ctx->pc = 0x7B6FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x7B6FF0u);
        ctx->pc = 0x7B6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FE8u;
        // 0x7b6fec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6FE8u, 0x7B6FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B6FF0u;
label_7b6ff0:
    // 0x7b6ff0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b6ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b6ff4:
    // 0x7b6ff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b6ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b6ff8:
    // 0x7b6ff8: 0xc1f8062  jal         func_7E0188
label_7b6ffc:
    if (ctx->pc == 0x7B6FFCu) {
        ctx->pc = 0x7B6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6FF8u;
        // 0x7b6ffc: 0x51800b  movn        $s0, $v0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7000u;
        goto label_7b7000;
    }
    ctx->pc = 0x7B6FF8u;
    SET_GPR_U32(ctx, 31, 0x7B7000u);
    ctx->pc = 0x7B6FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6FF8u;
    // 0x7b6ffc: 0x51800b  movn        $s0, $v0, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6FF8u, 0x7B7000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7000u;
label_7b7000:
    // 0x7b7000: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b7004:
    // 0x7b7004: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b7004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b7008:
    // 0x7b7008: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b7008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b700c:
    // 0x7b700c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b700cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b7010:
    // 0x7b7010: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b7010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b7014:
    // 0x7b7014: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7b7014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7b7018:
    // 0x7b7018: 0x3e00008  jr          $ra
label_7b701c:
    if (ctx->pc == 0x7B701Cu) {
        ctx->pc = 0x7B701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7018u;
        // 0x7b701c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7020u;
        goto label_fallthrough_0x7b7018;
    }
    ctx->pc = 0x7B7018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7018u;
        // 0x7b701c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b7018:
    ctx->pc = 0x7B7020u;
}
