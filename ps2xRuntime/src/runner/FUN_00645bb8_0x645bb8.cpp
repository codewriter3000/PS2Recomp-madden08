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

// Function: FUN_00645bb8
// Address: 0x645bb8 - 0x646bf8
void FUN_00645bb8_0x645bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00645bb8_0x645bb8");
#endif

    switch (ctx->pc) {
        case 0x645c00u: goto label_645c00;
        case 0x645c1cu: goto label_645c1c;
        case 0x645c3cu: goto label_645c3c;
        case 0x645c54u: goto label_645c54;
        case 0x645ca0u: goto label_645ca0;
        case 0x645cc0u: goto label_645cc0;
        case 0x645cd8u: goto label_645cd8;
        case 0x645cecu: goto label_645cec;
        case 0x645d0cu: goto label_645d0c;
        case 0x645d98u: goto label_645d98;
        case 0x645db0u: goto label_645db0;
        case 0x645ddcu: goto label_645ddc;
        case 0x645df4u: goto label_645df4;
        case 0x645e10u: goto label_645e10;
        case 0x645e28u: goto label_645e28;
        case 0x645e40u: goto label_645e40;
        case 0x645e58u: goto label_645e58;
        case 0x645ea0u: goto label_645ea0;
        case 0x645ed8u: goto label_645ed8;
        case 0x645f48u: goto label_645f48;
        case 0x646068u: goto label_646068;
        case 0x64611cu: goto label_64611c;
        case 0x646134u: goto label_646134;
        case 0x646170u: goto label_646170;
        case 0x6461b0u: goto label_6461b0;
        case 0x6461f0u: goto label_6461f0;
        case 0x6462c0u: goto label_6462c0;
        case 0x646310u: goto label_646310;
        case 0x64637cu: goto label_64637c;
        case 0x6463a0u: goto label_6463a0;
        case 0x646400u: goto label_646400;
        case 0x646458u: goto label_646458;
        case 0x646490u: goto label_646490;
        case 0x646558u: goto label_646558;
        case 0x646578u: goto label_646578;
        case 0x6465e8u: goto label_6465e8;
        case 0x6466b0u: goto label_6466b0;
        case 0x6466c4u: goto label_6466c4;
        case 0x646750u: goto label_646750;
        case 0x646790u: goto label_646790;
        case 0x646838u: goto label_646838;
        case 0x6468b0u: goto label_6468b0;
        case 0x6468d8u: goto label_6468d8;
        case 0x646948u: goto label_646948;
        case 0x646a28u: goto label_646a28;
        case 0x646a58u: goto label_646a58;
        case 0x646ac0u: goto label_646ac0;
        case 0x646b68u: goto label_646b68;
        case 0x646b8cu: goto label_646b8c;
        default: break;
    }

    ctx->pc = 0x645bb8u;

    // 0x645bb8: 0x27bdf540  addiu       $sp, $sp, -0xAC0
    ctx->pc = 0x645bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964544));
    // 0x645bbc: 0xafa509ec  sw          $a1, 0x9EC($sp)
    ctx->pc = 0x645bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2540), GPR_U32(ctx, 5));
    // 0x645bc0: 0xafa409e8  sw          $a0, 0x9E8($sp)
    ctx->pc = 0x645bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2536), GPR_U32(ctx, 4));
    // 0x645bc4: 0x7fb20a90  sq          $s2, 0xA90($sp)
    ctx->pc = 0x645bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2704), GPR_VEC(ctx, 18));
    // 0x645bc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x645bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645bcc: 0xafa609f0  sw          $a2, 0x9F0($sp)
    ctx->pc = 0x645bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2544), GPR_U32(ctx, 6));
    // 0x645bd0: 0x7fb00ab0  sq          $s0, 0xAB0($sp)
    ctx->pc = 0x645bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2736), GPR_VEC(ctx, 16));
    // 0x645bd4: 0x7fb10aa0  sq          $s1, 0xAA0($sp)
    ctx->pc = 0x645bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2720), GPR_VEC(ctx, 17));
    // 0x645bd8: 0x7fb30a80  sq          $s3, 0xA80($sp)
    ctx->pc = 0x645bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2688), GPR_VEC(ctx, 19));
    // 0x645bdc: 0x7fb40a70  sq          $s4, 0xA70($sp)
    ctx->pc = 0x645bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2672), GPR_VEC(ctx, 20));
    // 0x645be0: 0x7fb50a60  sq          $s5, 0xA60($sp)
    ctx->pc = 0x645be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2656), GPR_VEC(ctx, 21));
    // 0x645be4: 0x7fb60a50  sq          $s6, 0xA50($sp)
    ctx->pc = 0x645be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2640), GPR_VEC(ctx, 22));
    // 0x645be8: 0x7fb70a40  sq          $s7, 0xA40($sp)
    ctx->pc = 0x645be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2624), GPR_VEC(ctx, 23));
    // 0x645bec: 0x7fbe0a30  sq          $fp, 0xA30($sp)
    ctx->pc = 0x645becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2608), GPR_VEC(ctx, 30));
    // 0x645bf0: 0xffbf0a20  sd          $ra, 0xA20($sp)
    ctx->pc = 0x645bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2592), GPR_U64(ctx, 31));
    // 0x645bf4: 0xafa709f4  sw          $a3, 0x9F4($sp)
    ctx->pc = 0x645bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2548), GPR_U32(ctx, 7));
    // 0x645bf8: 0xc18e808  jal         func_63A020
    ctx->pc = 0x645BF8u;
    SET_GPR_U32(ctx, 31, 0x645C00u);
    ctx->pc = 0x645BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645BF8u;
    // 0x645bfc: 0xafa809f8  sw          $t0, 0x9F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2552), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A020u, 0x645BF8u, 0x645C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645C00u;
label_645c00:
    // 0x645c00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x645c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x645c04: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x645c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x645c08: 0xafa20a00  sw          $v0, 0xA00($sp)
    ctx->pc = 0x645c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2560), GPR_U32(ctx, 2));
    // 0x645c0c: 0x24a55ae8  addiu       $a1, $a1, 0x5AE8
    ctx->pc = 0x645c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23272));
    // 0x645c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645c14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645C14u;
    SET_GPR_U32(ctx, 31, 0x645C1Cu);
    ctx->pc = 0x645C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645C14u;
    // 0x645c18: 0x27a609a8  addiu       $a2, $sp, 0x9A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645C14u, 0x645C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645C1Cu;
label_645c1c:
    // 0x645c1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645c20: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x645C20u;
    {
        const bool branch_taken_0x645c20 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645C20u;
        // 0x645c24: 0xafa009ac  sw          $zero, 0x9AC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2476), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645c20) {
            ctx->pc = 0x645C40u;
            goto label_645c40;
        }
    }
    ctx->pc = 0x645C28u;
    // 0x645c28: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x645c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x645c2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645c30: 0x24a55b10  addiu       $a1, $a1, 0x5B10
    ctx->pc = 0x645c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23312));
    // 0x645c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645C34u;
    SET_GPR_U32(ctx, 31, 0x645C3Cu);
    ctx->pc = 0x645C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645C34u;
    // 0x645c38: 0x27a609ac  addiu       $a2, $sp, 0x9AC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645C34u, 0x645C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645C3Cu;
label_645c3c:
    // 0x645c3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_645c40:
    // 0x645c40: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x645C40u;
    {
        const bool branch_taken_0x645c40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645C40u;
        // 0x645c44: 0xa7a009a0  sh          $zero, 0x9A0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2464), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645c40) {
            ctx->pc = 0x645C58u;
            goto label_645c58;
        }
    }
    ctx->pc = 0x645C48u;
    // 0x645c48: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x645c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x645c4c: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x645C4Cu;
    SET_GPR_U32(ctx, 31, 0x645C54u);
    ctx->pc = 0x645C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645C4Cu;
    // 0x645c50: 0x27a509a0  addiu       $a1, $sp, 0x9A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x645C4Cu, 0x645C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645C54u;
label_645c54:
    // 0x645c54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_645c58:
    // 0x645c58: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x645c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
    // 0x645c5c: 0x27a30500  addiu       $v1, $sp, 0x500
    ctx->pc = 0x645c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x645c60: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x645c60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645c64: 0xafa20a14  sw          $v0, 0xA14($sp)
    ctx->pc = 0x645c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2580), GPR_U32(ctx, 2));
    // 0x645c68: 0x16400051  bnez        $s2, . + 4 + (0x51 << 2)
    ctx->pc = 0x645C68u;
    {
        const bool branch_taken_0x645c68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645C68u;
        // 0x645c6c: 0xafa30a10  sw          $v1, 0xA10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2576), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645c68) {
            ctx->pc = 0x645DB0u;
            goto label_645db0;
        }
    }
    ctx->pc = 0x645C70u;
    // 0x645c70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x645c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x645c74: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x645c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x645c78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x645c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x645c7c: 0x8fa709e8  lw          $a3, 0x9E8($sp)
    ctx->pc = 0x645c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    // 0x645c80: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x645c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x645c84: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x645c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x645c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645c8c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x645c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x645c90: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x645c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x645c94: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x645c94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x645c98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645C98u;
    SET_GPR_U32(ctx, 31, 0x645CA0u);
    ctx->pc = 0x645C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645C98u;
    // 0x645c9c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645C98u, 0x645CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645CA0u;
label_645ca0:
    // 0x645ca0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645ca4: 0x1640002b  bnez        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x645CA4u;
    {
        const bool branch_taken_0x645ca4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645CA4u;
        // 0x645ca8: 0x3c17008c  lui         $s7, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645ca4) {
            ctx->pc = 0x645D54u;
            goto label_645d54;
        }
    }
    ctx->pc = 0x645CACu;
    // 0x645cac: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x645cacu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
    // 0x645cb0: 0x27b40120  addiu       $s4, $sp, 0x120
    ctx->pc = 0x645cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x645cb4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x645cb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x645cb8: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x645cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x645cbc: 0x27b00160  addiu       $s0, $sp, 0x160
    ctx->pc = 0x645cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_645cc0:
    // 0x645cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645cc4: 0x26e55b78  addiu       $a1, $s7, 0x5B78
    ctx->pc = 0x645cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23416));
    // 0x645cc8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x645cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x645ccc: 0x27a709b0  addiu       $a3, $sp, 0x9B0
    ctx->pc = 0x645cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2480));
    // 0x645cd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645CD0u;
    SET_GPR_U32(ctx, 31, 0x645CD8u);
    ctx->pc = 0x645CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645CD0u;
    // 0x645cd4: 0x27a809a2  addiu       $t0, $sp, 0x9A2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2466));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645CD0u, 0x645CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645CD8u;
label_645cd8:
    // 0x645cd8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645cd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645cdc: 0x1640001d  bnez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x645CDCu;
    {
        const bool branch_taken_0x645cdc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645CDCu;
        // 0x645ce0: 0x8fa409b0  lw          $a0, 0x9B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645cdc) {
            ctx->pc = 0x645D54u;
            goto label_645d54;
        }
    }
    ctx->pc = 0x645CE4u;
    // 0x645ce4: 0xc1993a8  jal         func_664EA0
    ctx->pc = 0x645CE4u;
    SET_GPR_U32(ctx, 31, 0x645CECu);
    ctx->pc = 0x645CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645CE4u;
    // 0x645ce8: 0x27a509b4  addiu       $a1, $sp, 0x9B4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664EA0u, 0x645CE4u, 0x645CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645CECu;
label_645cec:
    // 0x645cec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645cecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645cf0: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x645CF0u;
    {
        const bool branch_taken_0x645cf0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645CF0u;
        // 0x645cf4: 0xafa009b8  sw          $zero, 0x9B8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2488), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645cf0) {
            ctx->pc = 0x645D54u;
            goto label_645d54;
        }
    }
    ctx->pc = 0x645CF8u;
    // 0x645cf8: 0x8fa709b0  lw          $a3, 0x9B0($sp)
    ctx->pc = 0x645cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x645cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645d00: 0x26a55ba8  addiu       $a1, $s5, 0x5BA8
    ctx->pc = 0x645d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23464));
    // 0x645d04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645D04u;
    SET_GPR_U32(ctx, 31, 0x645D0Cu);
    ctx->pc = 0x645D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645D04u;
    // 0x645d08: 0x27a609b8  addiu       $a2, $sp, 0x9B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645D04u, 0x645D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645D0Cu;
label_645d0c:
    // 0x645d0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645d0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645d10: 0x16400010  bnez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x645D10u;
    {
        const bool branch_taken_0x645d10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D10u;
        // 0x645d14: 0x8fa309b0  lw          $v1, 0x9B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d10) {
            ctx->pc = 0x645D54u;
            goto label_645d54;
        }
    }
    ctx->pc = 0x645D18u;
    // 0x645d18: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x645d18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x645d1c: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x645d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x645d20: 0x2762821  addu        $a1, $s3, $s6
    ctx->pc = 0x645d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x645d24: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x645d24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x645d28: 0x2243021  addu        $a2, $s1, $a0
    ctx->pc = 0x645d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x645d2c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x645d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x645d30: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x645d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x645d34: 0x93a309a2  lbu         $v1, 0x9A2($sp)
    ctx->pc = 0x645d34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2466)));
    // 0x645d38: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x645d38u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x645d3c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x645d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x645d40: 0x8fa209b8  lw          $v0, 0x9B8($sp)
    ctx->pc = 0x645d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x645d44: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x645d44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x645d48: 0x8fa309b4  lw          $v1, 0x9B4($sp)
    ctx->pc = 0x645d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2484)));
    // 0x645d4c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x645D4Cu;
    {
        const bool branch_taken_0x645d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D4Cu;
        // 0x645d50: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d4c) {
            ctx->pc = 0x645CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645cc0;
        }
    }
    ctx->pc = 0x645D54u;
label_645d54:
    // 0x645d54: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x645D54u;
    {
        const bool branch_taken_0x645d54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x645D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D54u;
        // 0x645d58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d54) {
            ctx->pc = 0x645D78u;
            goto label_645d78;
        }
    }
    ctx->pc = 0x645D5Cu;
    // 0x645d5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x645d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x645d60: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x645D60u;
    {
        const bool branch_taken_0x645d60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x645D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D60u;
        // 0x645d64: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d60) {
            ctx->pc = 0x645D78u;
            goto label_645d78;
        }
    }
    ctx->pc = 0x645D68u;
    // 0x645d68: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645D68u;
    {
        const bool branch_taken_0x645d68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x645D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D68u;
        // 0x645d6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d68) {
            ctx->pc = 0x645D78u;
            goto label_645d78;
        }
    }
    ctx->pc = 0x645D70u;
    // 0x645d70: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645D70u;
    {
        const bool branch_taken_0x645d70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x645D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D70u;
        // 0x645d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d70) {
            ctx->pc = 0x645D80u;
            goto label_645d80;
        }
    }
    ctx->pc = 0x645D78u;
label_645d78:
    // 0x645d78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x645d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x645d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_645d80:
    // 0x645d80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x645D80u;
    {
        const bool branch_taken_0x645d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x645D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D80u;
        // 0x645d84: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d80) {
            ctx->pc = 0x645DA0u;
            goto label_645da0;
        }
    }
    ctx->pc = 0x645D88u;
    // 0x645d88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x645D88u;
    {
        const bool branch_taken_0x645d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x645D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D88u;
        // 0x645d8c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d88) {
            ctx->pc = 0x645DB0u;
            goto label_645db0;
        }
    }
    ctx->pc = 0x645D90u;
    // 0x645d90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x645D90u;
    SET_GPR_U32(ctx, 31, 0x645D98u);
    ctx->pc = 0x645D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645D90u;
    // 0x645d94: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x645D90u, 0x645D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645D98u;
label_645d98:
    // 0x645d98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x645D98u;
    {
        const bool branch_taken_0x645d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645D98u;
        // 0x645d9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645d98) {
            ctx->pc = 0x645DB0u;
            goto label_645db0;
        }
    }
    ctx->pc = 0x645DA0u;
label_645da0:
    // 0x645da0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x645DA0u;
    {
        const bool branch_taken_0x645da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x645da0) {
            ctx->pc = 0x645DB0u;
            goto label_645db0;
        }
    }
    ctx->pc = 0x645DA8u;
    // 0x645da8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x645DA8u;
    SET_GPR_U32(ctx, 31, 0x645DB0u);
    ctx->pc = 0x645DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645DA8u;
    // 0x645dac: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x645DA8u, 0x645DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645DB0u;
label_645db0:
    // 0x645db0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x645db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x645db4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x645db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x645db8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x645db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x645dbc: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x645dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x645dc0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x645dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x645dc4: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x645DC4u;
    {
        const bool branch_taken_0x645dc4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645DC4u;
        // 0x645dc8: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645dc4) {
            ctx->pc = 0x645E14u;
            goto label_645e14;
        }
    }
    ctx->pc = 0x645DCCu;
    // 0x645dcc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x645dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x645dd0: 0x27a409a3  addiu       $a0, $sp, 0x9A3
    ctx->pc = 0x645dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2467));
    // 0x645dd4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x645DD4u;
    SET_GPR_U32(ctx, 31, 0x645DDCu);
    ctx->pc = 0x645DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645DD4u;
    // 0x645dd8: 0xafa209bc  sw          $v0, 0x9BC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2492), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x645DD4u, 0x645DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645DDCu;
label_645ddc:
    // 0x645ddc: 0x93a309a3  lbu         $v1, 0x9A3($sp)
    ctx->pc = 0x645ddcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2467)));
    // 0x645de0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x645DE0u;
    {
        const bool branch_taken_0x645de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x645DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645DE0u;
        // 0x645de4: 0x27a409bc  addiu       $a0, $sp, 0x9BC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2492));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645de0) {
            ctx->pc = 0x645DF4u;
            goto label_645df4;
        }
    }
    ctx->pc = 0x645DE8u;
    // 0x645de8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x645de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645dec: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x645DECu;
    SET_GPR_U32(ctx, 31, 0x645DF4u);
    ctx->pc = 0x645DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645DECu;
    // 0x645df0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x645DECu, 0x645DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645DF4u;
label_645df4:
    // 0x645df4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x645df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x645df8: 0x8fa809bc  lw          $t0, 0x9BC($sp)
    ctx->pc = 0x645df8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2492)));
    // 0x645dfc: 0x8fa709e8  lw          $a3, 0x9E8($sp)
    ctx->pc = 0x645dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    // 0x645e00: 0x24a55a18  addiu       $a1, $a1, 0x5A18
    ctx->pc = 0x645e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23064));
    // 0x645e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645E08u;
    SET_GPR_U32(ctx, 31, 0x645E10u);
    ctx->pc = 0x645E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645E08u;
    // 0x645e0c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645E08u, 0x645E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645E10u;
label_645e10:
    // 0x645e10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645e10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_645e14:
    // 0x645e14: 0x8fa40a14  lw          $a0, 0xA14($sp)
    ctx->pc = 0x645e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2580)));
    // 0x645e18: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x645e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x645e1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x645e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645e20: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x645E20u;
    SET_GPR_U32(ctx, 31, 0x645E28u);
    ctx->pc = 0x645E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645E20u;
    // 0x645e24: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x645E20u, 0x645E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645E28u;
label_645e28:
    // 0x645e28: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x645e28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645e2c: 0x8fa40a10  lw          $a0, 0xA10($sp)
    ctx->pc = 0x645e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2576)));
    // 0x645e30: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x645e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x645e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x645e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645e38: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x645E38u;
    SET_GPR_U32(ctx, 31, 0x645E40u);
    ctx->pc = 0x645E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645E38u;
    // 0x645e3c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x645E38u, 0x645E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645E40u;
label_645e40:
    // 0x645e40: 0x164000a5  bnez        $s2, . + 4 + (0xA5 << 2)
    ctx->pc = 0x645E40u;
    {
        const bool branch_taken_0x645e40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x645e40) {
            ctx->pc = 0x6460D8u;
            goto label_6460d8;
        }
    }
    ctx->pc = 0x645E48u;
    // 0x645e48: 0x27b505c0  addiu       $s5, $sp, 0x5C0
    ctx->pc = 0x645e48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x645e4c: 0x27b406a0  addiu       $s4, $sp, 0x6A0
    ctx->pc = 0x645e4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x645e50: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x645e50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x645e54: 0x0  nop
    ctx->pc = 0x645e54u;
    // NOP
label_645e58:
    // 0x645e58: 0x27a609a4  addiu       $a2, $sp, 0x9A4
    ctx->pc = 0x645e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2468));
    // 0x645e5c: 0x27a709a5  addiu       $a3, $sp, 0x9A5
    ctx->pc = 0x645e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2469));
    // 0x645e60: 0x3c0a008c  lui         $t2, 0x8C
    ctx->pc = 0x645e60u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)140 << 16));
    // 0x645e64: 0x27a209d0  addiu       $v0, $sp, 0x9D0
    ctx->pc = 0x645e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2512));
    // 0x645e68: 0x27a309b8  addiu       $v1, $sp, 0x9B8
    ctx->pc = 0x645e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2488));
    // 0x645e6c: 0x25455be0  addiu       $a1, $t2, 0x5BE0
    ctx->pc = 0x645e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 23520));
    // 0x645e70: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x645e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x645e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645e78: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x645e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x645e7c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x645e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x645e80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x645e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x645e84: 0x27a709b0  addiu       $a3, $sp, 0x9B0
    ctx->pc = 0x645e84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2480));
    // 0x645e88: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x645e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x645e8c: 0x27a809c0  addiu       $t0, $sp, 0x9C0
    ctx->pc = 0x645e8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2496));
    // 0x645e90: 0x27a909c4  addiu       $t1, $sp, 0x9C4
    ctx->pc = 0x645e90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2500));
    // 0x645e94: 0x27aa09c8  addiu       $t2, $sp, 0x9C8
    ctx->pc = 0x645e94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2504));
    // 0x645e98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x645E98u;
    SET_GPR_U32(ctx, 31, 0x645EA0u);
    ctx->pc = 0x645E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645E98u;
    // 0x645e9c: 0x27ab09cc  addiu       $t3, $sp, 0x9CC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x645E98u, 0x645EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645EA0u;
label_645ea0:
    // 0x645ea0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645ea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645ea4: 0x1640008c  bnez        $s2, . + 4 + (0x8C << 2)
    ctx->pc = 0x645EA4u;
    {
        const bool branch_taken_0x645ea4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645EA4u;
        // 0x645ea8: 0x8fa309b0  lw          $v1, 0x9B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645ea4) {
            ctx->pc = 0x6460D8u;
            goto label_6460d8;
        }
    }
    ctx->pc = 0x645EACu;
    // 0x645eac: 0x178080  sll         $s0, $s7, 2
    ctx->pc = 0x645eacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x645eb0: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x645eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x645eb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x645eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645eb8: 0xac430260  sw          $v1, 0x260($v0)
    ctx->pc = 0x645eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 608), GPR_U32(ctx, 3));
    // 0x645ebc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x645ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645ec0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x645ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645ec4: 0x8fa209b0  lw          $v0, 0x9B0($sp)
    ctx->pc = 0x645ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x645ec8: 0x8fa609ec  lw          $a2, 0x9EC($sp)
    ctx->pc = 0x645ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2540)));
    // 0x645ecc: 0xaca20340  sw          $v0, 0x340($a1)
    ctx->pc = 0x645eccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 832), GPR_U32(ctx, 2));
    // 0x645ed0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x645ED0u;
    SET_GPR_U32(ctx, 31, 0x645ED8u);
    ctx->pc = 0x645ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645ED0u;
    // 0x645ed4: 0x8fa509c0  lw          $a1, 0x9C0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x645ED0u, 0x645ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645ED8u;
label_645ed8:
    // 0x645ed8: 0x27a307e0  addiu       $v1, $sp, 0x7E0
    ctx->pc = 0x645ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x645edc: 0x3b02821  addu        $a1, $sp, $s0
    ctx->pc = 0x645edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x645ee0: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x645ee0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645ee4: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x645ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x645ee8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x645ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x645eec: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x645eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x645ef0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x645ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x645ef4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x645ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645ef8: 0xaca208c0  sw          $v0, 0x8C0($a1)
    ctx->pc = 0x645ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2240), GPR_U32(ctx, 2));
    // 0x645efc: 0x8fa509c4  lw          $a1, 0x9C4($sp)
    ctx->pc = 0x645efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2500)));
    // 0x645f00: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x645f00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x645f04: 0x93a209a5  lbu         $v0, 0x9A5($sp)
    ctx->pc = 0x645f04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2469)));
    // 0x645f08: 0x1446000a  bne         $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x645F08u;
    {
        const bool branch_taken_0x645f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x645F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645F08u;
        // 0x645f0c: 0x8fa209ac  lw          $v0, 0x9AC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645f08) {
            ctx->pc = 0x645F34u;
            goto label_645f34;
        }
    }
    ctx->pc = 0x645F10u;
    // 0x645f10: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x645f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x645f14: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x645f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x645f18: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x645f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x645f1c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x645F1Cu;
    {
        const bool branch_taken_0x645f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x645f1c) {
            ctx->pc = 0x645F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645F1Cu;
            // 0x645f20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x645F24u;
            goto label_645f24;
        }
    }
    ctx->pc = 0x645F24u;
label_645f24:
    // 0x645f24: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x645f24u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x645f28: 0x1012  mflo        $v0
    ctx->pc = 0x645f28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x645f2c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x645f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x645f30: 0x8fa209ac  lw          $v0, 0x9AC($sp)
    ctx->pc = 0x645f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2476)));
label_645f34:
    // 0x645f34: 0x1446000f  bne         $v0, $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x645F34u;
    {
        const bool branch_taken_0x645f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x645F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645F34u;
        // 0x645f38: 0x8fa309b8  lw          $v1, 0x9B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645f34) {
            ctx->pc = 0x645F74u;
            goto label_645f74;
        }
    }
    ctx->pc = 0x645F3Cu;
    // 0x645f3c: 0x8fa409b0  lw          $a0, 0x9B0($sp)
    ctx->pc = 0x645f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x645f40: 0xc0682d8  jal         func_1A0B60
    ctx->pc = 0x645F40u;
    SET_GPR_U32(ctx, 31, 0x645F48u);
    ctx->pc = 0x645F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645F40u;
    // 0x645f44: 0x27a509d4  addiu       $a1, $sp, 0x9D4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x645F40u, 0x645F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645F48u;
label_645f48:
    // 0x645f48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x645f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645f4c: 0x16400062  bnez        $s2, . + 4 + (0x62 << 2)
    ctx->pc = 0x645F4Cu;
    {
        const bool branch_taken_0x645f4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645F4Cu;
        // 0x645f50: 0x8fa209b8  lw          $v0, 0x9B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645f4c) {
            ctx->pc = 0x6460D8u;
            goto label_6460d8;
        }
    }
    ctx->pc = 0x645F54u;
    // 0x645f54: 0x2b12821  addu        $a1, $s5, $s1
    ctx->pc = 0x645f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x645f58: 0x8fa309d4  lw          $v1, 0x9D4($sp)
    ctx->pc = 0x645f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2516)));
    // 0x645f5c: 0x2912021  addu        $a0, $s4, $s1
    ctx->pc = 0x645f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x645f60: 0x27a605c0  addiu       $a2, $sp, 0x5C0
    ctx->pc = 0x645f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x645f64: 0x27a706a0  addiu       $a3, $sp, 0x6A0
    ctx->pc = 0x645f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x645f68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x645f68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x645f6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x645F6Cu;
    {
        const bool branch_taken_0x645f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645F6Cu;
        // 0x645f70: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645f6c) {
            ctx->pc = 0x645F8Cu;
            goto label_645f8c;
        }
    }
    ctx->pc = 0x645F74u;
label_645f74:
    // 0x645f74: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x645f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x645f78: 0x2912021  addu        $a0, $s4, $s1
    ctx->pc = 0x645f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x645f7c: 0x27a605c0  addiu       $a2, $sp, 0x5C0
    ctx->pc = 0x645f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x645f80: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x645f80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x645f84: 0x27a706a0  addiu       $a3, $sp, 0x6A0
    ctx->pc = 0x645f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x645f88: 0x8fa209b8  lw          $v0, 0x9B8($sp)
    ctx->pc = 0x645f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
label_645f8c:
    // 0x645f8c: 0x16400052  bnez        $s2, . + 4 + (0x52 << 2)
    ctx->pc = 0x645F8Cu;
    {
        const bool branch_taken_0x645f8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x645F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645F8Cu;
        // 0x645f90: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645f8c) {
            ctx->pc = 0x6460D8u;
            goto label_6460d8;
        }
    }
    ctx->pc = 0x645F94u;
    // 0x645f94: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x645f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x645f98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x645f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x645f9c: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x645F9Cu;
    {
        const bool branch_taken_0x645f9c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x645f9c) {
            ctx->pc = 0x645FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645F9Cu;
            // 0x645fa0: 0xf11821  addu        $v1, $a3, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x645FB0u;
            goto label_645fb0;
        }
    }
    ctx->pc = 0x645FA4u;
    // 0x645fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x645fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645fa8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x645fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x645fac: 0xf11821  addu        $v1, $a3, $s1
    ctx->pc = 0x645facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
label_645fb0:
    // 0x645fb0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x645fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x645fb4: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x645FB4u;
    {
        const bool branch_taken_0x645fb4 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x645fb4) {
            ctx->pc = 0x645FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645FB4u;
            // 0x645fb8: 0x8fa309c8  lw          $v1, 0x9C8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2504)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x645FC8u;
            goto label_645fc8;
        }
    }
    ctx->pc = 0x645FBCu;
    // 0x645fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x645fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x645fc0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x645fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x645fc4: 0x8fa309c8  lw          $v1, 0x9C8($sp)
    ctx->pc = 0x645fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2504)));
label_645fc8:
    // 0x645fc8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x645FC8u;
    {
        const bool branch_taken_0x645fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x645FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645FC8u;
        // 0x645fcc: 0x8fa209c4  lw          $v0, 0x9C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645fc8) {
            ctx->pc = 0x645FE4u;
            goto label_645fe4;
        }
    }
    ctx->pc = 0x645FD0u;
    // 0x645fd0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x645fd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x645fd4: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x645FD4u;
    {
        const bool branch_taken_0x645fd4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x645FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645FD4u;
        // 0x645fd8: 0x2712021  addu        $a0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645fd4) {
            ctx->pc = 0x645FF0u;
            goto label_645ff0;
        }
    }
    ctx->pc = 0x645FDCu;
    // 0x645fdc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x645FDCu;
    {
        const bool branch_taken_0x645fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645FDCu;
        // 0x645fe0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645fdc) {
            ctx->pc = 0x646008u;
            goto label_646008;
        }
    }
    ctx->pc = 0x645FE4u;
label_645fe4:
    // 0x645fe4: 0x421018  mult        $v0, $v0, $v0
    ctx->pc = 0x645fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x645fe8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x645FE8u;
    {
        const bool branch_taken_0x645fe8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x645FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645FE8u;
        // 0x645fec: 0x2712021  addu        $a0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645fe8) {
            ctx->pc = 0x646004u;
            goto label_646004;
        }
    }
    ctx->pc = 0x645FF0u;
label_645ff0:
    // 0x645ff0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x645ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x645ff4: 0x0  nop
    ctx->pc = 0x645ff4u;
    // NOP
    // 0x645ff8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x645ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x645ffc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x645FFCu;
    {
        const bool branch_taken_0x645ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645FFCu;
        // 0x646000: 0xf11021  addu        $v0, $a3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645ffc) {
            ctx->pc = 0x646024u;
            goto label_646024;
        }
    }
    ctx->pc = 0x646004u;
label_646004:
    // 0x646004: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x646004u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_646008:
    // 0x646008: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x646008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x64600c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x64600cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x646010: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x646010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x646014: 0x0  nop
    ctx->pc = 0x646014u;
    // NOP
    // 0x646018: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x646018u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x64601c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x64601cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x646020: 0xf11021  addu        $v0, $a3, $s1
    ctx->pc = 0x646020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
label_646024:
    // 0x646024: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x646024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x646028: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x646028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x64602c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x64602cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x646030: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x646030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x646034: 0x26f00001  addiu       $s0, $s7, 0x1
    ctx->pc = 0x646034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x646038: 0x12c00016  beqz        $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x646038u;
    {
        const bool branch_taken_0x646038 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x64603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646038u;
        // 0x64603c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646038) {
            ctx->pc = 0x646094u;
            goto label_646094;
        }
    }
    ctx->pc = 0x646040u;
    // 0x646040: 0x8fa309b0  lw          $v1, 0x9B0($sp)
    ctx->pc = 0x646040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x646044: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x646044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x646048: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x646048u;
    {
        const bool branch_taken_0x646048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646048u;
        // 0x64604c: 0xf6102a  slt         $v0, $a3, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x646048) {
            ctx->pc = 0x64608Cu;
            goto label_64608c;
        }
    }
    ctx->pc = 0x646050u;
    // 0x646050: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x646050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646054: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x646054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x646058: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x646058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x64605c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64605cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x646060: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x646060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646064: 0x0  nop
    ctx->pc = 0x646064u;
    // NOP
label_646068:
    // 0x646068: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x646068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x64606c: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x64606cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646070: 0xf6102a  slt         $v0, $a3, $s6
    ctx->pc = 0x646070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646074: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x646074u;
    {
        const bool branch_taken_0x646074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646074u;
        // 0x646078: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646074) {
            ctx->pc = 0x646094u;
            goto label_646094;
        }
    }
    ctx->pc = 0x64607Cu;
    // 0x64607c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x64607cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x646080: 0x14a2fff9  bne         $a1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x646080u;
    {
        const bool branch_taken_0x646080 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x646084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646080u;
        // 0x646084: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646080) {
            ctx->pc = 0x646068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646068;
        }
    }
    ctx->pc = 0x646088u;
    // 0x646088: 0xf6102a  slt         $v0, $a3, $s6
    ctx->pc = 0x646088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_64608c:
    // 0x64608c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64608Cu;
    {
        const bool branch_taken_0x64608c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x646090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64608Cu;
        // 0x646090: 0x3d11021  addu        $v0, $fp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64608c) {
            ctx->pc = 0x6460B4u;
            goto label_6460b4;
        }
    }
    ctx->pc = 0x646094u;
label_646094:
    // 0x646094: 0x93a209a4  lbu         $v0, 0x9A4($sp)
    ctx->pc = 0x646094u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2468)));
    // 0x646098: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x646098u;
    {
        const bool branch_taken_0x646098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646098u;
        // 0x64609c: 0x3d11021  addu        $v0, $fp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646098) {
            ctx->pc = 0x6460B4u;
            goto label_6460b4;
        }
    }
    ctx->pc = 0x6460A0u;
    // 0x6460a0: 0x8fa50a14  lw          $a1, 0xA14($sp)
    ctx->pc = 0x6460a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2580)));
    // 0x6460a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6460a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6460a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6460a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6460ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6460ACu;
    {
        const bool branch_taken_0x6460ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6460B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6460ACu;
        // 0x6460b0: 0xa31821  addu        $v1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6460ac) {
            ctx->pc = 0x6460C4u;
            goto label_6460c4;
        }
    }
    ctx->pc = 0x6460B4u;
label_6460b4:
    // 0x6460b4: 0x8faa0a10  lw          $t2, 0xA10($sp)
    ctx->pc = 0x6460b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2576)));
    // 0x6460b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6460b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6460bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6460bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6460c0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x6460c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_6460c4:
    // 0x6460c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6460c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6460c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6460c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6460cc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6460ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6460d0: 0x1240ff61  beqz        $s2, . + 4 + (-0x9F << 2)
    ctx->pc = 0x6460D0u;
    {
        const bool branch_taken_0x6460d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6460D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6460D0u;
        // 0x6460d4: 0x3217ffff  andi        $s7, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6460d0) {
            ctx->pc = 0x645E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645e58;
        }
    }
    ctx->pc = 0x6460D8u;
label_6460d8:
    // 0x6460d8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6460D8u;
    {
        const bool branch_taken_0x6460d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6460DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6460D8u;
        // 0x6460dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6460d8) {
            ctx->pc = 0x6460FCu;
            goto label_6460fc;
        }
    }
    ctx->pc = 0x6460E0u;
    // 0x6460e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6460e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6460e4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6460E4u;
    {
        const bool branch_taken_0x6460e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6460E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6460E4u;
        // 0x6460e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6460e4) {
            ctx->pc = 0x6460FCu;
            goto label_6460fc;
        }
    }
    ctx->pc = 0x6460ECu;
    // 0x6460ec: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6460ECu;
    {
        const bool branch_taken_0x6460ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6460F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6460ECu;
        // 0x6460f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6460ec) {
            ctx->pc = 0x6460FCu;
            goto label_6460fc;
        }
    }
    ctx->pc = 0x6460F4u;
    // 0x6460f4: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6460F4u;
    {
        const bool branch_taken_0x6460f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6460F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6460F4u;
        // 0x6460f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6460f4) {
            ctx->pc = 0x646104u;
            goto label_646104;
        }
    }
    ctx->pc = 0x6460FCu;
label_6460fc:
    // 0x6460fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6460fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x646100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x646100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646104:
    // 0x646104: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x646104u;
    {
        const bool branch_taken_0x646104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x646108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646104u;
        // 0x646108: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646104) {
            ctx->pc = 0x646124u;
            goto label_646124;
        }
    }
    ctx->pc = 0x64610Cu;
    // 0x64610c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64610Cu;
    {
        const bool branch_taken_0x64610c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64610Cu;
        // 0x646110: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64610c) {
            ctx->pc = 0x646134u;
            goto label_646134;
        }
    }
    ctx->pc = 0x646114u;
    // 0x646114: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x646114u;
    SET_GPR_U32(ctx, 31, 0x64611Cu);
    ctx->pc = 0x646118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646114u;
    // 0x646118: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x646114u, 0x64611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64611Cu;
label_64611c:
    // 0x64611c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64611Cu;
    {
        const bool branch_taken_0x64611c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64611Cu;
        // 0x646120: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64611c) {
            ctx->pc = 0x646134u;
            goto label_646134;
        }
    }
    ctx->pc = 0x646124u;
label_646124:
    // 0x646124: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x646124u;
    {
        const bool branch_taken_0x646124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646124u;
        // 0x646128: 0x8fb409f4  lw          $s4, 0x9F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646124) {
            ctx->pc = 0x646138u;
            goto label_646138;
        }
    }
    ctx->pc = 0x64612Cu;
    // 0x64612c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64612Cu;
    SET_GPR_U32(ctx, 31, 0x646134u);
    ctx->pc = 0x646130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64612Cu;
    // 0x646130: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64612Cu, 0x646134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646134u;
label_646134:
    // 0x646134: 0x8fb409f4  lw          $s4, 0x9F4($sp)
    ctx->pc = 0x646134u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2548)));
label_646138:
    // 0x646138: 0x16400089  bnez        $s2, . + 4 + (0x89 << 2)
    ctx->pc = 0x646138u;
    {
        const bool branch_taken_0x646138 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646138u;
        // 0x64613c: 0xafa009fc  sw          $zero, 0x9FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2556), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646138) {
            ctx->pc = 0x646360u;
            goto label_646360;
        }
    }
    ctx->pc = 0x646140u;
    // 0x646140: 0x8fa309a8  lw          $v1, 0x9A8($sp)
    ctx->pc = 0x646140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2472)));
    // 0x646144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x646144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x646148: 0x14620085  bne         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x646148u;
    {
        const bool branch_taken_0x646148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646148u;
        // 0x64614c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646148) {
            ctx->pc = 0x646360u;
            goto label_646360;
        }
    }
    ctx->pc = 0x646150u;
    // 0x646150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x646150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646154: 0x24a55c90  addiu       $a1, $a1, 0x5C90
    ctx->pc = 0x646154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23696));
    // 0x646158: 0x27a609d8  addiu       $a2, $sp, 0x9D8
    ctx->pc = 0x646158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2520));
    // 0x64615c: 0x27a709dc  addiu       $a3, $sp, 0x9DC
    ctx->pc = 0x64615cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2524));
    // 0x646160: 0x27a809e0  addiu       $t0, $sp, 0x9E0
    ctx->pc = 0x646160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2528));
    // 0x646164: 0x27a909e4  addiu       $t1, $sp, 0x9E4
    ctx->pc = 0x646164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2532));
    // 0x646168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x646168u;
    SET_GPR_U32(ctx, 31, 0x646170u);
    ctx->pc = 0x64616Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646168u;
    // 0x64616c: 0xafa00a04  sw          $zero, 0xA04($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2564), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x646168u, 0x646170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646170u;
label_646170:
    // 0x646170: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x646170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646174: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x646174u;
    {
        const bool branch_taken_0x646174 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646174u;
        // 0x646178: 0x97a209e0  lhu         $v0, 0x9E0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646174) {
            ctx->pc = 0x64618Cu;
            goto label_64618c;
        }
    }
    ctx->pc = 0x64617Cu;
    // 0x64617c: 0x97a309e4  lhu         $v1, 0x9E4($sp)
    ctx->pc = 0x64617cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2532)));
    // 0x646180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x646180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x646184: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x646184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x646188: 0xafa20a04  sw          $v0, 0xA04($sp)
    ctx->pc = 0x646188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2564), GPR_U32(ctx, 2));
label_64618c:
    // 0x64618c: 0x12c00041  beqz        $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x64618Cu;
    {
        const bool branch_taken_0x64618c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x646190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64618Cu;
        // 0x646190: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64618c) {
            ctx->pc = 0x646294u;
            goto label_646294;
        }
    }
    ctx->pc = 0x646194u;
    // 0x646194: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x646194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x646198: 0x27b00120  addiu       $s0, $sp, 0x120
    ctx->pc = 0x646198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x64619c: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x64619cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6461a0: 0x27ad0160  addiu       $t5, $sp, 0x160
    ctx->pc = 0x6461a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x6461a4: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x6461a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x6461a8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x6461a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6461ac: 0x0  nop
    ctx->pc = 0x6461acu;
    // NOP
label_6461b0:
    // 0x6461b0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x6461b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6461b4: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x6461b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6461b8: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x6461b8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x6461bc: 0xd6102a  slt         $v0, $a2, $s6
    ctx->pc = 0x6461bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6461c0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6461C0u;
    {
        const bool branch_taken_0x6461c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6461C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6461C0u;
        // 0x6461c4: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6461c0) {
            ctx->pc = 0x646280u;
            goto label_646280;
        }
    }
    ctx->pc = 0x6461C8u;
    // 0x6461c8: 0x62400  sll         $a0, $a2, 16
    ctx->pc = 0x6461c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6461cc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x6461ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6461d0: 0x1c72821  addu        $a1, $t6, $a3
    ctx->pc = 0x6461d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x6461d4: 0x1a25821  addu        $t3, $t5, $v0
    ctx->pc = 0x6461d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x6461d8: 0x2224821  addu        $t1, $s1, $v0
    ctx->pc = 0x6461d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6461dc: 0x2025021  addu        $t2, $s0, $v0
    ctx->pc = 0x6461dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6461e0: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x6461e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x6461e4: 0x1a33821  addu        $a3, $t5, $v1
    ctx->pc = 0x6461e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x6461e8: 0x1c64021  addu        $t0, $t6, $a2
    ctx->pc = 0x6461e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x6461ec: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x6461ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_6461f0:
    // 0x6461f0: 0x8ce3ffe0  lw          $v1, -0x20($a3)
    ctx->pc = 0x6461f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967264)));
    // 0x6461f4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6461f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6461f8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6461f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6461fc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6461FCu;
    {
        const bool branch_taken_0x6461fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6461FCu;
        // 0x646200: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6461fc) {
            ctx->pc = 0x646268u;
            goto label_646268;
        }
    }
    ctx->pc = 0x646204u;
    // 0x646204: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x646204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x646208: 0xafa209b0  sw          $v0, 0x9B0($sp)
    ctx->pc = 0x646208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2480), GPR_U32(ctx, 2));
    // 0x64620c: 0x8ce3ffc0  lw          $v1, -0x40($a3)
    ctx->pc = 0x64620cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967232)));
    // 0x646210: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x646210u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x646214: 0x8fa209b0  lw          $v0, 0x9B0($sp)
    ctx->pc = 0x646214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x646218: 0xace2ffc0  sw          $v0, -0x40($a3)
    ctx->pc = 0x646218u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294967232), GPR_U32(ctx, 2));
    // 0x64621c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x64621cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x646220: 0xa3a309a2  sb          $v1, 0x9A2($sp)
    ctx->pc = 0x646220u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 3));
    // 0x646224: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x646224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x646228: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x646228u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64622c: 0x93a309a2  lbu         $v1, 0x9A2($sp)
    ctx->pc = 0x64622cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2466)));
    // 0x646230: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x646230u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x646234: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x646234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x646238: 0xafa209b8  sw          $v0, 0x9B8($sp)
    ctx->pc = 0x646238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2488), GPR_U32(ctx, 2));
    // 0x64623c: 0x8ce3ffe0  lw          $v1, -0x20($a3)
    ctx->pc = 0x64623cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967264)));
    // 0x646240: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x646240u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x646244: 0x8fa209b8  lw          $v0, 0x9B8($sp)
    ctx->pc = 0x646244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x646248: 0xace2ffe0  sw          $v0, -0x20($a3)
    ctx->pc = 0x646248u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294967264), GPR_U32(ctx, 2));
    // 0x64624c: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x64624cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x646250: 0xafa309b4  sw          $v1, 0x9B4($sp)
    ctx->pc = 0x646250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2484), GPR_U32(ctx, 3));
    // 0x646254: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x646254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x646258: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x646258u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x64625c: 0x8fa309b4  lw          $v1, 0x9B4($sp)
    ctx->pc = 0x64625cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2484)));
    // 0x646260: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x646260u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x646264: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x646264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_646268:
    // 0x646268: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x646268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x64626c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64626cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646270: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x646270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x646274: 0xd6102a  slt         $v0, $a2, $s6
    ctx->pc = 0x646274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646278: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x646278u;
    {
        const bool branch_taken_0x646278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646278u;
        // 0x64627c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646278) {
            ctx->pc = 0x6461F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6461f0;
        }
    }
    ctx->pc = 0x646280u;
label_646280:
    // 0x646280: 0xc1400  sll         $v0, $t4, 16
    ctx->pc = 0x646280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x646284: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x646284u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646288: 0xf6182a  slt         $v1, $a3, $s6
    ctx->pc = 0x646288u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x64628c: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x64628Cu;
    {
        const bool branch_taken_0x64628c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x646290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64628Cu;
        // 0x646290: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64628c) {
            ctx->pc = 0x6461B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6461b0;
        }
    }
    ctx->pc = 0x646294u;
label_646294:
    // 0x646294: 0x12c00032  beqz        $s6, . + 4 + (0x32 << 2)
    ctx->pc = 0x646294u;
    {
        const bool branch_taken_0x646294 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x646298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646294u;
        // 0x646298: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646294) {
            ctx->pc = 0x646360u;
            goto label_646360;
        }
    }
    ctx->pc = 0x64629Cu;
    // 0x64629c: 0x8fa209f4  lw          $v0, 0x9F4($sp)
    ctx->pc = 0x64629cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2548)));
    // 0x6462a0: 0x1840002f  blez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6462A0u;
    {
        const bool branch_taken_0x6462a0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6462A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6462A0u;
        // 0x6462a4: 0x27a30120  addiu       $v1, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6462a0) {
            ctx->pc = 0x646360u;
            goto label_646360;
        }
    }
    ctx->pc = 0x6462A8u;
    // 0x6462a8: 0x27be0140  addiu       $fp, $sp, 0x140
    ctx->pc = 0x6462a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x6462ac: 0xafa30a08  sw          $v1, 0xA08($sp)
    ctx->pc = 0x6462acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2568), GPR_U32(ctx, 3));
    // 0x6462b0: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x6462b0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x6462b4: 0x27b30160  addiu       $s3, $sp, 0x160
    ctx->pc = 0x6462b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x6462b8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x6462b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6462bc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x6462bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_6462c0:
    // 0x6462c0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6462C0u;
    {
        const bool branch_taken_0x6462c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6462C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6462C0u;
        // 0x6462c4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6462c0) {
            ctx->pc = 0x64633Cu;
            goto label_64633c;
        }
    }
    ctx->pc = 0x6462C8u;
    // 0x6462c8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x6462c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6462cc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x6462ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6462d0: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6462D0u;
    {
        const bool branch_taken_0x6462d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6462D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6462D0u;
        // 0x6462d4: 0x78880  sll         $s1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6462d0) {
            ctx->pc = 0x6462FCu;
            goto label_6462fc;
        }
    }
    ctx->pc = 0x6462D8u;
    // 0x6462d8: 0x8fa209d8  lw          $v0, 0x9D8($sp)
    ctx->pc = 0x6462d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2520)));
    // 0x6462dc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x6462dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6462e0: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6462E0u;
    {
        const bool branch_taken_0x6462e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x6462E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6462E0u;
        // 0x6462e4: 0x8fa209dc  lw          $v0, 0x9DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6462e0) {
            ctx->pc = 0x646338u;
            goto label_646338;
        }
    }
    ctx->pc = 0x6462E8u;
    // 0x6462e8: 0x8faa0a04  lw          $t2, 0xA04($sp)
    ctx->pc = 0x6462e8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2564)));
    // 0x6462ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6462ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6462f0: 0x4a102b  sltu        $v0, $v0, $t2
    ctx->pc = 0x6462f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x6462f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6462F4u;
    {
        const bool branch_taken_0x6462f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6462F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6462F4u;
        // 0x6462f8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6462f4) {
            ctx->pc = 0x64633Cu;
            goto label_64633c;
        }
    }
    ctx->pc = 0x6462FCu;
label_6462fc:
    // 0x6462fc: 0x8fa30a08  lw          $v1, 0xA08($sp)
    ctx->pc = 0x6462fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x646300: 0x8fa509e8  lw          $a1, 0x9E8($sp)
    ctx->pc = 0x646300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    // 0x646304: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x646304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x646308: 0xc076b3a  jal         func_1DACE8
    ctx->pc = 0x646308u;
    SET_GPR_U32(ctx, 31, 0x646310u);
    ctx->pc = 0x64630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646308u;
    // 0x64630c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DACE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DACE8u, 0x646308u, 0x646310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646310u;
label_646310:
    // 0x646310: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x646310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646314: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x646314u;
    {
        const bool branch_taken_0x646314 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646314u;
        // 0x646318: 0x3d11021  addu        $v0, $fp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646314) {
            ctx->pc = 0x646360u;
            goto label_646360;
        }
    }
    ctx->pc = 0x64631Cu;
    // 0x64631c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x64631cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x646320: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x646320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x646324: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x646324u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x646328: 0x283a023  subu        $s4, $s4, $v1
    ctx->pc = 0x646328u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x64632c: 0x8fa509fc  lw          $a1, 0x9FC($sp)
    ctx->pc = 0x64632cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2556)));
    // 0x646330: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x646330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x646334: 0xafa509fc  sw          $a1, 0x9FC($sp)
    ctx->pc = 0x646334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2556), GPR_U32(ctx, 5));
label_646338:
    // 0x646338: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x646338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_64633c:
    // 0x64633c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64633cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x646340: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x646340u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646344: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x646344u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x646348: 0x2aaa821  addu        $s5, $s5, $t2
    ctx->pc = 0x646348u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 10)));
    // 0x64634c: 0xf6102a  slt         $v0, $a3, $s6
    ctx->pc = 0x64634cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646350: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x646350u;
    {
        const bool branch_taken_0x646350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646350u;
        // 0x646354: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646350) {
            ctx->pc = 0x646360u;
            goto label_646360;
        }
    }
    ctx->pc = 0x646358u;
    // 0x646358: 0x5e80ffd9  bgtzl       $s4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x646358u;
    {
        const bool branch_taken_0x646358 = (GPR_S32(ctx, 20) > 0);
        if (branch_taken_0x646358) {
            ctx->pc = 0x64635Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646358u;
            // 0x64635c: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6462C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6462c0;
        }
    }
    ctx->pc = 0x646360u;
label_646360:
    // 0x646360: 0x1640020d  bnez        $s2, . + 4 + (0x20D << 2)
    ctx->pc = 0x646360u;
    {
        const bool branch_taken_0x646360 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646360u;
        // 0x646364: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646360) {
            ctx->pc = 0x646B98u;
            goto label_646b98;
        }
    }
    ctx->pc = 0x646368u;
    // 0x646368: 0x1a8000c2  blez        $s4, . + 4 + (0xC2 << 2)
    ctx->pc = 0x646368u;
    {
        const bool branch_taken_0x646368 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x64636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646368u;
        // 0x64636c: 0x8fa409ec  lw          $a0, 0x9EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646368) {
            ctx->pc = 0x646674u;
            goto label_646674;
        }
    }
    ctx->pc = 0x646370u;
    // 0x646370: 0x27b00780  addiu       $s0, $sp, 0x780
    ctx->pc = 0x646370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x646374: 0xc18e966  jal         func_63A598
    ctx->pc = 0x646374u;
    SET_GPR_U32(ctx, 31, 0x64637Cu);
    ctx->pc = 0x646378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646374u;
    // 0x646378: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A598u, 0x646374u, 0x64637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64637Cu;
label_64637c:
    // 0x64637c: 0x8fa30a00  lw          $v1, 0xA00($sp)
    ctx->pc = 0x64637cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2560)));
    // 0x646380: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x646380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x646384: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x646384u;
    {
        const bool branch_taken_0x646384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646384u;
        // 0x646388: 0x26e9ffff  addiu       $t1, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646384) {
            ctx->pc = 0x6463D0u;
            goto label_6463d0;
        }
    }
    ctx->pc = 0x64638Cu;
    // 0x64638c: 0x8fa60a10  lw          $a2, 0xA10($sp)
    ctx->pc = 0x64638cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2576)));
    // 0x646390: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x646390u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x646394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x646394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646398: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x646398u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x64639c: 0x0  nop
    ctx->pc = 0x64639cu;
    // NOP
label_6463a0:
    // 0x6463a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6463a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6463a4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6463a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6463a8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6463a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6463ac: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x6463acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x6463b0: 0x8faa0a00  lw          $t2, 0xA00($sp)
    ctx->pc = 0x6463b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2560)));
    // 0x6463b4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x6463b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x6463b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6463b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6463bc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6463bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6463c0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6463c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6463c4: 0x6a182a  slt         $v1, $v1, $t2
    ctx->pc = 0x6463c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x6463c8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x6463C8u;
    {
        const bool branch_taken_0x6463c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6463C8u;
        // 0x6463cc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6463c8) {
            ctx->pc = 0x6463A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6463a0;
        }
    }
    ctx->pc = 0x6463D0u;
label_6463d0:
    // 0x6463d0: 0x91400  sll         $v0, $t1, 16
    ctx->pc = 0x6463d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x6463d4: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x6463d4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6463d8: 0x4e00018  bltz        $a3, . + 4 + (0x18 << 2)
    ctx->pc = 0x6463D8u;
    {
        const bool branch_taken_0x6463d8 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x6463DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6463D8u;
        // 0x6463dc: 0x72880  sll         $a1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6463d8) {
            ctx->pc = 0x64643Cu;
            goto label_64643c;
        }
    }
    ctx->pc = 0x6463E0u;
    // 0x6463e0: 0x72400  sll         $a0, $a3, 16
    ctx->pc = 0x6463e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x6463e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6463e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6463e8: 0x27a307e0  addiu       $v1, $sp, 0x7E0
    ctx->pc = 0x6463e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x6463ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6463ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6463f0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x6463f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6463f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6463f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6463f8: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x6463f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6463fc: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6463fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
label_646400:
    // 0x646400: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x646400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x646404: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x646404u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x646408: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x646408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x64640c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x64640cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x646410: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x646410u;
    {
        const bool branch_taken_0x646410 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x646414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646410u;
        // 0x646414: 0x2051821  addu        $v1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646410) {
            ctx->pc = 0x64642Cu;
            goto label_64642c;
        }
    }
    ctx->pc = 0x646418u;
    // 0x646418: 0xacc9fa80  sw          $t1, -0x580($a2)
    ctx->pc = 0x646418u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294965888), GPR_U32(ctx, 9));
    // 0x64641c: 0xacc0fde0  sw          $zero, -0x220($a2)
    ctx->pc = 0x64641cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294966752), GPR_U32(ctx, 0));
    // 0x646420: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x646420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x646424: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x646424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x646428: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x646428u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_64642c:
    // 0x64642c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x64642cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646430: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x646430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x646434: 0x441fff2  bgez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x646434u;
    {
        const bool branch_taken_0x646434 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x646438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646434u;
        // 0x646438: 0x882021  addu        $a0, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646434) {
            ctx->pc = 0x646400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646400;
        }
    }
    ctx->pc = 0x64643Cu;
label_64643c:
    // 0x64643c: 0x12e00036  beqz        $s7, . + 4 + (0x36 << 2)
    ctx->pc = 0x64643Cu;
    {
        const bool branch_taken_0x64643c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x646440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64643Cu;
        // 0x646440: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64643c) {
            ctx->pc = 0x646518u;
            goto label_646518;
        }
    }
    ctx->pc = 0x646444u;
    // 0x646444: 0x27ae05c0  addiu       $t6, $sp, 0x5C0
    ctx->pc = 0x646444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x646448: 0x27ad0260  addiu       $t5, $sp, 0x260
    ctx->pc = 0x646448u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x64644c: 0x27aa07e0  addiu       $t2, $sp, 0x7E0
    ctx->pc = 0x64644cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x646450: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x646450u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x646454: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x646454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_646458:
    // 0x646458: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x646458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64645c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x64645cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646460: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x646460u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x646464: 0xd7102a  slt         $v0, $a2, $s7
    ctx->pc = 0x646464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x646468: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x646468u;
    {
        const bool branch_taken_0x646468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646468u;
        // 0x64646c: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646468) {
            ctx->pc = 0x646504u;
            goto label_646504;
        }
    }
    ctx->pc = 0x646470u;
    // 0x646470: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x646470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x646474: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x646474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x646478: 0x1424821  addu        $t1, $t2, $v0
    ctx->pc = 0x646478u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x64647c: 0x1c24021  addu        $t0, $t6, $v0
    ctx->pc = 0x64647cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x646480: 0x1a22821  addu        $a1, $t5, $v0
    ctx->pc = 0x646480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x646484: 0x6f3821  addu        $a3, $v1, $t7
    ctx->pc = 0x646484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x646488: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x646488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x64648c: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x64648cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
label_646490:
    // 0x646490: 0x8c83fde0  lw          $v1, -0x220($a0)
    ctx->pc = 0x646490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966752)));
    // 0x646494: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x646494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x646498: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x646498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64649c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64649Cu;
    {
        const bool branch_taken_0x64649c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6464A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64649Cu;
        // 0x6464a0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64649c) {
            ctx->pc = 0x6464F0u;
            goto label_6464f0;
        }
    }
    ctx->pc = 0x6464A4u;
    // 0x6464a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6464a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6464a8: 0xafa209b0  sw          $v0, 0x9B0($sp)
    ctx->pc = 0x6464a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2480), GPR_U32(ctx, 2));
    // 0x6464ac: 0x8c83fa80  lw          $v1, -0x580($a0)
    ctx->pc = 0x6464acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294965888)));
    // 0x6464b0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x6464b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x6464b4: 0x8fa209b0  lw          $v0, 0x9B0($sp)
    ctx->pc = 0x6464b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x6464b8: 0xac82fa80  sw          $v0, -0x580($a0)
    ctx->pc = 0x6464b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294965888), GPR_U32(ctx, 2));
    // 0x6464bc: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x6464bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6464c0: 0xafa309b8  sw          $v1, 0x9B8($sp)
    ctx->pc = 0x6464c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2488), GPR_U32(ctx, 3));
    // 0x6464c4: 0x8c82fde0  lw          $v0, -0x220($a0)
    ctx->pc = 0x6464c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966752)));
    // 0x6464c8: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x6464c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x6464cc: 0x8fa309b8  lw          $v1, 0x9B8($sp)
    ctx->pc = 0x6464ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x6464d0: 0xac83fde0  sw          $v1, -0x220($a0)
    ctx->pc = 0x6464d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294966752), GPR_U32(ctx, 3));
    // 0x6464d4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6464d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6464d8: 0xafa209c0  sw          $v0, 0x9C0($sp)
    ctx->pc = 0x6464d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2496), GPR_U32(ctx, 2));
    // 0x6464dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6464dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6464e0: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x6464e0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x6464e4: 0x8fa209c0  lw          $v0, 0x9C0($sp)
    ctx->pc = 0x6464e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x6464e8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6464e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6464ec: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x6464ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6464f0:
    // 0x6464f0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6464f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6464f4: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x6464f4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6464f8: 0xd7102a  slt         $v0, $a2, $s7
    ctx->pc = 0x6464f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x6464fc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x6464FCu;
    {
        const bool branch_taken_0x6464fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x646500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6464FCu;
        // 0x646500: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6464fc) {
            ctx->pc = 0x646490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646490;
        }
    }
    ctx->pc = 0x646504u;
label_646504:
    // 0x646504: 0xc1400  sll         $v0, $t4, 16
    ctx->pc = 0x646504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x646508: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x646508u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64650c: 0xf7182a  slt         $v1, $a3, $s7
    ctx->pc = 0x64650cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x646510: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x646510u;
    {
        const bool branch_taken_0x646510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x646514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646510u;
        // 0x646514: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646510) {
            ctx->pc = 0x646458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646458;
        }
    }
    ctx->pc = 0x646518u;
label_646518:
    // 0x646518: 0x1a800056  blez        $s4, . + 4 + (0x56 << 2)
    ctx->pc = 0x646518u;
    {
        const bool branch_taken_0x646518 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x64651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646518u;
        // 0x64651c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646518) {
            ctx->pc = 0x646674u;
            goto label_646674;
        }
    }
    ctx->pc = 0x646520u;
    // 0x646520: 0x12e00054  beqz        $s7, . + 4 + (0x54 << 2)
    ctx->pc = 0x646520u;
    {
        const bool branch_taken_0x646520 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x646524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646520u;
        // 0x646524: 0x2ea20005  sltiu       $v0, $s5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x646520) {
            ctx->pc = 0x646674u;
            goto label_646674;
        }
    }
    ctx->pc = 0x646528u;
    // 0x646528: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x646528u;
    {
        const bool branch_taken_0x646528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646528u;
        // 0x64652c: 0x97a209a0  lhu         $v0, 0x9A0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646528) {
            ctx->pc = 0x646674u;
            goto label_646674;
        }
    }
    ctx->pc = 0x646530u;
    // 0x646530: 0x27aa0260  addiu       $t2, $sp, 0x260
    ctx->pc = 0x646530u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x646534: 0x24197fff  addiu       $t9, $zero, 0x7FFF
    ctx->pc = 0x646534u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x646538: 0x27ad0120  addiu       $t5, $sp, 0x120
    ctx->pc = 0x646538u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x64653c: 0x2c580040  sltiu       $t8, $v0, 0x40
    ctx->pc = 0x64653cu;
    SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x646540: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x646540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x646544: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x646544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x646548: 0x16982a  slt         $s3, $zero, $s6
    ctx->pc = 0x646548u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x64654c: 0x27b10180  addiu       $s1, $sp, 0x180
    ctx->pc = 0x64654cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x646550: 0x27b005c0  addiu       $s0, $sp, 0x5C0
    ctx->pc = 0x646550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x646554: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x646554u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_646558:
    // 0x646558: 0x24ec0001  addiu       $t4, $a3, 0x1
    ctx->pc = 0x646558u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x64655c: 0x1422021  addu        $a0, $t2, $v0
    ctx->pc = 0x64655cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x646560: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x646560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x646564: 0x1079003b  beq         $v1, $t9, . + 4 + (0x3B << 2)
    ctx->pc = 0x646564u;
    {
        const bool branch_taken_0x646564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 25));
        ctx->pc = 0x646568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646564u;
        // 0x646568: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646564) {
            ctx->pc = 0x646654u;
            goto label_646654;
        }
    }
    ctx->pc = 0x64656Cu;
    // 0x64656c: 0xa3a009a2  sb          $zero, 0x9A2($sp)
    ctx->pc = 0x64656cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 0));
    // 0x646570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x646570u;
    {
        const bool branch_taken_0x646570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646570u;
        // 0x646574: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646570) {
            ctx->pc = 0x646580u;
            goto label_646580;
        }
    }
    ctx->pc = 0x646578u;
label_646578:
    // 0x646578: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x646578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64657c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64657cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
label_646580:
    // 0x646580: 0xd6102a  slt         $v0, $a2, $s6
    ctx->pc = 0x646580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646584: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x646584u;
    {
        const bool branch_taken_0x646584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646584u;
        // 0x646588: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646584) {
            ctx->pc = 0x6465B8u;
            goto label_6465b8;
        }
    }
    ctx->pc = 0x64658Cu;
    // 0x64658c: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x64658cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x646590: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x646590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x646594: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x646594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x646598: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x646598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64659c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x64659Cu;
    {
        const bool branch_taken_0x64659c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64659Cu;
        // 0x6465a0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64659c) {
            ctx->pc = 0x646578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646578;
        }
    }
    ctx->pc = 0x6465A4u;
    // 0x6465a4: 0x1c61021  addu        $v0, $t6, $a2
    ctx->pc = 0x6465a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x6465a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x6465a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6465ac: 0x544ffff2  bnel        $v0, $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x6465ACu;
    {
        const bool branch_taken_0x6465ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x6465ac) {
            ctx->pc = 0x6465B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6465ACu;
            // 0x6465b0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x646578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646578;
        }
    }
    ctx->pc = 0x6465B4u;
    // 0x6465b4: 0xa3a209a2  sb          $v0, 0x9A2($sp)
    ctx->pc = 0x6465b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 2));
label_6465b8:
    // 0x6465b8: 0x93a209a2  lbu         $v0, 0x9A2($sp)
    ctx->pc = 0x6465b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2466)));
    // 0x6465bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6465bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6465c0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6465C0u;
    {
        const bool branch_taken_0x6465c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6465C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6465C0u;
        // 0x6465c4: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6465c0) {
            ctx->pc = 0x646614u;
            goto label_646614;
        }
    }
    ctx->pc = 0x6465C8u;
    // 0x6465c8: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x6465C8u;
    {
        const bool branch_taken_0x6465c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6465CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6465C8u;
        // 0x6465cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6465c8) {
            ctx->pc = 0x646618u;
            goto label_646618;
        }
    }
    ctx->pc = 0x6465D0u;
    // 0x6465d0: 0x1491021  addu        $v0, $t2, $t1
    ctx->pc = 0x6465d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x6465d4: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x6465d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6465d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6465d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6465dc: 0x5064000e  beql        $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x6465DCu;
    {
        const bool branch_taken_0x6465dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6465dc) {
            ctx->pc = 0x6465E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6465DCu;
            // 0x6465e0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x646618u;
            goto label_646618;
        }
    }
    ctx->pc = 0x6465E4u;
    // 0x6465e4: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x6465e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6465e8:
    // 0x6465e8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6465e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6465ec: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x6465ecu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6465f0: 0xd6182a  slt         $v1, $a2, $s6
    ctx->pc = 0x6465f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6465f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6465F4u;
    {
        const bool branch_taken_0x6465f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6465F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6465F4u;
        // 0x6465f8: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6465f4) {
            ctx->pc = 0x646618u;
            goto label_646618;
        }
    }
    ctx->pc = 0x6465FCu;
    // 0x6465fc: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x6465fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x646600: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x646600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x646604: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x646604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x646608: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x646608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64660c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x64660Cu;
    {
        const bool branch_taken_0x64660c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x646610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64660Cu;
        // 0x646610: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64660c) {
            ctx->pc = 0x6465E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6465e8;
        }
    }
    ctx->pc = 0x646614u;
label_646614:
    // 0x646614: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x646614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646618:
    // 0x646618: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x646618u;
    {
        const bool branch_taken_0x646618 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x64661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646618u;
        // 0x64661c: 0x1491821  addu        $v1, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646618) {
            ctx->pc = 0x646630u;
            goto label_646630;
        }
    }
    ctx->pc = 0x646620u;
    // 0x646620: 0x1560000d  bnez        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x646620u;
    {
        const bool branch_taken_0x646620 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x646624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646620u;
        // 0x646624: 0xc1400  sll         $v0, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646620) {
            ctx->pc = 0x646658u;
            goto label_646658;
        }
    }
    ctx->pc = 0x646628u;
    // 0x646628: 0x1300000b  beqz        $t8, . + 4 + (0xB << 2)
    ctx->pc = 0x646628u;
    {
        const bool branch_taken_0x646628 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x646628) {
            ctx->pc = 0x646658u;
            goto label_646658;
        }
    }
    ctx->pc = 0x646630u;
label_646630:
    // 0x646630: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x646630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x646634: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x646634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x646638: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x646638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x64663c: 0x2092821  addu        $a1, $s0, $t1
    ctx->pc = 0x64663cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x646640: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x646640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x646644: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x646644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x646648: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x646648u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x64664c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x64664cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x646650: 0x282a023  subu        $s4, $s4, $v0
    ctx->pc = 0x646650u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_646654:
    // 0x646654: 0xc1400  sll         $v0, $t4, 16
    ctx->pc = 0x646654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_646658:
    // 0x646658: 0x1a800006  blez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x646658u;
    {
        const bool branch_taken_0x646658 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x64665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646658u;
        // 0x64665c: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646658) {
            ctx->pc = 0x646674u;
            goto label_646674;
        }
    }
    ctx->pc = 0x646660u;
    // 0x646660: 0xf7102a  slt         $v0, $a3, $s7
    ctx->pc = 0x646660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x646664: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x646664u;
    {
        const bool branch_taken_0x646664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646664u;
        // 0x646668: 0x2ea20005  sltiu       $v0, $s5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x646664) {
            ctx->pc = 0x646674u;
            goto label_646674;
        }
    }
    ctx->pc = 0x64666Cu;
    // 0x64666c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x64666Cu;
    {
        const bool branch_taken_0x64666c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x646670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64666Cu;
        // 0x646670: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64666c) {
            ctx->pc = 0x646558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646558;
        }
    }
    ctx->pc = 0x646674u;
label_646674:
    // 0x646674: 0x16400149  bnez        $s2, . + 4 + (0x149 << 2)
    ctx->pc = 0x646674u;
    {
        const bool branch_taken_0x646674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646674u;
        // 0x646678: 0x8fa209f8  lw          $v0, 0x9F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646674) {
            ctx->pc = 0x646B9Cu;
            goto label_646b9c;
        }
    }
    ctx->pc = 0x64667Cu;
    // 0x64667c: 0x1a800023  blez        $s4, . + 4 + (0x23 << 2)
    ctx->pc = 0x64667Cu;
    {
        const bool branch_taken_0x64667c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x646680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64667Cu;
        // 0x646680: 0x8fa309a8  lw          $v1, 0x9A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64667c) {
            ctx->pc = 0x64670Cu;
            goto label_64670c;
        }
    }
    ctx->pc = 0x646684u;
    // 0x646684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x646684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x646688: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x646688u;
    {
        const bool branch_taken_0x646688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646688u;
        // 0x64668c: 0x256102a  slt         $v0, $s2, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x646688) {
            ctx->pc = 0x64670Cu;
            goto label_64670c;
        }
    }
    ctx->pc = 0x646690u;
    // 0x646690: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x646690u;
    {
        const bool branch_taken_0x646690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x646690) {
            ctx->pc = 0x64670Cu;
            goto label_64670c;
        }
    }
    ctx->pc = 0x646698u;
    // 0x646698: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x646698u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x64669c: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x64669cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x6466a0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x6466a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6466a4: 0x3c1e0001  lui         $fp, 0x1
    ctx->pc = 0x6466a4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)1 << 16));
    // 0x6466a8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x6466a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6466ac: 0x0  nop
    ctx->pc = 0x6466acu;
    // NOP
label_6466b0:
    // 0x6466b0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6466B0u;
    {
        const bool branch_taken_0x6466b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6466B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6466B0u;
        // 0x6466b4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6466b0) {
            ctx->pc = 0x6466ECu;
            goto label_6466ec;
        }
    }
    ctx->pc = 0x6466B8u;
    // 0x6466b8: 0x8e24ffe0  lw          $a0, -0x20($s1)
    ctx->pc = 0x6466b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967264)));
    // 0x6466bc: 0xc076b3a  jal         func_1DACE8
    ctx->pc = 0x6466BCu;
    SET_GPR_U32(ctx, 31, 0x6466C4u);
    ctx->pc = 0x6466C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6466BCu;
    // 0x6466c0: 0x8fa509e8  lw          $a1, 0x9E8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DACE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DACE8u, 0x6466BCu, 0x6466C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6466C4u;
label_6466c4:
    // 0x6466c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6466c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6466c8: 0x16400133  bnez        $s2, . + 4 + (0x133 << 2)
    ctx->pc = 0x6466C8u;
    {
        const bool branch_taken_0x6466c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6466CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6466C8u;
        // 0x6466cc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6466c8) {
            ctx->pc = 0x646B98u;
            goto label_646b98;
        }
    }
    ctx->pc = 0x6466D0u;
    // 0x6466d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6466d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6466d4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6466d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6466d8: 0x282a023  subu        $s4, $s4, $v0
    ctx->pc = 0x6466d8u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6466dc: 0x8fa409fc  lw          $a0, 0x9FC($sp)
    ctx->pc = 0x6466dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2556)));
    // 0x6466e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6466e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6466e4: 0xafa409fc  sw          $a0, 0x9FC($sp)
    ctx->pc = 0x6466e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2556), GPR_U32(ctx, 4));
    // 0x6466e8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6466e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6466ec:
    // 0x6466ec: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6466ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6466f0: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x6466f0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6466f4: 0x27e9821  addu        $s3, $s3, $fp
    ctx->pc = 0x6466f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x6466f8: 0xf6102a  slt         $v0, $a3, $s6
    ctx->pc = 0x6466f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6466fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6466FCu;
    {
        const bool branch_taken_0x6466fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6466FCu;
        // 0x646700: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6466fc) {
            ctx->pc = 0x64670Cu;
            goto label_64670c;
        }
    }
    ctx->pc = 0x646704u;
    // 0x646704: 0x5e80ffea  bgtzl       $s4, . + 4 + (-0x16 << 2)
    ctx->pc = 0x646704u;
    {
        const bool branch_taken_0x646704 = (GPR_S32(ctx, 20) > 0);
        if (branch_taken_0x646704) {
            ctx->pc = 0x646708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646704u;
            // 0x646708: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6466B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6466b0;
        }
    }
    ctx->pc = 0x64670Cu;
label_64670c:
    // 0x64670c: 0x16400123  bnez        $s2, . + 4 + (0x123 << 2)
    ctx->pc = 0x64670Cu;
    {
        const bool branch_taken_0x64670c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64670Cu;
        // 0x646710: 0x8fa209f8  lw          $v0, 0x9F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64670c) {
            ctx->pc = 0x646B9Cu;
            goto label_646b9c;
        }
    }
    ctx->pc = 0x646714u;
    // 0x646714: 0x1a80010b  blez        $s4, . + 4 + (0x10B << 2)
    ctx->pc = 0x646714u;
    {
        const bool branch_taken_0x646714 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x646718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646714u;
        // 0x646718: 0x8fa509f4  lw          $a1, 0x9F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646714) {
            ctx->pc = 0x646B44u;
            goto label_646b44;
        }
    }
    ctx->pc = 0x64671Cu;
    // 0x64671c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x64671cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646720: 0x8faa09fc  lw          $t2, 0x9FC($sp)
    ctx->pc = 0x646720u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2556)));
    // 0x646724: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x646724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646728: 0x257102a  slt         $v0, $s2, $s7
    ctx->pc = 0x646728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x64672c: 0xaaa023  subu        $s4, $a1, $t2
    ctx->pc = 0x64672cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x646730: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x646730u;
    {
        const bool branch_taken_0x646730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646730u;
        // 0x646734: 0xafb40a18  sw          $s4, 0xA18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2584), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646730) {
            ctx->pc = 0x646824u;
            goto label_646824;
        }
    }
    ctx->pc = 0x646738u;
    // 0x646738: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x646738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x64673c: 0x27af0340  addiu       $t7, $sp, 0x340
    ctx->pc = 0x64673cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x646740: 0x27ae06a0  addiu       $t6, $sp, 0x6A0
    ctx->pc = 0x646740u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x646744: 0x27ad08c0  addiu       $t5, $sp, 0x8C0
    ctx->pc = 0x646744u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 2240));
    // 0x646748: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x646748u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x64674c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x64674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_646750:
    // 0x646750: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x646750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x646754: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x646754u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646758: 0x33603  sra         $a2, $v1, 24
    ctx->pc = 0x646758u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 24));
    // 0x64675c: 0xd7102a  slt         $v0, $a2, $s7
    ctx->pc = 0x64675cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x646760: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x646760u;
    {
        const bool branch_taken_0x646760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646760u;
        // 0x646764: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646760) {
            ctx->pc = 0x646810u;
            goto label_646810;
        }
    }
    ctx->pc = 0x646768u;
    // 0x646768: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x646768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x64676c: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x64676cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x646770: 0x1a43821  addu        $a3, $t5, $a0
    ctx->pc = 0x646770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x646774: 0x1a25821  addu        $t3, $t5, $v0
    ctx->pc = 0x646774u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x646778: 0x2024821  addu        $t1, $s0, $v0
    ctx->pc = 0x646778u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x64677c: 0x1e25021  addu        $t2, $t7, $v0
    ctx->pc = 0x64677cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x646780: 0x1c22821  addu        $a1, $t6, $v0
    ctx->pc = 0x646780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x646784: 0x714021  addu        $t0, $v1, $s1
    ctx->pc = 0x646784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x646788: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x646788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x64678c: 0x0  nop
    ctx->pc = 0x64678cu;
    // NOP
label_646790:
    // 0x646790: 0xc4e1f780  lwc1        $f1, -0x880($a3)
    ctx->pc = 0x646790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294965120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x646794: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x646794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x646798: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x646798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x64679c: 0x0  nop
    ctx->pc = 0x64679cu;
    // NOP
    // 0x6467a0: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x6467A0u;
    {
        const bool branch_taken_0x6467a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6467A0u;
        // 0x6467a4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6467a0) {
            ctx->pc = 0x6467FCu;
            goto label_6467fc;
        }
    }
    ctx->pc = 0x6467A8u;
    // 0x6467a8: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x6467a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6467ac: 0xafa209b0  sw          $v0, 0x9B0($sp)
    ctx->pc = 0x6467acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2480), GPR_U32(ctx, 2));
    // 0x6467b0: 0x8ce3fa80  lw          $v1, -0x580($a3)
    ctx->pc = 0x6467b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294965888)));
    // 0x6467b4: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x6467b4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x6467b8: 0x8fa209b0  lw          $v0, 0x9B0($sp)
    ctx->pc = 0x6467b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x6467bc: 0xc4e1f780  lwc1        $f1, -0x880($a3)
    ctx->pc = 0x6467bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294965120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6467c0: 0xace2fa80  sw          $v0, -0x580($a3)
    ctx->pc = 0x6467c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294965888), GPR_U32(ctx, 2));
    // 0x6467c4: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x6467c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6467c8: 0xe5210000  swc1        $f1, 0x0($t1)
    ctx->pc = 0x6467c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x6467cc: 0xe4e0f780  swc1        $f0, -0x880($a3)
    ctx->pc = 0x6467ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4294965120), bits); }
    // 0x6467d0: 0x8ce2fde0  lw          $v0, -0x220($a3)
    ctx->pc = 0x6467d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966752)));
    // 0x6467d4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6467d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6467d8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6467d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6467dc: 0xace3fde0  sw          $v1, -0x220($a3)
    ctx->pc = 0x6467dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294966752), GPR_U32(ctx, 3));
    // 0x6467e0: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x6467e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6467e4: 0xafa209c0  sw          $v0, 0x9C0($sp)
    ctx->pc = 0x6467e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2496), GPR_U32(ctx, 2));
    // 0x6467e8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6467e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6467ec: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x6467ecu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x6467f0: 0x8fa209c0  lw          $v0, 0x9C0($sp)
    ctx->pc = 0x6467f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x6467f4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x6467f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x6467f8: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x6467f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_6467fc:
    // 0x6467fc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x6467fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x646800: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x646800u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646804: 0xd7102a  slt         $v0, $a2, $s7
    ctx->pc = 0x646804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x646808: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x646808u;
    {
        const bool branch_taken_0x646808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646808u;
        // 0x64680c: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646808) {
            ctx->pc = 0x646790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646790;
        }
    }
    ctx->pc = 0x646810u;
label_646810:
    // 0x646810: 0xc1400  sll         $v0, $t4, 16
    ctx->pc = 0x646810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x646814: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x646814u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646818: 0xf7182a  slt         $v1, $a3, $s7
    ctx->pc = 0x646818u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x64681c: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x64681Cu;
    {
        const bool branch_taken_0x64681c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x646820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64681Cu;
        // 0x646820: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64681c) {
            ctx->pc = 0x646750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646750;
        }
    }
    ctx->pc = 0x646824u;
label_646824:
    // 0x646824: 0x8fa209f0  lw          $v0, 0x9F0($sp)
    ctx->pc = 0x646824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2544)));
    // 0x646828: 0x440006e  bltz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x646828u;
    {
        const bool branch_taken_0x646828 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x64682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646828u;
        // 0x64682c: 0x8fa409ec  lw          $a0, 0x9EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646828) {
            ctx->pc = 0x6469E4u;
            goto label_6469e4;
        }
    }
    ctx->pc = 0x646830u;
    // 0x646830: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x646830u;
    SET_GPR_U32(ctx, 31, 0x646838u);
    ctx->pc = 0x646834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646830u;
    // 0x646834: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x646830u, 0x646838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646838u;
label_646838:
    // 0x646838: 0x8fa309f0  lw          $v1, 0x9F0($sp)
    ctx->pc = 0x646838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2544)));
    // 0x64683c: 0x8fa50a14  lw          $a1, 0xA14($sp)
    ctx->pc = 0x64683cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2580)));
    // 0x646840: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x646840u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x646844: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x646844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x646848: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x646848u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64684c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x64684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x646850: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x646850u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x646854: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x646854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x646858: 0x37c03  sra         $t7, $v1, 16
    ctx->pc = 0x646858u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64685c: 0x19e00061  blez        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x64685Cu;
    {
        const bool branch_taken_0x64685c = (GPR_S32(ctx, 15) <= 0);
        if (branch_taken_0x64685c) {
            ctx->pc = 0x6469E4u;
            goto label_6469e4;
        }
    }
    ctx->pc = 0x646864u;
    // 0x646864: 0x1a8000b7  blez        $s4, . + 4 + (0xB7 << 2)
    ctx->pc = 0x646864u;
    {
        const bool branch_taken_0x646864 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x646868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646864u;
        // 0x646868: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646864) {
            ctx->pc = 0x646B44u;
            goto label_646b44;
        }
    }
    ctx->pc = 0x64686Cu;
    // 0x64686c: 0x12e0005d  beqz        $s7, . + 4 + (0x5D << 2)
    ctx->pc = 0x64686Cu;
    {
        const bool branch_taken_0x64686c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x646870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64686Cu;
        // 0x646870: 0x97a209a0  lhu         $v0, 0x9A0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64686c) {
            ctx->pc = 0x6469E4u;
            goto label_6469e4;
        }
    }
    ctx->pc = 0x646874u;
    // 0x646874: 0x27aa08c0  addiu       $t2, $sp, 0x8C0
    ctx->pc = 0x646874u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2240));
    // 0x646878: 0xf2400  sll         $a0, $t7, 16
    ctx->pc = 0x646878u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x64687c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64687cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x646880: 0xafaa0a0c  sw          $t2, 0xA0C($sp)
    ctx->pc = 0x646880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2572), GPR_U32(ctx, 10));
    // 0x646884: 0x2c5e0040  sltiu       $fp, $v0, 0x40
    ctx->pc = 0x646884u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x646888: 0x837021  addu        $t6, $a0, $v1
    ctx->pc = 0x646888u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64688c: 0x27aa0340  addiu       $t2, $sp, 0x340
    ctx->pc = 0x64688cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x646890: 0x27ad0120  addiu       $t5, $sp, 0x120
    ctx->pc = 0x646890u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x646894: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x646894u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x646898: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x646898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64689c: 0x16c82a  slt         $t9, $zero, $s6
    ctx->pc = 0x64689cu;
    SET_GPR_U64(ctx, 25, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6468a0: 0x27b80180  addiu       $t8, $sp, 0x180
    ctx->pc = 0x6468a0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x6468a4: 0x27b306a0  addiu       $s3, $sp, 0x6A0
    ctx->pc = 0x6468a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x6468a8: 0x8fa30a0c  lw          $v1, 0xA0C($sp)
    ctx->pc = 0x6468a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2572)));
    // 0x6468ac: 0x0  nop
    ctx->pc = 0x6468acu;
    // NOP
label_6468b0:
    // 0x6468b0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x6468b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x6468b4: 0x24ec0001  addiu       $t4, $a3, 0x1
    ctx->pc = 0x6468b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6468b8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6468b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6468bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6468bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6468c0: 0x8fa409f0  lw          $a0, 0x9F0($sp)
    ctx->pc = 0x6468c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2544)));
    // 0x6468c4: 0x1464003f  bne         $v1, $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6468C4u;
    {
        const bool branch_taken_0x6468c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6468C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6468C4u;
        // 0x6468c8: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6468c4) {
            ctx->pc = 0x6469C4u;
            goto label_6469c4;
        }
    }
    ctx->pc = 0x6468CCu;
    // 0x6468cc: 0xa3a009a2  sb          $zero, 0x9A2($sp)
    ctx->pc = 0x6468ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 0));
    // 0x6468d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6468D0u;
    {
        const bool branch_taken_0x6468d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6468D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6468D0u;
        // 0x6468d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6468d0) {
            ctx->pc = 0x6468E0u;
            goto label_6468e0;
        }
    }
    ctx->pc = 0x6468D8u;
label_6468d8:
    // 0x6468d8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6468d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6468dc: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x6468dcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
label_6468e0:
    // 0x6468e0: 0xd6102a  slt         $v0, $a2, $s6
    ctx->pc = 0x6468e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6468e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6468E4u;
    {
        const bool branch_taken_0x6468e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6468E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6468E4u;
        // 0x6468e8: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6468e4) {
            ctx->pc = 0x646918u;
            goto label_646918;
        }
    }
    ctx->pc = 0x6468ECu;
    // 0x6468ec: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x6468ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x6468f0: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x6468f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x6468f4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x6468f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6468f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6468f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6468fc: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6468FCu;
    {
        const bool branch_taken_0x6468fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x646900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6468FCu;
        // 0x646900: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6468fc) {
            ctx->pc = 0x6468D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6468d8;
        }
    }
    ctx->pc = 0x646904u;
    // 0x646904: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x646904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x646908: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x646908u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64690c: 0x5451fff2  bnel        $v0, $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x64690Cu;
    {
        const bool branch_taken_0x64690c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x64690c) {
            ctx->pc = 0x646910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64690Cu;
            // 0x646910: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6468D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6468d8;
        }
    }
    ctx->pc = 0x646914u;
    // 0x646914: 0xa3a209a2  sb          $v0, 0x9A2($sp)
    ctx->pc = 0x646914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 2));
label_646918:
    // 0x646918: 0x93a209a2  lbu         $v0, 0x9A2($sp)
    ctx->pc = 0x646918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2466)));
    // 0x64691c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64691cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646920: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x646920u;
    {
        const bool branch_taken_0x646920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x646924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646920u;
        // 0x646924: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646920) {
            ctx->pc = 0x646974u;
            goto label_646974;
        }
    }
    ctx->pc = 0x646928u;
    // 0x646928: 0x13200013  beqz        $t9, . + 4 + (0x13 << 2)
    ctx->pc = 0x646928u;
    {
        const bool branch_taken_0x646928 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x64692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646928u;
        // 0x64692c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646928) {
            ctx->pc = 0x646978u;
            goto label_646978;
        }
    }
    ctx->pc = 0x646930u;
    // 0x646930: 0x1491021  addu        $v0, $t2, $t1
    ctx->pc = 0x646930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x646934: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x646934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x646938: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x646938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64693c: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x64693Cu;
    {
        const bool branch_taken_0x64693c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x646940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64693Cu;
        // 0x646940: 0x27a70340  addiu       $a3, $sp, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64693c) {
            ctx->pc = 0x646974u;
            goto label_646974;
        }
    }
    ctx->pc = 0x646944u;
    // 0x646944: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x646944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_646948:
    // 0x646948: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x646948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64694c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64694cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646950: 0xd6182a  slt         $v1, $a2, $s6
    ctx->pc = 0x646950u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646954: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x646954u;
    {
        const bool branch_taken_0x646954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x646958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646954u;
        // 0x646958: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646954) {
            ctx->pc = 0x646978u;
            goto label_646978;
        }
    }
    ctx->pc = 0x64695Cu;
    // 0x64695c: 0xe92021  addu        $a0, $a3, $t1
    ctx->pc = 0x64695cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x646960: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x646960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x646964: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x646964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x646968: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x646968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64696c: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x64696Cu;
    {
        const bool branch_taken_0x64696c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x646970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64696Cu;
        // 0x646970: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64696c) {
            ctx->pc = 0x646948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646948;
        }
    }
    ctx->pc = 0x646974u;
label_646974:
    // 0x646974: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x646974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646978:
    // 0x646978: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x646978u;
    {
        const bool branch_taken_0x646978 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x64697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646978u;
        // 0x64697c: 0x1491821  addu        $v1, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646978) {
            ctx->pc = 0x646990u;
            goto label_646990;
        }
    }
    ctx->pc = 0x646980u;
    // 0x646980: 0x15600011  bnez        $t3, . + 4 + (0x11 << 2)
    ctx->pc = 0x646980u;
    {
        const bool branch_taken_0x646980 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x646984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646980u;
        // 0x646984: 0xc1400  sll         $v0, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646980) {
            ctx->pc = 0x6469C8u;
            goto label_6469c8;
        }
    }
    ctx->pc = 0x646988u;
    // 0x646988: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x646988u;
    {
        const bool branch_taken_0x646988 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x646988) {
            ctx->pc = 0x6469C8u;
            goto label_6469c8;
        }
    }
    ctx->pc = 0x646990u;
label_646990:
    // 0x646990: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x646990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x646994: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x646994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x646998: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x646998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x64699c: 0x2693021  addu        $a2, $s3, $t1
    ctx->pc = 0x64699cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x6469a0: 0x1c0182d  daddu       $v1, $t6, $zero
    ctx->pc = 0x6469a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6469a4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6469a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x6469a8: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x6469a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6469ac: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6469acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6469b0: 0x3095ffff  andi        $s5, $a0, 0xFFFF
    ctx->pc = 0x6469b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6469b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6469b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6469b8: 0x37c03  sra         $t7, $v1, 16
    ctx->pc = 0x6469b8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 3), 16));
    // 0x6469bc: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x6469bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x6469c0: 0x282a023  subu        $s4, $s4, $v0
    ctx->pc = 0x6469c0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_6469c4:
    // 0x6469c4: 0xc1400  sll         $v0, $t4, 16
    ctx->pc = 0x6469c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_6469c8:
    // 0x6469c8: 0x1a80005e  blez        $s4, . + 4 + (0x5E << 2)
    ctx->pc = 0x6469C8u;
    {
        const bool branch_taken_0x6469c8 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x6469CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6469C8u;
        // 0x6469cc: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6469c8) {
            ctx->pc = 0x646B44u;
            goto label_646b44;
        }
    }
    ctx->pc = 0x6469D0u;
    // 0x6469d0: 0xf7102a  slt         $v0, $a3, $s7
    ctx->pc = 0x6469d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x6469d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6469D4u;
    {
        const bool branch_taken_0x6469d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6469d4) {
            ctx->pc = 0x6469E4u;
            goto label_6469e4;
        }
    }
    ctx->pc = 0x6469DCu;
    // 0x6469dc: 0x1de0ffb4  bgtz        $t7, . + 4 + (-0x4C << 2)
    ctx->pc = 0x6469DCu;
    {
        const bool branch_taken_0x6469dc = (GPR_S32(ctx, 15) > 0);
        ctx->pc = 0x6469E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6469DCu;
        // 0x6469e0: 0x8fa30a0c  lw          $v1, 0xA0C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6469dc) {
            ctx->pc = 0x6468B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6468b0;
        }
    }
    ctx->pc = 0x6469E4u;
label_6469e4:
    // 0x6469e4: 0x1a800057  blez        $s4, . + 4 + (0x57 << 2)
    ctx->pc = 0x6469E4u;
    {
        const bool branch_taken_0x6469e4 = (GPR_S32(ctx, 20) <= 0);
        if (branch_taken_0x6469e4) {
            ctx->pc = 0x646B44u;
            goto label_646b44;
        }
    }
    ctx->pc = 0x6469ECu;
    // 0x6469ec: 0x8fb40a18  lw          $s4, 0xA18($sp)
    ctx->pc = 0x6469ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2584)));
    // 0x6469f0: 0x12e00054  beqz        $s7, . + 4 + (0x54 << 2)
    ctx->pc = 0x6469F0u;
    {
        const bool branch_taken_0x6469f0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6469F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6469F0u;
        // 0x6469f4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6469f0) {
            ctx->pc = 0x646B44u;
            goto label_646b44;
        }
    }
    ctx->pc = 0x6469F8u;
    // 0x6469f8: 0x97a209a0  lhu         $v0, 0x9A0($sp)
    ctx->pc = 0x6469f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2464)));
    // 0x6469fc: 0x27ae0120  addiu       $t6, $sp, 0x120
    ctx->pc = 0x6469fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x646a00: 0x27ad0030  addiu       $t5, $sp, 0x30
    ctx->pc = 0x646a00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x646a04: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x646a04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x646a08: 0x2c530040  sltiu       $s3, $v0, 0x40
    ctx->pc = 0x646a08u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x646a0c: 0x16882a  slt         $s1, $zero, $s6
    ctx->pc = 0x646a0cu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646a10: 0x27b80180  addiu       $t8, $sp, 0x180
    ctx->pc = 0x646a10u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x646a14: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x646a14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x646a18: 0x27a906a0  addiu       $t1, $sp, 0x6A0
    ctx->pc = 0x646a18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
    // 0x646a1c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x646a1cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646a20: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x646a20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x646a24: 0x0  nop
    ctx->pc = 0x646a24u;
    // NOP
label_646a28:
    // 0x646a28: 0xa3a009a2  sb          $zero, 0x9A2($sp)
    ctx->pc = 0x646a28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 0));
    // 0x646a2c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x646a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x646a30: 0x12c00017  beqz        $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x646A30u;
    {
        const bool branch_taken_0x646a30 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x646A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646A30u;
        // 0x646a34: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646a30) {
            ctx->pc = 0x646A90u;
            goto label_646a90;
        }
    }
    ctx->pc = 0x646A38u;
    // 0x646a38: 0x8d23fca0  lw          $v1, -0x360($t1)
    ctx->pc = 0x646a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294966432)));
    // 0x646a3c: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x646a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x646a40: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x646A40u;
    {
        const bool branch_taken_0x646a40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x646A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646A40u;
        // 0x646a44: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646a40) {
            ctx->pc = 0x646A58u;
            goto label_646a58;
        }
    }
    ctx->pc = 0x646A48u;
    // 0x646a48: 0x91a20000  lbu         $v0, 0x0($t5)
    ctx->pc = 0x646a48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x646a4c: 0x504a0010  beql        $v0, $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x646A4Cu;
    {
        const bool branch_taken_0x646a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x646a4c) {
            ctx->pc = 0x646A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x646A4Cu;
            // 0x646a50: 0xa3aa09a2  sb          $t2, 0x9A2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x646A90u;
            goto label_646a90;
        }
    }
    ctx->pc = 0x646A54u;
    // 0x646a54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x646a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_646a58:
    // 0x646a58: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x646a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x646a5c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x646a5cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646a60: 0xd6102a  slt         $v0, $a2, $s6
    ctx->pc = 0x646a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646a64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x646A64u;
    {
        const bool branch_taken_0x646a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646A64u;
        // 0x646a68: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646a64) {
            ctx->pc = 0x646A90u;
            goto label_646a90;
        }
    }
    ctx->pc = 0x646A6Cu;
    // 0x646a6c: 0x8d23fca0  lw          $v1, -0x360($t1)
    ctx->pc = 0x646a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294966432)));
    // 0x646a70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x646a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x646a74: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x646A74u;
    {
        const bool branch_taken_0x646a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x646A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646A74u;
        // 0x646a78: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646a74) {
            ctx->pc = 0x646A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646a58;
        }
    }
    ctx->pc = 0x646A7Cu;
    // 0x646a7c: 0x1a61021  addu        $v0, $t5, $a2
    ctx->pc = 0x646a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x646a80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x646a80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x646a84: 0x146afff4  bne         $v1, $t2, . + 4 + (-0xC << 2)
    ctx->pc = 0x646A84u;
    {
        const bool branch_taken_0x646a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x646A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646A84u;
        // 0x646a88: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646a84) {
            ctx->pc = 0x646A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646a58;
        }
    }
    ctx->pc = 0x646A8Cu;
    // 0x646a8c: 0xa3aa09a2  sb          $t2, 0x9A2($sp)
    ctx->pc = 0x646a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2466), (uint8_t)GPR_U32(ctx, 10));
label_646a90:
    // 0x646a90: 0x93a209a2  lbu         $v0, 0x9A2($sp)
    ctx->pc = 0x646a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2466)));
    // 0x646a94: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x646a94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646a98: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x646A98u;
    {
        const bool branch_taken_0x646a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x646A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646A98u;
        // 0x646a9c: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646a98) {
            ctx->pc = 0x646AECu;
            goto label_646aec;
        }
    }
    ctx->pc = 0x646AA0u;
    // 0x646aa0: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x646AA0u;
    {
        const bool branch_taken_0x646aa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x646AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646AA0u;
        // 0x646aa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646aa0) {
            ctx->pc = 0x646AF0u;
            goto label_646af0;
        }
    }
    ctx->pc = 0x646AA8u;
    // 0x646aa8: 0x8d23fca0  lw          $v1, -0x360($t1)
    ctx->pc = 0x646aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294966432)));
    // 0x646aac: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x646aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x646ab0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x646AB0u;
    {
        const bool branch_taken_0x646ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x646AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646AB0u;
        // 0x646ab4: 0x27a70340  addiu       $a3, $sp, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ab0) {
            ctx->pc = 0x646AECu;
            goto label_646aec;
        }
    }
    ctx->pc = 0x646AB8u;
    // 0x646ab8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x646ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x646abc: 0x0  nop
    ctx->pc = 0x646abcu;
    // NOP
label_646ac0:
    // 0x646ac0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x646ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x646ac4: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x646ac4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646ac8: 0xd6182a  slt         $v1, $a2, $s6
    ctx->pc = 0x646ac8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x646acc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x646ACCu;
    {
        const bool branch_taken_0x646acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x646AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646ACCu;
        // 0x646ad0: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646acc) {
            ctx->pc = 0x646AF0u;
            goto label_646af0;
        }
    }
    ctx->pc = 0x646AD4u;
    // 0x646ad4: 0xec2021  addu        $a0, $a3, $t4
    ctx->pc = 0x646ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x646ad8: 0x1c31821  addu        $v1, $t6, $v1
    ctx->pc = 0x646ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x646adc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x646adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x646ae0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x646ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x646ae4: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x646AE4u;
    {
        const bool branch_taken_0x646ae4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x646AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646AE4u;
        // 0x646ae8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ae4) {
            ctx->pc = 0x646AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646ac0;
        }
    }
    ctx->pc = 0x646AECu;
label_646aec:
    // 0x646aec: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x646aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_646af0:
    // 0x646af0: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x646AF0u;
    {
        const bool branch_taken_0x646af0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x646AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646AF0u;
        // 0x646af4: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646af0) {
            ctx->pc = 0x646B08u;
            goto label_646b08;
        }
    }
    ctx->pc = 0x646AF8u;
    // 0x646af8: 0x1560000c  bnez        $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x646AF8u;
    {
        const bool branch_taken_0x646af8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x646AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646AF8u;
        // 0x646afc: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646af8) {
            ctx->pc = 0x646B2Cu;
            goto label_646b2c;
        }
    }
    ctx->pc = 0x646B00u;
    // 0x646b00: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x646B00u;
    {
        const bool branch_taken_0x646b00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x646B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B00u;
        // 0x646b04: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b00) {
            ctx->pc = 0x646B28u;
            goto label_646b28;
        }
    }
    ctx->pc = 0x646B08u;
label_646b08:
    // 0x646b08: 0x8d24fca0  lw          $a0, -0x360($t1)
    ctx->pc = 0x646b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294966432)));
    // 0x646b0c: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x646b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x646b10: 0x3155ffff  andi        $s5, $t2, 0xFFFF
    ctx->pc = 0x646b10u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x646b14: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x646b14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x646b18: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x646b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x646b1c: 0x8faa0a18  lw          $t2, 0xA18($sp)
    ctx->pc = 0x646b1cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2584)));
    // 0x646b20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x646B20u;
    {
        const bool branch_taken_0x646b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B20u;
        // 0x646b24: 0x143a023  subu        $s4, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b20) {
            ctx->pc = 0x646B44u;
            goto label_646b44;
        }
    }
    ctx->pc = 0x646B28u;
label_646b28:
    // 0x646b28: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x646b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_646b2c:
    // 0x646b2c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x646b2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x646b30: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x646b30u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646b34: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x646b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x646b38: 0xf7102a  slt         $v0, $a3, $s7
    ctx->pc = 0x646b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x646b3c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x646B3Cu;
    {
        const bool branch_taken_0x646b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x646B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B3Cu;
        // 0x646b40: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b3c) {
            ctx->pc = 0x646A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646a28;
        }
    }
    ctx->pc = 0x646B44u;
label_646b44:
    // 0x646b44: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x646B44u;
    {
        const bool branch_taken_0x646b44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B44u;
        // 0x646b48: 0x8fa209f8  lw          $v0, 0x9F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b44) {
            ctx->pc = 0x646B9Cu;
            goto label_646b9c;
        }
    }
    ctx->pc = 0x646B4Cu;
    // 0x646b4c: 0x1e800013  bgtz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x646B4Cu;
    {
        const bool branch_taken_0x646b4c = (GPR_S32(ctx, 20) > 0);
        ctx->pc = 0x646B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B4Cu;
        // 0x646b50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b4c) {
            ctx->pc = 0x646B9Cu;
            goto label_646b9c;
        }
    }
    ctx->pc = 0x646B54u;
    // 0x646b54: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x646b54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x646b58: 0x27b00180  addiu       $s0, $sp, 0x180
    ctx->pc = 0x646b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x646b5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x646B5Cu;
    {
        const bool branch_taken_0x646b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B5Cu;
        // 0x646b60: 0x3c130001  lui         $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b5c) {
            ctx->pc = 0x646B74u;
            goto label_646b74;
        }
    }
    ctx->pc = 0x646B64u;
    // 0x646b64: 0x0  nop
    ctx->pc = 0x646b64u;
    // NOP
label_646b68:
    // 0x646b68: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x646b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x646b6c: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x646b6cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x646b70: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x646b70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_646b74:
    // 0x646b74: 0xf5102a  slt         $v0, $a3, $s5
    ctx->pc = 0x646b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x646b78: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x646B78u;
    {
        const bool branch_taken_0x646b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B78u;
        // 0x646b7c: 0x8fa209f8  lw          $v0, 0x9F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b78) {
            ctx->pc = 0x646B9Cu;
            goto label_646b9c;
        }
    }
    ctx->pc = 0x646B80u;
    // 0x646b80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x646b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x646b84: 0xc074f6e  jal         func_1D3DB8
    ctx->pc = 0x646B84u;
    SET_GPR_U32(ctx, 31, 0x646B8Cu);
    ctx->pc = 0x646B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x646B84u;
    // 0x646b88: 0x8fa509e8  lw          $a1, 0x9E8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x646B84u, 0x646B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x646B8Cu;
label_646b8c:
    // 0x646b8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x646b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x646b90: 0x1240fff5  beqz        $s2, . + 4 + (-0xB << 2)
    ctx->pc = 0x646B90u;
    {
        const bool branch_taken_0x646b90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x646B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B90u;
        // 0x646b94: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b90) {
            ctx->pc = 0x646B68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_646b68;
        }
    }
    ctx->pc = 0x646B98u;
label_646b98:
    // 0x646b98: 0x8fa209f8  lw          $v0, 0x9F8($sp)
    ctx->pc = 0x646b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
label_646b9c:
    // 0x646b9c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x646B9Cu;
    {
        const bool branch_taken_0x646b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x646BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646B9Cu;
        // 0x646ba0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646b9c) {
            ctx->pc = 0x646BC8u;
            goto label_646bc8;
        }
    }
    ctx->pc = 0x646BA4u;
    // 0x646ba4: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x646BA4u;
    {
        const bool branch_taken_0x646ba4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x646BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646BA4u;
        // 0x646ba8: 0x8fa509f8  lw          $a1, 0x9F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646ba4) {
            ctx->pc = 0x646BC0u;
            goto label_646bc0;
        }
    }
    ctx->pc = 0x646BACu;
    // 0x646bac: 0x8fa309f4  lw          $v1, 0x9F4($sp)
    ctx->pc = 0x646bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2548)));
    // 0x646bb0: 0x8fa409f8  lw          $a0, 0x9F8($sp)
    ctx->pc = 0x646bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
    // 0x646bb4: 0x741023  subu        $v0, $v1, $s4
    ctx->pc = 0x646bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x646bb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x646BB8u;
    {
        const bool branch_taken_0x646bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x646BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646BB8u;
        // 0x646bbc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x646bb8) {
            ctx->pc = 0x646BC4u;
            goto label_646bc4;
        }
    }
    ctx->pc = 0x646BC0u;
label_646bc0:
    // 0x646bc0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x646bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_646bc4:
    // 0x646bc4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x646bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_646bc8:
    // 0x646bc8: 0x7bb00ab0  lq          $s0, 0xAB0($sp)
    ctx->pc = 0x646bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2736)));
    // 0x646bcc: 0x7bb10aa0  lq          $s1, 0xAA0($sp)
    ctx->pc = 0x646bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2720)));
    // 0x646bd0: 0x7bb20a90  lq          $s2, 0xA90($sp)
    ctx->pc = 0x646bd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2704)));
    // 0x646bd4: 0x7bb30a80  lq          $s3, 0xA80($sp)
    ctx->pc = 0x646bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2688)));
    // 0x646bd8: 0x7bb40a70  lq          $s4, 0xA70($sp)
    ctx->pc = 0x646bd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2672)));
    // 0x646bdc: 0x7bb50a60  lq          $s5, 0xA60($sp)
    ctx->pc = 0x646bdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2656)));
    // 0x646be0: 0x7bb60a50  lq          $s6, 0xA50($sp)
    ctx->pc = 0x646be0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2640)));
    // 0x646be4: 0x7bb70a40  lq          $s7, 0xA40($sp)
    ctx->pc = 0x646be4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2624)));
    // 0x646be8: 0x7bbe0a30  lq          $fp, 0xA30($sp)
    ctx->pc = 0x646be8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2608)));
    // 0x646bec: 0xdfbf0a20  ld          $ra, 0xA20($sp)
    ctx->pc = 0x646becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2592)));
    // 0x646bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x646BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x646BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x646BF0u;
        // 0x646bf4: 0x27bd0ac0  addiu       $sp, $sp, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x646BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x646BF8u;
}
