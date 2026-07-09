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

// Function: FUN_00290bb8
// Address: 0x290bb8 - 0x290ec0
void FUN_00290bb8_0x290bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00290bb8_0x290bb8");
#endif

    switch (ctx->pc) {
        case 0x290bf8u: goto label_290bf8;
        case 0x290c10u: goto label_290c10;
        case 0x290c18u: goto label_290c18;
        case 0x290c28u: goto label_290c28;
        case 0x290c40u: goto label_290c40;
        case 0x290c54u: goto label_290c54;
        case 0x290c6cu: goto label_290c6c;
        case 0x290c84u: goto label_290c84;
        case 0x290ca0u: goto label_290ca0;
        case 0x290cc0u: goto label_290cc0;
        case 0x290cdcu: goto label_290cdc;
        case 0x290d38u: goto label_290d38;
        case 0x290d54u: goto label_290d54;
        case 0x290db0u: goto label_290db0;
        case 0x290dbcu: goto label_290dbc;
        case 0x290dd0u: goto label_290dd0;
        case 0x290e04u: goto label_290e04;
        case 0x290e4cu: goto label_290e4c;
        case 0x290e8cu: goto label_290e8c;
        default: break;
    }

    ctx->pc = 0x290bb8u;

    // 0x290bb8: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x290bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x290bbc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290bc0: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x290bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x290bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x290bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290bc8: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x290bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x290bcc: 0x24a56fa8  addiu       $a1, $a1, 0x6FA8
    ctx->pc = 0x290bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28584));
    // 0x290bd0: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x290bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x290bd4: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x290bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x290bd8: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x290bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x290bdc: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x290bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x290be0: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x290be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x290be4: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x290be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x290be8: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x290be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x290bec: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x290becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x290bf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290BF0u;
    SET_GPR_U32(ctx, 31, 0x290BF8u);
    ctx->pc = 0x290BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290BF0u;
    // 0x290bf4: 0x27a60150  addiu       $a2, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290BF0u, 0x290BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290BF8u;
label_290bf8:
    // 0x290bf8: 0x93a30150  lbu         $v1, 0x150($sp)
    ctx->pc = 0x290bf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x290bfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x290bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290c00: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x290C00u;
    {
        const bool branch_taken_0x290c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x290C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290C00u;
        // 0x290c04: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290c00) {
            ctx->pc = 0x290C5Cu;
            goto label_290c5c;
        }
    }
    ctx->pc = 0x290C08u;
    // 0x290c08: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x290C08u;
    {
        const bool branch_taken_0x290c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290C08u;
        // 0x290c0c: 0xa3a30156  sb          $v1, 0x156($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 342), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290c08) {
            ctx->pc = 0x290E78u;
            goto label_290e78;
        }
    }
    ctx->pc = 0x290C10u;
label_290c10:
    // 0x290c10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x290C10u;
    {
        const bool branch_taken_0x290c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290C10u;
        // 0x290c14: 0x8f84f8cc  lw          $a0, -0x734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290c10) {
            ctx->pc = 0x290C1Cu;
            goto label_290c1c;
        }
    }
    ctx->pc = 0x290C18u;
label_290c18:
    // 0x290c18: 0x8f84f8c8  lw          $a0, -0x738($gp)
    ctx->pc = 0x290c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
label_290c1c:
    // 0x290c1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x290c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c20: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x290C20u;
    SET_GPR_U32(ctx, 31, 0x290C28u);
    ctx->pc = 0x290C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290C20u;
    // 0x290c24: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x290C20u, 0x290C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290C28u;
label_290c28:
    // 0x290c28: 0x97a50154  lhu         $a1, 0x154($sp)
    ctx->pc = 0x290c28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x290c2c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x290c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x290c30: 0x26107078  addiu       $s0, $s0, 0x7078
    ctx->pc = 0x290c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28792));
    // 0x290c34: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x290c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x290c38: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x290C38u;
    SET_GPR_U32(ctx, 31, 0x290C40u);
    ctx->pc = 0x290C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290C38u;
    // 0x290c3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x290C38u, 0x290C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290C40u;
label_290c40:
    // 0x290c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x290c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x290c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c4c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x290C4Cu;
    SET_GPR_U32(ctx, 31, 0x290C54u);
    ctx->pc = 0x290C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290C4Cu;
    // 0x290c50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x290C4Cu, 0x290C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290C54u;
label_290c54:
    // 0x290c54: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x290C54u;
    {
        const bool branch_taken_0x290c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290C54u;
        // 0x290c58: 0x93a20156  lbu         $v0, 0x156($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290c54) {
            ctx->pc = 0x290E7Cu;
            goto label_290e7c;
        }
    }
    ctx->pc = 0x290C5Cu;
label_290c5c:
    // 0x290c5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x290c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c60: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x290c60u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x290C64u;
    SET_GPR_U32(ctx, 31, 0x290C6Cu);
    ctx->pc = 0x290C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290C64u;
    // 0x290c68: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x290C64u, 0x290C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290C6Cu;
label_290c6c:
    // 0x290c6c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x290c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c70: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x290c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x290c74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x290c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c78: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x290c78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c7c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x290C7Cu;
    SET_GPR_U32(ctx, 31, 0x290C84u);
    ctx->pc = 0x290C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290C7Cu;
    // 0x290c80: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x290C7Cu, 0x290C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290C84u;
label_290c84:
    // 0x290c84: 0x24157fff  addiu       $s5, $zero, 0x7FFF
    ctx->pc = 0x290c84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x290c88: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x290c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x290c8c: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x290c8cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x290c90: 0x3c130016  lui         $s3, 0x16
    ctx->pc = 0x290c90u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    // 0x290c94: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x290c94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x290c98: 0x24565bf8  addiu       $s6, $v0, 0x5BF8
    ctx->pc = 0x290c98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 23544));
    // 0x290c9c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x290c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_290ca0:
    // 0x290ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x290ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290ca4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x290ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x290ca8: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x290ca8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x290cac: 0x10f50019  beq         $a3, $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x290CACu;
    {
        const bool branch_taken_0x290cac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 21));
        ctx->pc = 0x290CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290CACu;
        // 0x290cb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290cac) {
            ctx->pc = 0x290D14u;
            goto label_290d14;
        }
    }
    ctx->pc = 0x290CB4u;
    // 0x290cb4: 0x26857008  addiu       $a1, $s4, 0x7008
    ctx->pc = 0x290cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 28680));
    // 0x290cb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290CB8u;
    SET_GPR_U32(ctx, 31, 0x290CC0u);
    ctx->pc = 0x290CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290CB8u;
    // 0x290cbc: 0x27a60152  addiu       $a2, $sp, 0x152 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 338));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290CB8u, 0x290CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290CC0u;
label_290cc0:
    // 0x290cc0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x290CC0u;
    {
        const bool branch_taken_0x290cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x290CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290CC0u;
        // 0x290cc4: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290cc0) {
            ctx->pc = 0x290D18u;
            goto label_290d18;
        }
    }
    ctx->pc = 0x290CC8u;
    // 0x290cc8: 0x97a70152  lhu         $a3, 0x152($sp)
    ctx->pc = 0x290cc8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 338)));
    // 0x290ccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x290cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290cd0: 0x26657040  addiu       $a1, $s3, 0x7040
    ctx->pc = 0x290cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28736));
    // 0x290cd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290CD4u;
    SET_GPR_U32(ctx, 31, 0x290CDCu);
    ctx->pc = 0x290CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290CD4u;
    // 0x290cd8: 0x27a60154  addiu       $a2, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290CD4u, 0x290CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290CDCu;
label_290cdc:
    // 0x290cdc: 0x97a30154  lhu         $v1, 0x154($sp)
    ctx->pc = 0x290cdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x290ce0: 0x1072000c  beq         $v1, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x290CE0u;
    {
        const bool branch_taken_0x290ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x290CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290CE0u;
        // 0x290ce4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ce0) {
            ctx->pc = 0x290D14u;
            goto label_290d14;
        }
    }
    ctx->pc = 0x290CE8u;
    // 0x290ce8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x290ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290cec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x290cecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x290cf0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x290cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x290cf4: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x290cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x290cf8: 0x2e52821  addu        $a1, $s7, $a1
    ctx->pc = 0x290cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x290cfc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x290cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x290d00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x290d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x290d04: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x290d04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x290d08: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x290d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x290d0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x290d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x290d10: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x290d10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_290d14:
    // 0x290d14: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x290d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_290d18:
    // 0x290d18: 0x24635c14  addiu       $v1, $v1, 0x5C14
    ctx->pc = 0x290d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23572));
    // 0x290d1c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x290d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x290d20: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x290d20u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x290d24: 0x10f50019  beq         $a3, $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x290D24u;
    {
        const bool branch_taken_0x290d24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 21));
        ctx->pc = 0x290D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290D24u;
        // 0x290d28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290d24) {
            ctx->pc = 0x290D8Cu;
            goto label_290d8c;
        }
    }
    ctx->pc = 0x290D2Cu;
    // 0x290d2c: 0x26857008  addiu       $a1, $s4, 0x7008
    ctx->pc = 0x290d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 28680));
    // 0x290d30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290D30u;
    SET_GPR_U32(ctx, 31, 0x290D38u);
    ctx->pc = 0x290D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290D30u;
    // 0x290d34: 0x27a60152  addiu       $a2, $sp, 0x152 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 338));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290D30u, 0x290D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290D38u;
label_290d38:
    // 0x290d38: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x290D38u;
    {
        const bool branch_taken_0x290d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x290D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290D38u;
        // 0x290d3c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290d38) {
            ctx->pc = 0x290D90u;
            goto label_290d90;
        }
    }
    ctx->pc = 0x290D40u;
    // 0x290d40: 0x97a70152  lhu         $a3, 0x152($sp)
    ctx->pc = 0x290d40u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 338)));
    // 0x290d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x290d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290d48: 0x26657040  addiu       $a1, $s3, 0x7040
    ctx->pc = 0x290d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28736));
    // 0x290d4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290D4Cu;
    SET_GPR_U32(ctx, 31, 0x290D54u);
    ctx->pc = 0x290D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290D4Cu;
    // 0x290d50: 0x27a60154  addiu       $a2, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290D4Cu, 0x290D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290D54u;
label_290d54:
    // 0x290d54: 0x97a30154  lhu         $v1, 0x154($sp)
    ctx->pc = 0x290d54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x290d58: 0x1072000c  beq         $v1, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x290D58u;
    {
        const bool branch_taken_0x290d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x290D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290D58u;
        // 0x290d5c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290d58) {
            ctx->pc = 0x290D8Cu;
            goto label_290d8c;
        }
    }
    ctx->pc = 0x290D60u;
    // 0x290d60: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x290d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290d64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x290d64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x290d68: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x290d68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x290d6c: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x290d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x290d70: 0x3c52821  addu        $a1, $fp, $a1
    ctx->pc = 0x290d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
    // 0x290d74: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x290d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x290d78: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x290d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x290d7c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x290d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x290d80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x290d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x290d84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x290d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x290d88: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x290d88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_290d8c:
    // 0x290d8c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x290d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_290d90:
    // 0x290d90: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x290d90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x290d94: 0x2e230003  sltiu       $v1, $s1, 0x3
    ctx->pc = 0x290d94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x290d98: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x290D98u;
    {
        const bool branch_taken_0x290d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x290D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290D98u;
        // 0x290d9c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290d98) {
            ctx->pc = 0x290CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_290ca0;
        }
    }
    ctx->pc = 0x290DA0u;
    // 0x290da0: 0x8f84f8c8  lw          $a0, -0x738($gp)
    ctx->pc = 0x290da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x290da4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x290da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290da8: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x290DA8u;
    SET_GPR_U32(ctx, 31, 0x290DB0u);
    ctx->pc = 0x290DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DA8u;
    // 0x290dac: 0xa3b00156  sb          $s0, 0x156($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 342), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x290DA8u, 0x290DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290DB0u;
label_290db0:
    // 0x290db0: 0x8f84f8cc  lw          $a0, -0x734($gp)
    ctx->pc = 0x290db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x290db4: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x290DB4u;
    SET_GPR_U32(ctx, 31, 0x290DBCu);
    ctx->pc = 0x290DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DB4u;
    // 0x290db8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x290DB4u, 0x290DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290DBCu;
label_290dbc:
    // 0x290dbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x290dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290dc0: 0xa7a00154  sh          $zero, 0x154($sp)
    ctx->pc = 0x290dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 340), (uint16_t)GPR_U32(ctx, 0));
    // 0x290dc4: 0x93a20156  lbu         $v0, 0x156($sp)
    ctx->pc = 0x290dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
    // 0x290dc8: 0x1450002c  bne         $v0, $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x290DC8u;
    {
        const bool branch_taken_0x290dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x290dc8) {
            ctx->pc = 0x290E7Cu;
            goto label_290e7c;
        }
    }
    ctx->pc = 0x290DD0u;
label_290dd0:
    // 0x290dd0: 0x1630000f  bne         $s1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x290DD0u;
    {
        const bool branch_taken_0x290dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x290DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290DD0u;
        // 0x290dd4: 0x93a20156  lbu         $v0, 0x156($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290dd0) {
            ctx->pc = 0x290E10u;
            goto label_290e10;
        }
    }
    ctx->pc = 0x290DD8u;
    // 0x290dd8: 0x97a60154  lhu         $a2, 0x154($sp)
    ctx->pc = 0x290dd8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x290ddc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x290ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x290de0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x290de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x290de4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x290de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x290de8: 0x4e10009  bgez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x290DE8u;
    {
        const bool branch_taken_0x290de8 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x290DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290DE8u;
        // 0x290dec: 0x93a20156  lbu         $v0, 0x156($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290de8) {
            ctx->pc = 0x290E10u;
            goto label_290e10;
        }
    }
    ctx->pc = 0x290DF0u;
    // 0x290df0: 0x8f84f8cc  lw          $a0, -0x734($gp)
    ctx->pc = 0x290df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x290df4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x290df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290df8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x290df8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290dfc: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x290DFCu;
    SET_GPR_U32(ctx, 31, 0x290E04u);
    ctx->pc = 0x290E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DFCu;
    // 0x290e00: 0x27a90156  addiu       $t1, $sp, 0x156 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 342));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x290DFCu, 0x290E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290E04u;
label_290e04:
    // 0x290e04: 0x93a30156  lbu         $v1, 0x156($sp)
    ctx->pc = 0x290e04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
    // 0x290e08: 0x1060ff81  beqz        $v1, . + 4 + (-0x7F << 2)
    ctx->pc = 0x290E08u;
    {
        const bool branch_taken_0x290e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x290E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E08u;
        // 0x290e0c: 0x93a20156  lbu         $v0, 0x156($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e08) {
            ctx->pc = 0x290C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_290c10;
        }
    }
    ctx->pc = 0x290E10u;
label_290e10:
    // 0x290e10: 0x14500011  bne         $v0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x290E10u;
    {
        const bool branch_taken_0x290e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x290E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E10u;
        // 0x290e14: 0x97a20154  lhu         $v0, 0x154($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e10) {
            ctx->pc = 0x290E58u;
            goto label_290e58;
        }
    }
    ctx->pc = 0x290E18u;
    // 0x290e18: 0x16500010  bne         $s2, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x290E18u;
    {
        const bool branch_taken_0x290e18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x290E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E18u;
        // 0x290e1c: 0x93a30156  lbu         $v1, 0x156($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e18) {
            ctx->pc = 0x290E5Cu;
            goto label_290e5c;
        }
    }
    ctx->pc = 0x290E20u;
    // 0x290e20: 0x97a60154  lhu         $a2, 0x154($sp)
    ctx->pc = 0x290e20u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x290e24: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x290e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x290e28: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x290e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x290e2c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x290e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x290e30: 0x4e1000a  bgez        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x290E30u;
    {
        const bool branch_taken_0x290e30 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x290E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E30u;
        // 0x290e34: 0x97a20154  lhu         $v0, 0x154($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e30) {
            ctx->pc = 0x290E5Cu;
            goto label_290e5c;
        }
    }
    ctx->pc = 0x290E38u;
    // 0x290e38: 0x8f84f8c8  lw          $a0, -0x738($gp)
    ctx->pc = 0x290e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x290e3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x290e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290e40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x290e40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290e44: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x290E44u;
    SET_GPR_U32(ctx, 31, 0x290E4Cu);
    ctx->pc = 0x290E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290E44u;
    // 0x290e48: 0x27a90156  addiu       $t1, $sp, 0x156 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 342));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x290E44u, 0x290E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290E4Cu;
label_290e4c:
    // 0x290e4c: 0x93a30156  lbu         $v1, 0x156($sp)
    ctx->pc = 0x290e4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
    // 0x290e50: 0x1060ff71  beqz        $v1, . + 4 + (-0x8F << 2)
    ctx->pc = 0x290E50u;
    {
        const bool branch_taken_0x290e50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x290E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E50u;
        // 0x290e54: 0x97a20154  lhu         $v0, 0x154($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e50) {
            ctx->pc = 0x290C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_290c18;
        }
    }
    ctx->pc = 0x290E58u;
label_290e58:
    // 0x290e58: 0x93a30156  lbu         $v1, 0x156($sp)
    ctx->pc = 0x290e58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
label_290e5c:
    // 0x290e5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x290e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x290e60: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290E60u;
    {
        const bool branch_taken_0x290e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x290E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E60u;
        // 0x290e64: 0xa7a20154  sh          $v0, 0x154($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 340), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e60) {
            ctx->pc = 0x290E78u;
            goto label_290e78;
        }
    }
    ctx->pc = 0x290E68u;
    // 0x290e68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x290e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x290e6c: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x290e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x290e70: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x290E70u;
    {
        const bool branch_taken_0x290e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290e70) {
            ctx->pc = 0x290DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_290dd0;
        }
    }
    ctx->pc = 0x290E78u;
label_290e78:
    // 0x290e78: 0x93a20156  lbu         $v0, 0x156($sp)
    ctx->pc = 0x290e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
label_290e7c:
    // 0x290e7c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x290E7Cu;
    {
        const bool branch_taken_0x290e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x290E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E7Cu;
        // 0x290e80: 0x93a20156  lbu         $v0, 0x156($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e7c) {
            ctx->pc = 0x290E90u;
            goto label_290e90;
        }
    }
    ctx->pc = 0x290E84u;
    // 0x290e84: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x290E84u;
    SET_GPR_U32(ctx, 31, 0x290E8Cu);
    ctx->pc = 0x290E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290E84u;
    // 0x290e88: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x290E84u, 0x290E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290E8Cu;
label_290e8c:
    // 0x290e8c: 0x93a20156  lbu         $v0, 0x156($sp)
    ctx->pc = 0x290e8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 342)));
label_290e90:
    // 0x290e90: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x290e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x290e94: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x290e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x290e98: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x290e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x290e9c: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x290e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x290ea0: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x290ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x290ea4: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x290ea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x290ea8: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x290ea8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x290eac: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x290eacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x290eb0: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x290eb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x290eb4: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x290eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x290eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x290EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290EB8u;
        // 0x290ebc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290EC0u;
}
