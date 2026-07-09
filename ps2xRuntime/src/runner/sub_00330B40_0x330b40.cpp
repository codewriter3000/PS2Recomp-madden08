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

// Function: sub_00330B40
// Address: 0x330b40 - 0x330d68
void sub_00330B40_0x330b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330B40_0x330b40");
#endif

    switch (ctx->pc) {
        case 0x330b88u: goto label_330b88;
        case 0x330b98u: goto label_330b98;
        case 0x330ba8u: goto label_330ba8;
        case 0x330bb8u: goto label_330bb8;
        case 0x330bd4u: goto label_330bd4;
        case 0x330bf0u: goto label_330bf0;
        case 0x330bf8u: goto label_330bf8;
        case 0x330c0cu: goto label_330c0c;
        case 0x330c28u: goto label_330c28;
        case 0x330c30u: goto label_330c30;
        case 0x330c44u: goto label_330c44;
        case 0x330c60u: goto label_330c60;
        case 0x330c68u: goto label_330c68;
        case 0x330c84u: goto label_330c84;
        case 0x330c98u: goto label_330c98;
        case 0x330ca0u: goto label_330ca0;
        case 0x330cb4u: goto label_330cb4;
        case 0x330cc8u: goto label_330cc8;
        case 0x330cd0u: goto label_330cd0;
        case 0x330ce4u: goto label_330ce4;
        case 0x330cf8u: goto label_330cf8;
        case 0x330d00u: goto label_330d00;
        case 0x330d1cu: goto label_330d1c;
        case 0x330d2cu: goto label_330d2c;
        default: break;
    }

    ctx->pc = 0x330b40u;

    // 0x330b40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x330b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x330b44: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x330b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x330b48: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x330b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x330b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x330b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b50: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x330b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x330b54: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x330b54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b58: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x330b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x330b5c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x330b5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b60: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x330b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x330b64: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x330b64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b68: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x330b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x330b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b70: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x330b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x330b74: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x330b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x330b78: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x330b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x330b7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x330b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x330b80: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x330B80u;
    SET_GPR_U32(ctx, 31, 0x330B88u);
    ctx->pc = 0x330B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330B80u;
    // 0x330b84: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x330B80u, 0x330B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330B88u;
label_330b88:
    // 0x330b88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x330b88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b90: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x330B90u;
    SET_GPR_U32(ctx, 31, 0x330B98u);
    ctx->pc = 0x330B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330B90u;
    // 0x330b94: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x330B90u, 0x330B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330B98u;
label_330b98:
    // 0x330b98: 0x12000066  beqz        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x330B98u;
    {
        const bool branch_taken_0x330b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x330B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330B98u;
        // 0x330b9c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330b98) {
            ctx->pc = 0x330D34u;
            goto label_330d34;
        }
    }
    ctx->pc = 0x330BA0u;
    // 0x330ba0: 0x3c1e0089  lui         $fp, 0x89
    ctx->pc = 0x330ba0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
    // 0x330ba4: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x330ba4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_330ba8:
    // 0x330ba8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330bac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x330bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330bb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x330BB0u;
    SET_GPR_U32(ctx, 31, 0x330BB8u);
    ctx->pc = 0x330BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330BB0u;
    // 0x330bb4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x330BB0u, 0x330BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330BB8u;
label_330bb8:
    // 0x330bb8: 0x1260002d  beqz        $s3, . + 4 + (0x2D << 2)
    ctx->pc = 0x330BB8u;
    {
        const bool branch_taken_0x330bb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x330BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330BB8u;
        // 0x330bbc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330bb8) {
            ctx->pc = 0x330C70u;
            goto label_330c70;
        }
    }
    ctx->pc = 0x330BC0u;
    // 0x330bc0: 0x2508823  subu        $s1, $s2, $s0
    ctx->pc = 0x330bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x330bc4: 0x8c452fd8  lw          $a1, 0x2FD8($v0)
    ctx->pc = 0x330bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12248)));
    // 0x330bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330bcc: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330BCCu;
    SET_GPR_U32(ctx, 31, 0x330BD4u);
    ctx->pc = 0x330BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330BCCu;
    // 0x330bd0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330BCCu, 0x330BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330BD4u;
label_330bd4:
    // 0x330bd4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x330BD4u;
    {
        const bool branch_taken_0x330bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x330bd4) {
            ctx->pc = 0x330BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x330BD4u;
            // 0x330bd8: 0x8fc52fdc  lw          $a1, 0x2FDC($fp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x330C00u;
            goto label_330c00;
        }
    }
    ctx->pc = 0x330BDCu;
    // 0x330bdc: 0x2723023  subu        $a2, $s3, $s2
    ctx->pc = 0x330bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x330be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330be4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x330be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x330be8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x330BE8u;
    SET_GPR_U32(ctx, 31, 0x330BF0u);
    ctx->pc = 0x330BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330BE8u;
    // 0x330bec: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x330BE8u, 0x330BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330BF0u;
label_330bf0:
    // 0x330bf0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330BF0u;
    SET_GPR_U32(ctx, 31, 0x330BF8u);
    ctx->pc = 0x330BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330BF0u;
    // 0x330bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330BF0u, 0x330BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330BF8u;
label_330bf8:
    // 0x330bf8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x330BF8u;
    {
        const bool branch_taken_0x330bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330BF8u;
        // 0x330bfc: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330bf8) {
            ctx->pc = 0x330D0Cu;
            goto label_330d0c;
        }
    }
    ctx->pc = 0x330C00u;
label_330c00:
    // 0x330c00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c04: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330C04u;
    SET_GPR_U32(ctx, 31, 0x330C0Cu);
    ctx->pc = 0x330C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C04u;
    // 0x330c08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330C04u, 0x330C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C0Cu;
label_330c0c:
    // 0x330c0c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x330C0Cu;
    {
        const bool branch_taken_0x330c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x330c0c) {
            ctx->pc = 0x330C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x330C0Cu;
            // 0x330c10: 0x8ee52fe0  lw          $a1, 0x2FE0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x330C38u;
            goto label_330c38;
        }
    }
    ctx->pc = 0x330C14u;
    // 0x330c14: 0x2723023  subu        $a2, $s3, $s2
    ctx->pc = 0x330c14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x330c18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c1c: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x330c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x330c20: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x330C20u;
    SET_GPR_U32(ctx, 31, 0x330C28u);
    ctx->pc = 0x330C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C20u;
    // 0x330c24: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x330C20u, 0x330C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C28u;
label_330c28:
    // 0x330c28: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330C28u;
    SET_GPR_U32(ctx, 31, 0x330C30u);
    ctx->pc = 0x330C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C28u;
    // 0x330c2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330C28u, 0x330C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C30u;
label_330c30:
    // 0x330c30: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x330C30u;
    {
        const bool branch_taken_0x330c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330C30u;
        // 0x330c34: 0xa6a20000  sh          $v0, 0x0($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330c30) {
            ctx->pc = 0x330D0Cu;
            goto label_330d0c;
        }
    }
    ctx->pc = 0x330C38u;
label_330c38:
    // 0x330c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c3c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330C3Cu;
    SET_GPR_U32(ctx, 31, 0x330C44u);
    ctx->pc = 0x330C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C3Cu;
    // 0x330c40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330C3Cu, 0x330C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C44u;
label_330c44:
    // 0x330c44: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x330C44u;
    {
        const bool branch_taken_0x330c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330C44u;
        // 0x330c48: 0x26700001  addiu       $s0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330c44) {
            ctx->pc = 0x330D10u;
            goto label_330d10;
        }
    }
    ctx->pc = 0x330C4Cu;
    // 0x330c4c: 0x2723023  subu        $a2, $s3, $s2
    ctx->pc = 0x330c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x330c50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c54: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x330c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x330c58: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x330C58u;
    SET_GPR_U32(ctx, 31, 0x330C60u);
    ctx->pc = 0x330C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C58u;
    // 0x330c5c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x330C58u, 0x330C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C60u;
label_330c60:
    // 0x330c60: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330C60u;
    SET_GPR_U32(ctx, 31, 0x330C68u);
    ctx->pc = 0x330C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C60u;
    // 0x330c64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330C60u, 0x330C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C68u;
label_330c68:
    // 0x330c68: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x330C68u;
    {
        const bool branch_taken_0x330c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330C68u;
        // 0x330c6c: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330c68) {
            ctx->pc = 0x330D0Cu;
            goto label_330d0c;
        }
    }
    ctx->pc = 0x330C70u;
label_330c70:
    // 0x330c70: 0x2508823  subu        $s1, $s2, $s0
    ctx->pc = 0x330c70u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x330c74: 0x8c452fd8  lw          $a1, 0x2FD8($v0)
    ctx->pc = 0x330c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12248)));
    // 0x330c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c7c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330C7Cu;
    SET_GPR_U32(ctx, 31, 0x330C84u);
    ctx->pc = 0x330C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C7Cu;
    // 0x330c80: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330C7Cu, 0x330C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C84u;
label_330c84:
    // 0x330c84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x330C84u;
    {
        const bool branch_taken_0x330c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330C84u;
        // 0x330c88: 0x8fc52fdc  lw          $a1, 0x2FDC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330c84) {
            ctx->pc = 0x330CA8u;
            goto label_330ca8;
        }
    }
    ctx->pc = 0x330C8Cu;
    // 0x330c8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c90: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x330C90u;
    SET_GPR_U32(ctx, 31, 0x330C98u);
    ctx->pc = 0x330C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C90u;
    // 0x330c94: 0x26450001  addiu       $a1, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x330C90u, 0x330C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330C98u;
label_330c98:
    // 0x330c98: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330C98u;
    SET_GPR_U32(ctx, 31, 0x330CA0u);
    ctx->pc = 0x330C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330C98u;
    // 0x330c9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330C98u, 0x330CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330CA0u;
label_330ca0:
    // 0x330ca0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x330CA0u;
    {
        const bool branch_taken_0x330ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330CA0u;
        // 0x330ca4: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330ca0) {
            ctx->pc = 0x330D04u;
            goto label_330d04;
        }
    }
    ctx->pc = 0x330CA8u;
label_330ca8:
    // 0x330ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330cac: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330CACu;
    SET_GPR_U32(ctx, 31, 0x330CB4u);
    ctx->pc = 0x330CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330CACu;
    // 0x330cb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330CACu, 0x330CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330CB4u;
label_330cb4:
    // 0x330cb4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x330CB4u;
    {
        const bool branch_taken_0x330cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330CB4u;
        // 0x330cb8: 0x8ee52fe0  lw          $a1, 0x2FE0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330cb4) {
            ctx->pc = 0x330CD8u;
            goto label_330cd8;
        }
    }
    ctx->pc = 0x330CBCu;
    // 0x330cbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330cc0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x330CC0u;
    SET_GPR_U32(ctx, 31, 0x330CC8u);
    ctx->pc = 0x330CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330CC0u;
    // 0x330cc4: 0x26450001  addiu       $a1, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x330CC0u, 0x330CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330CC8u;
label_330cc8:
    // 0x330cc8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330CC8u;
    SET_GPR_U32(ctx, 31, 0x330CD0u);
    ctx->pc = 0x330CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330CC8u;
    // 0x330ccc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330CC8u, 0x330CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330CD0u;
label_330cd0:
    // 0x330cd0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x330CD0u;
    {
        const bool branch_taken_0x330cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330CD0u;
        // 0x330cd4: 0xa6a20000  sh          $v0, 0x0($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330cd0) {
            ctx->pc = 0x330D04u;
            goto label_330d04;
        }
    }
    ctx->pc = 0x330CD8u;
label_330cd8:
    // 0x330cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330cdc: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x330CDCu;
    SET_GPR_U32(ctx, 31, 0x330CE4u);
    ctx->pc = 0x330CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330CDCu;
    // 0x330ce0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x330CDCu, 0x330CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330CE4u;
label_330ce4:
    // 0x330ce4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x330CE4u;
    {
        const bool branch_taken_0x330ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x330ce4) {
            ctx->pc = 0x330D04u;
            goto label_330d04;
        }
    }
    ctx->pc = 0x330CECu;
    // 0x330cec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x330cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330cf0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x330CF0u;
    SET_GPR_U32(ctx, 31, 0x330CF8u);
    ctx->pc = 0x330CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330CF0u;
    // 0x330cf4: 0x26450001  addiu       $a1, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x330CF0u, 0x330CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330CF8u;
label_330cf8:
    // 0x330cf8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x330CF8u;
    SET_GPR_U32(ctx, 31, 0x330D00u);
    ctx->pc = 0x330CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330CF8u;
    // 0x330cfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x330CF8u, 0x330D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330D00u;
label_330d00:
    // 0x330d00: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x330d00u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_330d04:
    // 0x330d04: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x330D04u;
    {
        const bool branch_taken_0x330d04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x330D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330D04u;
        // 0x330d08: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330d04) {
            ctx->pc = 0x330D38u;
            goto label_330d38;
        }
    }
    ctx->pc = 0x330D0Cu;
label_330d0c:
    // 0x330d0c: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x330d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_330d10:
    // 0x330d10: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x330d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x330d14: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x330D14u;
    SET_GPR_U32(ctx, 31, 0x330D1Cu);
    ctx->pc = 0x330D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330D14u;
    // 0x330d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x330D14u, 0x330D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330D1Cu;
label_330d1c:
    // 0x330d1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x330d1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x330d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330d24: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x330D24u;
    SET_GPR_U32(ctx, 31, 0x330D2Cu);
    ctx->pc = 0x330D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330D24u;
    // 0x330d28: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x330D24u, 0x330D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330D2Cu;
label_330d2c:
    // 0x330d2c: 0x1600ff9e  bnez        $s0, . + 4 + (-0x62 << 2)
    ctx->pc = 0x330D2Cu;
    {
        const bool branch_taken_0x330d2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x330D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330D2Cu;
        // 0x330d30: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330d2c) {
            ctx->pc = 0x330BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330ba8;
        }
    }
    ctx->pc = 0x330D34u;
label_330d34:
    // 0x330d34: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x330d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_330d38:
    // 0x330d38: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x330d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x330d3c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x330d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x330d40: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x330d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x330d44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x330d44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x330d48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x330d48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x330d4c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x330d4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x330d50: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x330d50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x330d54: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x330d54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x330d58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x330d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x330d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x330D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330D5Cu;
        // 0x330d60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330D64u;
    // 0x330d64: 0x0  nop
    ctx->pc = 0x330d64u;
    // NOP
}
