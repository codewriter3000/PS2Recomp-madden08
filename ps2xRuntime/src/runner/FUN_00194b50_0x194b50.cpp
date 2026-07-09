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

// Function: FUN_00194b50
// Address: 0x194b50 - 0x194c20
void FUN_00194b50_0x194b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194b50_0x194b50");
#endif

    switch (ctx->pc) {
        case 0x194b9cu: goto label_194b9c;
        case 0x194bc4u: goto label_194bc4;
        case 0x194bdcu: goto label_194bdc;
        default: break;
    }

    ctx->pc = 0x194b50u;

    // 0x194b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x194b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x194b54: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x194b54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x194b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x194b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x194b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x194b64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x194b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x194b6c: 0x2410002d  addiu       $s0, $zero, 0x2D
    ctx->pc = 0x194b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x194b70: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x194b70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x194b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x194b78: 0x24a55b98  addiu       $a1, $a1, 0x5B98
    ctx->pc = 0x194b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23448));
    // 0x194b7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194b80: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x194b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x194b84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b88: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x194b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x194b8c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x194b8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x194b90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x194b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x194b94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x194B94u;
    SET_GPR_U32(ctx, 31, 0x194B9Cu);
    ctx->pc = 0x194B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B94u;
    // 0x194b98: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x194B94u, 0x194B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B9Cu;
label_194b9c:
    // 0x194b9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x194b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194ba0: 0x10900015  beq         $a0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x194BA0u;
    {
        const bool branch_taken_0x194ba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x194BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BA0u;
        // 0x194ba4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ba0) {
            ctx->pc = 0x194BF8u;
            goto label_194bf8;
        }
    }
    ctx->pc = 0x194BA8u;
    // 0x194ba8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x194ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x194bac: 0x10500012  beq         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x194BACu;
    {
        const bool branch_taken_0x194bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x194BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BACu;
        // 0x194bb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bac) {
            ctx->pc = 0x194BF8u;
            goto label_194bf8;
        }
    }
    ctx->pc = 0x194BB4u;
    // 0x194bb4: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x194BB4u;
    {
        const bool branch_taken_0x194bb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x194BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BB4u;
        // 0x194bb8: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bb4) {
            ctx->pc = 0x194BE0u;
            goto label_194be0;
        }
    }
    ctx->pc = 0x194BBCu;
    // 0x194bbc: 0xc0652c8  jal         func_194B20
    ctx->pc = 0x194BBCu;
    SET_GPR_U32(ctx, 31, 0x194BC4u);
    ctx->pc = 0x194BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194BBCu;
    // 0x194bc0: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x194B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194B20u, 0x194BBCu, 0x194BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194BC4u;
label_194bc4:
    // 0x194bc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194bc8: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x194BC8u;
    {
        const bool branch_taken_0x194bc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x194BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BC8u;
        // 0x194bcc: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bc8) {
            ctx->pc = 0x194BE4u;
            goto label_194be4;
        }
    }
    ctx->pc = 0x194BD0u;
    // 0x194bd0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x194bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x194bd4: 0xc0652c8  jal         func_194B20
    ctx->pc = 0x194BD4u;
    SET_GPR_U32(ctx, 31, 0x194BDCu);
    ctx->pc = 0x194BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194BD4u;
    // 0x194bd8: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x194B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194B20u, 0x194BD4u, 0x194BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194BDCu;
label_194bdc:
    // 0x194bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194be0:
    // 0x194be0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x194be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_194be4:
    // 0x194be4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x194be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x194be8: 0x44182b  sltu        $v1, $v0, $a0
    ctx->pc = 0x194be8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x194bec: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x194becu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x194bf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x194BF0u;
    {
        const bool branch_taken_0x194bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BF0u;
        // 0x194bf4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bf0) {
            ctx->pc = 0x194C04u;
            goto label_194c04;
        }
    }
    ctx->pc = 0x194BF8u;
label_194bf8:
    // 0x194bf8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x194bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x194bfc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x194bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x194c00: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x194c00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_194c04:
    // 0x194c04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x194c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194c08: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x194c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194c0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x194c0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194c10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x194c10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194c14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194c18: 0x3e00008  jr          $ra
    ctx->pc = 0x194C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C18u;
        // 0x194c1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194C20u;
}
