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

// Function: FUN_003dfa08
// Address: 0x3dfa08 - 0x3dfb20
void FUN_003dfa08_0x3dfa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dfa08_0x3dfa08");
#endif

    switch (ctx->pc) {
        case 0x3dfa54u: goto label_3dfa54;
        case 0x3dfa90u: goto label_3dfa90;
        case 0x3dfac8u: goto label_3dfac8;
        case 0x3dfaf4u: goto label_3dfaf4;
        default: break;
    }

    ctx->pc = 0x3dfa08u;

    // 0x3dfa08: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x3dfa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x3dfa0c: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x3dfa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x3dfa10: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x3dfa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x3dfa14: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3dfa14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa18: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x3dfa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x3dfa1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dfa1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa20: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x3dfa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x3dfa24: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3dfa24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa28: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x3dfa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x3dfa2c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3dfa2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa30: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x3dfa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x3dfa34: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x3dfa34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa38: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x3dfa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x3dfa3c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3dfa3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa40: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x3dfa40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x3dfa44: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DFA44u;
    {
        const bool branch_taken_0x3dfa44 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x3DFA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFA44u;
        // 0x3dfa48: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfa44) {
            ctx->pc = 0x3DFA58u;
            goto label_3dfa58;
        }
    }
    ctx->pc = 0x3DFA4Cu;
    // 0x3dfa4c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3DFA4Cu;
    SET_GPR_U32(ctx, 31, 0x3DFA54u);
    ctx->pc = 0x3DFA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFA4Cu;
    // 0x3dfa50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3DFA4Cu, 0x3DFA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFA54u;
label_3dfa54:
    // 0x3dfa54: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x3dfa54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3dfa58:
    // 0x3dfa58: 0x2a030101  slti        $v1, $s0, 0x101
    ctx->pc = 0x3dfa58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x3dfa5c: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x3dfa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x3dfa60: 0xafb20024  sw          $s2, 0x24($sp)
    ctx->pc = 0x3dfa60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
    // 0x3dfa64: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x3dfa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3dfa68: 0xafb40028  sw          $s4, 0x28($sp)
    ctx->pc = 0x3dfa68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
    // 0x3dfa6c: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x3dfa6cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3dfa70: 0xafb6002c  sw          $s6, 0x2C($sp)
    ctx->pc = 0x3dfa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 22));
    // 0x3dfa74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3dfa74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3dfa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfa7c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3dfa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3dfa80: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x3dfa80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dfa84: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3dfa84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x3dfa88: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3DFA88u;
    SET_GPR_U32(ctx, 31, 0x3DFA90u);
    ctx->pc = 0x3DFA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFA88u;
    // 0x3dfa8c: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DFA88u, 0x3DFA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFA90u;
label_3dfa90:
    // 0x3dfa90: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3dfa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3dfa94: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3dfa94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3dfa98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3dfa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3dfa9c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3dfa9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3dfaa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DFAA0u;
    {
        const bool branch_taken_0x3dfaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFAA0u;
        // 0x3dfaa4: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dfaa0) {
            ctx->pc = 0x3DFAB0u;
            goto label_3dfab0;
        }
    }
    ctx->pc = 0x3DFAA8u;
    // 0x3dfaa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3dfaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dfaac: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x3dfaacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_3dfab0:
    // 0x3dfab0: 0x3c057069  lui         $a1, 0x7069
    ctx->pc = 0x3dfab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28777 << 16));
    // 0x3dfab4: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3dfab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3dfab8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3dfab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfabc: 0x34a56e67  ori         $a1, $a1, 0x6E67
    ctx->pc = 0x3dfabcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    // 0x3dfac0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DFAC0u;
    SET_GPR_U32(ctx, 31, 0x3DFAC8u);
    ctx->pc = 0x3DFAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFAC0u;
    // 0x3dfac4: 0x34c67175  ori         $a2, $a2, 0x7175 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DFAC0u, 0x3DFAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFAC8u;
label_3dfac8:
    // 0x3dfac8: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3dfac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3dfacc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x3dfaccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfad0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3dfad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3dfad4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3dfad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfad8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3dfad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3dfadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dfadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfae0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3dfae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfae4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x3dfae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3dfae8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3dfae8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfaec: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DFAECu;
    SET_GPR_U32(ctx, 31, 0x3DFAF4u);
    ctx->pc = 0x3DFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFAECu;
    // 0x3dfaf0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DFAECu, 0x3DFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFAF4u;
label_3dfaf4:
    // 0x3dfaf4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3dfaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3dfaf8: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x3dfaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x3dfafc: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x3dfafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x3dfb00: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x3dfb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3dfb04: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x3dfb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3dfb08: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x3dfb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3dfb0c: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x3dfb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3dfb10: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x3dfb10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3dfb14: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x3dfb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3dfb18: 0x3e00008  jr          $ra
    ctx->pc = 0x3DFB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFB18u;
        // 0x3dfb1c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DFB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DFB20u;
}
