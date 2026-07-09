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

// Function: FUN_002d5d50
// Address: 0x2d5d50 - 0x2d5e1c
void FUN_002d5d50_0x2d5d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d5d50_0x2d5d50");
#endif

    switch (ctx->pc) {
        case 0x2d5d50u: goto label_2d5d50;
        case 0x2d5d54u: goto label_2d5d54;
        case 0x2d5d58u: goto label_2d5d58;
        case 0x2d5d5cu: goto label_2d5d5c;
        case 0x2d5d60u: goto label_2d5d60;
        case 0x2d5d64u: goto label_2d5d64;
        case 0x2d5d68u: goto label_2d5d68;
        case 0x2d5d6cu: goto label_2d5d6c;
        case 0x2d5d70u: goto label_2d5d70;
        case 0x2d5d74u: goto label_2d5d74;
        case 0x2d5d78u: goto label_2d5d78;
        case 0x2d5d7cu: goto label_2d5d7c;
        case 0x2d5d80u: goto label_2d5d80;
        case 0x2d5d84u: goto label_2d5d84;
        case 0x2d5d88u: goto label_2d5d88;
        case 0x2d5d8cu: goto label_2d5d8c;
        case 0x2d5d90u: goto label_2d5d90;
        case 0x2d5d94u: goto label_2d5d94;
        case 0x2d5d98u: goto label_2d5d98;
        case 0x2d5d9cu: goto label_2d5d9c;
        case 0x2d5da0u: goto label_2d5da0;
        case 0x2d5da4u: goto label_2d5da4;
        case 0x2d5da8u: goto label_2d5da8;
        case 0x2d5dacu: goto label_2d5dac;
        case 0x2d5db0u: goto label_2d5db0;
        case 0x2d5db4u: goto label_2d5db4;
        case 0x2d5db8u: goto label_2d5db8;
        case 0x2d5dbcu: goto label_2d5dbc;
        case 0x2d5dc0u: goto label_2d5dc0;
        case 0x2d5dc4u: goto label_2d5dc4;
        case 0x2d5dc8u: goto label_2d5dc8;
        case 0x2d5dccu: goto label_2d5dcc;
        case 0x2d5dd0u: goto label_2d5dd0;
        case 0x2d5dd4u: goto label_2d5dd4;
        case 0x2d5dd8u: goto label_2d5dd8;
        case 0x2d5ddcu: goto label_2d5ddc;
        case 0x2d5de0u: goto label_2d5de0;
        case 0x2d5de4u: goto label_2d5de4;
        case 0x2d5de8u: goto label_2d5de8;
        case 0x2d5decu: goto label_2d5dec;
        case 0x2d5df0u: goto label_2d5df0;
        case 0x2d5df4u: goto label_2d5df4;
        case 0x2d5df8u: goto label_2d5df8;
        case 0x2d5dfcu: goto label_2d5dfc;
        case 0x2d5e00u: goto label_2d5e00;
        case 0x2d5e04u: goto label_2d5e04;
        case 0x2d5e08u: goto label_2d5e08;
        case 0x2d5e0cu: goto label_2d5e0c;
        case 0x2d5e10u: goto label_2d5e10;
        case 0x2d5e14u: goto label_2d5e14;
        case 0x2d5e18u: goto label_2d5e18;
        default: break;
    }

    ctx->pc = 0x2d5d50u;

label_2d5d50:
    // 0x2d5d50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2d5d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2d5d54:
    // 0x2d5d54: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2d5d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2d5d58:
    // 0x2d5d58: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2d5d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2d5d5c:
    // 0x2d5d5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d5d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d60:
    // 0x2d5d60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d5d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2d5d64:
    // 0x2d5d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d5d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d68:
    // 0x2d5d68: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2d5d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2d5d6c:
    // 0x2d5d6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2d5d6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d70:
    // 0x2d5d70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2d5d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2d5d74:
    // 0x2d5d74: 0x2412003c  addiu       $s2, $zero, 0x3C
    ctx->pc = 0x2d5d74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_2d5d78:
    // 0x2d5d78: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2d5d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2d5d7c:
    // 0x2d5d7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d5d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2d5d80:
    // 0x2d5d80: 0xc1f8016  jal         func_7E0058
label_2d5d84:
    if (ctx->pc == 0x2D5D84u) {
        ctx->pc = 0x2D5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D80u;
        // 0x2d5d84: 0x241503e8  addiu       $s5, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D88u;
        goto label_2d5d88;
    }
    ctx->pc = 0x2D5D80u;
    SET_GPR_U32(ctx, 31, 0x2D5D88u);
    ctx->pc = 0x2D5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D80u;
    // 0x2d5d84: 0x241503e8  addiu       $s5, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x2D5D80u, 0x2D5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D88u;
label_2d5d88:
    // 0x2d5d88: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d5d88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d8c:
    // 0x2d5d8c: 0x8e840800  lw          $a0, 0x800($s4)
    ctx->pc = 0x2d5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
label_2d5d90:
    // 0x2d5d90: 0xc207da8  jal         func_81F6A0
label_2d5d94:
    if (ctx->pc == 0x2D5D94u) {
        ctx->pc = 0x2D5D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D90u;
        // 0x2d5d94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D98u;
        goto label_2d5d98;
    }
    ctx->pc = 0x2D5D90u;
    SET_GPR_U32(ctx, 31, 0x2D5D98u);
    ctx->pc = 0x2D5D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D90u;
    // 0x2d5d94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6A0u, 0x2D5D90u, 0x2D5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D98u;
label_2d5d98:
    // 0x2d5d98: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2d5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5d9c:
    // 0x2d5d9c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x2d5d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_2d5da0:
    // 0x2d5da0: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_2d5da4:
    if (ctx->pc == 0x2D5DA4u) {
        ctx->pc = 0x2D5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DA0u;
        // 0x2d5da4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DA8u;
        goto label_2d5da8;
    }
    ctx->pc = 0x2D5DA0u;
    {
        const bool branch_taken_0x2d5da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5da0) {
            ctx->pc = 0x2D5DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DA0u;
            // 0x2d5da4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5DFCu;
            goto label_2d5dfc;
        }
    }
    ctx->pc = 0x2D5DA8u;
label_2d5da8:
    // 0x2d5da8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_2d5dac:
    if (ctx->pc == 0x2D5DACu) {
        ctx->pc = 0x2D5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DA8u;
        // 0x2d5dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DB0u;
        goto label_2d5db0;
    }
    ctx->pc = 0x2D5DA8u;
    {
        const bool branch_taken_0x2d5da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DA8u;
        // 0x2d5dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5da8) {
            ctx->pc = 0x2D5DF8u;
            goto label_2d5df8;
        }
    }
    ctx->pc = 0x2D5DB0u;
label_2d5db0:
    // 0x2d5db0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2d5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d5db4:
    // 0x2d5db4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x2d5db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_2d5db8:
    // 0x2d5db8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2d5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2d5dbc:
    // 0x2d5dbc: 0x60f809  jalr        $v1
label_2d5dc0:
    if (ctx->pc == 0x2D5DC0u) {
        ctx->pc = 0x2D5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DBCu;
        // 0x2d5dc0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DC4u;
        goto label_2d5dc4;
    }
    ctx->pc = 0x2D5DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D5DC4u);
        ctx->pc = 0x2D5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DBCu;
        // 0x2d5dc0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5DBCu, 0x2D5DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D5DC4u;
label_2d5dc4:
    // 0x2d5dc4: 0xc1f8016  jal         func_7E0058
label_2d5dc8:
    if (ctx->pc == 0x2D5DC8u) {
        ctx->pc = 0x2D5DCCu;
        goto label_2d5dcc;
    }
    ctx->pc = 0x2D5DC4u;
    SET_GPR_U32(ctx, 31, 0x2D5DCCu);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x2D5DC4u, 0x2D5DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5DCCu;
label_2d5dcc:
    // 0x2d5dcc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2d5dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2d5dd0:
    // 0x2d5dd0: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_2d5dd4:
    if (ctx->pc == 0x2D5DD4u) {
        ctx->pc = 0x2D5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DD0u;
        // 0x2d5dd4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DD8u;
        goto label_2d5dd8;
    }
    ctx->pc = 0x2D5DD0u;
    {
        const bool branch_taken_0x2d5dd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5dd0) {
            ctx->pc = 0x2D5DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DD0u;
            // 0x2d5dd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5DD8u;
            goto label_2d5dd8;
        }
    }
    ctx->pc = 0x2D5DD8u;
label_2d5dd8:
    // 0x2d5dd8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x2d5dd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2d5ddc:
    // 0x2d5ddc: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x2d5ddcu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_2d5de0:
    // 0x2d5de0: 0x1012  mflo        $v0
    ctx->pc = 0x2d5de0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_2d5de4:
    // 0x2d5de4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x2d5de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_2d5de8:
    // 0x2d5de8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
label_2d5dec:
    if (ctx->pc == 0x2D5DECu) {
        ctx->pc = 0x2D5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DE8u;
        // 0x2d5dec: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DF0u;
        goto label_2d5df0;
    }
    ctx->pc = 0x2D5DE8u;
    {
        const bool branch_taken_0x2d5de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5de8) {
            ctx->pc = 0x2D5DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DE8u;
            // 0x2d5dec: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d5d90;
        }
    }
    ctx->pc = 0x2D5DF0u;
label_2d5df0:
    // 0x2d5df0: 0x5200ffe7  beql        $s0, $zero, . + 4 + (-0x19 << 2)
label_2d5df4:
    if (ctx->pc == 0x2D5DF4u) {
        ctx->pc = 0x2D5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DF0u;
        // 0x2d5df4: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DF8u;
        goto label_2d5df8;
    }
    ctx->pc = 0x2D5DF0u;
    {
        const bool branch_taken_0x2d5df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5df0) {
            ctx->pc = 0x2D5DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DF0u;
            // 0x2d5df4: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d5d90;
        }
    }
    ctx->pc = 0x2D5DF8u;
label_2d5df8:
    // 0x2d5df8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2d5df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2d5dfc:
    // 0x2d5dfc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2d5dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d5e00:
    // 0x2d5e00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2d5e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d5e04:
    // 0x2d5e04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2d5e04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d5e08:
    // 0x2d5e08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2d5e08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d5e0c:
    // 0x2d5e0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2d5e0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d5e10:
    // 0x2d5e10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d5e14:
    // 0x2d5e14: 0x3e00008  jr          $ra
label_2d5e18:
    if (ctx->pc == 0x2D5E18u) {
        ctx->pc = 0x2D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E14u;
        // 0x2d5e18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E1Cu;
        goto label_fallthrough_0x2d5e14;
    }
    ctx->pc = 0x2D5E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E14u;
        // 0x2d5e18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d5e14:
    ctx->pc = 0x2D5E1Cu;
}
