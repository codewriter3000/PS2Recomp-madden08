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

// Function: FUN_002a1ba0
// Address: 0x2a1ba0 - 0x2a1e5c
void FUN_002a1ba0_0x2a1ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a1ba0_0x2a1ba0");
#endif

    switch (ctx->pc) {
        case 0x2a1c2cu: goto label_2a1c2c;
        case 0x2a1c48u: goto label_2a1c48;
        case 0x2a1c64u: goto label_2a1c64;
        case 0x2a1c80u: goto label_2a1c80;
        case 0x2a1c90u: goto label_2a1c90;
        case 0x2a1cacu: goto label_2a1cac;
        case 0x2a1cdcu: goto label_2a1cdc;
        case 0x2a1cf4u: goto label_2a1cf4;
        case 0x2a1d0cu: goto label_2a1d0c;
        case 0x2a1d20u: goto label_2a1d20;
        case 0x2a1d30u: goto label_2a1d30;
        case 0x2a1d40u: goto label_2a1d40;
        case 0x2a1d50u: goto label_2a1d50;
        case 0x2a1d60u: goto label_2a1d60;
        case 0x2a1d68u: goto label_2a1d68;
        case 0x2a1db0u: goto label_2a1db0;
        case 0x2a1dd0u: goto label_2a1dd0;
        case 0x2a1dfcu: goto label_2a1dfc;
        case 0x2a1e18u: goto label_2a1e18;
        case 0x2a1e2cu: goto label_2a1e2c;
        default: break;
    }

    ctx->pc = 0x2a1ba0u;

    // 0x2a1ba0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x2a1ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x2a1ba4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a1ba8: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x2a1ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x2a1bac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a1bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a1bb0: 0xafa700e0  sw          $a3, 0xE0($sp)
    ctx->pc = 0x2a1bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 7));
    // 0x2a1bb4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1bb8: 0xafa600dc  sw          $a2, 0xDC($sp)
    ctx->pc = 0x2a1bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 6));
    // 0x2a1bbc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2a1bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bc0: 0xafa800e4  sw          $t0, 0xE4($sp)
    ctx->pc = 0x2a1bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 8));
    // 0x2a1bc4: 0x24a5c728  addiu       $a1, $a1, -0x38D8
    ctx->pc = 0x2a1bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952744));
    // 0x2a1bc8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x2a1bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x2a1bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bd0: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x2a1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x2a1bd4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bd8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x2a1bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x2a1bdc: 0x24080032  addiu       $t0, $zero, 0x32
    ctx->pc = 0x2a1bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2a1be0: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x2a1be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x2a1be4: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x2a1be4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1be8: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x2a1be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x2a1bec: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a1becu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bf0: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a1bf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bf4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a1bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a1bf8: 0x8fb10198  lw          $s1, 0x198($sp)
    ctx->pc = 0x2a1bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2a1bfc: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2a1bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2a1c00: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2a1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2a1c04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1c08: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1c08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1c0c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a1c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a1c10: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x2a1c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x2a1c14: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x2a1c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x2a1c18: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x2a1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x2a1c1c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x2a1c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x2a1c20: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2a1c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2a1c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1C24u;
    SET_GPR_U32(ctx, 31, 0x2A1C2Cu);
    ctx->pc = 0x2A1C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C24u;
    // 0x2a1c28: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1C24u, 0x2A1C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C2Cu;
label_2a1c2c:
    // 0x2a1c2c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A1C2Cu;
    {
        const bool branch_taken_0x2a1c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1C2Cu;
        // 0x2a1c30: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1c2c) {
            ctx->pc = 0x2A1CCCu;
            goto label_2a1ccc;
        }
    }
    ctx->pc = 0x2A1C34u;
    // 0x2a1c34: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x2a1c34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a1c38: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x2a1c38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a1c3c: 0x3c140100  lui         $s4, 0x100
    ctx->pc = 0x2a1c3cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)256 << 16));
    // 0x2a1c40: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a1c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a1c44: 0x0  nop
    ctx->pc = 0x2a1c44u;
    // NOP
label_2a1c48:
    // 0x2a1c48: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c50: 0x2445c7a0  addiu       $a1, $v0, -0x3860
    ctx->pc = 0x2a1c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952864));
    // 0x2a1c54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c58: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x2a1c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a1c5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1C5Cu;
    SET_GPR_U32(ctx, 31, 0x2A1C64u);
    ctx->pc = 0x2A1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C5Cu;
    // 0x2a1c60: 0x27a800d4  addiu       $t0, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1C5Cu, 0x2A1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C64u;
label_2a1c64:
    // 0x2a1c64: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A1C64u;
    {
        const bool branch_taken_0x2a1c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1C64u;
        // 0x2a1c68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1c64) {
            ctx->pc = 0x2A1CC8u;
            goto label_2a1cc8;
        }
    }
    ctx->pc = 0x2A1C6Cu;
    // 0x2a1c6c: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x2a1c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a1c70: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a1c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a1c74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a1c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c78: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A1C78u;
    SET_GPR_U32(ctx, 31, 0x2A1C80u);
    ctx->pc = 0x2A1C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C78u;
    // 0x2a1c7c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A1C78u, 0x2A1C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C80u;
label_2a1c80:
    // 0x2a1c80: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2a1c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a1c84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a1c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c88: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A1C88u;
    SET_GPR_U32(ctx, 31, 0x2A1C90u);
    ctx->pc = 0x2A1C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C88u;
    // 0x2a1c8c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A1C88u, 0x2A1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C90u;
label_2a1c90:
    // 0x2a1c90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a1c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a1c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a1c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c9c: 0x2446d618  addiu       $a2, $v0, -0x29E8
    ctx->pc = 0x2a1c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956568));
    // 0x2a1ca0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a1ca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ca4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1CA4u;
    SET_GPR_U32(ctx, 31, 0x2A1CACu);
    ctx->pc = 0x2A1CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1CA4u;
    // 0x2a1ca8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1CA4u, 0x2A1CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1CACu;
label_2a1cac:
    // 0x2a1cac: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x2a1cacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1cb0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a1cb4: 0x3ae03  sra         $s5, $v1, 24
    ctx->pc = 0x2a1cb4u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a1cb8: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2a1cb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2a1cbc: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x2a1cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a1cc0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2A1CC0u;
    {
        const bool branch_taken_0x2a1cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1CC0u;
        // 0x2a1cc4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1cc0) {
            ctx->pc = 0x2A1C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1c48;
        }
    }
    ctx->pc = 0x2A1CC8u;
label_2a1cc8:
    // 0x2a1cc8: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x2a1cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_2a1ccc:
    // 0x2a1ccc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a1cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a1cd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1cd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1CD4u;
    SET_GPR_U32(ctx, 31, 0x2A1CDCu);
    ctx->pc = 0x2A1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1CD4u;
    // 0x2a1cd8: 0x24a5d620  addiu       $a1, $a1, -0x29E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1CD4u, 0x2A1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1CDCu;
label_2a1cdc:
    // 0x2a1cdc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a1ce0: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2a1ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2a1ce4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a1ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a1ce8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1cec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1CECu;
    SET_GPR_U32(ctx, 31, 0x2A1CF4u);
    ctx->pc = 0x2A1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1CECu;
    // 0x2a1cf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1CECu, 0x2A1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1CF4u;
label_2a1cf4:
    // 0x2a1cf4: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2a1cf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a1cf8: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1cfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D04u;
    SET_GPR_U32(ctx, 31, 0x2A1D0Cu);
    ctx->pc = 0x2A1D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D04u;
    // 0x2a1d08: 0x3c120100  lui         $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D04u, 0x2A1D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D0Cu;
label_2a1d0c:
    // 0x2a1d0c: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a1d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a1d10: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a1d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a1d14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D18u;
    SET_GPR_U32(ctx, 31, 0x2A1D20u);
    ctx->pc = 0x2A1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D18u;
    // 0x2a1d1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D18u, 0x2A1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D20u;
label_2a1d20:
    // 0x2a1d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D28u;
    SET_GPR_U32(ctx, 31, 0x2A1D30u);
    ctx->pc = 0x2A1D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D28u;
    // 0x2a1d2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D28u, 0x2A1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D30u;
label_2a1d30:
    // 0x2a1d30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d34: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D38u;
    SET_GPR_U32(ctx, 31, 0x2A1D40u);
    ctx->pc = 0x2A1D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D38u;
    // 0x2a1d3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D38u, 0x2A1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D40u;
label_2a1d40:
    // 0x2a1d40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D48u;
    SET_GPR_U32(ctx, 31, 0x2A1D50u);
    ctx->pc = 0x2A1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D48u;
    // 0x2a1d4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D48u, 0x2A1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D50u;
label_2a1d50:
    // 0x2a1d50: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2a1d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a1d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D58u;
    SET_GPR_U32(ctx, 31, 0x2A1D60u);
    ctx->pc = 0x2A1D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D58u;
    // 0x2a1d5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D58u, 0x2A1D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D60u;
label_2a1d60:
    // 0x2a1d60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a1d60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d64: 0x0  nop
    ctx->pc = 0x2a1d64u;
    // NOP
label_2a1d68:
    // 0x2a1d68: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a1d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a1d6c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2A1D6Cu;
    {
        const bool branch_taken_0x2a1d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D6Cu;
        // 0x2a1d70: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d6c) {
            ctx->pc = 0x2A1DD4u;
            goto label_2a1dd4;
        }
    }
    ctx->pc = 0x2A1D74u;
    // 0x2a1d74: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1D74u;
    {
        const bool branch_taken_0x2a1d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D74u;
        // 0x2a1d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d74) {
            ctx->pc = 0x2A1D88u;
            goto label_2a1d88;
        }
    }
    ctx->pc = 0x2A1D7Cu;
    // 0x2a1d7c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1D80u;
    {
        const bool branch_taken_0x2a1d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D80u;
        // 0x2a1d84: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d80) {
            ctx->pc = 0x2A1DA8u;
            goto label_2a1da8;
        }
    }
    ctx->pc = 0x2A1D88u;
label_2a1d88:
    // 0x2a1d88: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1D88u;
    {
        const bool branch_taken_0x2a1d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D88u;
        // 0x2a1d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d88) {
            ctx->pc = 0x2A1D9Cu;
            goto label_2a1d9c;
        }
    }
    ctx->pc = 0x2A1D90u;
    // 0x2a1d90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1D94u;
    {
        const bool branch_taken_0x2a1d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D94u;
        // 0x2a1d98: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d94) {
            ctx->pc = 0x2A1DA8u;
            goto label_2a1da8;
        }
    }
    ctx->pc = 0x2A1D9Cu;
label_2a1d9c:
    // 0x2a1d9c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A1D9Cu;
    {
        const bool branch_taken_0x2a1d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D9Cu;
        // 0x2a1da0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d9c) {
            ctx->pc = 0x2A1DB8u;
            goto label_2a1db8;
        }
    }
    ctx->pc = 0x2A1DA4u;
    // 0x2a1da4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2a1da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2a1da8:
    // 0x2a1da8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1DA8u;
    SET_GPR_U32(ctx, 31, 0x2A1DB0u);
    ctx->pc = 0x2A1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DA8u;
    // 0x2a1dac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1DA8u, 0x2A1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DB0u;
label_2a1db0:
    // 0x2a1db0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A1DB0u;
    {
        const bool branch_taken_0x2a1db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DB0u;
        // 0x2a1db4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1db0) {
            ctx->pc = 0x2A1DD4u;
            goto label_2a1dd4;
        }
    }
    ctx->pc = 0x2A1DB8u;
label_2a1db8:
    // 0x2a1db8: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A1DB8u;
    {
        const bool branch_taken_0x2a1db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A1DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DB8u;
        // 0x2a1dbc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1db8) {
            ctx->pc = 0x2A1DD4u;
            goto label_2a1dd4;
        }
    }
    ctx->pc = 0x2A1DC0u;
    // 0x2a1dc0: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2a1dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a1dc4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2a1dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a1dc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1DC8u;
    SET_GPR_U32(ctx, 31, 0x2A1DD0u);
    ctx->pc = 0x2A1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DC8u;
    // 0x2a1dcc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1DC8u, 0x2A1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DD0u;
label_2a1dd0:
    // 0x2a1dd0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a1dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a1dd4:
    // 0x2a1dd4: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a1dd4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a1dd8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x2a1dd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a1ddc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A1DDCu;
    {
        const bool branch_taken_0x2a1ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DDCu;
        // 0x2a1de0: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1ddc) {
            ctx->pc = 0x2A1D68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1d68;
        }
    }
    ctx->pc = 0x2A1DE4u;
    // 0x2a1de4: 0x1aa00007  blez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1DE4u;
    {
        const bool branch_taken_0x2a1de4 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2A1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DE4u;
        // 0x2a1de8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1de4) {
            ctx->pc = 0x2A1E04u;
            goto label_2a1e04;
        }
    }
    ctx->pc = 0x2A1DECu;
    // 0x2a1dec: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1df0: 0x24a5c7d0  addiu       $a1, $a1, -0x3830
    ctx->pc = 0x2a1df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952912));
    // 0x2a1df4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1DF4u;
    SET_GPR_U32(ctx, 31, 0x2A1DFCu);
    ctx->pc = 0x2A1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DF4u;
    // 0x2a1df8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1DF4u, 0x2A1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DFCu;
label_2a1dfc:
    // 0x2a1dfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1DFCu;
    {
        const bool branch_taken_0x2a1dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DFCu;
        // 0x2a1e00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1dfc) {
            ctx->pc = 0x2A1E1Cu;
            goto label_2a1e1c;
        }
    }
    ctx->pc = 0x2A1E04u;
label_2a1e04:
    // 0x2a1e04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1e08: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1e0c: 0x24a5c7e8  addiu       $a1, $a1, -0x3818
    ctx->pc = 0x2a1e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952936));
    // 0x2a1e10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1E10u;
    SET_GPR_U32(ctx, 31, 0x2A1E18u);
    ctx->pc = 0x2A1E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1E10u;
    // 0x2a1e14: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1E10u, 0x2A1E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1E18u;
label_2a1e18:
    // 0x2a1e18: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a1e1c:
    // 0x2a1e1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1E1Cu;
    {
        const bool branch_taken_0x2a1e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1E1Cu;
        // 0x2a1e20: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1e1c) {
            ctx->pc = 0x2A1E30u;
            goto label_2a1e30;
        }
    }
    ctx->pc = 0x2A1E24u;
    // 0x2a1e24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A1E24u;
    SET_GPR_U32(ctx, 31, 0x2A1E2Cu);
    ctx->pc = 0x2A1E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1E24u;
    // 0x2a1e28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A1E24u, 0x2A1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1E2Cu;
label_2a1e2c:
    // 0x2a1e2c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x2a1e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_2a1e30:
    // 0x2a1e30: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x2a1e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a1e34: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x2a1e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a1e38: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x2a1e38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a1e3c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x2a1e3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a1e40: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x2a1e40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a1e44: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x2a1e44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a1e48: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x2a1e48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a1e4c: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x2a1e4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a1e50: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2a1e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a1e54: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1E54u;
        // 0x2a1e58: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1E5Cu;
}
