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

// Function: FUN_00305d58
// Address: 0x305d58 - 0x305e68
void FUN_00305d58_0x305d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00305d58_0x305d58");
#endif

    switch (ctx->pc) {
        case 0x305d58u: goto label_305d58;
        case 0x305d5cu: goto label_305d5c;
        case 0x305d60u: goto label_305d60;
        case 0x305d64u: goto label_305d64;
        case 0x305d68u: goto label_305d68;
        case 0x305d6cu: goto label_305d6c;
        case 0x305d70u: goto label_305d70;
        case 0x305d74u: goto label_305d74;
        case 0x305d78u: goto label_305d78;
        case 0x305d7cu: goto label_305d7c;
        case 0x305d80u: goto label_305d80;
        case 0x305d84u: goto label_305d84;
        case 0x305d88u: goto label_305d88;
        case 0x305d8cu: goto label_305d8c;
        case 0x305d90u: goto label_305d90;
        case 0x305d94u: goto label_305d94;
        case 0x305d98u: goto label_305d98;
        case 0x305d9cu: goto label_305d9c;
        case 0x305da0u: goto label_305da0;
        case 0x305da4u: goto label_305da4;
        case 0x305da8u: goto label_305da8;
        case 0x305dacu: goto label_305dac;
        case 0x305db0u: goto label_305db0;
        case 0x305db4u: goto label_305db4;
        case 0x305db8u: goto label_305db8;
        case 0x305dbcu: goto label_305dbc;
        case 0x305dc0u: goto label_305dc0;
        case 0x305dc4u: goto label_305dc4;
        case 0x305dc8u: goto label_305dc8;
        case 0x305dccu: goto label_305dcc;
        case 0x305dd0u: goto label_305dd0;
        case 0x305dd4u: goto label_305dd4;
        case 0x305dd8u: goto label_305dd8;
        case 0x305ddcu: goto label_305ddc;
        case 0x305de0u: goto label_305de0;
        case 0x305de4u: goto label_305de4;
        case 0x305de8u: goto label_305de8;
        case 0x305decu: goto label_305dec;
        case 0x305df0u: goto label_305df0;
        case 0x305df4u: goto label_305df4;
        case 0x305df8u: goto label_305df8;
        case 0x305dfcu: goto label_305dfc;
        case 0x305e00u: goto label_305e00;
        case 0x305e04u: goto label_305e04;
        case 0x305e08u: goto label_305e08;
        case 0x305e0cu: goto label_305e0c;
        case 0x305e10u: goto label_305e10;
        case 0x305e14u: goto label_305e14;
        case 0x305e18u: goto label_305e18;
        case 0x305e1cu: goto label_305e1c;
        case 0x305e20u: goto label_305e20;
        case 0x305e24u: goto label_305e24;
        case 0x305e28u: goto label_305e28;
        case 0x305e2cu: goto label_305e2c;
        case 0x305e30u: goto label_305e30;
        case 0x305e34u: goto label_305e34;
        case 0x305e38u: goto label_305e38;
        case 0x305e3cu: goto label_305e3c;
        case 0x305e40u: goto label_305e40;
        case 0x305e44u: goto label_305e44;
        case 0x305e48u: goto label_305e48;
        case 0x305e4cu: goto label_305e4c;
        case 0x305e50u: goto label_305e50;
        case 0x305e54u: goto label_305e54;
        case 0x305e58u: goto label_305e58;
        case 0x305e5cu: goto label_305e5c;
        case 0x305e60u: goto label_305e60;
        case 0x305e64u: goto label_305e64;
        default: break;
    }

    ctx->pc = 0x305d58u;

label_305d58:
    // 0x305d58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x305d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_305d5c:
    // 0x305d5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x305d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_305d60:
    // 0x305d60: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x305d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_305d64:
    // 0x305d64: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x305d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_305d68:
    // 0x305d68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x305d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_305d6c:
    // 0x305d6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x305d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_305d70:
    // 0x305d70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x305d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_305d74:
    // 0x305d74: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x305d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_305d78:
    // 0x305d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x305d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_305d7c:
    // 0x305d7c: 0xc0c7b1e  jal         func_31EC78
label_305d80:
    if (ctx->pc == 0x305D80u) {
        ctx->pc = 0x305D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305D7Cu;
        // 0x305d80: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305D84u;
        goto label_305d84;
    }
    ctx->pc = 0x305D7Cu;
    SET_GPR_U32(ctx, 31, 0x305D84u);
    ctx->pc = 0x305D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305D7Cu;
    // 0x305d80: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x305D7Cu, 0x305D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305D84u;
label_305d84:
    // 0x305d84: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x305d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_305d88:
    // 0x305d88: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x305d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_305d8c:
    // 0x305d8c: 0x8c522c60  lw          $s2, 0x2C60($v0)
    ctx->pc = 0x305d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11360)));
label_305d90:
    // 0x305d90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x305d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_305d94:
    // 0x305d94: 0x8c901e48  lw          $s0, 0x1E48($a0)
    ctx->pc = 0x305d94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7752)));
label_305d98:
    // 0x305d98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x305d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_305d9c:
    // 0x305d9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x305d9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_305da0:
    // 0x305da0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_305da4:
    if (ctx->pc == 0x305DA4u) {
        ctx->pc = 0x305DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DA0u;
        // 0x305da4: 0xac432c60  sw          $v1, 0x2C60($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11360), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305DA8u;
        goto label_305da8;
    }
    ctx->pc = 0x305DA0u;
    {
        const bool branch_taken_0x305da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x305DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DA0u;
        // 0x305da4: 0xac432c60  sw          $v1, 0x2C60($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11360), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305da0) {
            ctx->pc = 0x305DE0u;
            goto label_305de0;
        }
    }
    ctx->pc = 0x305DA8u;
label_305da8:
    // 0x305da8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x305da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305dac:
    // 0x305dac: 0x0  nop
    ctx->pc = 0x305dacu;
    // NOP
label_305db0:
    // 0x305db0: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x305db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_305db4:
    // 0x305db4: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x305db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_305db8:
    // 0x305db8: 0x60f809  jalr        $v1
label_305dbc:
    if (ctx->pc == 0x305DBCu) {
        ctx->pc = 0x305DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DB8u;
        // 0x305dbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305DC0u;
        goto label_305dc0;
    }
    ctx->pc = 0x305DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305DC0u);
        ctx->pc = 0x305DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DB8u;
        // 0x305dbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305DB8u, 0x305DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305DC0u;
label_305dc0:
    // 0x305dc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x305dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305dc4:
    // 0x305dc4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x305dc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_305dc8:
    // 0x305dc8: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x305dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_305dcc:
    // 0x305dcc: 0x60f809  jalr        $v1
label_305dd0:
    if (ctx->pc == 0x305DD0u) {
        ctx->pc = 0x305DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DCCu;
        // 0x305dd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305DD4u;
        goto label_305dd4;
    }
    ctx->pc = 0x305DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305DD4u);
        ctx->pc = 0x305DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DCCu;
        // 0x305dd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305DCCu, 0x305DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305DD4u;
label_305dd4:
    // 0x305dd4: 0x8e10fffc  lw          $s0, -0x4($s0)
    ctx->pc = 0x305dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_305dd8:
    // 0x305dd8: 0x5600fff5  bnel        $s0, $zero, . + 4 + (-0xB << 2)
label_305ddc:
    if (ctx->pc == 0x305DDCu) {
        ctx->pc = 0x305DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DD8u;
        // 0x305ddc: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305DE0u;
        goto label_305de0;
    }
    ctx->pc = 0x305DD8u;
    {
        const bool branch_taken_0x305dd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x305dd8) {
            ctx->pc = 0x305DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305DD8u;
            // 0x305ddc: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305db0;
        }
    }
    ctx->pc = 0x305DE0u;
label_305de0:
    // 0x305de0: 0x8e841634  lw          $a0, 0x1634($s4)
    ctx->pc = 0x305de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5684)));
label_305de4:
    // 0x305de4: 0xc0c7b1e  jal         func_31EC78
label_305de8:
    if (ctx->pc == 0x305DE8u) {
        ctx->pc = 0x305DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DE4u;
        // 0x305de8: 0xae722c60  sw          $s2, 0x2C60($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 11360), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305DECu;
        goto label_305dec;
    }
    ctx->pc = 0x305DE4u;
    SET_GPR_U32(ctx, 31, 0x305DECu);
    ctx->pc = 0x305DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305DE4u;
    // 0x305de8: 0xae722c60  sw          $s2, 0x2C60($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 11360), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x305DE4u, 0x305DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305DECu;
label_305dec:
    // 0x305dec: 0x8e301e48  lw          $s0, 0x1E48($s1)
    ctx->pc = 0x305decu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7752)));
label_305df0:
    // 0x305df0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_305df4:
    if (ctx->pc == 0x305DF4u) {
        ctx->pc = 0x305DF8u;
        goto label_305df8;
    }
    ctx->pc = 0x305DF0u;
    {
        const bool branch_taken_0x305df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x305df0) {
            ctx->pc = 0x305E20u;
            goto label_305e20;
        }
    }
    ctx->pc = 0x305DF8u;
label_305df8:
    // 0x305df8: 0xc0c16d8  jal         func_305B60
label_305dfc:
    if (ctx->pc == 0x305DFCu) {
        ctx->pc = 0x305DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305DF8u;
        // 0x305dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305E00u;
        goto label_305e00;
    }
    ctx->pc = 0x305DF8u;
    SET_GPR_U32(ctx, 31, 0x305E00u);
    ctx->pc = 0x305DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305DF8u;
    // 0x305dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305B60u, 0x305DF8u, 0x305E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305E00u;
label_305e00:
    // 0x305e00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x305e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305e04:
    // 0x305e04: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x305e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_305e08:
    // 0x305e08: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x305e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_305e0c:
    // 0x305e0c: 0x60f809  jalr        $v1
label_305e10:
    if (ctx->pc == 0x305E10u) {
        ctx->pc = 0x305E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E0Cu;
        // 0x305e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305E14u;
        goto label_305e14;
    }
    ctx->pc = 0x305E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305E14u);
        ctx->pc = 0x305E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E0Cu;
        // 0x305e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305E0Cu, 0x305E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305E14u;
label_305e14:
    // 0x305e14: 0x8e301e48  lw          $s0, 0x1E48($s1)
    ctx->pc = 0x305e14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7752)));
label_305e18:
    // 0x305e18: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_305e1c:
    if (ctx->pc == 0x305E1Cu) {
        ctx->pc = 0x305E20u;
        goto label_305e20;
    }
    ctx->pc = 0x305E18u;
    {
        const bool branch_taken_0x305e18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x305e18) {
            ctx->pc = 0x305DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305df8;
        }
    }
    ctx->pc = 0x305E20u;
label_305e20:
    // 0x305e20: 0xc0c7b1e  jal         func_31EC78
label_305e24:
    if (ctx->pc == 0x305E24u) {
        ctx->pc = 0x305E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E20u;
        // 0x305e24: 0x8e841634  lw          $a0, 0x1634($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305E28u;
        goto label_305e28;
    }
    ctx->pc = 0x305E20u;
    SET_GPR_U32(ctx, 31, 0x305E28u);
    ctx->pc = 0x305E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305E20u;
    // 0x305e24: 0x8e841634  lw          $a0, 0x1634($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x305E20u, 0x305E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305E28u;
label_305e28:
    // 0x305e28: 0xc0c7a6a  jal         func_31E9A8
label_305e2c:
    if (ctx->pc == 0x305E2Cu) {
        ctx->pc = 0x305E30u;
        goto label_305e30;
    }
    ctx->pc = 0x305E28u;
    SET_GPR_U32(ctx, 31, 0x305E30u);
    ctx->pc = 0x31E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31E9A8u, 0x305E28u, 0x305E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305E30u;
label_305e30:
    // 0x305e30: 0xc0c7ac6  jal         func_31EB18
label_305e34:
    if (ctx->pc == 0x305E34u) {
        ctx->pc = 0x305E38u;
        goto label_305e38;
    }
    ctx->pc = 0x305E30u;
    SET_GPR_U32(ctx, 31, 0x305E38u);
    ctx->pc = 0x31EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EB18u, 0x305E30u, 0x305E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305E38u;
label_305e38:
    // 0x305e38: 0xc0c7a98  jal         func_31EA60
label_305e3c:
    if (ctx->pc == 0x305E3Cu) {
        ctx->pc = 0x305E40u;
        goto label_305e40;
    }
    ctx->pc = 0x305E38u;
    SET_GPR_U32(ctx, 31, 0x305E40u);
    ctx->pc = 0x31EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EA60u, 0x305E38u, 0x305E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305E40u;
label_305e40:
    // 0x305e40: 0xc0c99ec  jal         func_3267B0
label_305e44:
    if (ctx->pc == 0x305E44u) {
        ctx->pc = 0x305E48u;
        goto label_305e48;
    }
    ctx->pc = 0x305E40u;
    SET_GPR_U32(ctx, 31, 0x305E48u);
    ctx->pc = 0x3267B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3267B0u, 0x305E40u, 0x305E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305E48u;
label_305e48:
    // 0x305e48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x305e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_305e4c:
    // 0x305e4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x305e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_305e50:
    // 0x305e50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x305e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_305e54:
    // 0x305e54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x305e54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_305e58:
    // 0x305e58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x305e58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_305e5c:
    // 0x305e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_305e60:
    // 0x305e60: 0x3e00008  jr          $ra
label_305e64:
    if (ctx->pc == 0x305E64u) {
        ctx->pc = 0x305E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E60u;
        // 0x305e64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305E68u;
        goto label_fallthrough_0x305e60;
    }
    ctx->pc = 0x305E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E60u;
        // 0x305e64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x305e60:
    ctx->pc = 0x305E68u;
}
