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

// Function: FUN_006d1c08
// Address: 0x6d1c08 - 0x6d1e18
void FUN_006d1c08_0x6d1c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d1c08_0x6d1c08");
#endif

    switch (ctx->pc) {
        case 0x6d1c58u: goto label_6d1c58;
        case 0x6d1c64u: goto label_6d1c64;
        case 0x6d1c7cu: goto label_6d1c7c;
        case 0x6d1c90u: goto label_6d1c90;
        case 0x6d1c9cu: goto label_6d1c9c;
        case 0x6d1ca4u: goto label_6d1ca4;
        case 0x6d1cb0u: goto label_6d1cb0;
        case 0x6d1d0cu: goto label_6d1d0c;
        case 0x6d1d38u: goto label_6d1d38;
        case 0x6d1d5cu: goto label_6d1d5c;
        case 0x6d1da8u: goto label_6d1da8;
        case 0x6d1dccu: goto label_6d1dcc;
        default: break;
    }

    ctx->pc = 0x6d1c08u;

    // 0x6d1c08: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6d1c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6d1c0c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d1c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d1c10: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6d1c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6d1c14: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d1c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d1c18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6d1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6d1c1c: 0x247449e8  addiu       $s4, $v1, 0x49E8
    ctx->pc = 0x6d1c1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 18920));
    // 0x6d1c20: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6d1c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6d1c24: 0x245549d8  addiu       $s5, $v0, 0x49D8
    ctx->pc = 0x6d1c24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 18904));
    // 0x6d1c28: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6d1c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6d1c2c: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x6d1c2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c30: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x6d1c30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c34: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6d1c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6d1c38: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6d1c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6d1c3c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d1c3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6d1c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6d1c44: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6d1c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6d1c48: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6d1c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6d1c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d1c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d1c50: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x6d1c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x6d1c54: 0xafb7000c  sw          $s7, 0xC($sp)
    ctx->pc = 0x6d1c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 23));
label_6d1c58:
    // 0x6d1c58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6d1c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c5c: 0xc1c2ce0  jal         func_70B380
    ctx->pc = 0x6D1C5Cu;
    SET_GPR_U32(ctx, 31, 0x6D1C64u);
    ctx->pc = 0x6D1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1C5Cu;
    // 0x6d1c60: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B380u, 0x6D1C5Cu, 0x6D1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1C64u;
label_6d1c64:
    // 0x6d1c64: 0x2413003f  addiu       $s3, $zero, 0x3F
    ctx->pc = 0x6d1c64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6d1c68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d1c68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c6c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6d1c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d1c70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d1c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c74: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6D1C74u;
    SET_GPR_U32(ctx, 31, 0x6D1C7Cu);
    ctx->pc = 0x6D1C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1C74u;
    // 0x6d1c78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6D1C74u, 0x6D1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1C7Cu;
label_6d1c7c:
    // 0x6d1c7c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6d1c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d1c80: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6D1C80u;
    {
        const bool branch_taken_0x6d1c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1C80u;
        // 0x6d1c84: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1c80) {
            ctx->pc = 0x6D1CB8u;
            goto label_6d1cb8;
        }
    }
    ctx->pc = 0x6D1C88u;
    // 0x6d1c88: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6D1C88u;
    SET_GPR_U32(ctx, 31, 0x6D1C90u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6D1C88u, 0x6D1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1C90u;
label_6d1c90:
    // 0x6d1c90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d1c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1c94: 0xc1b62d4  jal         func_6D8B50
    ctx->pc = 0x6D1C94u;
    SET_GPR_U32(ctx, 31, 0x6D1C9Cu);
    ctx->pc = 0x6D1C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1C94u;
    // 0x6d1c98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B50u, 0x6D1C94u, 0x6D1C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1C9Cu;
label_6d1c9c:
    // 0x6d1c9c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6D1C9Cu;
    SET_GPR_U32(ctx, 31, 0x6D1CA4u);
    ctx->pc = 0x6D1CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1C9Cu;
    // 0x6d1ca0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6D1C9Cu, 0x6D1CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1CA4u;
label_6d1ca4:
    // 0x6d1ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d1ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1ca8: 0xc1b62d4  jal         func_6D8B50
    ctx->pc = 0x6D1CA8u;
    SET_GPR_U32(ctx, 31, 0x6D1CB0u);
    ctx->pc = 0x6D1CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1CA8u;
    // 0x6d1cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B50u, 0x6D1CA8u, 0x6D1CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1CB0u;
label_6d1cb0:
    // 0x6d1cb0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6d1cb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1cb4: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6d1cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_6d1cb8:
    // 0x6d1cb8: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6D1CB8u;
    {
        const bool branch_taken_0x6d1cb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1CB8u;
        // 0x6d1cbc: 0x241201ff  addiu       $s2, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1cb8) {
            ctx->pc = 0x6D1CECu;
            goto label_6d1cec;
        }
    }
    ctx->pc = 0x6D1CC0u;
    // 0x6d1cc0: 0x1262000a  beq         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6D1CC0u;
    {
        const bool branch_taken_0x6d1cc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1CC0u;
        // 0x6d1cc4: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1cc0) {
            ctx->pc = 0x6D1CECu;
            goto label_6d1cec;
        }
    }
    ctx->pc = 0x6D1CC8u;
    // 0x6d1cc8: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D1CC8u;
    {
        const bool branch_taken_0x6d1cc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d1cc8) {
            ctx->pc = 0x6D1CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1CC8u;
            // 0x6d1ccc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1CF0u;
            goto label_6d1cf0;
        }
    }
    ctx->pc = 0x6D1CD0u;
    // 0x6d1cd0: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D1CD0u;
    {
        const bool branch_taken_0x6d1cd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1CD0u;
        // 0x6d1cd4: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1cd0) {
            ctx->pc = 0x6D1CECu;
            goto label_6d1cec;
        }
    }
    ctx->pc = 0x6D1CD8u;
    // 0x6d1cd8: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1CD8u;
    {
        const bool branch_taken_0x6d1cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d1cd8) {
            ctx->pc = 0x6D1CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1CD8u;
            // 0x6d1cdc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1CF0u;
            goto label_6d1cf0;
        }
    }
    ctx->pc = 0x6D1CE0u;
    // 0x6d1ce0: 0x1662001f  bne         $s3, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6D1CE0u;
    {
        const bool branch_taken_0x6d1ce0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1CE0u;
        // 0x6d1ce4: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1ce0) {
            ctx->pc = 0x6D1D60u;
            goto label_6d1d60;
        }
    }
    ctx->pc = 0x6D1CE8u;
    // 0x6d1ce8: 0x241201ff  addiu       $s2, $zero, 0x1FF
    ctx->pc = 0x6d1ce8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_6d1cec:
    // 0x6d1cec: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d1cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_6d1cf0:
    // 0x6d1cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d1cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1cf4: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x6d1cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x6d1cf8: 0x24459928  addiu       $a1, $v0, -0x66D8
    ctx->pc = 0x6d1cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940968));
    // 0x6d1cfc: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x6d1cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6d1d00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d1d00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1d04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1D04u;
    SET_GPR_U32(ctx, 31, 0x6D1D0Cu);
    ctx->pc = 0x6D1D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1D04u;
    // 0x6d1d08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1D04u, 0x6D1D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1D0Cu;
label_6d1d0c:
    // 0x6d1d0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6D1D0Cu;
    {
        const bool branch_taken_0x6d1d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D0Cu;
        // 0x6d1d10: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d0c) {
            ctx->pc = 0x6D1D40u;
            goto label_6d1d40;
        }
    }
    ctx->pc = 0x6D1D14u;
    // 0x6d1d14: 0x1052000a  beq         $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x6D1D14u;
    {
        const bool branch_taken_0x6d1d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x6D1D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D14u;
        // 0x6d1d18: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d14) {
            ctx->pc = 0x6D1D40u;
            goto label_6d1d40;
        }
    }
    ctx->pc = 0x6D1D1Cu;
    // 0x6d1d1c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x6d1d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6d1d20: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6d1d20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6d1d24: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d1d24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d1d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1d2c: 0x24459970  addiu       $a1, $v0, -0x6690
    ctx->pc = 0x6d1d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x6d1d30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1D30u;
    SET_GPR_U32(ctx, 31, 0x6D1D38u);
    ctx->pc = 0x6D1D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1D30u;
    // 0x6d1d34: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1D30u, 0x6D1D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1D38u;
label_6d1d38:
    // 0x6d1d38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6D1D38u;
    {
        const bool branch_taken_0x6d1d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D38u;
        // 0x6d1d3c: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d38) {
            ctx->pc = 0x6D1D60u;
            goto label_6d1d60;
        }
    }
    ctx->pc = 0x6D1D40u;
label_6d1d40:
    // 0x6d1d40: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d1d44: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d1d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1d48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d1d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1d4c: 0x244599c8  addiu       $a1, $v0, -0x6638
    ctx->pc = 0x6d1d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941128));
    // 0x6d1d50: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6d1d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1d54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1D54u;
    SET_GPR_U32(ctx, 31, 0x6D1D5Cu);
    ctx->pc = 0x6D1D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1D54u;
    // 0x6d1d58: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1D54u, 0x6D1D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1D5Cu;
label_6d1d5c:
    // 0x6d1d5c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6d1d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_6d1d60:
    // 0x6d1d60: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1D60u;
    {
        const bool branch_taken_0x6d1d60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D60u;
        // 0x6d1d64: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d60) {
            ctx->pc = 0x6D1D78u;
            goto label_6d1d78;
        }
    }
    ctx->pc = 0x6D1D68u;
    // 0x6d1d68: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1D68u;
    {
        const bool branch_taken_0x6d1d68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D68u;
        // 0x6d1d6c: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d68) {
            ctx->pc = 0x6D1D78u;
            goto label_6d1d78;
        }
    }
    ctx->pc = 0x6D1D70u;
    // 0x6d1d70: 0x56020001  bnel        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D1D70u;
    {
        const bool branch_taken_0x6d1d70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d1d70) {
            ctx->pc = 0x6D1D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1D70u;
            // 0x6d1d74: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1D78u;
            goto label_6d1d78;
        }
    }
    ctx->pc = 0x6D1D78u;
label_6d1d78:
    // 0x6d1d78: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6d1d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6d1d7c: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1D7Cu;
    {
        const bool branch_taken_0x6d1d7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D7Cu;
        // 0x6d1d80: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d7c) {
            ctx->pc = 0x6D1D94u;
            goto label_6d1d94;
        }
    }
    ctx->pc = 0x6D1D84u;
    // 0x6d1d84: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1D84u;
    {
        const bool branch_taken_0x6d1d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D1D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1D84u;
        // 0x6d1d88: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1d84) {
            ctx->pc = 0x6D1D94u;
            goto label_6d1d94;
        }
    }
    ctx->pc = 0x6D1D8Cu;
    // 0x6d1d8c: 0x56020001  bnel        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D1D8Cu;
    {
        const bool branch_taken_0x6d1d8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d1d8c) {
            ctx->pc = 0x6D1D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1D8Cu;
            // 0x6d1d90: 0xaeb30000  sw          $s3, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1D94u;
            goto label_6d1d94;
        }
    }
    ctx->pc = 0x6D1D94u;
label_6d1d94:
    // 0x6d1d94: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x6d1d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6d1d98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6d1d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d1d9c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d1d9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6d1da0: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6D1DA0u;
    SET_GPR_U32(ctx, 31, 0x6D1DA8u);
    ctx->pc = 0x6D1DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1DA0u;
    // 0x6d1da4: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6D1DA0u, 0x6D1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1DA8u;
label_6d1da8:
    // 0x6d1da8: 0x26f70008  addiu       $s7, $s7, 0x8
    ctx->pc = 0x6d1da8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x6d1dac: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x6d1dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6d1db0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d1db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1db4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x6d1db4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x6d1db8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6d1db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6d1dbc: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x6d1dbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x6d1dc0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6d1dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6d1dc4: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6D1DC4u;
    SET_GPR_U32(ctx, 31, 0x6D1DCCu);
    ctx->pc = 0x6D1DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1DC4u;
    // 0x6d1dc8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6D1DC4u, 0x6D1DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1DCCu;
label_6d1dcc:
    // 0x6d1dcc: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x6d1dccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    // 0x6d1dd0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x6d1dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6d1dd4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6d1dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6d1dd8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x6d1dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x6d1ddc: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x6d1ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d1de0: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x6D1DE0u;
    {
        const bool branch_taken_0x6d1de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1DE0u;
        // 0x6d1de4: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1de0) {
            ctx->pc = 0x6D1C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d1c58;
        }
    }
    ctx->pc = 0x6D1DE8u;
    // 0x6d1de8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6d1de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d1dec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6d1decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d1df0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6d1df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d1df4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6d1df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d1df8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6d1df8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d1dfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6d1dfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d1e00: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6d1e00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d1e04: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6d1e04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d1e08: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6d1e08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d1e0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d1e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1e10: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1E10u;
        // 0x6d1e14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1E18u;
}
