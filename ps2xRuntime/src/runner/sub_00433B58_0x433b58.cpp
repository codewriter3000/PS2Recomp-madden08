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

// Function: sub_00433B58
// Address: 0x433b58 - 0x433ce8
void sub_00433B58_0x433b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00433B58_0x433b58");
#endif

    switch (ctx->pc) {
        case 0x433b88u: goto label_433b88;
        case 0x433b98u: goto label_433b98;
        case 0x433ba4u: goto label_433ba4;
        case 0x433bb8u: goto label_433bb8;
        case 0x433bc0u: goto label_433bc0;
        case 0x433bc8u: goto label_433bc8;
        case 0x433be8u: goto label_433be8;
        case 0x433bf8u: goto label_433bf8;
        case 0x433c0cu: goto label_433c0c;
        case 0x433c30u: goto label_433c30;
        case 0x433c48u: goto label_433c48;
        case 0x433c60u: goto label_433c60;
        case 0x433c74u: goto label_433c74;
        case 0x433c80u: goto label_433c80;
        case 0x433c88u: goto label_433c88;
        case 0x433cb4u: goto label_433cb4;
        default: break;
    }

    ctx->pc = 0x433b58u;

    // 0x433b58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x433b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x433b5c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x433b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x433b60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x433b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x433b64: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x433b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x433b68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x433b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x433b6c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x433b6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433b70: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x433b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x433b74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x433b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x433b78: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x433b78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x433b7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x433b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x433b80: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x433B80u;
    SET_GPR_U32(ctx, 31, 0x433B88u);
    ctx->pc = 0x433B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433B80u;
    // 0x433b84: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x433B80u, 0x433B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433B88u;
label_433b88:
    // 0x433b88: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x433b88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433b8c: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x433b8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x433b90: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x433B90u;
    SET_GPR_U32(ctx, 31, 0x433B98u);
    ctx->pc = 0x433B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433B90u;
    // 0x433b94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x433B90u, 0x433B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433B98u;
label_433b98:
    // 0x433b98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x433b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433b9c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x433B9Cu;
    SET_GPR_U32(ctx, 31, 0x433BA4u);
    ctx->pc = 0x433BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433B9Cu;
    // 0x433ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x433B9Cu, 0x433BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433BA4u;
label_433ba4:
    // 0x433ba4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x433ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433ba8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x433ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433bac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x433bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433bb0: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x433BB0u;
    SET_GPR_U32(ctx, 31, 0x433BB8u);
    ctx->pc = 0x433BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433BB0u;
    // 0x433bb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x433BB0u, 0x433BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433BB8u;
label_433bb8:
    // 0x433bb8: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x433bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x433bbc: 0x0  nop
    ctx->pc = 0x433bbcu;
    // NOP
label_433bc0:
    // 0x433bc0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x433BC0u;
    SET_GPR_U32(ctx, 31, 0x433BC8u);
    ctx->pc = 0x433BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433BC0u;
    // 0x433bc4: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x433BC0u, 0x433BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433BC8u;
label_433bc8:
    // 0x433bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x433bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433bcc: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x433bccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x433bd0: 0x54550010  bnel        $v0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x433BD0u;
    {
        const bool branch_taken_0x433bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x433bd0) {
            ctx->pc = 0x433BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433BD0u;
            // 0x433bd4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x433C14u;
            goto label_433c14;
        }
    }
    ctx->pc = 0x433BD8u;
    // 0x433bd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x433bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433bdc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x433bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x433be0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433BE0u;
    SET_GPR_U32(ctx, 31, 0x433BE8u);
    ctx->pc = 0x433BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433BE0u;
    // 0x433be4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433BE0u, 0x433BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433BE8u;
label_433be8:
    // 0x433be8: 0xa3b40000  sb          $s4, 0x0($sp)
    ctx->pc = 0x433be8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x433bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433bf0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x433BF0u;
    SET_GPR_U32(ctx, 31, 0x433BF8u);
    ctx->pc = 0x433BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433BF0u;
    // 0x433bf4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x433BF0u, 0x433BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433BF8u;
label_433bf8:
    // 0x433bf8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x433bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x433bfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x433bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c04: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x433C04u;
    SET_GPR_U32(ctx, 31, 0x433C0Cu);
    ctx->pc = 0x433C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433C04u;
    // 0x433c08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x433C04u, 0x433C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433C0Cu;
label_433c0c:
    // 0x433c0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x433C0Cu;
    {
        const bool branch_taken_0x433c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433C0Cu;
        // 0x433c10: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433c0c) {
            ctx->pc = 0x433C4Cu;
            goto label_433c4c;
        }
    }
    ctx->pc = 0x433C14u;
label_433c14:
    // 0x433c14: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x433c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x433c18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x433c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x433c1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x433C1Cu;
    {
        const bool branch_taken_0x433c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x433C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433C1Cu;
        // 0x433c20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433c1c) {
            ctx->pc = 0x433C48u;
            goto label_433c48;
        }
    }
    ctx->pc = 0x433C24u;
    // 0x433c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433C28u;
    SET_GPR_U32(ctx, 31, 0x433C30u);
    ctx->pc = 0x433C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433C28u;
    // 0x433c2c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433C28u, 0x433C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433C30u;
label_433c30:
    // 0x433c30: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x433c30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x433c34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x433c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x433c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c40: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x433C40u;
    SET_GPR_U32(ctx, 31, 0x433C48u);
    ctx->pc = 0x433C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433C40u;
    // 0x433c44: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x433C40u, 0x433C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433C48u;
label_433c48:
    // 0x433c48: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x433c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_433c4c:
    // 0x433c4c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x433c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x433c50: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x433C50u;
    {
        const bool branch_taken_0x433c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x433c50) {
            ctx->pc = 0x433C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433C50u;
            // 0x433c54: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x433BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_433bc0;
        }
    }
    ctx->pc = 0x433C58u;
    // 0x433c58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x433C58u;
    SET_GPR_U32(ctx, 31, 0x433C60u);
    ctx->pc = 0x433C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433C58u;
    // 0x433c5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x433C58u, 0x433C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433C60u;
label_433c60:
    // 0x433c60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x433c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x433c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433C6Cu;
    SET_GPR_U32(ctx, 31, 0x433C74u);
    ctx->pc = 0x433C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433C6Cu;
    // 0x433c70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433C6Cu, 0x433C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433C74u;
label_433c74:
    // 0x433c74: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x433c74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x433c78: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x433c78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x433c7c: 0x0  nop
    ctx->pc = 0x433c7cu;
    // NOP
label_433c80:
    // 0x433c80: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x433C80u;
    SET_GPR_U32(ctx, 31, 0x433C88u);
    ctx->pc = 0x433C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433C80u;
    // 0x433c84: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x433C80u, 0x433C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433C88u;
label_433c88:
    // 0x433c88: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x433c88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x433c8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x433c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x433c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x433c98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x433c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433c9c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x433c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x433ca0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x433ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x433ca4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x433CA4u;
    {
        const bool branch_taken_0x433ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x433CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433CA4u;
        // 0x433ca8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433ca4) {
            ctx->pc = 0x433CB4u;
            goto label_433cb4;
        }
    }
    ctx->pc = 0x433CACu;
    // 0x433cac: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x433CACu;
    SET_GPR_U32(ctx, 31, 0x433CB4u);
    ctx->pc = 0x433CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433CACu;
    // 0x433cb0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x433CACu, 0x433CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433CB4u;
label_433cb4:
    // 0x433cb4: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x433cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x433cb8: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x433CB8u;
    {
        const bool branch_taken_0x433cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x433cb8) {
            ctx->pc = 0x433CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433CB8u;
            // 0x433cbc: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x433C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_433c80;
        }
    }
    ctx->pc = 0x433CC0u;
    // 0x433cc0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x433cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x433cc4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x433cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x433cc8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x433cc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x433ccc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x433cccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x433cd0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x433cd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x433cd4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x433cd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x433cd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x433cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x433cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x433CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433CDCu;
        // 0x433ce0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433CE4u;
    // 0x433ce4: 0x0  nop
    ctx->pc = 0x433ce4u;
    // NOP
}
