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

// Function: sub_00411BB8
// Address: 0x411bb8 - 0x411e00
void sub_00411BB8_0x411bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411BB8_0x411bb8");
#endif

    switch (ctx->pc) {
        case 0x411be8u: goto label_411be8;
        case 0x411c00u: goto label_411c00;
        case 0x411c2cu: goto label_411c2c;
        case 0x411c9cu: goto label_411c9c;
        case 0x411cb4u: goto label_411cb4;
        case 0x411cccu: goto label_411ccc;
        case 0x411ce4u: goto label_411ce4;
        case 0x411cfcu: goto label_411cfc;
        case 0x411d14u: goto label_411d14;
        case 0x411d2cu: goto label_411d2c;
        case 0x411d44u: goto label_411d44;
        case 0x411d5cu: goto label_411d5c;
        case 0x411d84u: goto label_411d84;
        case 0x411da8u: goto label_411da8;
        case 0x411db0u: goto label_411db0;
        case 0x411dc4u: goto label_411dc4;
        case 0x411dd4u: goto label_411dd4;
        default: break;
    }

    ctx->pc = 0x411bb8u;

    // 0x411bb8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x411bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x411bbc: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x411bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x411bc0: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x411bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x411bc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x411bc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411bc8: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x411bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x411bcc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x411bccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411bd0: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x411bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x411bd4: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x411bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x411bd8: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x411bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x411bdc: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x411bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x411be0: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x411BE0u;
    SET_GPR_U32(ctx, 31, 0x411BE8u);
    ctx->pc = 0x411BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411BE0u;
    // 0x411be4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x411BE0u, 0x411BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411BE8u;
label_411be8:
    // 0x411be8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x411be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x411becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411bf0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x411bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411bf4: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x411bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x411bf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x411BF8u;
    SET_GPR_U32(ctx, 31, 0x411C00u);
    ctx->pc = 0x411BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411BF8u;
    // 0x411bfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x411BF8u, 0x411C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411C00u;
label_411c00:
    // 0x411c00: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x411c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x411c04: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x411c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x411c08: 0x24624a70  addiu       $v0, $v1, 0x4A70
    ctx->pc = 0x411c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 19056));
    // 0x411c0c: 0xdc654a70  ld          $a1, 0x4A70($v1)
    ctx->pc = 0x411c0cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x104A70u));
    // 0x411c10: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x411c10u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x104A78u));
    // 0x411c14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x411c14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c18: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x411c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x411c1c: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x411c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x411c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x411c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x411C24u;
    SET_GPR_U32(ctx, 31, 0x411C2Cu);
    ctx->pc = 0x411C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411C24u;
    // 0x411c28: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x411C24u, 0x411C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411C2Cu;
label_411c2c:
    // 0x411c2c: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411c30: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x411c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x411c34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x411C34u;
    {
        const bool branch_taken_0x411c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411C34u;
        // 0x411c38: 0x27a200e0  addiu       $v0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411c34) {
            ctx->pc = 0x411C54u;
            goto label_411c54;
        }
    }
    ctx->pc = 0x411C3Cu;
    // 0x411c3c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x411c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x411c40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x411c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c48: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x411c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411c4c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x411C4Cu;
    {
        const bool branch_taken_0x411c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411C4Cu;
        // 0x411c50: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411c4c) {
            ctx->pc = 0x411C94u;
            goto label_411c94;
        }
    }
    ctx->pc = 0x411C54u;
label_411c54:
    // 0x411c54: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x411c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x411c58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x411C58u;
    {
        const bool branch_taken_0x411c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411C58u;
        // 0x411c5c: 0x27a200e0  addiu       $v0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411c58) {
            ctx->pc = 0x411C78u;
            goto label_411c78;
        }
    }
    ctx->pc = 0x411C60u;
    // 0x411c60: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x411c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x411c64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x411c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c6c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x411c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411c70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x411C70u;
    {
        const bool branch_taken_0x411c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411C70u;
        // 0x411c74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411c70) {
            ctx->pc = 0x411C94u;
            goto label_411c94;
        }
    }
    ctx->pc = 0x411C78u;
label_411c78:
    // 0x411c78: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x411c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x411c7c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x411C7Cu;
    {
        const bool branch_taken_0x411c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411C7Cu;
        // 0x411c80: 0x27b100e0  addiu       $s1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411c7c) {
            ctx->pc = 0x411CA0u;
            goto label_411ca0;
        }
    }
    ctx->pc = 0x411C84u;
    // 0x411c84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c88: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x411c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x411c8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411c90: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x411c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_411c94:
    // 0x411c94: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411C94u;
    SET_GPR_U32(ctx, 31, 0x411C9Cu);
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411C94u, 0x411C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411C9Cu;
label_411c9c:
    // 0x411c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x411c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_411ca0:
    // 0x411ca0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411ca4: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x411ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x411ca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411cac: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411CACu;
    SET_GPR_U32(ctx, 31, 0x411CB4u);
    ctx->pc = 0x411CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411CACu;
    // 0x411cb0: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411CACu, 0x411CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411CB4u;
label_411cb4:
    // 0x411cb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411cb8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411cbc: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x411cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x411cc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411cc4: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411CC4u;
    SET_GPR_U32(ctx, 31, 0x411CCCu);
    ctx->pc = 0x411CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411CC4u;
    // 0x411cc8: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411CC4u, 0x411CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411CCCu;
label_411ccc:
    // 0x411ccc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411cd0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411cd4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x411cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x411cd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411cdc: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411CDCu;
    SET_GPR_U32(ctx, 31, 0x411CE4u);
    ctx->pc = 0x411CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411CDCu;
    // 0x411ce0: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411CDCu, 0x411CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411CE4u;
label_411ce4:
    // 0x411ce4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411ce8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411cec: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x411cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x411cf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411cf4: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411CF4u;
    SET_GPR_U32(ctx, 31, 0x411CFCu);
    ctx->pc = 0x411CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411CF4u;
    // 0x411cf8: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411CF4u, 0x411CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411CFCu;
label_411cfc:
    // 0x411cfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d00: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411d04: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x411d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x411d08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d0c: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411D0Cu;
    SET_GPR_U32(ctx, 31, 0x411D14u);
    ctx->pc = 0x411D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411D0Cu;
    // 0x411d10: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411D0Cu, 0x411D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411D14u;
label_411d14:
    // 0x411d14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d18: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411d1c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x411d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x411d20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d24: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411D24u;
    SET_GPR_U32(ctx, 31, 0x411D2Cu);
    ctx->pc = 0x411D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411D24u;
    // 0x411d28: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411D24u, 0x411D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411D2Cu;
label_411d2c:
    // 0x411d2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d30: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411d30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411d34: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x411d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x411d38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d3c: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411D3Cu;
    SET_GPR_U32(ctx, 31, 0x411D44u);
    ctx->pc = 0x411D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411D3Cu;
    // 0x411d40: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411D3Cu, 0x411D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411D44u;
label_411d44:
    // 0x411d44: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x411d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x411d48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x411d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d4c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x411d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x411d50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x411d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d54: 0xc1045f8  jal         func_4117E0
    ctx->pc = 0x411D54u;
    SET_GPR_U32(ctx, 31, 0x411D5Cu);
    ctx->pc = 0x411D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411D54u;
    // 0x411d58: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4117E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4117E0u, 0x411D54u, 0x411D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411D5Cu;
label_411d5c:
    // 0x411d5c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x411d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x411d60: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x411d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x411d64: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x411D64u;
    {
        const bool branch_taken_0x411d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x411D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411D64u;
        // 0x411d68: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411d64) {
            ctx->pc = 0x411D8Cu;
            goto label_411d8c;
        }
    }
    ctx->pc = 0x411D6Cu;
    // 0x411d6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x411d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x411d70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x411d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d74: 0x24a5e100  addiu       $a1, $a1, -0x1F00
    ctx->pc = 0x411d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959360));
    // 0x411d78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x411d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411d7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x411D7Cu;
    SET_GPR_U32(ctx, 31, 0x411D84u);
    ctx->pc = 0x411D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411D7Cu;
    // 0x411d80: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x411D7Cu, 0x411D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411D84u;
label_411d84:
    // 0x411d84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x411D84u;
    {
        const bool branch_taken_0x411d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411d84) {
            ctx->pc = 0x411DA8u;
            goto label_411da8;
        }
    }
    ctx->pc = 0x411D8Cu;
label_411d8c:
    // 0x411d8c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411D8Cu;
    {
        const bool branch_taken_0x411d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x411D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411D8Cu;
        // 0x411d90: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411d8c) {
            ctx->pc = 0x411DA8u;
            goto label_411da8;
        }
    }
    ctx->pc = 0x411D94u;
    // 0x411d94: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x411d94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x411d98: 0x24c6e108  addiu       $a2, $a2, -0x1EF8
    ctx->pc = 0x411d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959368));
    // 0x411d9c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x411d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411da0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x411DA0u;
    SET_GPR_U32(ctx, 31, 0x411DA8u);
    ctx->pc = 0x411DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411DA0u;
    // 0x411da4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x411DA0u, 0x411DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411DA8u;
label_411da8:
    // 0x411da8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x411DA8u;
    SET_GPR_U32(ctx, 31, 0x411DB0u);
    ctx->pc = 0x411DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411DA8u;
    // 0x411dac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x411DA8u, 0x411DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411DB0u;
label_411db0:
    // 0x411db0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x411db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x411db4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x411db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411db8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x411db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411dbc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x411DBCu;
    SET_GPR_U32(ctx, 31, 0x411DC4u);
    ctx->pc = 0x411DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411DBCu;
    // 0x411dc0: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x411DBCu, 0x411DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411DC4u;
label_411dc4:
    // 0x411dc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x411dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411dc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x411dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411dcc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x411DCCu;
    SET_GPR_U32(ctx, 31, 0x411DD4u);
    ctx->pc = 0x411DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411DCCu;
    // 0x411dd0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x411DCCu, 0x411DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411DD4u;
label_411dd4:
    // 0x411dd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x411dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411dd8: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x411dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x411ddc: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x411ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x411de0: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x411de0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x411de4: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x411de4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x411de8: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x411de8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x411dec: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x411decu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x411df0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x411df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x411df4: 0x3e00008  jr          $ra
    ctx->pc = 0x411DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411DF4u;
        // 0x411df8: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x411DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411DFCu;
    // 0x411dfc: 0x0  nop
    ctx->pc = 0x411dfcu;
    // NOP
}
