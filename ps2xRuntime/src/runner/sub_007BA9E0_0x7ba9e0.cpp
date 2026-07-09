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

// Function: sub_007BA9E0
// Address: 0x7ba9e0 - 0x7bac40
void sub_007BA9E0_0x7ba9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BA9E0_0x7ba9e0");
#endif

    switch (ctx->pc) {
        case 0x7ba9f0u: goto label_7ba9f0;
        case 0x7baa88u: goto label_7baa88;
        case 0x7baaa4u: goto label_7baaa4;
        case 0x7bab3cu: goto label_7bab3c;
        case 0x7bab50u: goto label_7bab50;
        case 0x7bab64u: goto label_7bab64;
        case 0x7bab78u: goto label_7bab78;
        case 0x7babecu: goto label_7babec;
        default: break;
    }

    ctx->pc = 0x7ba9e0u;

    // 0x7ba9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ba9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ba9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ba9e8: 0xc20bebe  jal         func_82FAF8
    ctx->pc = 0x7BA9E8u;
    SET_GPR_U32(ctx, 31, 0x7BA9F0u);
    ctx->pc = 0x7BA9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA9E8u;
    // 0x7ba9ec: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FAF8u, 0x7BA9E8u, 0x7BA9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA9F0u;
label_7ba9f0:
    // 0x7ba9f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7ba9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7ba9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ba9f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7ba9f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7ba9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BA9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA9FCu;
        // 0x7baa00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAA04u;
    // 0x7baa04: 0x0  nop
    ctx->pc = 0x7baa04u;
    // NOP
    // 0x7baa08: 0xaf80c01c  sw          $zero, -0x3FE4($gp)
    ctx->pc = 0x7baa08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950940), GPR_U32(ctx, 0));
    // 0x7baa0c: 0x0  nop
    ctx->pc = 0x7baa0cu;
    // NOP
    // 0x7baa10: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7baa10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7baa14: 0x0  nop
    ctx->pc = 0x7baa14u;
    // NOP
    // 0x7baa18: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7baa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7baa1c: 0x0  nop
    ctx->pc = 0x7baa1cu;
    // NOP
    // 0x7baa20: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7baa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7baa24: 0x0  nop
    ctx->pc = 0x7baa24u;
    // NOP
    // 0x7baa28: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7baa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7baa2c: 0x0  nop
    ctx->pc = 0x7baa2cu;
    // NOP
    // 0x7baa30: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7baa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7baa34: 0x0  nop
    ctx->pc = 0x7baa34u;
    // NOP
    // 0x7baa38: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7baa38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7baa3c: 0x0  nop
    ctx->pc = 0x7baa3cu;
    // NOP
    // 0x7baa40: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7baa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7baa44: 0x0  nop
    ctx->pc = 0x7baa44u;
    // NOP
    // 0x7baa48: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7baa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7baa4c: 0x0  nop
    ctx->pc = 0x7baa4cu;
    // NOP
    // 0x7baa50: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7baa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7baa54: 0x0  nop
    ctx->pc = 0x7baa54u;
    // NOP
    // 0x7baa58: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7baa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7baa5c: 0x0  nop
    ctx->pc = 0x7baa5cu;
    // NOP
    // 0x7baa60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7baa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7baa64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7baa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7baa68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7baa68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baa6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7baa6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baa70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7baa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7baa74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7baa74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7baa78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7baa78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7baa7c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7baa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7baa80: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x7BAA80u;
    SET_GPR_U32(ctx, 31, 0x7BAA88u);
    ctx->pc = 0x7BAA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAA80u;
    // 0x7baa84: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7BAA80u, 0x7BAA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAA88u;
label_7baa88:
    // 0x7baa88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7baa88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baa8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7baa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7baa90: 0x16020057  bne         $s0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x7BAA90u;
    {
        const bool branch_taken_0x7baa90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BAA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAA90u;
        // 0x7baa94: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baa90) {
            ctx->pc = 0x7BABF0u;
            goto label_7babf0;
        }
    }
    ctx->pc = 0x7BAA98u;
    // 0x7baa98: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7baa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
    // 0x7baa9c: 0xc1ee724  jal         func_7B9C90
    ctx->pc = 0x7BAA9Cu;
    SET_GPR_U32(ctx, 31, 0x7BAAA4u);
    ctx->pc = 0x7B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C90u, 0x7BAA9Cu, 0x7BAAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAAA4u;
label_7baaa4:
    // 0x7baaa4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7baaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7baaa8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BAAA8u;
    {
        const bool branch_taken_0x7baaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAAA8u;
        // 0x7baaac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baaa8) {
            ctx->pc = 0x7BAAC4u;
            goto label_7baac4;
        }
    }
    ctx->pc = 0x7BAAB0u;
    // 0x7baab0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7baab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7baab4: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BAAB4u;
    {
        const bool branch_taken_0x7baab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7BAAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAAB4u;
        // 0x7baab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baab4) {
            ctx->pc = 0x7BAAC4u;
            goto label_7baac4;
        }
    }
    ctx->pc = 0x7BAABCu;
    // 0x7baabc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BAABCu;
    {
        const bool branch_taken_0x7baabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAABCu;
        // 0x7baac0: 0xa3801b55  sb          $zero, 0x1B55($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6997), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baabc) {
            ctx->pc = 0x7BAAC8u;
            goto label_7baac8;
        }
    }
    ctx->pc = 0x7BAAC4u;
label_7baac4:
    // 0x7baac4: 0xa3821b55  sb          $v0, 0x1B55($gp)
    ctx->pc = 0x7baac4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6997), (uint8_t)GPR_U32(ctx, 2));
label_7baac8:
    // 0x7baac8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7baac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7baacc: 0x441003d  bgez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x7BAACCu;
    {
        const bool branch_taken_0x7baacc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7BAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAACCu;
        // 0x7baad0: 0x83851b70  lb          $a1, 0x1B70($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baacc) {
            ctx->pc = 0x7BABC4u;
            goto label_7babc4;
        }
    }
    ctx->pc = 0x7BAAD4u;
    // 0x7baad4: 0x2443000a  addiu       $v1, $v0, 0xA
    ctx->pc = 0x7baad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x7baad8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x7baad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7baadc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7BAADCu;
    {
        const bool branch_taken_0x7baadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAADCu;
        // 0x7baae0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7baadc) {
            ctx->pc = 0x7BAB80u;
            goto label_7bab80;
        }
    }
    ctx->pc = 0x7BAAE4u;
    // 0x7baae4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7baae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7baae8: 0x24420290  addiu       $v0, $v0, 0x290
    ctx->pc = 0x7baae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 656));
    // 0x7baaec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7baaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7baaf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7baaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7baaf4: 0x800008  jr          $a0
    ctx->pc = 0x7BAAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7BAAFCu: goto label_7baafc;
            case 0x7BAB30u: goto label_7bab30;
            case 0x7BAB44u: goto label_7bab44;
            case 0x7BAB58u: goto label_7bab58;
            case 0x7BAB6Cu: goto label_7bab6c;
            case 0x7BAB80u: goto label_7bab80;
            case 0x7BABECu: goto label_7babec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAAF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7BAAFCu;
label_7baafc:
    // 0x7baafc: 0x83821b70  lb          $v0, 0x1B70($gp)
    ctx->pc = 0x7baafcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7024)));
    // 0x7bab00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7bab00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bab04: 0x83831b71  lb          $v1, 0x1B71($gp)
    ctx->pc = 0x7bab04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7025)));
    // 0x7bab08: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7bab08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7bab0c: 0x8f851b68  lw          $a1, 0x1B68($gp)
    ctx->pc = 0x7bab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7016)));
    // 0x7bab10: 0x8f841b64  lw          $a0, 0x1B64($gp)
    ctx->pc = 0x7bab10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7012)));
    // 0x7bab14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7bab14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7bab18: 0x663004  sllv        $a2, $a2, $v1
    ctx->pc = 0x7bab18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x7bab1c: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x7bab1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x7bab20: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x7bab20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x7bab24: 0xaf851b68  sw          $a1, 0x1B68($gp)
    ctx->pc = 0x7bab24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7016), GPR_U32(ctx, 5));
    // 0x7bab28: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x7BAB28u;
    {
        const bool branch_taken_0x7bab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAB28u;
        // 0x7bab2c: 0xaf841b64  sw          $a0, 0x1B64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7012), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bab28) {
            ctx->pc = 0x7BABECu;
            goto label_7babec;
        }
    }
    ctx->pc = 0x7BAB30u;
label_7bab30:
    // 0x7bab30: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7bab30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x7bab34: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BAB34u;
    SET_GPR_U32(ctx, 31, 0x7BAB3Cu);
    ctx->pc = 0x7BAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAB34u;
    // 0x7bab38: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BAB34u, 0x7BAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAB3Cu;
label_7bab3c:
    // 0x7bab3c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7BAB3Cu;
    {
        const bool branch_taken_0x7bab3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAB3Cu;
        // 0x7bab40: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bab3c) {
            ctx->pc = 0x7BABF0u;
            goto label_7babf0;
        }
    }
    ctx->pc = 0x7BAB44u;
label_7bab44:
    // 0x7bab44: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7bab44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x7bab48: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BAB48u;
    SET_GPR_U32(ctx, 31, 0x7BAB50u);
    ctx->pc = 0x7BAB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAB48u;
    // 0x7bab4c: 0x3484000d  ori         $a0, $a0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BAB48u, 0x7BAB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAB50u;
label_7bab50:
    // 0x7bab50: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7BAB50u;
    {
        const bool branch_taken_0x7bab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAB50u;
        // 0x7bab54: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bab50) {
            ctx->pc = 0x7BABF0u;
            goto label_7babf0;
        }
    }
    ctx->pc = 0x7BAB58u;
label_7bab58:
    // 0x7bab58: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7bab58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x7bab5c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BAB5Cu;
    SET_GPR_U32(ctx, 31, 0x7BAB64u);
    ctx->pc = 0x7BAB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAB5Cu;
    // 0x7bab60: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BAB5Cu, 0x7BAB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAB64u;
label_7bab64:
    // 0x7bab64: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7BAB64u;
    {
        const bool branch_taken_0x7bab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAB64u;
        // 0x7bab68: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bab64) {
            ctx->pc = 0x7BABF0u;
            goto label_7babf0;
        }
    }
    ctx->pc = 0x7BAB6Cu;
label_7bab6c:
    // 0x7bab6c: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7bab6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x7bab70: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BAB70u;
    SET_GPR_U32(ctx, 31, 0x7BAB78u);
    ctx->pc = 0x7BAB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAB70u;
    // 0x7bab74: 0x34840016  ori         $a0, $a0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BAB70u, 0x7BAB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAB78u;
label_7bab78:
    // 0x7bab78: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7BAB78u;
    {
        const bool branch_taken_0x7bab78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAB78u;
        // 0x7bab7c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bab78) {
            ctx->pc = 0x7BABF0u;
            goto label_7babf0;
        }
    }
    ctx->pc = 0x7BAB80u;
label_7bab80:
    // 0x7bab80: 0x83821b70  lb          $v0, 0x1B70($gp)
    ctx->pc = 0x7bab80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7024)));
    // 0x7bab84: 0x83841b71  lb          $a0, 0x1B71($gp)
    ctx->pc = 0x7bab84u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7025)));
    // 0x7bab88: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7bab88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7bab8c: 0x8f861b64  lw          $a2, 0x1B64($gp)
    ctx->pc = 0x7bab8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7012)));
    // 0x7bab90: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x7bab90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7bab94: 0xa61807  srav        $v1, $a2, $a1
    ctx->pc = 0x7bab94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x7bab98: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7bab98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7bab9c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7BAB9Cu;
    {
        const bool branch_taken_0x7bab9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAB9Cu;
        // 0x7baba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bab9c) {
            ctx->pc = 0x7BABECu;
            goto label_7babec;
        }
    }
    ctx->pc = 0x7BABA4u;
    // 0x7baba4: 0x8f841b6c  lw          $a0, 0x1B6C($gp)
    ctx->pc = 0x7baba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7020)));
    // 0x7baba8: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x7baba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x7babac: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x7babacu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x7babb0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7babb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x7babb4: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x7babb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x7babb8: 0xaf841b6c  sw          $a0, 0x1B6C($gp)
    ctx->pc = 0x7babb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7020), GPR_U32(ctx, 4));
    // 0x7babbc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7BABBCu;
    {
        const bool branch_taken_0x7babbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BABBCu;
        // 0x7babc0: 0xaf831b64  sw          $v1, 0x1B64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7012), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7babbc) {
            ctx->pc = 0x7BABECu;
            goto label_7babec;
        }
    }
    ctx->pc = 0x7BABC4u;
label_7babc4:
    // 0x7babc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7babc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7babc8: 0x83831b71  lb          $v1, 0x1B71($gp)
    ctx->pc = 0x7babc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 7025)));
    // 0x7babcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7babccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7babd0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x7babd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7babd4: 0x8f821b64  lw          $v0, 0x1B64($gp)
    ctx->pc = 0x7babd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7012)));
    // 0x7babd8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7babd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7babdc: 0x663004  sllv        $a2, $a2, $v1
    ctx->pc = 0x7babdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x7babe0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7babe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7babe4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BABE4u;
    SET_GPR_U32(ctx, 31, 0x7BABECu);
    ctx->pc = 0x7BABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BABE4u;
    // 0x7babe8: 0xaf821b64  sw          $v0, 0x1B64($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7012), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BABE4u, 0x7BABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BABECu;
label_7babec:
    // 0x7babec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7babecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7babf0:
    // 0x7babf0: 0x101600  sll         $v0, $s0, 24
    ctx->pc = 0x7babf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x7babf4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7babf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7babf8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7babf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7babfc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7babfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x7bac00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bac00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bac04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bac04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bac08: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAC08u;
        // 0x7bac0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAC10u;
    // 0x7bac10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7bac10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7bac14: 0x0  nop
    ctx->pc = 0x7bac14u;
    // NOP
    // 0x7bac18: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x7bac18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x7bac1c: 0x0  nop
    ctx->pc = 0x7bac1cu;
    // NOP
    // 0x7bac20: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x7bac20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x7bac24: 0x0  nop
    ctx->pc = 0x7bac24u;
    // NOP
    // 0x7bac28: 0x8ca20070  lw          $v0, 0x70($a1)
    ctx->pc = 0x7bac28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x7bac2c: 0x8c830070  lw          $v1, 0x70($a0)
    ctx->pc = 0x7bac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x7bac30: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7bac30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bac34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7bac34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7bac38: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAC38u;
        // 0x7bac3c: 0xa2100a  movz        $v0, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAC40u;
}
