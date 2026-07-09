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

// Function: FUN_003e1c88
// Address: 0x3e1c88 - 0x3e1fd8
void FUN_003e1c88_0x3e1c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e1c88_0x3e1c88");
#endif

    switch (ctx->pc) {
        case 0x3e1cfcu: goto label_3e1cfc;
        case 0x3e1d14u: goto label_3e1d14;
        case 0x3e1d40u: goto label_3e1d40;
        case 0x3e1d58u: goto label_3e1d58;
        case 0x3e1d60u: goto label_3e1d60;
        case 0x3e1d68u: goto label_3e1d68;
        case 0x3e1d80u: goto label_3e1d80;
        case 0x3e1d94u: goto label_3e1d94;
        case 0x3e1da8u: goto label_3e1da8;
        case 0x3e1dc0u: goto label_3e1dc0;
        case 0x3e1dd4u: goto label_3e1dd4;
        case 0x3e1df4u: goto label_3e1df4;
        case 0x3e1e04u: goto label_3e1e04;
        case 0x3e1e10u: goto label_3e1e10;
        case 0x3e1e38u: goto label_3e1e38;
        case 0x3e1e4cu: goto label_3e1e4c;
        case 0x3e1e5cu: goto label_3e1e5c;
        case 0x3e1e64u: goto label_3e1e64;
        case 0x3e1e7cu: goto label_3e1e7c;
        case 0x3e1e94u: goto label_3e1e94;
        case 0x3e1eb0u: goto label_3e1eb0;
        case 0x3e1edcu: goto label_3e1edc;
        case 0x3e1f0cu: goto label_3e1f0c;
        case 0x3e1f2cu: goto label_3e1f2c;
        case 0x3e1f54u: goto label_3e1f54;
        case 0x3e1f88u: goto label_3e1f88;
        case 0x3e1fa0u: goto label_3e1fa0;
        default: break;
    }

    ctx->pc = 0x3e1c88u;

    // 0x3e1c88: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x3e1c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x3e1c8c: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x3e1c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x3e1c90: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x3e1c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x3e1c94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e1c94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1c98: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x3e1c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x3e1c9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e1c9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ca0: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x3e1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x3e1ca4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3e1ca4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ca8: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x3e1ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x3e1cac: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x3e1cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x3e1cb0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x3e1cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x3e1cb4: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x3e1cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x3e1cb8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x3e1cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x3e1cbc: 0x96820010  lhu         $v0, 0x10($s4)
    ctx->pc = 0x3e1cbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e1cc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e1cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e1cc4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E1CC4u;
    {
        const bool branch_taken_0x3e1cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1CC4u;
        // 0x3e1cc8: 0x96770090  lhu         $s7, 0x90($s3) (Delay Slot)
        SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1cc4) {
            ctx->pc = 0x3E1CFCu;
            goto label_3e1cfc;
        }
    }
    ctx->pc = 0x3E1CCCu;
    // 0x3e1ccc: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x3e1cccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1cd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E1CD0u;
    {
        const bool branch_taken_0x3e1cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1CD0u;
        // 0x3e1cd4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1cd0) {
            ctx->pc = 0x3E1CE0u;
            goto label_3e1ce0;
        }
    }
    ctx->pc = 0x3E1CD8u;
    // 0x3e1cd8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E1CD8u;
    {
        const bool branch_taken_0x3e1cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E1CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1CD8u;
        // 0x3e1cdc: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1cd8) {
            ctx->pc = 0x3E1CE8u;
            goto label_3e1ce8;
        }
    }
    ctx->pc = 0x3E1CE0u;
label_3e1ce0:
    // 0x3e1ce0: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x3E1CE0u;
    {
        const bool branch_taken_0x3e1ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1CE0u;
        // 0x3e1ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1ce0) {
            ctx->pc = 0x3E1FACu;
            goto label_3e1fac;
        }
    }
    ctx->pc = 0x3E1CE8u;
label_3e1ce8:
    // 0x3e1ce8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1cec: 0x24e710b0  addiu       $a3, $a3, 0x10B0
    ctx->pc = 0x3e1cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4272));
    // 0x3e1cf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e1cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1cf4: 0xc0f868a  jal         func_3E1A28
    ctx->pc = 0x3E1CF4u;
    SET_GPR_U32(ctx, 31, 0x3E1CFCu);
    ctx->pc = 0x3E1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1CF4u;
    // 0x3e1cf8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1A28u, 0x3E1CF4u, 0x3E1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1CFCu;
label_3e1cfc:
    // 0x3e1cfc: 0x96620090  lhu         $v0, 0x90($s3)
    ctx->pc = 0x3e1cfcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x3e1d00: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x3E1D00u;
    {
        const bool branch_taken_0x3e1d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e1d00) {
            ctx->pc = 0x3E1D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1D00u;
            // 0x3e1d04: 0x96630090  lhu         $v1, 0x90($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1E24u;
            goto label_3e1e24;
        }
    }
    ctx->pc = 0x3E1D08u;
    // 0x3e1d08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1d0c: 0xc0f8612  jal         func_3E1848
    ctx->pc = 0x3E1D0Cu;
    SET_GPR_U32(ctx, 31, 0x3E1D14u);
    ctx->pc = 0x3E1D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1D0Cu;
    // 0x3e1d10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1848u, 0x3E1D0Cu, 0x3E1D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D14u;
label_3e1d14:
    // 0x3e1d14: 0x928301aa  lbu         $v1, 0x1AA($s4)
    ctx->pc = 0x3e1d14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 426)));
    // 0x3e1d18: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3E1D18u;
    {
        const bool branch_taken_0x3e1d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1D18u;
        // 0x3e1d1c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1d18) {
            ctx->pc = 0x3E1D44u;
            goto label_3e1d44;
        }
    }
    ctx->pc = 0x3E1D20u;
    // 0x3e1d20: 0x8e6200b0  lw          $v0, 0xB0($s3)
    ctx->pc = 0x3e1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x3e1d24: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E1D24u;
    {
        const bool branch_taken_0x3e1d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e1d24) {
            ctx->pc = 0x3E1D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1D24u;
            // 0x3e1d28: 0x8e6300b0  lw          $v1, 0xB0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1D48u;
            goto label_3e1d48;
        }
    }
    ctx->pc = 0x3E1D2Cu;
    // 0x3e1d2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e1d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1d34: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3e1d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1d38: 0xc0f8564  jal         func_3E1590
    ctx->pc = 0x3E1D38u;
    SET_GPR_U32(ctx, 31, 0x3E1D40u);
    ctx->pc = 0x3E1D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1D38u;
    // 0x3e1d3c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1590u, 0x3E1D38u, 0x3E1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D40u;
label_3e1d40:
    // 0x3e1d40: 0xae6200b0  sw          $v0, 0xB0($s3)
    ctx->pc = 0x3e1d40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 176), GPR_U32(ctx, 2));
label_3e1d44:
    // 0x3e1d44: 0x8e6300b0  lw          $v1, 0xB0($s3)
    ctx->pc = 0x3e1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
label_3e1d48:
    // 0x3e1d48: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x3e1d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3e1d4c: 0x28620001  slti        $v0, $v1, 0x1
    ctx->pc = 0x3e1d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x3e1d50: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3E1D50u;
    SET_GPR_U32(ctx, 31, 0x3E1D58u);
    ctx->pc = 0x3E1D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1D50u;
    // 0x3e1d54: 0x62a80a  movz        $s5, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3E1D50u, 0x3E1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D58u;
label_3e1d58:
    // 0x3e1d58: 0xc0f522a  jal         func_3D48A8
    ctx->pc = 0x3E1D58u;
    SET_GPR_U32(ctx, 31, 0x3E1D60u);
    ctx->pc = 0x3D48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D48A8u, 0x3E1D58u, 0x3E1D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D60u;
label_3e1d60:
    // 0x3e1d60: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3E1D60u;
    SET_GPR_U32(ctx, 31, 0x3E1D68u);
    ctx->pc = 0x3E1D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1D60u;
    // 0x3e1d64: 0xae6200a0  sw          $v0, 0xA0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3E1D60u, 0x3E1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D68u;
label_3e1d68:
    // 0x3e1d68: 0x8e6400a0  lw          $a0, 0xA0($s3)
    ctx->pc = 0x3e1d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x3e1d6c: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3E1D6Cu;
    {
        const bool branch_taken_0x3e1d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1D6Cu;
        // 0x3e1d70: 0x3c056d69  lui         $a1, 0x6D69 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1d6c) {
            ctx->pc = 0x3E1E18u;
            goto label_3e1e18;
        }
    }
    ctx->pc = 0x3E1D74u;
    // 0x3e1d74: 0x8e86011c  lw          $a2, 0x11C($s4)
    ctx->pc = 0x3e1d74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x3e1d78: 0xc0f8656  jal         func_3E1958
    ctx->pc = 0x3E1D78u;
    SET_GPR_U32(ctx, 31, 0x3E1D80u);
    ctx->pc = 0x3E1D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1D78u;
    // 0x3e1d7c: 0x34a56e70  ori         $a1, $a1, 0x6E70 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28272);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1958u, 0x3E1D78u, 0x3E1D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D80u;
label_3e1d80:
    // 0x3e1d80: 0x8e6400a0  lw          $a0, 0xA0($s3)
    ctx->pc = 0x3e1d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x3e1d84: 0x3c056d6f  lui         $a1, 0x6D6F
    ctx->pc = 0x3e1d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28015 << 16));
    // 0x3e1d88: 0x8e860120  lw          $a2, 0x120($s4)
    ctx->pc = 0x3e1d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 288)));
    // 0x3e1d8c: 0xc0f8656  jal         func_3E1958
    ctx->pc = 0x3E1D8Cu;
    SET_GPR_U32(ctx, 31, 0x3E1D94u);
    ctx->pc = 0x3E1D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1D8Cu;
    // 0x3e1d90: 0x34a57574  ori         $a1, $a1, 0x7574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1958u, 0x3E1D8Cu, 0x3E1D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1D94u;
label_3e1d94:
    // 0x3e1d94: 0x8e6400a0  lw          $a0, 0xA0($s3)
    ctx->pc = 0x3e1d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x3e1d98: 0x3c056d77  lui         $a1, 0x6D77
    ctx->pc = 0x3e1d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28023 << 16));
    // 0x3e1d9c: 0x8e860124  lw          $a2, 0x124($s4)
    ctx->pc = 0x3e1d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
    // 0x3e1da0: 0xc0f8656  jal         func_3E1958
    ctx->pc = 0x3E1DA0u;
    SET_GPR_U32(ctx, 31, 0x3E1DA8u);
    ctx->pc = 0x3E1DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1DA0u;
    // 0x3e1da4: 0x34a56964  ori         $a1, $a1, 0x6964 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26980);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1958u, 0x3E1DA0u, 0x3E1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1DA8u;
label_3e1da8:
    // 0x3e1da8: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x3e1da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3e1dac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e1dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1db0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e1db0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1db4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x3e1db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3e1db8: 0xc0f8624  jal         func_3E1890
    ctx->pc = 0x3E1DB8u;
    SET_GPR_U32(ctx, 31, 0x3E1DC0u);
    ctx->pc = 0x3E1DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1DB8u;
    // 0x3e1dbc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1890u, 0x3E1DB8u, 0x3E1DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1DC0u;
label_3e1dc0:
    // 0x3e1dc0: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3e1dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3e1dc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e1dc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1dc8: 0x261010d0  addiu       $s0, $s0, 0x10D0
    ctx->pc = 0x3e1dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4304));
    // 0x3e1dcc: 0xc0f839e  jal         func_3E0E78
    ctx->pc = 0x3E1DCCu;
    SET_GPR_U32(ctx, 31, 0x3E1DD4u);
    ctx->pc = 0x3E1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1DCCu;
    // 0x3e1dd0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E78u, 0x3E1DCCu, 0x3E1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1DD4u;
label_3e1dd4:
    // 0x3e1dd4: 0x96690094  lhu         $t1, 0x94($s3)
    ctx->pc = 0x3e1dd4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 148)));
    // 0x3e1dd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e1dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ddc: 0x96680092  lhu         $t0, 0x92($s3)
    ctx->pc = 0x3e1ddcu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 146)));
    // 0x3e1de0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x3e1de0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1de4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3e1de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1de8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e1de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1dec: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3E1DECu;
    SET_GPR_U32(ctx, 31, 0x3E1DF4u);
    ctx->pc = 0x3E1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1DECu;
    // 0x3e1df0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3E1DECu, 0x3E1DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1DF4u;
label_3e1df4:
    // 0x3e1df4: 0x8e6400a0  lw          $a0, 0xA0($s3)
    ctx->pc = 0x3e1df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x3e1df8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e1df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1dfc: 0xc0f527c  jal         func_3D49F0
    ctx->pc = 0x3E1DFCu;
    SET_GPR_U32(ctx, 31, 0x3E1E04u);
    ctx->pc = 0x3E1E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1DFCu;
    // 0x3e1e00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D49F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D49F0u, 0x3E1DFCu, 0x3E1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E04u;
label_3e1e04:
    // 0x3e1e04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e1e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e1e08: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3E1E08u;
    SET_GPR_U32(ctx, 31, 0x3E1E10u);
    ctx->pc = 0x3E1E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E08u;
    // 0x3e1e0c: 0xa6630090  sh          $v1, 0x90($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3E1E08u, 0x3E1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E10u;
label_3e1e10:
    // 0x3e1e10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E1E10u;
    {
        const bool branch_taken_0x3e1e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1E10u;
        // 0x3e1e14: 0xae6200ac  sw          $v0, 0xAC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1e10) {
            ctx->pc = 0x3E1E20u;
            goto label_3e1e20;
        }
    }
    ctx->pc = 0x3E1E18u;
label_3e1e18:
    // 0x3e1e18: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e1e1c: 0xa6620090  sh          $v0, 0x90($s3)
    ctx->pc = 0x3e1e1cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 2));
label_3e1e20:
    // 0x3e1e20: 0x96630090  lhu         $v1, 0x90($s3)
    ctx->pc = 0x3e1e20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
label_3e1e24:
    // 0x3e1e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e1e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e1e28: 0x5462003b  bnel        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x3E1E28u;
    {
        const bool branch_taken_0x3e1e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e1e28) {
            ctx->pc = 0x3E1E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1E28u;
            // 0x3e1e2c: 0x96630090  lhu         $v1, 0x90($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1F18u;
            goto label_3e1f18;
        }
    }
    ctx->pc = 0x3E1E30u;
    // 0x3e1e30: 0xc0f529e  jal         func_3D4A78
    ctx->pc = 0x3E1E30u;
    SET_GPR_U32(ctx, 31, 0x3E1E38u);
    ctx->pc = 0x3E1E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E30u;
    // 0x3e1e34: 0x8e6400a0  lw          $a0, 0xA0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4A78u, 0x3E1E30u, 0x3E1E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E38u;
label_3e1e38:
    // 0x3e1e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e1e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1e3c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E1E3Cu;
    {
        const bool branch_taken_0x3e1e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e1e3c) {
            ctx->pc = 0x3E1EA8u;
            goto label_3e1ea8;
        }
    }
    ctx->pc = 0x3E1E44u;
    // 0x3e1e44: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3E1E44u;
    SET_GPR_U32(ctx, 31, 0x3E1E4Cu);
    ctx->pc = 0x3E1E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E44u;
    // 0x3e1e48: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3E1E44u, 0x3E1E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E4Cu;
label_3e1e4c:
    // 0x3e1e4c: 0x8e860038  lw          $a2, 0x38($s4)
    ctx->pc = 0x3e1e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x3e1e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e1e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1e54: 0xc0f8cb2  jal         func_3E32C8
    ctx->pc = 0x3E1E54u;
    SET_GPR_U32(ctx, 31, 0x3E1E5Cu);
    ctx->pc = 0x3E1E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E54u;
    // 0x3e1e58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E32C8u, 0x3E1E54u, 0x3E1E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E5Cu;
label_3e1e5c:
    // 0x3e1e5c: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3E1E5Cu;
    SET_GPR_U32(ctx, 31, 0x3E1E64u);
    ctx->pc = 0x3E1E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E5Cu;
    // 0x3e1e60: 0xae6200a4  sw          $v0, 0xA4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3E1E5Cu, 0x3E1E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E64u;
label_3e1e64:
    // 0x3e1e64: 0x8e6200a4  lw          $v0, 0xA4($s3)
    ctx->pc = 0x3e1e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
    // 0x3e1e68: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E1E68u;
    {
        const bool branch_taken_0x3e1e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1E68u;
        // 0x3e1e6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1e68) {
            ctx->pc = 0x3E1EA0u;
            goto label_3e1ea0;
        }
    }
    ctx->pc = 0x3E1E70u;
    // 0x3e1e70: 0x26650090  addiu       $a1, $s3, 0x90
    ctx->pc = 0x3e1e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    // 0x3e1e74: 0xc0f865e  jal         func_3E1978
    ctx->pc = 0x3E1E74u;
    SET_GPR_U32(ctx, 31, 0x3E1E7Cu);
    ctx->pc = 0x3E1E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E74u;
    // 0x3e1e78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1978u, 0x3E1E74u, 0x3E1E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E7Cu;
label_3e1e7c:
    // 0x3e1e7c: 0x8e6400a0  lw          $a0, 0xA0($s3)
    ctx->pc = 0x3e1e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x3e1e80: 0x3c05736f  lui         $a1, 0x736F
    ctx->pc = 0x3e1e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29551 << 16));
    // 0x3e1e84: 0x34a5636b  ori         $a1, $a1, 0x636B
    ctx->pc = 0x3e1e84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
    // 0x3e1e88: 0x268601b4  addiu       $a2, $s4, 0x1B4
    ctx->pc = 0x3e1e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 436));
    // 0x3e1e8c: 0xc0f52ba  jal         func_3D4AE8
    ctx->pc = 0x3E1E8Cu;
    SET_GPR_U32(ctx, 31, 0x3E1E94u);
    ctx->pc = 0x3E1E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1E8Cu;
    // 0x3e1e90: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4AE8u, 0x3E1E8Cu, 0x3E1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1E94u;
label_3e1e94:
    // 0x3e1e94: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3e1e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e1e98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E1E98u;
    {
        const bool branch_taken_0x3e1e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1E98u;
        // 0x3e1e9c: 0xa6630090  sh          $v1, 0x90($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1e98) {
            ctx->pc = 0x3E1EA8u;
            goto label_3e1ea8;
        }
    }
    ctx->pc = 0x3E1EA0u;
label_3e1ea0:
    // 0x3e1ea0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e1ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e1ea4: 0xa6620090  sh          $v0, 0x90($s3)
    ctx->pc = 0x3e1ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 2));
label_3e1ea8:
    // 0x3e1ea8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3E1EA8u;
    SET_GPR_U32(ctx, 31, 0x3E1EB0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3E1EA8u, 0x3E1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1EB0u;
label_3e1eb0:
    // 0x3e1eb0: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x3e1eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x3e1eb4: 0x8e840110  lw          $a0, 0x110($s4)
    ctx->pc = 0x3e1eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 272)));
    // 0x3e1eb8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3e1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e1ebc: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x3e1ebcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e1ec0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3E1EC0u;
    {
        const bool branch_taken_0x3e1ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1EC0u;
        // 0x3e1ec4: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1ec0) {
            ctx->pc = 0x3E1F14u;
            goto label_3e1f14;
        }
    }
    ctx->pc = 0x3E1EC8u;
    // 0x3e1ec8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ecc: 0x24e710e0  addiu       $a3, $a3, 0x10E0
    ctx->pc = 0x3e1eccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4320));
    // 0x3e1ed0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e1ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ed4: 0xc0f868a  jal         func_3E1A28
    ctx->pc = 0x3E1ED4u;
    SET_GPR_U32(ctx, 31, 0x3E1EDCu);
    ctx->pc = 0x3E1ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1ED4u;
    // 0x3e1ed8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1A28u, 0x3E1ED4u, 0x3E1EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1EDCu;
label_3e1edc:
    // 0x3e1edc: 0x96620096  lhu         $v0, 0x96($s3)
    ctx->pc = 0x3e1edcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 150)));
    // 0x3e1ee0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E1EE0u;
    {
        const bool branch_taken_0x3e1ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1EE0u;
        // 0x3e1ee4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1ee0) {
            ctx->pc = 0x3E1F00u;
            goto label_3e1f00;
        }
    }
    ctx->pc = 0x3E1EE8u;
    // 0x3e1ee8: 0x928201a9  lbu         $v0, 0x1A9($s4)
    ctx->pc = 0x3e1ee8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 425)));
    // 0x3e1eec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E1EECu;
    {
        const bool branch_taken_0x3e1eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1EECu;
        // 0x3e1ef0: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1eec) {
            ctx->pc = 0x3E1EF8u;
            goto label_3e1ef8;
        }
    }
    ctx->pc = 0x3E1EF4u;
    // 0x3e1ef4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3e1ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3e1ef8:
    // 0x3e1ef8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3E1EF8u;
    {
        const bool branch_taken_0x3e1ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1EF8u;
        // 0x3e1efc: 0xa6630090  sh          $v1, 0x90($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1ef8) {
            ctx->pc = 0x3E1F14u;
            goto label_3e1f14;
        }
    }
    ctx->pc = 0x3E1F00u;
label_3e1f00:
    // 0x3e1f00: 0x26650090  addiu       $a1, $s3, 0x90
    ctx->pc = 0x3e1f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    // 0x3e1f04: 0xc0f865e  jal         func_3E1978
    ctx->pc = 0x3E1F04u;
    SET_GPR_U32(ctx, 31, 0x3E1F0Cu);
    ctx->pc = 0x3E1F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1F04u;
    // 0x3e1f08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1978u, 0x3E1F04u, 0x3E1F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1F0Cu;
label_3e1f0c:
    // 0x3e1f0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e1f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e1f10: 0xa6620090  sh          $v0, 0x90($s3)
    ctx->pc = 0x3e1f10u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 144), (uint16_t)GPR_U32(ctx, 2));
label_3e1f14:
    // 0x3e1f14: 0x96630090  lhu         $v1, 0x90($s3)
    ctx->pc = 0x3e1f14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
label_3e1f18:
    // 0x3e1f18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3e1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e1f1c: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3E1F1Cu;
    {
        const bool branch_taken_0x3e1f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e1f1c) {
            ctx->pc = 0x3E1F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1F1Cu;
            // 0x3e1f20: 0x96680090  lhu         $t0, 0x90($s3) (Delay Slot)
            SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1F8Cu;
            goto label_3e1f8c;
        }
    }
    ctx->pc = 0x3E1F24u;
    // 0x3e1f24: 0xc0f8d58  jal         func_3E3560
    ctx->pc = 0x3E1F24u;
    SET_GPR_U32(ctx, 31, 0x3E1F2Cu);
    ctx->pc = 0x3E1F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1F24u;
    // 0x3e1f28: 0x8e6400a4  lw          $a0, 0xA4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E3560u, 0x3E1F24u, 0x3E1F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1F2Cu;
label_3e1f2c:
    // 0x3e1f2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e1f2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f30: 0x90620059  lbu         $v0, 0x59($v1)
    ctx->pc = 0x3e1f30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 89)));
    // 0x3e1f34: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E1F34u;
    {
        const bool branch_taken_0x3e1f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e1f34) {
            ctx->pc = 0x3E1F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1F34u;
            // 0x3e1f38: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1F5Cu;
            goto label_3e1f5c;
        }
    }
    ctx->pc = 0x3E1F3Cu;
    // 0x3e1f3c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e1f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e1f40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f44: 0x24e710f8  addiu       $a3, $a3, 0x10F8
    ctx->pc = 0x3e1f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4344));
    // 0x3e1f48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e1f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f4c: 0xc0f868a  jal         func_3E1A28
    ctx->pc = 0x3E1F4Cu;
    SET_GPR_U32(ctx, 31, 0x3E1F54u);
    ctx->pc = 0x3E1F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1F4Cu;
    // 0x3e1f50: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1A28u, 0x3E1F4Cu, 0x3E1F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1F54u;
label_3e1f54:
    // 0x3e1f54: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3E1F54u;
    {
        const bool branch_taken_0x3e1f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1F54u;
        // 0x3e1f58: 0x96680090  lhu         $t0, 0x90($s3) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1f54) {
            ctx->pc = 0x3E1F8Cu;
            goto label_3e1f8c;
        }
    }
    ctx->pc = 0x3E1F5Cu;
label_3e1f5c:
    // 0x3e1f5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3e1f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e1f60: 0x8e840114  lw          $a0, 0x114($s4)
    ctx->pc = 0x3e1f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 276)));
    // 0x3e1f64: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e1f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e1f68: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x3e1f68u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3e1f6c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E1F6Cu;
    {
        const bool branch_taken_0x3e1f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1F6Cu;
        // 0x3e1f70: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1f6c) {
            ctx->pc = 0x3E1F88u;
            goto label_3e1f88;
        }
    }
    ctx->pc = 0x3E1F74u;
    // 0x3e1f74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f78: 0x24e71110  addiu       $a3, $a3, 0x1110
    ctx->pc = 0x3e1f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4368));
    // 0x3e1f7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e1f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f80: 0xc0f868a  jal         func_3E1A28
    ctx->pc = 0x3E1F80u;
    SET_GPR_U32(ctx, 31, 0x3E1F88u);
    ctx->pc = 0x3E1F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1F80u;
    // 0x3e1f84: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1A28u, 0x3E1F80u, 0x3E1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1F88u;
label_3e1f88:
    // 0x3e1f88: 0x96680090  lhu         $t0, 0x90($s3)
    ctx->pc = 0x3e1f88u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
label_3e1f8c:
    // 0x3e1f8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f90: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3e1f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f94: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x3e1f94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1f98: 0xc0f8674  jal         func_3E19D0
    ctx->pc = 0x3E1F98u;
    SET_GPR_U32(ctx, 31, 0x3E1FA0u);
    ctx->pc = 0x3E1F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1F98u;
    // 0x3e1f9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E19D0u, 0x3E1F98u, 0x3E1FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1FA0u;
label_3e1fa0:
    // 0x3e1fa0: 0x96620090  lhu         $v0, 0x90($s3)
    ctx->pc = 0x3e1fa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x3e1fa4: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3e1fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x3e1fa8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3e1fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3e1fac:
    // 0x3e1fac: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x3e1facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3e1fb0: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x3e1fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3e1fb4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x3e1fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e1fb8: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x3e1fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e1fbc: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x3e1fbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e1fc0: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x3e1fc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e1fc4: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x3e1fc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e1fc8: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x3e1fc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e1fcc: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x3e1fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3e1fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1FD0u;
        // 0x3e1fd4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1FD8u;
}
