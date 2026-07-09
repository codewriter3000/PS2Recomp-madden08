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

// Function: sub_0019F9F0
// Address: 0x19f9f0 - 0x19fae0
void sub_0019F9F0_0x19f9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F9F0_0x19f9f0");
#endif

    switch (ctx->pc) {
        case 0x19fa34u: goto label_19fa34;
        case 0x19fa5cu: goto label_19fa5c;
        case 0x19fa84u: goto label_19fa84;
        default: break;
    }

    ctx->pc = 0x19f9f0u;

    // 0x19f9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19f9f4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x19f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x19f9f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19f9fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fa00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19fa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19fa04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19fa04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19fa08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa0c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x19fa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x19fa10: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x19fa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19fa14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa18: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x19fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x19fa1c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x19fa1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x19fa20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fa20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fa24: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x19fa24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x19fa28: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x19fa28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fa2c: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x19FA2Cu;
    SET_GPR_U32(ctx, 31, 0x19FA34u);
    ctx->pc = 0x19FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA2Cu;
    // 0x19fa30: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x19FA2Cu, 0x19FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA34u;
label_19fa34:
    // 0x19fa34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19fa34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa38: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x19FA38u;
    {
        const bool branch_taken_0x19fa38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA38u;
        // 0x19fa3c: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa38) {
            ctx->pc = 0x19FAACu;
            goto label_19faac;
        }
    }
    ctx->pc = 0x19FA40u;
    // 0x19fa40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa44: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x19fa44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x19fa48: 0x3406ff7a  ori         $a2, $zero, 0xFF7A
    ctx->pc = 0x19fa48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x19fa4c: 0x3407ffba  ori         $a3, $zero, 0xFFBA
    ctx->pc = 0x19fa4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    // 0x19fa50: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x19fa50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x19fa54: 0xc067d2a  jal         func_19F4A8
    ctx->pc = 0x19FA54u;
    SET_GPR_U32(ctx, 31, 0x19FA5Cu);
    ctx->pc = 0x19FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA54u;
    // 0x19fa58: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4A8u, 0x19FA54u, 0x19FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA5Cu;
label_19fa5c:
    // 0x19fa5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19fa5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa60: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x19FA60u;
    {
        const bool branch_taken_0x19fa60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA60u;
        // 0x19fa64: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa60) {
            ctx->pc = 0x19FAACu;
            goto label_19faac;
        }
    }
    ctx->pc = 0x19FA68u;
    // 0x19fa68: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19fa68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19fa6c: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x19fa6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19fa70: 0x24a590f0  addiu       $a1, $a1, -0x6F10
    ctx->pc = 0x19fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938864));
    // 0x19fa74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19fa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa78: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x19fa78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19fa7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FA7Cu;
    SET_GPR_U32(ctx, 31, 0x19FA84u);
    ctx->pc = 0x19FA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA7Cu;
    // 0x19fa80: 0x2409ffe2  addiu       $t1, $zero, -0x1E (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FA7Cu, 0x19FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA84u;
label_19fa84:
    // 0x19fa84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19fa84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fa88: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19FA88u;
    {
        const bool branch_taken_0x19fa88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fa88) {
            ctx->pc = 0x19FAACu;
            goto label_19faac;
        }
    }
    ctx->pc = 0x19FA90u;
    // 0x19fa90: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19FA90u;
    {
        const bool branch_taken_0x19fa90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA90u;
        // 0x19fa94: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa90) {
            ctx->pc = 0x19FA9Cu;
            goto label_19fa9c;
        }
    }
    ctx->pc = 0x19FA98u;
    // 0x19fa98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19fa98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_19fa9c:
    // 0x19fa9c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19FA9Cu;
    {
        const bool branch_taken_0x19fa9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA9Cu;
        // 0x19faa0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa9c) {
            ctx->pc = 0x19FAC4u;
            goto label_19fac4;
        }
    }
    ctx->pc = 0x19FAA4u;
    // 0x19faa4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19FAA4u;
    {
        const bool branch_taken_0x19faa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAA4u;
        // 0x19faa8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19faa4) {
            ctx->pc = 0x19FAC4u;
            goto label_19fac4;
        }
    }
    ctx->pc = 0x19FAACu;
label_19faac:
    // 0x19faac: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19FAACu;
    {
        const bool branch_taken_0x19faac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAACu;
        // 0x19fab0: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19faac) {
            ctx->pc = 0x19FAB8u;
            goto label_19fab8;
        }
    }
    ctx->pc = 0x19FAB4u;
    // 0x19fab4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19fab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_19fab8:
    // 0x19fab8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19FAB8u;
    {
        const bool branch_taken_0x19fab8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAB8u;
        // 0x19fabc: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fab8) {
            ctx->pc = 0x19FAC4u;
            goto label_19fac4;
        }
    }
    ctx->pc = 0x19FAC0u;
    // 0x19fac0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19fac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_19fac4:
    // 0x19fac4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19fac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19fac8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19fac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19facc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19faccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fad0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fad4: 0x3e00008  jr          $ra
    ctx->pc = 0x19FAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAD4u;
        // 0x19fad8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FADCu;
    // 0x19fadc: 0x0  nop
    ctx->pc = 0x19fadcu;
    // NOP
}
