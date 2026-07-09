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

// Function: sub_00221BE0
// Address: 0x221be0 - 0x221d88
void sub_00221BE0_0x221be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221BE0_0x221be0");
#endif

    switch (ctx->pc) {
        case 0x221c50u: goto label_221c50;
        case 0x221c58u: goto label_221c58;
        case 0x221c74u: goto label_221c74;
        case 0x221cacu: goto label_221cac;
        case 0x221d04u: goto label_221d04;
        case 0x221d64u: goto label_221d64;
        default: break;
    }

    ctx->pc = 0x221be0u;

    // 0x221be0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x221be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x221be4: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x221be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x221be8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x221be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x221bec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x221becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x221bf0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x221bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x221bf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x221bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bf8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x221bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x221bfc: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x221bfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x221c00: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x221c00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x221c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c08: 0x27a40044  addiu       $a0, $sp, 0x44
    ctx->pc = 0x221c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x221c0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x221c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c10: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x221c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x221c14: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x221c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x221c18: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x221c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x221c1c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x221c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x221c20: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x221c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x221c24: 0xafb3006c  sw          $s3, 0x6C($sp)
    ctx->pc = 0x221c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 19));
    // 0x221c28: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x221c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x221c2c: 0xafb2004c  sw          $s2, 0x4C($sp)
    ctx->pc = 0x221c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 18));
    // 0x221c30: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x221c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x221c34: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x221c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x221c38: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x221c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x221c3c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x221c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x221c40: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x221c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x221c44: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x221c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x221c48: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x221C48u;
    SET_GPR_U32(ctx, 31, 0x221C50u);
    ctx->pc = 0x221C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221C48u;
    // 0x221c4c: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x221C48u, 0x221C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C50u;
label_221c50:
    // 0x221c50: 0xc08a3d2  jal         func_228F48
    ctx->pc = 0x221C50u;
    SET_GPR_U32(ctx, 31, 0x221C58u);
    ctx->pc = 0x221C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221C50u;
    // 0x221c54: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228F48u, 0x221C50u, 0x221C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C58u;
label_221c58:
    // 0x221c58: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221c5c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x221c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x221c60: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x221c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x221c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c68: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x221c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x221c6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221C6Cu;
    SET_GPR_U32(ctx, 31, 0x221C74u);
    ctx->pc = 0x221C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221C6Cu;
    // 0x221c70: 0x27a7004c  addiu       $a3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221C6Cu, 0x221C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C74u;
label_221c74:
    // 0x221c74: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x221C74u;
    {
        const bool branch_taken_0x221c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221C74u;
        // 0x221c78: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221c74) {
            ctx->pc = 0x221D68u;
            goto label_221d68;
        }
    }
    ctx->pc = 0x221C7Cu;
    // 0x221c7c: 0x27a20068  addiu       $v0, $sp, 0x68
    ctx->pc = 0x221c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x221c80: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221c84: 0x24a52500  addiu       $a1, $a1, 0x2500
    ctx->pc = 0x221c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9472));
    // 0x221c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221c8c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x221c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x221c90: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x221c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x221c94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x221c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x221c98: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x221c98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x221c9c: 0x27a9005c  addiu       $t1, $sp, 0x5C
    ctx->pc = 0x221c9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x221ca0: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x221ca0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x221ca4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221CA4u;
    SET_GPR_U32(ctx, 31, 0x221CACu);
    ctx->pc = 0x221CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221CA4u;
    // 0x221ca8: 0x27ab0064  addiu       $t3, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221CA4u, 0x221CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221CACu;
label_221cac:
    // 0x221cac: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x221cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x221cb0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x221cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x221cb4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x221cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x221cb8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x221CB8u;
    {
        const bool branch_taken_0x221cb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x221cb8) {
            ctx->pc = 0x221CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221CB8u;
            // 0x221cbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x221CC0u;
            goto label_221cc0;
        }
    }
    ctx->pc = 0x221CC0u;
label_221cc0:
    // 0x221cc0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x221cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221cc4: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x221cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x221cc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221ccc: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x221cccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x221cd0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x221cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x221cd4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x221cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x221cd8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x221cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x221cdc: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x221cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x221ce0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x221ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x221ce4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x221ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x221ce8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x221ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x221cec: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x221cecu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x221cf0: 0x8012  mflo        $s0
    ctx->pc = 0x221cf0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x221cf4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x221CF4u;
    {
        const bool branch_taken_0x221cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221CF4u;
        // 0x221cf8: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221cf4) {
            ctx->pc = 0x221D68u;
            goto label_221d68;
        }
    }
    ctx->pc = 0x221CFCu;
    // 0x221cfc: 0xc19e7a2  jal         func_679E88
    ctx->pc = 0x221CFCu;
    SET_GPR_U32(ctx, 31, 0x221D04u);
    ctx->pc = 0x221D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221CFCu;
    // 0x221d00: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679E88u, 0x221CFCu, 0x221D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221D04u;
label_221d04:
    // 0x221d04: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x221D04u;
    {
        const bool branch_taken_0x221d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221D04u;
        // 0x221d08: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221d04) {
            ctx->pc = 0x221D68u;
            goto label_221d68;
        }
    }
    ctx->pc = 0x221D0Cu;
    // 0x221d0c: 0x8fad0064  lw          $t5, 0x64($sp)
    ctx->pc = 0x221d0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x221d10: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221d14: 0x8fac0068  lw          $t4, 0x68($sp)
    ctx->pc = 0x221d14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x221d18: 0x24a52590  addiu       $a1, $a1, 0x2590
    ctx->pc = 0x221d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9616));
    // 0x221d1c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x221d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x221d20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x221d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221d24: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x221d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x221d28: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x221d28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221d2c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x221d2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x221d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221d34: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x221d34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x221d38: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x221d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x221d3c: 0x93ab0040  lbu         $t3, 0x40($sp)
    ctx->pc = 0x221d3cu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x221d40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x221d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x221d44: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x221d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x221d48: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x221d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x221d4c: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x221d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x221d50: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x221d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x221d54: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x221d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x221d58: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x221d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x221d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221D5Cu;
    SET_GPR_U32(ctx, 31, 0x221D64u);
    ctx->pc = 0x221D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221D5Cu;
    // 0x221d60: 0xafac0030  sw          $t4, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221D5Cu, 0x221D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221D64u;
label_221d64:
    // 0x221d64: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x221d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_221d68:
    // 0x221d68: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x221d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x221d6c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x221d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x221d70: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x221d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x221d74: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x221d74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x221d78: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x221d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x221d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x221D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221D7Cu;
        // 0x221d80: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221D84u;
    // 0x221d84: 0x0  nop
    ctx->pc = 0x221d84u;
    // NOP
}
