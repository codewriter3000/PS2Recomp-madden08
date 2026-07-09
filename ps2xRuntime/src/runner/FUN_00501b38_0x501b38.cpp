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

// Function: FUN_00501b38
// Address: 0x501b38 - 0x501d6c
void FUN_00501b38_0x501b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00501b38_0x501b38");
#endif

    switch (ctx->pc) {
        case 0x501bd4u: goto label_501bd4;
        case 0x501becu: goto label_501bec;
        case 0x501c18u: goto label_501c18;
        case 0x501c38u: goto label_501c38;
        case 0x501c4cu: goto label_501c4c;
        case 0x501c80u: goto label_501c80;
        case 0x501c9cu: goto label_501c9c;
        case 0x501cc4u: goto label_501cc4;
        case 0x501cd4u: goto label_501cd4;
        case 0x501d04u: goto label_501d04;
        case 0x501d18u: goto label_501d18;
        case 0x501d44u: goto label_501d44;
        case 0x501d4cu: goto label_501d4c;
        default: break;
    }

    ctx->pc = 0x501b38u;

    // 0x501b38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x501b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x501b3c: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x501b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x501b40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x501b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x501b44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x501b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x501b48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x501b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x501b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x501b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x501b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x501b54: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x501b54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x501b58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x501b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x501b5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x501b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x501b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x501b64: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x501b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x501b68: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x501b68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x501b6c: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x501b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x501b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501b74: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x501B74u;
    {
        const bool branch_taken_0x501b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x501B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B74u;
        // 0x501b78: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b74) {
            ctx->pc = 0x501BDCu;
            goto label_501bdc;
        }
    }
    ctx->pc = 0x501B7Cu;
    // 0x501b7c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x501B7Cu;
    {
        const bool branch_taken_0x501b7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x501B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B7Cu;
        // 0x501b80: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b7c) {
            ctx->pc = 0x501B9Cu;
            goto label_501b9c;
        }
    }
    ctx->pc = 0x501B84u;
    // 0x501b84: 0x12220020  beq         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x501B84u;
    {
        const bool branch_taken_0x501b84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x501B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B84u;
        // 0x501b88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b84) {
            ctx->pc = 0x501C08u;
            goto label_501c08;
        }
    }
    ctx->pc = 0x501B8Cu;
    // 0x501b8c: 0x12220035  beq         $s1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x501B8Cu;
    {
        const bool branch_taken_0x501b8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x501B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B8Cu;
        // 0x501b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b8c) {
            ctx->pc = 0x501C64u;
            goto label_501c64;
        }
    }
    ctx->pc = 0x501B94u;
    // 0x501b94: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x501B94u;
    {
        const bool branch_taken_0x501b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x501b94) {
            ctx->pc = 0x501C6Cu;
            goto label_501c6c;
        }
    }
    ctx->pc = 0x501B9Cu;
label_501b9c:
    // 0x501b9c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x501b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x501ba0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501BA0u;
    {
        const bool branch_taken_0x501ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BA0u;
        // 0x501ba4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501ba0) {
            ctx->pc = 0x501BB8u;
            goto label_501bb8;
        }
    }
    ctx->pc = 0x501BA8u;
    // 0x501ba8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x501ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x501bac: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x501bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x501bb0: 0x92430025  lbu         $v1, 0x25($s2)
    ctx->pc = 0x501bb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    // 0x501bb4: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x501bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
label_501bb8:
    // 0x501bb8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x501bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x501bbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x501bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x501bc0: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x501BC0u;
    {
        const bool branch_taken_0x501bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x501BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BC0u;
        // 0x501bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bc0) {
            ctx->pc = 0x501C6Cu;
            goto label_501c6c;
        }
    }
    ctx->pc = 0x501BC8u;
    // 0x501bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501bcc: 0xc1405ba  jal         func_5016E8
    ctx->pc = 0x501BCCu;
    SET_GPR_U32(ctx, 31, 0x501BD4u);
    ctx->pc = 0x501BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501BCCu;
    // 0x501bd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5016E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5016E8u, 0x501BCCu, 0x501BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501BD4u;
label_501bd4:
    // 0x501bd4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x501BD4u;
    {
        const bool branch_taken_0x501bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BD4u;
        // 0x501bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bd4) {
            ctx->pc = 0x501C6Cu;
            goto label_501c6c;
        }
    }
    ctx->pc = 0x501BDCu;
label_501bdc:
    // 0x501bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501be0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501be4: 0xc14047a  jal         func_5011E8
    ctx->pc = 0x501BE4u;
    SET_GPR_U32(ctx, 31, 0x501BECu);
    ctx->pc = 0x501BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501BE4u;
    // 0x501be8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5011E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5011E8u, 0x501BE4u, 0x501BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501BECu;
label_501bec:
    // 0x501bec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x501BECu;
    {
        const bool branch_taken_0x501bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BECu;
        // 0x501bf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bec) {
            ctx->pc = 0x501BFCu;
            goto label_501bfc;
        }
    }
    ctx->pc = 0x501BF4u;
    // 0x501bf4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x501BF4u;
    {
        const bool branch_taken_0x501bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BF4u;
        // 0x501bf8: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bf4) {
            ctx->pc = 0x501C58u;
            goto label_501c58;
        }
    }
    ctx->pc = 0x501BFCu;
label_501bfc:
    // 0x501bfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x501bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x501c00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x501C00u;
    {
        const bool branch_taken_0x501c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C00u;
        // 0x501c04: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c00) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C08u;
label_501c08:
    // 0x501c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c10: 0xc14047a  jal         func_5011E8
    ctx->pc = 0x501C10u;
    SET_GPR_U32(ctx, 31, 0x501C18u);
    ctx->pc = 0x501C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C10u;
    // 0x501c14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5011E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5011E8u, 0x501C10u, 0x501C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C18u;
label_501c18:
    // 0x501c18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501C18u;
    {
        const bool branch_taken_0x501c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C18u;
        // 0x501c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c18) {
            ctx->pc = 0x501C30u;
            goto label_501c30;
        }
    }
    ctx->pc = 0x501C20u;
    // 0x501c20: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x501c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x501c24: 0xa2510025  sb          $s1, 0x25($s2)
    ctx->pc = 0x501c24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 17));
    // 0x501c28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x501C28u;
    {
        const bool branch_taken_0x501c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C28u;
        // 0x501c2c: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c28) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C30u;
label_501c30:
    // 0x501c30: 0xc1405ba  jal         func_5016E8
    ctx->pc = 0x501C30u;
    SET_GPR_U32(ctx, 31, 0x501C38u);
    ctx->pc = 0x501C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C30u;
    // 0x501c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5016E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5016E8u, 0x501C30u, 0x501C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C38u;
label_501c38:
    // 0x501c38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x501C38u;
    {
        const bool branch_taken_0x501c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C38u;
        // 0x501c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c38) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C40u;
    // 0x501c40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c44: 0xc14047a  jal         func_5011E8
    ctx->pc = 0x501C44u;
    SET_GPR_U32(ctx, 31, 0x501C4Cu);
    ctx->pc = 0x501C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C44u;
    // 0x501c48: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5011E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5011E8u, 0x501C44u, 0x501C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C4Cu;
label_501c4c:
    // 0x501c4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501C4Cu;
    {
        const bool branch_taken_0x501c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C4Cu;
        // 0x501c50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c4c) {
            ctx->pc = 0x501C64u;
            goto label_501c64;
        }
    }
    ctx->pc = 0x501C54u;
    // 0x501c54: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x501c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
label_501c58:
    // 0x501c58: 0xa2420025  sb          $v0, 0x25($s2)
    ctx->pc = 0x501c58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x501c5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x501C5Cu;
    {
        const bool branch_taken_0x501c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C5Cu;
        // 0x501c60: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c5c) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C64u;
label_501c64:
    // 0x501c64: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x501c64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_501c68:
    // 0x501c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_501c6c:
    // 0x501c6c: 0x16620038  bne         $s3, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x501C6Cu;
    {
        const bool branch_taken_0x501c6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x501C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C6Cu;
        // 0x501c70: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c6c) {
            ctx->pc = 0x501D50u;
            goto label_501d50;
        }
    }
    ctx->pc = 0x501C74u;
    // 0x501c74: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x501c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x501c78: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501C78u;
    SET_GPR_U32(ctx, 31, 0x501C80u);
    ctx->pc = 0x501C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C78u;
    // 0x501c7c: 0x8e450014  lw          $a1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501C78u, 0x501C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C80u;
label_501c80:
    // 0x501c80: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x501c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x501c84: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x501c84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501c88: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x501C88u;
    {
        const bool branch_taken_0x501c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C88u;
        // 0x501c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c88) {
            ctx->pc = 0x501D0Cu;
            goto label_501d0c;
        }
    }
    ctx->pc = 0x501C90u;
    // 0x501c90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x501C94u;
    SET_GPR_U32(ctx, 31, 0x501C9Cu);
    ctx->pc = 0x501C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C94u;
    // 0x501c98: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x501C94u, 0x501C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C9Cu;
label_501c9c:
    // 0x501c9c: 0x86430016  lh          $v1, 0x16($s2)
    ctx->pc = 0x501c9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x501ca0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x501ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x501ca4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x501ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x501ca8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501ca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x501cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cb0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x501cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x501cb4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x501cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x501cb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x501cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cbc: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x501CBCu;
    SET_GPR_U32(ctx, 31, 0x501CC4u);
    ctx->pc = 0x501CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501CBCu;
    // 0x501cc0: 0xa3b30002  sb          $s3, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x501CBCu, 0x501CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501CC4u;
label_501cc4:
    // 0x501cc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x501cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ccc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x501CCCu;
    SET_GPR_U32(ctx, 31, 0x501CD4u);
    ctx->pc = 0x501CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501CCCu;
    // 0x501cd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x501CCCu, 0x501CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501CD4u;
label_501cd4:
    // 0x501cd4: 0x92430021  lbu         $v1, 0x21($s2)
    ctx->pc = 0x501cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x501cd8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x501cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x501cdc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x501cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x501ce0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x501ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x501ce4: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x501ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x501ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x501ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cec: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x501cecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x501cf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x501cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cf4: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x501cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x501cf8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501cf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cfc: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x501CFCu;
    SET_GPR_U32(ctx, 31, 0x501D04u);
    ctx->pc = 0x501D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501CFCu;
    // 0x501d00: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x501CFCu, 0x501D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D04u;
label_501d04:
    // 0x501d04: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x501D04u;
    {
        const bool branch_taken_0x501d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x501d04) {
            ctx->pc = 0x501D44u;
            goto label_501d44;
        }
    }
    ctx->pc = 0x501D0Cu;
label_501d0c:
    // 0x501d0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x501D10u;
    SET_GPR_U32(ctx, 31, 0x501D18u);
    ctx->pc = 0x501D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D10u;
    // 0x501d14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x501D10u, 0x501D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D18u;
label_501d18:
    // 0x501d18: 0x86430016  lh          $v1, 0x16($s2)
    ctx->pc = 0x501d18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x501d1c: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x501d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x501d20: 0x92480021  lbu         $t0, 0x21($s2)
    ctx->pc = 0x501d20u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x501d24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x501d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d28: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x501d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x501d2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x501d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d30: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x501d30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x501d34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d38: 0xa3a80001  sb          $t0, 0x1($sp)
    ctx->pc = 0x501d38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x501d3c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x501D3Cu;
    SET_GPR_U32(ctx, 31, 0x501D44u);
    ctx->pc = 0x501D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D3Cu;
    // 0x501d40: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x501D3Cu, 0x501D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D44u;
label_501d44:
    // 0x501d44: 0xc1730b4  jal         func_5CC2D0
    ctx->pc = 0x501D44u;
    SET_GPR_U32(ctx, 31, 0x501D4Cu);
    ctx->pc = 0x501D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D44u;
    // 0x501d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC2D0u, 0x501D44u, 0x501D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D4Cu;
label_501d4c:
    // 0x501d4c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x501d4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_501d50:
    // 0x501d50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x501d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x501d54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x501d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x501d58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x501d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x501d5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x501d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x501d60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x501d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x501d64: 0x3e00008  jr          $ra
    ctx->pc = 0x501D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x501D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501D64u;
        // 0x501d68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x501D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x501D6Cu;
}
