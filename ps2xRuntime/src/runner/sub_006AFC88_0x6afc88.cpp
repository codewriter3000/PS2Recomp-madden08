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

// Function: sub_006AFC88
// Address: 0x6afc88 - 0x6afd70
void sub_006AFC88_0x6afc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AFC88_0x6afc88");
#endif

    switch (ctx->pc) {
        case 0x6afcf0u: goto label_6afcf0;
        case 0x6afd1cu: goto label_6afd1c;
        default: break;
    }

    ctx->pc = 0x6afc88u;

    // 0x6afc88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6afc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6afc8c: 0x8f86b854  lw          $a2, -0x47AC($gp)
    ctx->pc = 0x6afc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6afc90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6afc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6afc94: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6afc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6afc98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6afc98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6afc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6afca0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6afca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6afca4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6afca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6afca8: 0x8cc20738  lw          $v0, 0x738($a2)
    ctx->pc = 0x6afca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1848)));
    // 0x6afcac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6afcacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6afcb0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6AFCB0u;
    {
        const bool branch_taken_0x6afcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFCB0u;
        // 0x6afcb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afcb0) {
            ctx->pc = 0x6AFD1Cu;
            goto label_6afd1c;
        }
    }
    ctx->pc = 0x6AFCB8u;
    // 0x6afcb8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x6afcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6afcbc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6afcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6afcc0: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x6afcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6afcc4: 0x8f84b850  lw          $a0, -0x47B0($gp)
    ctx->pc = 0x6afcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6afcc8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6afcc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afccc: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6afcccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6afcd0: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x6afcd0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6afcd4: 0x24a53ea8  addiu       $a1, $a1, 0x3EA8
    ctx->pc = 0x6afcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16040));
    // 0x6afcd8: 0x8c8800c0  lw          $t0, 0xC0($a0)
    ctx->pc = 0x6afcd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x6afcdc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6afcdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6afce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afce4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6afce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AFCE8u;
    SET_GPR_U32(ctx, 31, 0x6AFCF0u);
    ctx->pc = 0x6AFCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFCE8u;
    // 0x6afcec: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AFCE8u, 0x6AFCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFCF0u;
label_6afcf0:
    // 0x6afcf0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x6afcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x6afcf4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6afcf4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6afcf8: 0x2463cef0  addiu       $v1, $v1, -0x3110
    ctx->pc = 0x6afcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954736));
    // 0x6afcfc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6afcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6afd00: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6afd00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6afd04: 0x24a53f00  addiu       $a1, $a1, 0x3F00
    ctx->pc = 0x6afd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16128));
    // 0x6afd08: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6afd08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6afd0c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6afd0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afd10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6afd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afd14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AFD14u;
    SET_GPR_U32(ctx, 31, 0x6AFD1Cu);
    ctx->pc = 0x6AFD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFD14u;
    // 0x6afd18: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AFD14u, 0x6AFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFD1Cu;
label_6afd1c:
    // 0x6afd1c: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AFD1Cu;
    {
        const bool branch_taken_0x6afd1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFD1Cu;
        // 0x6afd20: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afd1c) {
            ctx->pc = 0x6AFD28u;
            goto label_6afd28;
        }
    }
    ctx->pc = 0x6AFD24u;
    // 0x6afd24: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6afd24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_6afd28:
    // 0x6afd28: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6afd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6afd2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6afd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6afd30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6afd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6afd34: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AFD34u;
    {
        const bool branch_taken_0x6afd34 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6AFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFD34u;
        // 0x6afd38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afd34) {
            ctx->pc = 0x6AFD4Cu;
            goto label_6afd4c;
        }
    }
    ctx->pc = 0x6AFD3Cu;
    // 0x6afd3c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x6afd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x6afd40: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x6afd40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x6afd44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AFD44u;
    {
        const bool branch_taken_0x6afd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFD44u;
        // 0x6afd48: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afd44) {
            ctx->pc = 0x6AFD50u;
            goto label_6afd50;
        }
    }
    ctx->pc = 0x6AFD4Cu;
label_6afd4c:
    // 0x6afd4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6afd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6afd50:
    // 0x6afd50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6afd50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6afd54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6afd54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afd58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6afd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6afd5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6afd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6afd60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6afd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6afd64: 0x3e00008  jr          $ra
    ctx->pc = 0x6AFD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFD64u;
        // 0x6afd68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AFD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AFD6Cu;
    // 0x6afd6c: 0x0  nop
    ctx->pc = 0x6afd6cu;
    // NOP
}
