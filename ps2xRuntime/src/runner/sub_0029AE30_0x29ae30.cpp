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

// Function: sub_0029AE30
// Address: 0x29ae30 - 0x29af40
void sub_0029AE30_0x29ae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029AE30_0x29ae30");
#endif

    switch (ctx->pc) {
        case 0x29ae8cu: goto label_29ae8c;
        case 0x29aebcu: goto label_29aebc;
        case 0x29aed8u: goto label_29aed8;
        case 0x29aef4u: goto label_29aef4;
        case 0x29af1cu: goto label_29af1c;
        default: break;
    }

    ctx->pc = 0x29ae30u;

    // 0x29ae30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x29ae30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x29ae34: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x29ae34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x29ae38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x29ae38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x29ae3c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29ae3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29ae40: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x29ae40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x29ae44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x29ae44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ae48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x29ae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x29ae4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29ae4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ae50: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x29ae50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x29ae54: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x29ae54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ae58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29ae58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29ae5c: 0x37a40003  ori         $a0, $sp, 0x3
    ctx->pc = 0x29ae5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    // 0x29ae60: 0x2608a4f8  addiu       $t0, $s0, -0x5B08
    ctx->pc = 0x29ae60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943992));
    // 0x29ae64: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x29ae64u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x16A4F8u));
    // 0x29ae68: 0x81030001  lb          $v1, 0x1($t0)
    ctx->pc = 0x29ae68u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x16A4F9u));
    // 0x29ae6c: 0x81070002  lb          $a3, 0x2($t0)
    ctx->pc = 0x29ae6cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x16A4FAu));
    // 0x29ae70: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x29ae70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x29ae74: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x29ae74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x29ae78: 0xa3a70002  sb          $a3, 0x2($sp)
    ctx->pc = 0x29ae78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x29ae7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29ae7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ae80: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x29ae80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x29ae84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29AE84u;
    SET_GPR_U32(ctx, 31, 0x29AE8Cu);
    ctx->pc = 0x29AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AE84u;
    // 0x29ae88: 0x2614a4f8  addiu       $s4, $s0, -0x5B08 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29AE84u, 0x29AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AE8Cu;
label_29ae8c:
    // 0x29ae8c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29ae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29ae90: 0x1222001e  beq         $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x29AE90u;
    {
        const bool branch_taken_0x29ae90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x29AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AE90u;
        // 0x29ae94: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ae90) {
            ctx->pc = 0x29AF0Cu;
            goto label_29af0c;
        }
    }
    ctx->pc = 0x29AE98u;
    // 0x29ae98: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29ae98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29ae9c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x29AE9Cu;
    {
        const bool branch_taken_0x29ae9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AE9Cu;
        // 0x29aea0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ae9c) {
            ctx->pc = 0x29AF10u;
            goto label_29af10;
        }
    }
    ctx->pc = 0x29AEA4u;
    // 0x29aea4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29aea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29aea8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x29aea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29aeac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x29aeacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aeb0: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x29aeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x29aeb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29AEB4u;
    SET_GPR_U32(ctx, 31, 0x29AEBCu);
    ctx->pc = 0x29AEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AEB4u;
    // 0x29aeb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29AEB4u, 0x29AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AEBCu;
label_29aebc:
    // 0x29aebc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29aebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29aec0: 0x4c10007  bgez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x29AEC0u;
    {
        const bool branch_taken_0x29aec0 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x29AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AEC0u;
        // 0x29aec4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aec0) {
            ctx->pc = 0x29AEE0u;
            goto label_29aee0;
        }
    }
    ctx->pc = 0x29AEC8u;
    // 0x29aec8: 0x63023  negu        $a2, $a2
    ctx->pc = 0x29aec8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x29aecc: 0x24a5d470  addiu       $a1, $a1, -0x2B90
    ctx->pc = 0x29aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956144));
    // 0x29aed0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29AED0u;
    SET_GPR_U32(ctx, 31, 0x29AED8u);
    ctx->pc = 0x29AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AED0u;
    // 0x29aed4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29AED0u, 0x29AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AED8u;
label_29aed8:
    // 0x29aed8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29AED8u;
    {
        const bool branch_taken_0x29aed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AED8u;
        // 0x29aedc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aed8) {
            ctx->pc = 0x29AF10u;
            goto label_29af10;
        }
    }
    ctx->pc = 0x29AEE0u;
label_29aee0:
    // 0x29aee0: 0x18c00006  blez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x29AEE0u;
    {
        const bool branch_taken_0x29aee0 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x29AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AEE0u;
        // 0x29aee4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aee0) {
            ctx->pc = 0x29AEFCu;
            goto label_29aefc;
        }
    }
    ctx->pc = 0x29AEE8u;
    // 0x29aee8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29aee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aeec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29AEECu;
    SET_GPR_U32(ctx, 31, 0x29AEF4u);
    ctx->pc = 0x29AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AEECu;
    // 0x29aef0: 0x24a5d478  addiu       $a1, $a1, -0x2B88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29AEECu, 0x29AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AEF4u;
label_29aef4:
    // 0x29aef4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29AEF4u;
    {
        const bool branch_taken_0x29aef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AEF4u;
        // 0x29aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aef4) {
            ctx->pc = 0x29AF10u;
            goto label_29af10;
        }
    }
    ctx->pc = 0x29AEFCu;
label_29aefc:
    // 0x29aefc: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x29aefcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x29af00: 0x9602a4f8  lhu         $v0, -0x5B08($s0)
    ctx->pc = 0x29af00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294943992)));
    // 0x29af04: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x29af04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x29af08: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x29af08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_29af0c:
    // 0x29af0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29af0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_29af10:
    // 0x29af10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x29af10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29af14: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29AF14u;
    SET_GPR_U32(ctx, 31, 0x29AF1Cu);
    ctx->pc = 0x29AF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AF14u;
    // 0x29af18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29AF14u, 0x29AF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AF1Cu;
label_29af1c:
    // 0x29af1c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x29af1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29af20: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x29af20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29af24: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x29af24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29af28: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x29af28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29af2c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x29af2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29af30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29af30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29af34: 0x3e00008  jr          $ra
    ctx->pc = 0x29AF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AF34u;
        // 0x29af38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29AF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29AF3Cu;
    // 0x29af3c: 0x0  nop
    ctx->pc = 0x29af3cu;
    // NOP
}
