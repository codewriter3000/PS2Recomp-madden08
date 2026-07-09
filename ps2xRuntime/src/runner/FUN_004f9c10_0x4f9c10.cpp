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

// Function: FUN_004f9c10
// Address: 0x4f9c10 - 0x4fa294
void FUN_004f9c10_0x4f9c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f9c10_0x4f9c10");
#endif

    switch (ctx->pc) {
        case 0x4f9c4cu: goto label_4f9c4c;
        case 0x4f9c64u: goto label_4f9c64;
        case 0x4f9c6cu: goto label_4f9c6c;
        case 0x4f9c7cu: goto label_4f9c7c;
        case 0x4f9ca0u: goto label_4f9ca0;
        case 0x4f9ca8u: goto label_4f9ca8;
        case 0x4f9cc4u: goto label_4f9cc4;
        case 0x4f9cd4u: goto label_4f9cd4;
        case 0x4f9ce0u: goto label_4f9ce0;
        case 0x4f9cf8u: goto label_4f9cf8;
        case 0x4f9d14u: goto label_4f9d14;
        case 0x4f9d24u: goto label_4f9d24;
        case 0x4f9d34u: goto label_4f9d34;
        case 0x4f9d40u: goto label_4f9d40;
        case 0x4f9d54u: goto label_4f9d54;
        case 0x4f9d60u: goto label_4f9d60;
        case 0x4f9d74u: goto label_4f9d74;
        case 0x4f9d7cu: goto label_4f9d7c;
        case 0x4f9d8cu: goto label_4f9d8c;
        case 0x4f9da8u: goto label_4f9da8;
        case 0x4f9db8u: goto label_4f9db8;
        case 0x4f9dd4u: goto label_4f9dd4;
        case 0x4f9ddcu: goto label_4f9ddc;
        case 0x4f9decu: goto label_4f9dec;
        case 0x4f9e08u: goto label_4f9e08;
        case 0x4f9e28u: goto label_4f9e28;
        case 0x4f9e3cu: goto label_4f9e3c;
        case 0x4f9e44u: goto label_4f9e44;
        case 0x4f9e60u: goto label_4f9e60;
        case 0x4f9e70u: goto label_4f9e70;
        case 0x4f9e7cu: goto label_4f9e7c;
        case 0x4f9e88u: goto label_4f9e88;
        case 0x4f9e90u: goto label_4f9e90;
        case 0x4f9eccu: goto label_4f9ecc;
        case 0x4f9ee0u: goto label_4f9ee0;
        case 0x4f9f04u: goto label_4f9f04;
        case 0x4f9f14u: goto label_4f9f14;
        case 0x4f9f40u: goto label_4f9f40;
        case 0x4f9fecu: goto label_4f9fec;
        case 0x4fa00cu: goto label_4fa00c;
        case 0x4fa048u: goto label_4fa048;
        case 0x4fa068u: goto label_4fa068;
        case 0x4fa084u: goto label_4fa084;
        case 0x4fa0c8u: goto label_4fa0c8;
        case 0x4fa0d4u: goto label_4fa0d4;
        case 0x4fa0e4u: goto label_4fa0e4;
        case 0x4fa24cu: goto label_4fa24c;
        case 0x4fa258u: goto label_4fa258;
        default: break;
    }

    ctx->pc = 0x4f9c10u;

    // 0x4f9c10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f9c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f9c14: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f9c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f9c18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f9c18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c1c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f9c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f9c20: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f9c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f9c24: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4f9c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4f9c28: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f9c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f9c2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f9c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f9c30: 0x26340400  addiu       $s4, $s1, 0x400
    ctx->pc = 0x4f9c30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x4f9c34: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4f9c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4f9c38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4f9c38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c3c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f9c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f9c40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4f9c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4f9c44: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F9C44u;
    SET_GPR_U32(ctx, 31, 0x4F9C4Cu);
    ctx->pc = 0x4F9C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C44u;
    // 0x4f9c48: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F9C44u, 0x4F9C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C4Cu;
label_4f9c4c:
    // 0x4f9c4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f9c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c50: 0x56330017  bnel        $s1, $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F9C50u;
    {
        const bool branch_taken_0x4f9c50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x4f9c50) {
            ctx->pc = 0x4F9C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9C50u;
            // 0x4f9c54: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9CB0u;
            goto label_4f9cb0;
        }
    }
    ctx->pc = 0x4F9C58u;
    // 0x4f9c58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c5c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9C5Cu;
    SET_GPR_U32(ctx, 31, 0x4F9C64u);
    ctx->pc = 0x4F9C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C5Cu;
    // 0x4f9c60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9C5Cu, 0x4F9C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C64u;
label_4f9c64:
    // 0x4f9c64: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9C64u;
    SET_GPR_U32(ctx, 31, 0x4F9C6Cu);
    ctx->pc = 0x4F9C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C64u;
    // 0x4f9c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9C64u, 0x4F9C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C6Cu;
label_4f9c6c:
    // 0x4f9c6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9C74u;
    SET_GPR_U32(ctx, 31, 0x4F9C7Cu);
    ctx->pc = 0x4F9C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C74u;
    // 0x4f9c78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9C74u, 0x4F9C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C7Cu;
label_4f9c7c:
    // 0x4f9c7c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f9c84: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4f9c84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f9c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c8c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x4f9c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9c90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f9c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c94: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4f9c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9c98: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4F9C98u;
    SET_GPR_U32(ctx, 31, 0x4F9CA0u);
    ctx->pc = 0x4F9C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C98u;
    // 0x4f9c9c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4F9C98u, 0x4F9CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CA0u;
label_4f9ca0:
    // 0x4f9ca0: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x4F9CA0u;
    SET_GPR_U32(ctx, 31, 0x4F9CA8u);
    ctx->pc = 0x4F9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9CA0u;
    // 0x4f9ca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x4F9CA0u, 0x4F9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CA8u;
label_4f9ca8:
    // 0x4f9ca8: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x4F9CA8u;
    {
        const bool branch_taken_0x4f9ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9CA8u;
        // 0x4f9cac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ca8) {
            ctx->pc = 0x4FA26Cu;
            goto label_4fa26c;
        }
    }
    ctx->pc = 0x4F9CB0u;
label_4f9cb0:
    // 0x4f9cb0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x4f9cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x4f9cb4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F9CB4u;
    {
        const bool branch_taken_0x4f9cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9cb4) {
            ctx->pc = 0x4F9D0Cu;
            goto label_4f9d0c;
        }
    }
    ctx->pc = 0x4F9CBCu;
    // 0x4f9cbc: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4F9CBCu;
    SET_GPR_U32(ctx, 31, 0x4F9CC4u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4F9CBCu, 0x4F9CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CC4u;
label_4f9cc4:
    // 0x4f9cc4: 0x14510011  bne         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F9CC4u;
    {
        const bool branch_taken_0x4f9cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4f9cc4) {
            ctx->pc = 0x4F9D0Cu;
            goto label_4f9d0c;
        }
    }
    ctx->pc = 0x4F9CCCu;
    // 0x4f9ccc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F9CCCu;
    SET_GPR_U32(ctx, 31, 0x4F9CD4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F9CCCu, 0x4F9CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CD4u;
label_4f9cd4:
    // 0x4f9cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9cd8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4F9CD8u;
    SET_GPR_U32(ctx, 31, 0x4F9CE0u);
    ctx->pc = 0x4F9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9CD8u;
    // 0x4f9cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4F9CD8u, 0x4F9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CE0u;
label_4f9ce0:
    // 0x4f9ce0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4f9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f9ce4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9CE4u;
    {
        const bool branch_taken_0x4f9ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9CE4u;
        // 0x4f9ce8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ce4) {
            ctx->pc = 0x4F9D0Cu;
            goto label_4f9d0c;
        }
    }
    ctx->pc = 0x4F9CECu;
    // 0x4f9cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9cf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9CF0u;
    SET_GPR_U32(ctx, 31, 0x4F9CF8u);
    ctx->pc = 0x4F9CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9CF0u;
    // 0x4f9cf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9CF0u, 0x4F9CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CF8u;
label_4f9cf8:
    // 0x4f9cf8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x4f9cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4f9cfc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9d00: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9d00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9d04: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x4F9D04u;
    {
        const bool branch_taken_0x4f9d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D04u;
        // 0x4f9d08: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d04) {
            ctx->pc = 0x4F9EF8u;
            goto label_4f9ef8;
        }
    }
    ctx->pc = 0x4F9D0Cu;
label_4f9d0c:
    // 0x4f9d0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F9D0Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D14u);
    ctx->pc = 0x4F9D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D0Cu;
    // 0x4f9d10: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F9D0Cu, 0x4F9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D14u;
label_4f9d14:
    // 0x4f9d14: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F9D14u;
    {
        const bool branch_taken_0x4f9d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D14u;
        // 0x4f9d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d14) {
            ctx->pc = 0x4F9D6Cu;
            goto label_4f9d6c;
        }
    }
    ctx->pc = 0x4F9D1Cu;
    // 0x4f9d1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F9D1Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D24u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F9D1Cu, 0x4F9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D24u;
label_4f9d24:
    // 0x4f9d24: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F9D24u;
    {
        const bool branch_taken_0x4f9d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9d24) {
            ctx->pc = 0x4F9DA0u;
            goto label_4f9da0;
        }
    }
    ctx->pc = 0x4F9D2Cu;
    // 0x4f9d2c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F9D2Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D34u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F9D2Cu, 0x4F9D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D34u;
label_4f9d34:
    // 0x4f9d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d38: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4F9D38u;
    SET_GPR_U32(ctx, 31, 0x4F9D40u);
    ctx->pc = 0x4F9D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D38u;
    // 0x4f9d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4F9D38u, 0x4F9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D40u;
label_4f9d40:
    // 0x4f9d40: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4f9d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f9d44: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9D44u;
    {
        const bool branch_taken_0x4f9d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D44u;
        // 0x4f9d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d44) {
            ctx->pc = 0x4F9D6Cu;
            goto label_4f9d6c;
        }
    }
    ctx->pc = 0x4F9D4Cu;
    // 0x4f9d4c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F9D4Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D54u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F9D4Cu, 0x4F9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D54u;
label_4f9d54:
    // 0x4f9d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d58: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4F9D58u;
    SET_GPR_U32(ctx, 31, 0x4F9D60u);
    ctx->pc = 0x4F9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D58u;
    // 0x4f9d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4F9D58u, 0x4F9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D60u;
label_4f9d60:
    // 0x4f9d60: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4f9d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4f9d64: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4F9D64u;
    {
        const bool branch_taken_0x4f9d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F9D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D64u;
        // 0x4f9d68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d64) {
            ctx->pc = 0x4F9DA0u;
            goto label_4f9da0;
        }
    }
    ctx->pc = 0x4F9D6Cu;
label_4f9d6c:
    // 0x4f9d6c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9D6Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D74u);
    ctx->pc = 0x4F9D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D6Cu;
    // 0x4f9d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9D6Cu, 0x4F9D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D74u;
label_4f9d74:
    // 0x4f9d74: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9D74u;
    SET_GPR_U32(ctx, 31, 0x4F9D7Cu);
    ctx->pc = 0x4F9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D74u;
    // 0x4f9d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9D74u, 0x4F9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D7Cu;
label_4f9d7c:
    // 0x4f9d7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9D84u;
    SET_GPR_U32(ctx, 31, 0x4F9D8Cu);
    ctx->pc = 0x4F9D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D84u;
    // 0x4f9d88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9D84u, 0x4F9D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D8Cu;
label_4f9d8c:
    // 0x4f9d8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4f9d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f9d90: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9d94: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9d98: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x4F9D98u;
    {
        const bool branch_taken_0x4f9d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D98u;
        // 0x4f9d9c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d98) {
            ctx->pc = 0x4F9EF8u;
            goto label_4f9ef8;
        }
    }
    ctx->pc = 0x4F9DA0u;
label_4f9da0:
    // 0x4f9da0: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x4F9DA0u;
    SET_GPR_U32(ctx, 31, 0x4F9DA8u);
    ctx->pc = 0x4F9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DA0u;
    // 0x4f9da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x4F9DA0u, 0x4F9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DA8u;
label_4f9da8:
    // 0x4f9da8: 0x14400130  bnez        $v0, . + 4 + (0x130 << 2)
    ctx->pc = 0x4F9DA8u;
    {
        const bool branch_taken_0x4f9da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DA8u;
        // 0x4f9dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9da8) {
            ctx->pc = 0x4FA26Cu;
            goto label_4fa26c;
        }
    }
    ctx->pc = 0x4F9DB0u;
    // 0x4f9db0: 0xc13e506  jal         func_4F9418
    ctx->pc = 0x4F9DB0u;
    SET_GPR_U32(ctx, 31, 0x4F9DB8u);
    ctx->pc = 0x4F9DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DB0u;
    // 0x4f9db4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F9418u, 0x4F9DB0u, 0x4F9DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DB8u;
label_4f9db8:
    // 0x4f9db8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F9DB8u;
    {
        const bool branch_taken_0x4f9db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DB8u;
        // 0x4f9dbc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9db8) {
            ctx->pc = 0x4F9E00u;
            goto label_4f9e00;
        }
    }
    ctx->pc = 0x4F9DC0u;
    // 0x4f9dc0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9dc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F9DC4u;
    {
        const bool branch_taken_0x4f9dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DC4u;
        // 0x4f9dc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9dc4) {
            ctx->pc = 0x4F9DDCu;
            goto label_4f9ddc;
        }
    }
    ctx->pc = 0x4F9DCCu;
    // 0x4f9dcc: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9DCCu;
    SET_GPR_U32(ctx, 31, 0x4F9DD4u);
    ctx->pc = 0x4F9DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DCCu;
    // 0x4f9dd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9DCCu, 0x4F9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DD4u;
label_4f9dd4:
    // 0x4f9dd4: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9DD4u;
    SET_GPR_U32(ctx, 31, 0x4F9DDCu);
    ctx->pc = 0x4F9DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DD4u;
    // 0x4f9dd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9DD4u, 0x4F9DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DDCu;
label_4f9ddc:
    // 0x4f9ddc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9de0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9de4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9DE4u;
    SET_GPR_U32(ctx, 31, 0x4F9DECu);
    ctx->pc = 0x4F9DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DE4u;
    // 0x4f9de8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9DE4u, 0x4F9DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DECu;
label_4f9dec:
    // 0x4f9dec: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4f9decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4f9df0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9df4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9df4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9df8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4F9DF8u;
    {
        const bool branch_taken_0x4f9df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DF8u;
        // 0x4f9dfc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9df8) {
            ctx->pc = 0x4F9EF8u;
            goto label_4f9ef8;
        }
    }
    ctx->pc = 0x4F9E00u;
label_4f9e00:
    // 0x4f9e00: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4F9E00u;
    SET_GPR_U32(ctx, 31, 0x4F9E08u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4F9E00u, 0x4F9E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E08u;
label_4f9e08:
    // 0x4f9e08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9E08u;
    {
        const bool branch_taken_0x4f9e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E08u;
        // 0x4f9e0c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e08) {
            ctx->pc = 0x4F9E4Cu;
            goto label_4f9e4c;
        }
    }
    ctx->pc = 0x4F9E10u;
    // 0x4f9e10: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9e14: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9E14u;
    {
        const bool branch_taken_0x4f9e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E14u;
        // 0x4f9e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e14) {
            ctx->pc = 0x4F9E34u;
            goto label_4f9e34;
        }
    }
    ctx->pc = 0x4F9E1Cu;
    // 0x4f9e1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e20: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4F9E20u;
    SET_GPR_U32(ctx, 31, 0x4F9E28u);
    ctx->pc = 0x4F9E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E20u;
    // 0x4f9e24: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4F9E20u, 0x4F9E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E28u;
label_4f9e28:
    // 0x4f9e28: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x4f9e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4f9e2c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F9E2Cu;
    {
        const bool branch_taken_0x4f9e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E2Cu;
        // 0x4f9e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e2c) {
            ctx->pc = 0x4F9E80u;
            goto label_4f9e80;
        }
    }
    ctx->pc = 0x4F9E34u;
label_4f9e34:
    // 0x4f9e34: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9E34u;
    SET_GPR_U32(ctx, 31, 0x4F9E3Cu);
    ctx->pc = 0x4F9E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E34u;
    // 0x4f9e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9E34u, 0x4F9E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E3Cu;
label_4f9e3c:
    // 0x4f9e3c: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9E3Cu;
    SET_GPR_U32(ctx, 31, 0x4F9E44u);
    ctx->pc = 0x4F9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E3Cu;
    // 0x4f9e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9E3Cu, 0x4F9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E44u;
label_4f9e44:
    // 0x4f9e44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4F9E44u;
    {
        const bool branch_taken_0x4f9e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E44u;
        // 0x4f9e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e44) {
            ctx->pc = 0x4F9E80u;
            goto label_4f9e80;
        }
    }
    ctx->pc = 0x4F9E4Cu;
label_4f9e4c:
    // 0x4f9e4c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4f9e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9e50: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9E50u;
    {
        const bool branch_taken_0x4f9e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9e50) {
            ctx->pc = 0x4F9E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9E50u;
            // 0x4f9e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9E80u;
            goto label_4f9e80;
        }
    }
    ctx->pc = 0x4F9E58u;
    // 0x4f9e58: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9E58u;
    SET_GPR_U32(ctx, 31, 0x4F9E60u);
    ctx->pc = 0x4F9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E58u;
    // 0x4f9e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9E58u, 0x4F9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E60u;
label_4f9e60:
    // 0x4f9e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e68: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4F9E68u;
    SET_GPR_U32(ctx, 31, 0x4F9E70u);
    ctx->pc = 0x4F9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E68u;
    // 0x4f9e6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4F9E68u, 0x4F9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E70u;
label_4f9e70:
    // 0x4f9e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e74: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9E74u;
    SET_GPR_U32(ctx, 31, 0x4F9E7Cu);
    ctx->pc = 0x4F9E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E74u;
    // 0x4f9e78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9E74u, 0x4F9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E7Cu;
label_4f9e7c:
    // 0x4f9e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f9e80:
    // 0x4f9e80: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4F9E80u;
    SET_GPR_U32(ctx, 31, 0x4F9E88u);
    ctx->pc = 0x4F9E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E80u;
    // 0x4f9e84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4F9E80u, 0x4F9E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E88u;
label_4f9e88:
    // 0x4f9e88: 0xc13e112  jal         func_4F8448
    ctx->pc = 0x4F9E88u;
    SET_GPR_U32(ctx, 31, 0x4F9E90u);
    ctx->pc = 0x4F9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E88u;
    // 0x4f9e8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F8448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F8448u, 0x4F9E88u, 0x4F9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E90u;
label_4f9e90:
    // 0x4f9e90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f9e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f9e94: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f9e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f9e98: 0x544000f0  bnel        $v0, $zero, . + 4 + (0xF0 << 2)
    ctx->pc = 0x4F9E98u;
    {
        const bool branch_taken_0x4f9e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9e98) {
            ctx->pc = 0x4F9E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9E98u;
            // 0x4f9e9c: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA25Cu;
            goto label_4fa25c;
        }
    }
    ctx->pc = 0x4F9EA0u;
    // 0x4f9ea0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4f9ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9ea4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f9ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9ea8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4f9ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4f9eac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f9eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f9eb0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f9eb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f9eb4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f9eb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9eb8: 0x0  nop
    ctx->pc = 0x4f9eb8u;
    // NOP
    // 0x4f9ebc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4F9EBCu;
    {
        const bool branch_taken_0x4f9ebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f9ebc) {
            ctx->pc = 0x4F9F0Cu;
            goto label_4f9f0c;
        }
    }
    ctx->pc = 0x4F9EC4u;
    // 0x4f9ec4: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x4F9EC4u;
    SET_GPR_U32(ctx, 31, 0x4F9ECCu);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x4F9EC4u, 0x4F9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9ECCu;
label_4f9ecc:
    // 0x4f9ecc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F9ECCu;
    {
        const bool branch_taken_0x4f9ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9ECCu;
        // 0x4f9ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ecc) {
            ctx->pc = 0x4F9F0Cu;
            goto label_4f9f0c;
        }
    }
    ctx->pc = 0x4F9ED4u;
    // 0x4f9ed4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9ed8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9ED8u;
    SET_GPR_U32(ctx, 31, 0x4F9EE0u);
    ctx->pc = 0x4F9EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9ED8u;
    // 0x4f9edc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9ED8u, 0x4F9EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9EE0u;
label_4f9ee0:
    // 0x4f9ee0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f9ee4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9ee8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4f9ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4f9eec: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4f9eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f9ef0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f9ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9ef4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4f9ef8:
    // 0x4f9ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9efc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4F9EFCu;
    SET_GPR_U32(ctx, 31, 0x4F9F04u);
    ctx->pc = 0x4F9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9EFCu;
    // 0x4f9f00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4F9EFCu, 0x4F9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9F04u;
label_4f9f04:
    // 0x4f9f04: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x4F9F04u;
    {
        const bool branch_taken_0x4f9f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9F04u;
        // 0x4f9f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9f04) {
            ctx->pc = 0x4FA26Cu;
            goto label_4fa26c;
        }
    }
    ctx->pc = 0x4F9F0Cu;
label_4f9f0c:
    // 0x4f9f0c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9F0Cu;
    SET_GPR_U32(ctx, 31, 0x4F9F14u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9F0Cu, 0x4F9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9F14u;
label_4f9f14:
    // 0x4f9f14: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9f18: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9f1c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9f20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4f9f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4f9f24: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4f9f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4f9f28: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4f9f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f9f2c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4f9f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f9f30: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4f9f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9f34: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4f9f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9f38: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4F9F38u;
    SET_GPR_U32(ctx, 31, 0x4F9F40u);
    ctx->pc = 0x4F9F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9F38u;
    // 0x4f9f3c: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4F9F38u, 0x4F9F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9F40u;
label_4f9f40:
    // 0x4f9f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f9f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9f44: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9f48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4f9f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f9f4c: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4F9F4Cu;
    {
        const bool branch_taken_0x4f9f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9F4Cu;
        // 0x4f9f50: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9f4c) {
            ctx->pc = 0x4FA0ECu;
            goto label_4fa0ec;
        }
    }
    ctx->pc = 0x4F9F54u;
    // 0x4f9f54: 0x10620065  beq         $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x4F9F54u;
    {
        const bool branch_taken_0x4f9f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f9f54) {
            ctx->pc = 0x4FA0ECu;
            goto label_4fa0ec;
        }
    }
    ctx->pc = 0x4F9F5Cu;
    // 0x4f9f5c: 0x52600006  beql        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F9F5Cu;
    {
        const bool branch_taken_0x4f9f5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9f5c) {
            ctx->pc = 0x4F9F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9F5Cu;
            // 0x4f9f60: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9F78u;
            goto label_4f9f78;
        }
    }
    ctx->pc = 0x4F9F64u;
    // 0x4f9f64: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x4f9f64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x4f9f68: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f9f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f9f6c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x4F9F6Cu;
    {
        const bool branch_taken_0x4f9f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9f6c) {
            ctx->pc = 0x4F9F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9F6Cu;
            // 0x4f9f70: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9F74u;
    // 0x4f9f74: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4f9f74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4f9f78:
    // 0x4f9f78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f9f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f9f7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9F7Cu;
    {
        const bool branch_taken_0x4f9f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9F7Cu;
        // 0x4f9f80: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9f7c) {
            ctx->pc = 0x4F9F8Cu;
            goto label_4f9f8c;
        }
    }
    ctx->pc = 0x4F9F84u;
    // 0x4f9f84: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9F84u;
    {
        const bool branch_taken_0x4f9f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f9f84) {
            ctx->pc = 0x4F9F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9F84u;
            // 0x4f9f88: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9FB4u;
            goto label_4f9fb4;
        }
    }
    ctx->pc = 0x4F9F8Cu;
label_4f9f8c:
    // 0x4f9f8c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4f9f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9f90: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f9f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f9f94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f9f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9f98: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4f9f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f9f9c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f9f9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f9fa0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4f9fa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9fa4: 0x0  nop
    ctx->pc = 0x4f9fa4u;
    // NOP
    // 0x4f9fa8: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x4F9FA8u;
    {
        const bool branch_taken_0x4f9fa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f9fa8) {
            ctx->pc = 0x4F9FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FA8u;
            // 0x4f9fac: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9FB0u;
    // 0x4f9fb0: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4f9fb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4f9fb4:
    // 0x4f9fb4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f9fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f9fb8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9FB8u;
    {
        const bool branch_taken_0x4f9fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9FB8u;
        // 0x4f9fbc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9fb8) {
            ctx->pc = 0x4F9FE0u;
            goto label_4f9fe0;
        }
    }
    ctx->pc = 0x4F9FC0u;
    // 0x4f9fc0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F9FC0u;
    {
        const bool branch_taken_0x4f9fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f9fc0) {
            ctx->pc = 0x4F9FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FC0u;
            // 0x4f9fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9FE4u;
            goto label_4f9fe4;
        }
    }
    ctx->pc = 0x4F9FC8u;
    // 0x4f9fc8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f9fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9fcc: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4f9fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9fd0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f9fd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9fd4: 0x0  nop
    ctx->pc = 0x4f9fd4u;
    // NOP
    // 0x4f9fd8: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9FD8u;
    {
        const bool branch_taken_0x4f9fd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f9fd8) {
            ctx->pc = 0x4F9FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FD8u;
            // 0x4f9fdc: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9FE0u;
label_4f9fe0:
    // 0x4f9fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f9fe4:
    // 0x4f9fe4: 0xc13dd8c  jal         func_4F7630
    ctx->pc = 0x4F9FE4u;
    SET_GPR_U32(ctx, 31, 0x4F9FECu);
    ctx->pc = 0x4F9FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9FE4u;
    // 0x4f9fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7630u, 0x4F9FE4u, 0x4F9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9FECu;
label_4f9fec:
    // 0x4f9fec: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9FECu;
    {
        const bool branch_taken_0x4f9fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9fec) {
            ctx->pc = 0x4F9FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FECu;
            // 0x4f9ff0: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9FF4u;
    // 0x4f9ff4: 0x92420025  lbu         $v0, 0x25($s2)
    ctx->pc = 0x4f9ff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    // 0x4f9ff8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f9ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f9ffc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9FFCu;
    {
        const bool branch_taken_0x4f9ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9ffc) {
            ctx->pc = 0x4FA000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FFCu;
            // 0x4fa000: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4FA004u;
    // 0x4fa004: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4FA004u;
    SET_GPR_U32(ctx, 31, 0x4FA00Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4FA004u, 0x4FA00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA00Cu;
label_4fa00c:
    // 0x4fa00c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fa00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fa010: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA010u;
    {
        const bool branch_taken_0x4fa010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fa010) {
            ctx->pc = 0x4FA014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA010u;
            // 0x4fa014: 0x92420028  lbu         $v0, 0x28($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA020u;
            goto label_4fa020;
        }
    }
    ctx->pc = 0x4FA018u;
    // 0x4fa018: 0xa2400028  sb          $zero, 0x28($s2)
    ctx->pc = 0x4fa018u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
label_4fa01c:
    // 0x4fa01c: 0x92420028  lbu         $v0, 0x28($s2)
    ctx->pc = 0x4fa01cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
label_4fa020:
    // 0x4fa020: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FA020u;
    {
        const bool branch_taken_0x4fa020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA020u;
        // 0x4fa024: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa020) {
            ctx->pc = 0x4FA050u;
            goto label_4fa050;
        }
    }
    ctx->pc = 0x4FA028u;
    // 0x4fa028: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4fa028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fa02c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4fa02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fa030: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x4fa030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa034: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x4fa034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa03c: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x4fa03cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa040: 0xc13ddf6  jal         func_4F77D8
    ctx->pc = 0x4FA040u;
    SET_GPR_U32(ctx, 31, 0x4FA048u);
    ctx->pc = 0x4FA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA040u;
    // 0x4fa044: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F77D8u, 0x4FA040u, 0x4FA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA048u;
label_4fa048:
    // 0x4fa048: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4FA048u;
    {
        const bool branch_taken_0x4fa048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA048u;
        // 0x4fa04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa048) {
            ctx->pc = 0x4FA0CCu;
            goto label_4fa0cc;
        }
    }
    ctx->pc = 0x4FA050u;
label_4fa050:
    // 0x4fa050: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4fa050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4fa054: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4fa054u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4fa058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FA058u;
    {
        const bool branch_taken_0x4fa058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA058u;
        // 0x4fa05c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa058) {
            ctx->pc = 0x4FA070u;
            goto label_4fa070;
        }
    }
    ctx->pc = 0x4FA060u;
    // 0x4fa060: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4FA060u;
    SET_GPR_U32(ctx, 31, 0x4FA068u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4FA060u, 0x4FA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA068u;
label_4fa068:
    // 0x4fa068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA068u;
    {
        const bool branch_taken_0x4fa068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA068u;
        // 0x4fa06c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa068) {
            ctx->pc = 0x4FA074u;
            goto label_4fa074;
        }
    }
    ctx->pc = 0x4FA070u;
label_4fa070:
    // 0x4fa070: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4fa070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4fa074:
    // 0x4fa074: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FA074u;
    {
        const bool branch_taken_0x4fa074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa074) {
            ctx->pc = 0x4FA0A4u;
            goto label_4fa0a4;
        }
    }
    ctx->pc = 0x4FA07Cu;
    // 0x4fa07c: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4FA07Cu;
    SET_GPR_U32(ctx, 31, 0x4FA084u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4FA07Cu, 0x4FA084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA084u;
label_4fa084:
    // 0x4fa084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fa084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa088: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA088u;
    {
        const bool branch_taken_0x4fa088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fa088) {
            ctx->pc = 0x4FA0A4u;
            goto label_4fa0a4;
        }
    }
    ctx->pc = 0x4FA090u;
    // 0x4fa090: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x4fa090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x4fa094: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4fa094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4fa098: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4fa098u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4fa09c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FA09Cu;
    {
        const bool branch_taken_0x4fa09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA09Cu;
        // 0x4fa0a0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa09c) {
            ctx->pc = 0x4FA0C8u;
            goto label_4fa0c8;
        }
    }
    ctx->pc = 0x4FA0A4u;
label_4fa0a4:
    // 0x4fa0a4: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x4fa0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4fa0a8: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x4fa0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4fa0ac: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x4fa0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa0b0: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x4fa0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa0b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fa0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0bc: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x4fa0bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa0c0: 0xc13e160  jal         func_4F8580
    ctx->pc = 0x4FA0C0u;
    SET_GPR_U32(ctx, 31, 0x4FA0C8u);
    ctx->pc = 0x4FA0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA0C0u;
    // 0x4fa0c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F8580u, 0x4FA0C0u, 0x4FA0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA0C8u;
label_4fa0c8:
    // 0x4fa0c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fa0cc:
    // 0x4fa0cc: 0xc13e418  jal         func_4F9060
    ctx->pc = 0x4FA0CCu;
    SET_GPR_U32(ctx, 31, 0x4FA0D4u);
    ctx->pc = 0x4FA0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA0CCu;
    // 0x4fa0d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F9060u, 0x4FA0CCu, 0x4FA0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA0D4u;
label_4fa0d4:
    // 0x4fa0d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fa0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0dc: 0xc13e4ca  jal         func_4F9328
    ctx->pc = 0x4FA0DCu;
    SET_GPR_U32(ctx, 31, 0x4FA0E4u);
    ctx->pc = 0x4FA0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA0DCu;
    // 0x4fa0e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F9328u, 0x4FA0DCu, 0x4FA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA0E4u;
label_4fa0e4:
    // 0x4fa0e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4FA0E4u;
    {
        const bool branch_taken_0x4fa0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA0E4u;
        // 0x4fa0e8: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa0e4) {
            ctx->pc = 0x4FA108u;
            goto label_4fa108;
        }
    }
    ctx->pc = 0x4FA0ECu;
label_4fa0ec:
    // 0x4fa0ec: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4fa0ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4fa0f0: 0x34214f80  ori         $at, $at, 0x4F80
    ctx->pc = 0x4fa0f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20352);
    // 0x4fa0f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fa0f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa0f8: 0x0  nop
    ctx->pc = 0x4fa0f8u;
    // NOP
    // 0x4fa0fc: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x4fa0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x4fa100: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4fa100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4fa104: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4fa104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4fa108:
    // 0x4fa108: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fa108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fa10c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fa10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fa110: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FA110u;
    {
        const bool branch_taken_0x4fa110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA110u;
        // 0x4fa114: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa110) {
            ctx->pc = 0x4FA154u;
            goto label_4fa154;
        }
    }
    ctx->pc = 0x4FA118u;
    // 0x4fa118: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4fa118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4fa11c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA11Cu;
    {
        const bool branch_taken_0x4fa11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA11Cu;
        // 0x4fa120: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa11c) {
            ctx->pc = 0x4FA12Cu;
            goto label_4fa12c;
        }
    }
    ctx->pc = 0x4FA124u;
    // 0x4fa124: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FA124u;
    {
        const bool branch_taken_0x4fa124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fa124) {
            ctx->pc = 0x4FA128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA124u;
            // 0x4fa128: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA158u;
            goto label_4fa158;
        }
    }
    ctx->pc = 0x4FA12Cu;
label_4fa12c:
    // 0x4fa12c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4fa12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fa130: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4fa130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fa134: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fa134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fa138: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fa138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fa13c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4fa13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4fa140: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4fa140u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4fa144: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4fa144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fa148: 0x0  nop
    ctx->pc = 0x4fa148u;
    // NOP
    // 0x4fa14c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA14Cu;
    {
        const bool branch_taken_0x4fa14c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fa14c) {
            ctx->pc = 0x4FA158u;
            goto label_4fa158;
        }
    }
    ctx->pc = 0x4FA154u;
label_4fa154:
    // 0x4fa154: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4fa154u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fa158:
    // 0x4fa158: 0x52a0001a  beql        $s5, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4FA158u;
    {
        const bool branch_taken_0x4fa158 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa158) {
            ctx->pc = 0x4FA15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA158u;
            // 0x4fa15c: 0x92420027  lbu         $v0, 0x27($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA1C4u;
            goto label_4fa1c4;
        }
    }
    ctx->pc = 0x4FA160u;
    // 0x4fa160: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x4fa160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fa164: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4fa164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4fa168: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4fa168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4fa16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fa16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa170: 0x0  nop
    ctx->pc = 0x4fa170u;
    // NOP
    // 0x4fa174: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fa174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fa178: 0x0  nop
    ctx->pc = 0x4fa178u;
    // NOP
    // 0x4fa17c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4FA17Cu;
    {
        const bool branch_taken_0x4fa17c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA17Cu;
        // 0x4fa180: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa17c) {
            ctx->pc = 0x4FA1C0u;
            goto label_4fa1c0;
        }
    }
    ctx->pc = 0x4FA184u;
    // 0x4fa184: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4fa184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4fa188: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4fa188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4fa18c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4fa18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4fa190: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4fa190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4fa194: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA194u;
    {
        const bool branch_taken_0x4fa194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA194u;
        // 0x4fa198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa194) {
            ctx->pc = 0x4FA1A0u;
            goto label_4fa1a0;
        }
    }
    ctx->pc = 0x4FA19Cu;
    // 0x4fa19c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4fa19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fa1a0:
    // 0x4fa1a0: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4fa1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4fa1a4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4fa1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4fa1a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4fa1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4fa1ac: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4fa1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4fa1b0: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4fa1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4fa1b4: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4fa1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4fa1b8: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x4fa1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fa1bc: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4fa1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4fa1c0:
    // 0x4fa1c0: 0x92420027  lbu         $v0, 0x27($s2)
    ctx->pc = 0x4fa1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
label_4fa1c4:
    // 0x4fa1c4: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4FA1C4u;
    {
        const bool branch_taken_0x4fa1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa1c4) {
            ctx->pc = 0x4FA1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA1C4u;
            // 0x4fa1c8: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA25Cu;
            goto label_4fa25c;
        }
    }
    ctx->pc = 0x4FA1CCu;
    // 0x4fa1cc: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x4fa1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4fa1d0: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x4fa1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x4fa1d4: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4fa1d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4fa1d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fa1d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fa1dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fa1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fa1e0: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x4fa1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x4fa1e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fa1e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fa1e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fa1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa1ec: 0x0  nop
    ctx->pc = 0x4fa1ecu;
    // NOP
    // 0x4fa1f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fa1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fa1f4: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x4fa1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x4fa1f8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4fa1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fa1fc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4fa1fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4fa200: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4fa200u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4fa204: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fa204u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fa208: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4fa208u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fa20c: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x4fa20cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa210: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x4fa210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4fa214: 0x5860000b  blezl       $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4FA214u;
    {
        const bool branch_taken_0x4fa214 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x4fa214) {
            ctx->pc = 0x4FA218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA214u;
            // 0x4fa218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA244u;
            goto label_4fa244;
        }
    }
    ctx->pc = 0x4FA21Cu;
    // 0x4fa21c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4fa21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fa220: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4fa220u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4fa224: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FA224u;
    {
        const bool branch_taken_0x4fa224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fa224) {
            ctx->pc = 0x4FA228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA224u;
            // 0x4fa228: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA238u;
            goto label_4fa238;
        }
    }
    ctx->pc = 0x4FA22Cu;
    // 0x4fa22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fa22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa230: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4fa230u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa234: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x4fa234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_4fa238:
    // 0x4fa238: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FA238u;
    {
        const bool branch_taken_0x4fa238 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4fa238) {
            ctx->pc = 0x4FA23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA238u;
            // 0x4fa23c: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA25Cu;
            goto label_4fa25c;
        }
    }
    ctx->pc = 0x4FA240u;
    // 0x4fa240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fa244:
    // 0x4fa244: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4FA244u;
    SET_GPR_U32(ctx, 31, 0x4FA24Cu);
    ctx->pc = 0x4FA248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA244u;
    // 0x4fa248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4FA244u, 0x4FA24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA24Cu;
label_4fa24c:
    // 0x4fa24c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4fa24cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa250: 0xc18165c  jal         func_605970
    ctx->pc = 0x4FA250u;
    SET_GPR_U32(ctx, 31, 0x4FA258u);
    ctx->pc = 0x4FA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA250u;
    // 0x4fa254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4FA250u, 0x4FA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA258u;
label_4fa258:
    // 0x4fa258: 0x92420029  lbu         $v0, 0x29($s2)
    ctx->pc = 0x4fa258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
label_4fa25c:
    // 0x4fa25c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA25Cu;
    {
        const bool branch_taken_0x4fa25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA25Cu;
        // 0x4fa260: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa25c) {
            ctx->pc = 0x4FA268u;
            goto label_4fa268;
        }
    }
    ctx->pc = 0x4FA264u;
    // 0x4fa264: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4fa264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_4fa268:
    // 0x4fa268: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4fa268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4fa26c:
    // 0x4fa26c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4fa26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fa270: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4fa270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fa274: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4fa274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fa278: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4fa278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fa27c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4fa27cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fa280: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4fa280u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fa284: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4fa284u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fa288: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4fa288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fa28c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA28Cu;
        // 0x4fa290: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA294u;
}
