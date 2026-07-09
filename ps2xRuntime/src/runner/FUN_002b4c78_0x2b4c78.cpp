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

// Function: FUN_002b4c78
// Address: 0x2b4c78 - 0x2b4e08
void FUN_002b4c78_0x2b4c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4c78_0x2b4c78");
#endif

    switch (ctx->pc) {
        case 0x2b4cdcu: goto label_2b4cdc;
        case 0x2b4d00u: goto label_2b4d00;
        case 0x2b4d1cu: goto label_2b4d1c;
        case 0x2b4d58u: goto label_2b4d58;
        case 0x2b4d70u: goto label_2b4d70;
        case 0x2b4d8cu: goto label_2b4d8c;
        case 0x2b4db4u: goto label_2b4db4;
        case 0x2b4dd4u: goto label_2b4dd4;
        case 0x2b4decu: goto label_2b4dec;
        default: break;
    }

    ctx->pc = 0x2b4c78u;

    // 0x2b4c78: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2b4c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2b4c7c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b4c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b4c80: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2b4c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2b4c84: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x2b4c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2b4c88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b4c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4c8c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2b4c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2b4c90: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2b4c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2b4c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b4c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4c98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b4c98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4c9c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4ca0: 0x8f8a02ac  lw          $t2, 0x2AC($gp)
    ctx->pc = 0x2b4ca0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b4ca4: 0x24a52768  addiu       $a1, $a1, 0x2768
    ctx->pc = 0x2b4ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10088));
    // 0x2b4ca8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2b4ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2b4cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4cb0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2b4cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2b4cb4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x2b4cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2b4cb8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2b4cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2b4cbc: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x2b4cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2b4cc0: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2b4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2b4cc4: 0x27a9008c  addiu       $t1, $sp, 0x8C
    ctx->pc = 0x2b4cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2b4cc8: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x2b4cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x2b4ccc: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2b4cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2b4cd0: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x2b4cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x2b4cd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4CD4u;
    SET_GPR_U32(ctx, 31, 0x2B4CDCu);
    ctx->pc = 0x2B4CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4CD4u;
    // 0x2b4cd8: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4CD4u, 0x2B4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4CDCu;
label_2b4cdc:
    // 0x2b4cdc: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x2B4CDCu;
    {
        const bool branch_taken_0x2b4cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4cdc) {
            ctx->pc = 0x2B4CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4CDCu;
            // 0x2b4ce0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4DF0u;
            goto label_2b4df0;
        }
    }
    ctx->pc = 0x2B4CE4u;
    // 0x2b4ce4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4ce8: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x2b4ce8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b4cec: 0x24a527d8  addiu       $a1, $a1, 0x27D8
    ctx->pc = 0x2b4cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10200));
    // 0x2b4cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4cf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b4cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4cf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4CF8u;
    SET_GPR_U32(ctx, 31, 0x2B4D00u);
    ctx->pc = 0x2B4CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4CF8u;
    // 0x2b4cfc: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4CF8u, 0x2B4D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4D00u;
label_2b4d00:
    // 0x2b4d00: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x2B4D00u;
    {
        const bool branch_taken_0x2b4d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4d00) {
            ctx->pc = 0x2B4D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4D00u;
            // 0x2b4d04: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4DF0u;
            goto label_2b4df0;
        }
    }
    ctx->pc = 0x2B4D08u;
    // 0x2b4d08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4d10: 0x24a52820  addiu       $a1, $a1, 0x2820
    ctx->pc = 0x2b4d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10272));
    // 0x2b4d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4D14u;
    SET_GPR_U32(ctx, 31, 0x2B4D1Cu);
    ctx->pc = 0x2B4D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4D14u;
    // 0x2b4d18: 0x27a60094  addiu       $a2, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4D14u, 0x2B4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4D1Cu;
label_2b4d1c:
    // 0x2b4d1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b4d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4d20: 0x56200033  bnel        $s1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B4D20u;
    {
        const bool branch_taken_0x2b4d20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4d20) {
            ctx->pc = 0x2B4D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4D20u;
            // 0x2b4d24: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4DF0u;
            goto label_2b4df0;
        }
    }
    ctx->pc = 0x2B4D28u;
    // 0x2b4d28: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x2b4d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b4d2c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2B4D2Cu;
    {
        const bool branch_taken_0x2b4d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4D2Cu;
        // 0x2b4d30: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4d2c) {
            ctx->pc = 0x2B4DD4u;
            goto label_2b4dd4;
        }
    }
    ctx->pc = 0x2B4D34u;
    // 0x2b4d34: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2b4d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b4d38: 0x24422860  addiu       $v0, $v0, 0x2860
    ctx->pc = 0x2b4d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10336));
    // 0x2b4d3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4d40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b4d44: 0x800008  jr          $a0
    ctx->pc = 0x2B4D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4D4Cu: goto label_2b4d4c;
            case 0x2B4D60u: goto label_2b4d60;
            case 0x2B4D78u: goto label_2b4d78;
            case 0x2B4D94u: goto label_2b4d94;
            case 0x2B4DBCu: goto label_2b4dbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4D44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4D4Cu;
label_2b4d4c:
    // 0x2b4d4c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2b4d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b4d50: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2B4D50u;
    SET_GPR_U32(ctx, 31, 0x2B4D58u);
    ctx->pc = 0x2B4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4D50u;
    // 0x2b4d54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2B4D50u, 0x2B4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4D58u;
label_2b4d58:
    // 0x2b4d58: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2B4D58u;
    {
        const bool branch_taken_0x2b4d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4d58) {
            ctx->pc = 0x2B4DD4u;
            goto label_2b4dd4;
        }
    }
    ctx->pc = 0x2B4D60u;
label_2b4d60:
    // 0x2b4d60: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2b4d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b4d64: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2b4d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b4d68: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B4D68u;
    SET_GPR_U32(ctx, 31, 0x2B4D70u);
    ctx->pc = 0x2B4D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4D68u;
    // 0x2b4d6c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B4D68u, 0x2B4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4D70u;
label_2b4d70:
    // 0x2b4d70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B4D70u;
    {
        const bool branch_taken_0x2b4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4d70) {
            ctx->pc = 0x2B4DD4u;
            goto label_2b4dd4;
        }
    }
    ctx->pc = 0x2B4D78u;
label_2b4d78:
    // 0x2b4d78: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2b4d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2b4d7c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2b4d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b4d80: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x2b4d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2b4d84: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B4D84u;
    SET_GPR_U32(ctx, 31, 0x2B4D8Cu);
    ctx->pc = 0x2B4D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4D84u;
    // 0x2b4d88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B4D84u, 0x2B4D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4D8Cu;
label_2b4d8c:
    // 0x2b4d8c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B4D8Cu;
    {
        const bool branch_taken_0x2b4d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4d8c) {
            ctx->pc = 0x2B4DD4u;
            goto label_2b4dd4;
        }
    }
    ctx->pc = 0x2B4D94u;
label_2b4d94:
    // 0x2b4d94: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x2b4d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2b4d98: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2b4d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b4d9c: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x2b4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2b4da0: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x2b4da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2b4da4: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2b4da4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4da8: 0x2012  mflo        $a0
    ctx->pc = 0x2b4da8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2b4dac: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B4DACu;
    SET_GPR_U32(ctx, 31, 0x2B4DB4u);
    ctx->pc = 0x2B4DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4DACu;
    // 0x2b4db0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B4DACu, 0x2B4DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4DB4u;
label_2b4db4:
    // 0x2b4db4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4DB4u;
    {
        const bool branch_taken_0x2b4db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4db4) {
            ctx->pc = 0x2B4DD4u;
            goto label_2b4dd4;
        }
    }
    ctx->pc = 0x2B4DBCu;
label_2b4dbc:
    // 0x2b4dbc: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x2b4dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x2b4dc0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4dc4: 0x24a52848  addiu       $a1, $a1, 0x2848
    ctx->pc = 0x2b4dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10312));
    // 0x2b4dc8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2b4dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b4dcc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B4DCCu;
    SET_GPR_U32(ctx, 31, 0x2B4DD4u);
    ctx->pc = 0x2B4DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4DCCu;
    // 0x2b4dd0: 0x24c607d9  addiu       $a2, $a2, 0x7D9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B4DCCu, 0x2B4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4DD4u;
label_2b4dd4:
    // 0x2b4dd4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B4DD4u;
    {
        const bool branch_taken_0x2b4dd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4DD4u;
        // 0x2b4dd8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4dd4) {
            ctx->pc = 0x2B4DF0u;
            goto label_2b4df0;
        }
    }
    ctx->pc = 0x2B4DDCu;
    // 0x2b4ddc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b4ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4de0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b4de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4de4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B4DE4u;
    SET_GPR_U32(ctx, 31, 0x2B4DECu);
    ctx->pc = 0x2B4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4DE4u;
    // 0x2b4de8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B4DE4u, 0x2B4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4DECu;
label_2b4dec:
    // 0x2b4dec: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2b4decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2b4df0:
    // 0x2b4df0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2b4df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b4df4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2b4df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b4df8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2b4df8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b4dfc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2b4dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b4e00: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4E00u;
        // 0x2b4e04: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4E08u;
}
