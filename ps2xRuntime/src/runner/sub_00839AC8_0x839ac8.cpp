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

// Function: sub_00839AC8
// Address: 0x839ac8 - 0x839d98
void sub_00839AC8_0x839ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839AC8_0x839ac8");
#endif

    switch (ctx->pc) {
        case 0x839b30u: goto label_839b30;
        case 0x839b4cu: goto label_839b4c;
        case 0x839b88u: goto label_839b88;
        case 0x839ba4u: goto label_839ba4;
        case 0x839c24u: goto label_839c24;
        case 0x839ca4u: goto label_839ca4;
        case 0x839d34u: goto label_839d34;
        case 0x839d70u: goto label_839d70;
        case 0x839d7cu: goto label_839d7c;
        default: break;
    }

    ctx->pc = 0x839ac8u;

label_839ac8:
    // 0x839ac8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x839ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x839acc: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x839accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x839ad0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x839ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x839ad4: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x839ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x839ad8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x839ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x839adc: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x839adcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839ae0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x839ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x839ae4: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x839ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x839ae8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x839ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x839aec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x839aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x839af0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x839af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x839af4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x839af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x839af8: 0x8ca403d0  lw          $a0, 0x3D0($a1)
    ctx->pc = 0x839af8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9503D0u));
    // 0x839afc: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x839afcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x97B4D2u));
    // 0x839b00: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x839b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x839b04: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x839b04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x839b08: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x839b08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x839b0c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x839b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x839b10: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x839B10u;
    {
        const bool branch_taken_0x839b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x839b10) {
            ctx->pc = 0x839B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839B10u;
            // 0x839b14: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839B68u;
            goto label_839b68;
        }
    }
    ctx->pc = 0x839B18u;
    // 0x839b18: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x839b18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x839b1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x839b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839b20: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x839B20u;
    {
        const bool branch_taken_0x839b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839B20u;
        // 0x839b24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839b20) {
            ctx->pc = 0x839B64u;
            goto label_839b64;
        }
    }
    ctx->pc = 0x839B28u;
    // 0x839b28: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x839b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x839b2c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x839b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_839b30:
    // 0x839b30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x839b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x839b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x839B34u;
    {
        const bool branch_taken_0x839b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839B34u;
        // 0x839b38: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839b34) {
            ctx->pc = 0x839B4Cu;
            goto label_839b4c;
        }
    }
    ctx->pc = 0x839B3Cu;
    // 0x839b3c: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x839b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x839b40: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x839b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x839b44: 0xc1e6d14  jal         func_79B450
    ctx->pc = 0x839B44u;
    SET_GPR_U32(ctx, 31, 0x839B4Cu);
    ctx->pc = 0x839B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839B44u;
    // 0x839b48: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B450u, 0x839B44u, 0x839B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839B4Cu;
label_839b4c:
    // 0x839b4c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x839b4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x839b50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x839b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x839b54: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x839b54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x839b58: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x839b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x839b5c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x839B5Cu;
    {
        const bool branch_taken_0x839b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839B5Cu;
        // 0x839b60: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839b5c) {
            ctx->pc = 0x839B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839b30;
        }
    }
    ctx->pc = 0x839B64u;
label_839b64:
    // 0x839b64: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x839b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_839b68:
    // 0x839b68: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x839B68u;
    {
        const bool branch_taken_0x839b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x839b68) {
            ctx->pc = 0x839B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839B68u;
            // 0x839b6c: 0xa280000c  sb          $zero, 0xC($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839BC0u;
            goto label_839bc0;
        }
    }
    ctx->pc = 0x839B70u;
    // 0x839b70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x839b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x839b74: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x839b74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x839b78: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x839B78u;
    {
        const bool branch_taken_0x839b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839B78u;
        // 0x839b7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839b78) {
            ctx->pc = 0x839BBCu;
            goto label_839bbc;
        }
    }
    ctx->pc = 0x839B80u;
    // 0x839b80: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x839b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x839b84: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x839b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_839b88:
    // 0x839b88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x839b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x839b8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x839B8Cu;
    {
        const bool branch_taken_0x839b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839B8Cu;
        // 0x839b90: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839b8c) {
            ctx->pc = 0x839BA4u;
            goto label_839ba4;
        }
    }
    ctx->pc = 0x839B94u;
    // 0x839b94: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x839b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x839b98: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x839b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x839b9c: 0xc1e6d14  jal         func_79B450
    ctx->pc = 0x839B9Cu;
    SET_GPR_U32(ctx, 31, 0x839BA4u);
    ctx->pc = 0x839BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839B9Cu;
    // 0x839ba0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B450u, 0x839B9Cu, 0x839BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839BA4u;
label_839ba4:
    // 0x839ba4: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x839ba4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x839ba8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x839ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x839bac: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x839bacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x839bb0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x839bb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x839bb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x839BB4u;
    {
        const bool branch_taken_0x839bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839BB4u;
        // 0x839bb8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839bb4) {
            ctx->pc = 0x839B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839b88;
        }
    }
    ctx->pc = 0x839BBCu;
label_839bbc:
    // 0x839bbc: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x839bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
label_839bc0:
    // 0x839bc0: 0xa2a0b4d0  sb          $zero, -0x4B30($s5)
    ctx->pc = 0x839bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 4294948048), (uint8_t)GPR_U32(ctx, 0));
    // 0x839bc4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x839bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x839bc8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x839bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x839bcc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x839bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x839bd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x839bd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x839bd4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x839bd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x839bd8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x839bd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839bdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x839bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839be0: 0x3e00008  jr          $ra
    ctx->pc = 0x839BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839BE0u;
        // 0x839be4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839BE8u;
    // 0x839be8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x839be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x839bec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x839becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x839bf0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x839bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x839bf4: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x839bf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
    // 0x839bf8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x839bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x839bfc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x839bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839c00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x839c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x839c04: 0x2645b4d8  addiu       $a1, $s2, -0x4B28
    ctx->pc = 0x839c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948056));
    // 0x839c08: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x839c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x839c0c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x839c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x839c10: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x839c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839c14: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x839c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839c18: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x839c18u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x839c1c: 0xc1e7a74  jal         func_79E9D0
    ctx->pc = 0x839C1Cu;
    SET_GPR_U32(ctx, 31, 0x839C24u);
    ctx->pc = 0x839C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839C1Cu;
    // 0x839c20: 0x2651b4d8  addiu       $s1, $s2, -0x4B28 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E9D0u, 0x839C1Cu, 0x839C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839C24u;
label_839c24:
    // 0x839c24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x839C24u;
    {
        const bool branch_taken_0x839c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x839c24) {
            ctx->pc = 0x839C34u;
            goto label_839c34;
        }
    }
    ctx->pc = 0x839C2Cu;
    // 0x839c2c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x839c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x839c30: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x839c30u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_839c34:
    // 0x839c34: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x839C34u;
    {
        const bool branch_taken_0x839c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x839C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839C34u;
        // 0x839c38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839c34) {
            ctx->pc = 0x839D80u;
            goto label_839d80;
        }
    }
    ctx->pc = 0x839C3Cu;
    // 0x839c3c: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x839c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x839c40: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x839c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x839c44: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x839c44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x839c48: 0x8c4403d0  lw          $a0, 0x3D0($v0)
    ctx->pc = 0x839c48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9503D0u));
    // 0x839c4c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x839c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x839c50: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x839c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x839c54: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x839c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x839c58: 0x10c00020  beqz        $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x839C58u;
    {
        const bool branch_taken_0x839c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x839C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839C58u;
        // 0x839c5c: 0x8c880000  lw          $t0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839c58) {
            ctx->pc = 0x839CDCu;
            goto label_839cdc;
        }
    }
    ctx->pc = 0x839C60u;
    // 0x839c60: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x839c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x839c64: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x839c64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x839c68: 0x498023  subu        $s0, $v0, $t1
    ctx->pc = 0x839c68u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x839c6c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x839C6Cu;
    {
        const bool branch_taken_0x839c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x839C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839C6Cu;
        // 0x839c70: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839c6c) {
            ctx->pc = 0x839CDCu;
            goto label_839cdc;
        }
    }
    ctx->pc = 0x839C74u;
    // 0x839c74: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x839c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x839c78: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x839c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x839c7c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x839c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x839c80: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x839c80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x839c84: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x839c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x839c88: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x839c88u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x839c8c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x839c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x839c90: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x839c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x839c94: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x839c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839c98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x839c98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839c9c: 0xc1e7a50  jal         func_79E940
    ctx->pc = 0x839C9Cu;
    SET_GPR_U32(ctx, 31, 0x839CA4u);
    ctx->pc = 0x839CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839C9Cu;
    // 0x839ca0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E940u, 0x839C9Cu, 0x839CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839CA4u;
label_839ca4:
    // 0x839ca4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x839ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x839ca8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x839ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x839cac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x839cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x839cb0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x839cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x839cb4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x839cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x839cb8: 0x2645b4d8  addiu       $a1, $s2, -0x4B28
    ctx->pc = 0x839cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948056));
    // 0x839cbc: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x839cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x839cc0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x839cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x839cc4: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x839cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839cc8: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x839cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839ccc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x839cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x839cd0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x839cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x839cd4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x839CD4u;
    {
        const bool branch_taken_0x839cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839CD4u;
        // 0x839cd8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839cd4) {
            ctx->pc = 0x839D7Cu;
            goto label_839d7c;
        }
    }
    ctx->pc = 0x839CDCu;
label_839cdc:
    // 0x839cdc: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x839cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x839ce0: 0x10c00021  beqz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x839CE0u;
    {
        const bool branch_taken_0x839ce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x839CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839CE0u;
        // 0x839ce4: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839ce0) {
            ctx->pc = 0x839D68u;
            goto label_839d68;
        }
    }
    ctx->pc = 0x839CE8u;
    // 0x839ce8: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x839ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x839cec: 0x2451b4d0  addiu       $s1, $v0, -0x4B30
    ctx->pc = 0x839cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x839cf0: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x839cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x839cf4: 0x698023  subu        $s0, $v1, $t1
    ctx->pc = 0x839cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x839cf8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x839CF8u;
    {
        const bool branch_taken_0x839cf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x839CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839CF8u;
        // 0x839cfc: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839cf8) {
            ctx->pc = 0x839D68u;
            goto label_839d68;
        }
    }
    ctx->pc = 0x839D00u;
    // 0x839d00: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x839d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x839d04: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x839d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x839d08: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x839d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x839d0c: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x839d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x839d10: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x839d10u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x839d14: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x839d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x839d18: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x839d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x839d1c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x839d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x839d20: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x839d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x839d24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x839d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839d28: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x839d28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839d2c: 0xc1e7a50  jal         func_79E940
    ctx->pc = 0x839D2Cu;
    SET_GPR_U32(ctx, 31, 0x839D34u);
    ctx->pc = 0x839D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839D2Cu;
    // 0x839d30: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E940u, 0x839D2Cu, 0x839D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839D34u;
label_839d34:
    // 0x839d34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x839d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x839d38: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x839d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x839d3c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x839d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x839d40: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x839d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x839d44: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x839d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x839d48: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x839d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x839d4c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x839d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x839d50: 0xb222000f  sdl         $v0, 0xF($s1)
    ctx->pc = 0x839d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839d54: 0xb6220008  sdr         $v0, 0x8($s1)
    ctx->pc = 0x839d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839d58: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x839d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x839d5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x839d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x839d60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x839D60u;
    {
        const bool branch_taken_0x839d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839D60u;
        // 0x839d64: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839d60) {
            ctx->pc = 0x839D7Cu;
            goto label_839d7c;
        }
    }
    ctx->pc = 0x839D68u;
label_839d68:
    // 0x839d68: 0xc20e6b2  jal         func_839AC8
    ctx->pc = 0x839D68u;
    SET_GPR_U32(ctx, 31, 0x839D70u);
    ctx->pc = 0x839AC8u;
    goto label_839ac8;
    ctx->pc = 0x839D70u;
label_839d70:
    // 0x839d70: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x839d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x839d74: 0xc1e4a9e  jal         func_792A78
    ctx->pc = 0x839D74u;
    SET_GPR_U32(ctx, 31, 0x839D7Cu);
    ctx->pc = 0x839D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839D74u;
    // 0x839d78: 0x24849be8  addiu       $a0, $a0, -0x6418 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792A78u, 0x839D74u, 0x839D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839D7Cu;
label_839d7c:
    // 0x839d7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x839d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_839d80:
    // 0x839d80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x839d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x839d84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x839d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839d88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x839d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x839D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839D8Cu;
        // 0x839d90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839D94u;
    // 0x839d94: 0x0  nop
    ctx->pc = 0x839d94u;
    // NOP
}
