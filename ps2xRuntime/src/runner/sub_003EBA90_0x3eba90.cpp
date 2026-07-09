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

// Function: sub_003EBA90
// Address: 0x3eba90 - 0x3ebe10
void sub_003EBA90_0x3eba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EBA90_0x3eba90");
#endif

    switch (ctx->pc) {
        case 0x3ebaccu: goto label_3ebacc;
        case 0x3ebafcu: goto label_3ebafc;
        case 0x3ebb1cu: goto label_3ebb1c;
        case 0x3ebb38u: goto label_3ebb38;
        case 0x3ebb58u: goto label_3ebb58;
        case 0x3ebba0u: goto label_3ebba0;
        case 0x3ebbb8u: goto label_3ebbb8;
        case 0x3ebbd4u: goto label_3ebbd4;
        case 0x3ebbe8u: goto label_3ebbe8;
        case 0x3ebc0cu: goto label_3ebc0c;
        case 0x3ebc7cu: goto label_3ebc7c;
        case 0x3ebc98u: goto label_3ebc98;
        case 0x3ebca8u: goto label_3ebca8;
        case 0x3ebcc0u: goto label_3ebcc0;
        case 0x3ebcd0u: goto label_3ebcd0;
        case 0x3ebce8u: goto label_3ebce8;
        case 0x3ebcf8u: goto label_3ebcf8;
        case 0x3ebd04u: goto label_3ebd04;
        case 0x3ebd28u: goto label_3ebd28;
        case 0x3ebd44u: goto label_3ebd44;
        case 0x3ebd5cu: goto label_3ebd5c;
        case 0x3ebd6cu: goto label_3ebd6c;
        case 0x3ebd84u: goto label_3ebd84;
        case 0x3ebdc4u: goto label_3ebdc4;
        case 0x3ebdd4u: goto label_3ebdd4;
        case 0x3ebdf0u: goto label_3ebdf0;
        case 0x3ebdfcu: goto label_3ebdfc;
        default: break;
    }

    ctx->pc = 0x3eba90u;

label_3eba90:
    // 0x3eba90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3eba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x3eba94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eba94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eba98: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3eba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x3eba9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3eba9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebaa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ebaa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebaa4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3ebaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x3ebaa8: 0x3c047479  lui         $a0, 0x7479
    ctx->pc = 0x3ebaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29817 << 16));
    // 0x3ebaac: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3ebaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x3ebab0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3ebab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x3ebab4: 0x34847065  ori         $a0, $a0, 0x7065
    ctx->pc = 0x3ebab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28773);
    // 0x3ebab8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3ebab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x3ebabc: 0x3c130081  lui         $s3, 0x81
    ctx->pc = 0x3ebabcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)129 << 16));
    // 0x3ebac0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3ebac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x3ebac4: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x3EBAC4u;
    SET_GPR_U32(ctx, 31, 0x3EBACCu);
    ctx->pc = 0x3EBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBAC4u;
    // 0x3ebac8: 0x36730004  ori         $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x3EBAC4u, 0x3EBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBACCu;
label_3ebacc:
    // 0x3ebacc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3ebaccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebad0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x3ebad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x3ebad4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EBAD4u;
    {
        const bool branch_taken_0x3ebad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBAD4u;
        // 0x3ebad8: 0x30700004  andi        $s0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebad4) {
            ctx->pc = 0x3EBAE4u;
            goto label_3ebae4;
        }
    }
    ctx->pc = 0x3EBADCu;
    // 0x3ebadc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3ebadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3ebae0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3ebae0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_3ebae4:
    // 0x3ebae4: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x3ebae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x3ebae8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3EBAE8u;
    {
        const bool branch_taken_0x3ebae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBAE8u;
        // 0x3ebaec: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebae8) {
            ctx->pc = 0x3EBAF4u;
            goto label_3ebaf4;
        }
    }
    ctx->pc = 0x3EBAF0u;
    // 0x3ebaf0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3ebaf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_3ebaf4:
    // 0x3ebaf4: 0xc0fef80  jal         func_3FBE00
    ctx->pc = 0x3EBAF4u;
    SET_GPR_U32(ctx, 31, 0x3EBAFCu);
    ctx->pc = 0x3EBAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBAF4u;
    // 0x3ebaf8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x3EBAF4u, 0x3EBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBAFCu;
label_3ebafc:
    // 0x3ebafc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ebafcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebb00: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x3EBB00u;
    {
        const bool branch_taken_0x3ebb00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBB00u;
        // 0x3ebb04: 0x32020004  andi        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebb00) {
            ctx->pc = 0x3EBB78u;
            goto label_3ebb78;
        }
    }
    ctx->pc = 0x3EBB08u;
    // 0x3ebb08: 0x3c1300e1  lui         $s3, 0xE1
    ctx->pc = 0x3ebb08u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)225 << 16));
    // 0x3ebb0c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3EBB0Cu;
    {
        const bool branch_taken_0x3ebb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBB0Cu;
        // 0x3ebb10: 0x36730104  ori         $s3, $s3, 0x104 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebb0c) {
            ctx->pc = 0x3EBB78u;
            goto label_3ebb78;
        }
    }
    ctx->pc = 0x3EBB14u;
    // 0x3ebb14: 0xc0ff02c  jal         func_3FC0B0
    ctx->pc = 0x3EBB14u;
    SET_GPR_U32(ctx, 31, 0x3EBB1Cu);
    ctx->pc = 0x3EBB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBB14u;
    // 0x3ebb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0B0u, 0x3EBB14u, 0x3EBB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBB1Cu;
label_3ebb1c:
    // 0x3ebb1c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x3ebb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x3ebb20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EBB20u;
    {
        const bool branch_taken_0x3ebb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBB20u;
        // 0x3ebb24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebb20) {
            ctx->pc = 0x3EBB30u;
            goto label_3ebb30;
        }
    }
    ctx->pc = 0x3EBB28u;
    // 0x3ebb28: 0x36100100  ori         $s0, $s0, 0x100
    ctx->pc = 0x3ebb28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x3ebb2c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3ebb2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ebb30:
    // 0x3ebb30: 0xc0ff00c  jal         func_3FC030
    ctx->pc = 0x3EBB30u;
    SET_GPR_U32(ctx, 31, 0x3EBB38u);
    ctx->pc = 0x3EBB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBB30u;
    // 0x3ebb34: 0x2405fffe  addiu       $a1, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC030u, 0x3EBB30u, 0x3EBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBB38u;
label_3ebb38:
    // 0x3ebb38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ebb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ebb3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EBB3Cu;
    {
        const bool branch_taken_0x3ebb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBB3Cu;
        // 0x3ebb40: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebb3c) {
            ctx->pc = 0x3EBB4Cu;
            goto label_3ebb4c;
        }
    }
    ctx->pc = 0x3EBB44u;
    // 0x3ebb44: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x3ebb44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ebb48: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3ebb48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_3ebb4c:
    // 0x3ebb4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ebb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebb50: 0xc0ff00c  jal         func_3FC030
    ctx->pc = 0x3EBB50u;
    SET_GPR_U32(ctx, 31, 0x3EBB58u);
    ctx->pc = 0x3EBB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBB50u;
    // 0x3ebb54: 0x2405fffe  addiu       $a1, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC030u, 0x3EBB50u, 0x3EBB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBB58u;
label_3ebb58:
    // 0x3ebb58: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x3ebb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x3ebb5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EBB5Cu;
    {
        const bool branch_taken_0x3ebb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBB5Cu;
        // 0x3ebb60: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebb5c) {
            ctx->pc = 0x3EBB70u;
            goto label_3ebb70;
        }
    }
    ctx->pc = 0x3EBB64u;
    // 0x3ebb64: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x3ebb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x3ebb68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3ebb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3ebb6c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x3ebb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_3ebb70:
    // 0x3ebb70: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x3ebb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x3ebb74: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3ebb74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_3ebb78:
    // 0x3ebb78: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3ebb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3ebb7c: 0x10500015  beq         $v0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3EBB7Cu;
    {
        const bool branch_taken_0x3ebb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x3EBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBB7Cu;
        // 0x3ebb80: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebb7c) {
            ctx->pc = 0x3EBBD4u;
            goto label_3ebbd4;
        }
    }
    ctx->pc = 0x3EBB84u;
    // 0x3ebb84: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x3ebb84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
    // 0x3ebb88: 0x24c61550  addiu       $a2, $a2, 0x1550
    ctx->pc = 0x3ebb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5456));
    // 0x3ebb8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ebb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebb90: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ebb90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebb94: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3ebb94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ebb98: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3EBB98u;
    SET_GPR_U32(ctx, 31, 0x3EBBA0u);
    ctx->pc = 0x3EBB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBB98u;
    // 0x3ebb9c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EBB98u, 0x3EBBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBBA0u;
label_3ebba0:
    // 0x3ebba0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ebba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ebba4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ebba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebba8: 0x24c61558  addiu       $a2, $a2, 0x1558
    ctx->pc = 0x3ebba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5464));
    // 0x3ebbac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ebbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebbb0: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3EBBB0u;
    SET_GPR_U32(ctx, 31, 0x3EBBB8u);
    ctx->pc = 0x3EBBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBBB0u;
    // 0x3ebbb4: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EBBB0u, 0x3EBBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBBB8u;
label_3ebbb8:
    // 0x3ebbb8: 0x3c057561  lui         $a1, 0x7561
    ctx->pc = 0x3ebbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30049 << 16));
    // 0x3ebbbc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3ebbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3ebbc0: 0x34a57472  ori         $a1, $a1, 0x7472
    ctx->pc = 0x3ebbc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29810);
    // 0x3ebbc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3ebbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebbc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ebbc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebbcc: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3EBBCCu;
    SET_GPR_U32(ctx, 31, 0x3EBBD4u);
    ctx->pc = 0x3EBBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBBCCu;
    // 0x3ebbd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3EBBCCu, 0x3EBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBBD4u;
label_3ebbd4:
    // 0x3ebbd4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ebbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ebbd8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EBBD8u;
    {
        const bool branch_taken_0x3ebbd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBBD8u;
        // 0x3ebbdc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebbd8) {
            ctx->pc = 0x3EBC10u;
            goto label_3ebc10;
        }
    }
    ctx->pc = 0x3EBBE0u;
    // 0x3ebbe0: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3EBBE0u;
    SET_GPR_U32(ctx, 31, 0x3EBBE8u);
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3EBBE0u, 0x3EBBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBBE8u;
label_3ebbe8:
    // 0x3ebbe8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3ebbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ebbec: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EBBECu;
    {
        const bool branch_taken_0x3ebbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBBECu;
        // 0x3ebbf0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebbec) {
            ctx->pc = 0x3EBC10u;
            goto label_3ebc10;
        }
    }
    ctx->pc = 0x3EBBF4u;
    // 0x3ebbf4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3ebbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3ebbf8: 0x10540005  beq         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EBBF8u;
    {
        const bool branch_taken_0x3ebbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x3EBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBBF8u;
        // 0x3ebbfc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebbf8) {
            ctx->pc = 0x3EBC10u;
            goto label_3ebc10;
        }
    }
    ctx->pc = 0x3EBC00u;
    // 0x3ebc00: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3ebc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ebc04: 0xc0faa64  jal         func_3EA990
    ctx->pc = 0x3EBC04u;
    SET_GPR_U32(ctx, 31, 0x3EBC0Cu);
    ctx->pc = 0x3EBC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBC04u;
    // 0x3ebc08: 0xae540014  sw          $s4, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA990u, 0x3EBC04u, 0x3EBC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBC0Cu;
label_3ebc0c:
    // 0x3ebc0c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3ebc0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3ebc10:
    // 0x3ebc10: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3ebc10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3ebc14: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3ebc14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3ebc18: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3ebc18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ebc1c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3ebc1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ebc20: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3ebc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ebc24: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBC24u;
        // 0x3ebc28: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBC2Cu;
    // 0x3ebc2c: 0x0  nop
    ctx->pc = 0x3ebc2cu;
    // NOP
    // 0x3ebc30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3ebc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3ebc34: 0x3c026275  lui         $v0, 0x6275
    ctx->pc = 0x3ebc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25205 << 16));
    // 0x3ebc38: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3ebc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3ebc3c: 0x34426464  ori         $v0, $v0, 0x6464
    ctx->pc = 0x3ebc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25700);
    // 0x3ebc40: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3ebc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x3ebc44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ebc44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebc48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3ebc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3ebc4c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3ebc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x3ebc50: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3ebc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x3ebc54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3ebc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x3ebc58: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3ebc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ebc5c: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x3EBC5Cu;
    {
        const bool branch_taken_0x3ebc5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBC5Cu;
        // 0x3ebc60: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebc5c) {
            ctx->pc = 0x3EBD84u;
            goto label_3ebd84;
        }
    }
    ctx->pc = 0x3EBC64u;
    // 0x3ebc64: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x3ebc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3ebc68: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x3EBC68u;
    {
        const bool branch_taken_0x3ebc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBC68u;
        // 0x3ebc6c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebc68) {
            ctx->pc = 0x3EBD84u;
            goto label_3ebd84;
        }
    }
    ctx->pc = 0x3EBC70u;
    // 0x3ebc70: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3ebc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ebc74: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EBC74u;
    SET_GPR_U32(ctx, 31, 0x3EBC7Cu);
    ctx->pc = 0x3EBC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBC74u;
    // 0x3ebc78: 0x24a51560  addiu       $a1, $a1, 0x1560 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EBC74u, 0x3EBC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBC7Cu;
label_3ebc7c:
    // 0x3ebc7c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ebc7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ebc80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ebc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebc84: 0x26101538  addiu       $s0, $s0, 0x1538
    ctx->pc = 0x3ebc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5432));
    // 0x3ebc88: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3ebc88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ebc8c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ebc8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebc90: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3EBC90u;
    SET_GPR_U32(ctx, 31, 0x3EBC98u);
    ctx->pc = 0x3EBC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBC90u;
    // 0x3ebc94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EBC90u, 0x3EBC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBC98u;
label_3ebc98:
    // 0x3ebc98: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3ebc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ebc9c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ebc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ebca0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EBCA0u;
    SET_GPR_U32(ctx, 31, 0x3EBCA8u);
    ctx->pc = 0x3EBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBCA0u;
    // 0x3ebca4: 0x24a51568  addiu       $a1, $a1, 0x1568 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EBCA0u, 0x3EBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBCA8u;
label_3ebca8:
    // 0x3ebca8: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x3ebca8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ebcac: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3ebcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3ebcb0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ebcb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebcb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ebcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebcb8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3EBCB8u;
    SET_GPR_U32(ctx, 31, 0x3EBCC0u);
    ctx->pc = 0x3EBCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBCB8u;
    // 0x3ebcbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EBCB8u, 0x3EBCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBCC0u;
label_3ebcc0:
    // 0x3ebcc0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3ebcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ebcc4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ebcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ebcc8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EBCC8u;
    SET_GPR_U32(ctx, 31, 0x3EBCD0u);
    ctx->pc = 0x3EBCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBCC8u;
    // 0x3ebccc: 0x24a51570  addiu       $a1, $a1, 0x1570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EBCC8u, 0x3EBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBCD0u;
label_3ebcd0:
    // 0x3ebcd0: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x3ebcd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3ebcd4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ebcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebcd8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3ebcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3ebcdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ebcdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebce0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3EBCE0u;
    SET_GPR_U32(ctx, 31, 0x3EBCE8u);
    ctx->pc = 0x3EBCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBCE0u;
    // 0x3ebce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EBCE0u, 0x3EBCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBCE8u;
label_3ebce8:
    // 0x3ebce8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3ebce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3ebcec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ebcecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ebcf0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EBCF0u;
    SET_GPR_U32(ctx, 31, 0x3EBCF8u);
    ctx->pc = 0x3EBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBCF0u;
    // 0x3ebcf4: 0x24a51578  addiu       $a1, $a1, 0x1578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EBCF0u, 0x3EBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBCF8u;
label_3ebcf8:
    // 0x3ebcf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ebcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebcfc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3EBCFCu;
    SET_GPR_U32(ctx, 31, 0x3EBD04u);
    ctx->pc = 0x3EBD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBCFCu;
    // 0x3ebd00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EBCFCu, 0x3EBD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBD04u;
label_3ebd04:
    // 0x3ebd04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3ebd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3ebd08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ebd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ebd0c: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x3EBD0Cu;
    {
        const bool branch_taken_0x3ebd0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBD0Cu;
        // 0x3ebd10: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebd0c) {
            ctx->pc = 0x3EBD88u;
            goto label_3ebd88;
        }
    }
    ctx->pc = 0x3EBD14u;
    // 0x3ebd14: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ebd14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ebd18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ebd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebd1c: 0x24a51580  addiu       $a1, $a1, 0x1580
    ctx->pc = 0x3ebd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5504));
    // 0x3ebd20: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3EBD20u;
    SET_GPR_U32(ctx, 31, 0x3EBD28u);
    ctx->pc = 0x3EBD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBD20u;
    // 0x3ebd24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3EBD20u, 0x3EBD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBD28u;
label_3ebd28:
    // 0x3ebd28: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3ebd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ebd2c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x3ebd2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3ebd30: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3EBD30u;
    {
        const bool branch_taken_0x3ebd30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBD30u;
        // 0x3ebd34: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebd30) {
            ctx->pc = 0x3EBD84u;
            goto label_3ebd84;
        }
    }
    ctx->pc = 0x3EBD38u;
    // 0x3ebd38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ebd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebd3c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3EBD3Cu;
    SET_GPR_U32(ctx, 31, 0x3EBD44u);
    ctx->pc = 0x3EBD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBD3Cu;
    // 0x3ebd40: 0x24a51588  addiu       $a1, $a1, 0x1588 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3EBD3Cu, 0x3EBD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBD44u;
label_3ebd44:
    // 0x3ebd44: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EBD44u;
    {
        const bool branch_taken_0x3ebd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ebd44) {
            ctx->pc = 0x3EBD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBD44u;
            // 0x3ebd48: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBD60u;
            goto label_3ebd60;
        }
    }
    ctx->pc = 0x3EBD4Cu;
    // 0x3ebd4c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x3ebd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3ebd50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ebd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebd54: 0xc0fa90c  jal         func_3EA430
    ctx->pc = 0x3EBD54u;
    SET_GPR_U32(ctx, 31, 0x3EBD5Cu);
    ctx->pc = 0x3EBD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBD54u;
    // 0x3ebd58: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x3EBD54u, 0x3EBD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBD5Cu;
label_3ebd5c:
    // 0x3ebd5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ebd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ebd60:
    // 0x3ebd60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ebd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebd64: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3EBD64u;
    SET_GPR_U32(ctx, 31, 0x3EBD6Cu);
    ctx->pc = 0x3EBD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBD64u;
    // 0x3ebd68: 0x24a51590  addiu       $a1, $a1, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3EBD64u, 0x3EBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBD6Cu;
label_3ebd6c:
    // 0x3ebd6c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EBD6Cu;
    {
        const bool branch_taken_0x3ebd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ebd6c) {
            ctx->pc = 0x3EBD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBD6Cu;
            // 0x3ebd70: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBD88u;
            goto label_3ebd88;
        }
    }
    ctx->pc = 0x3EBD74u;
    // 0x3ebd74: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x3ebd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3ebd78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ebd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebd7c: 0xc0fa920  jal         func_3EA480
    ctx->pc = 0x3EBD7Cu;
    SET_GPR_U32(ctx, 31, 0x3EBD84u);
    ctx->pc = 0x3EBD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBD7Cu;
    // 0x3ebd80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA480u, 0x3EBD7Cu, 0x3EBD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBD84u;
label_3ebd84:
    // 0x3ebd84: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3ebd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3ebd88:
    // 0x3ebd88: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3ebd88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ebd8c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3ebd8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ebd90: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3ebd90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ebd94: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3ebd94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ebd98: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3ebd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ebd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBD9Cu;
        // 0x3ebda0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBDA4u;
    // 0x3ebda4: 0x0  nop
    ctx->pc = 0x3ebda4u;
    // NOP
    // 0x3ebda8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ebda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ebdac: 0x3c056c6f  lui         $a1, 0x6C6F
    ctx->pc = 0x3ebdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27759 << 16));
    // 0x3ebdb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ebdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ebdb4: 0x34a5676e  ori         $a1, $a1, 0x676E
    ctx->pc = 0x3ebdb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26478);
    // 0x3ebdb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ebdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ebdbc: 0xc0f5892  jal         func_3D6248
    ctx->pc = 0x3EBDBCu;
    SET_GPR_U32(ctx, 31, 0x3EBDC4u);
    ctx->pc = 0x3EBDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBDBCu;
    // 0x3ebdc0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x3EBDBCu, 0x3EBDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDC4u;
label_3ebdc4:
    // 0x3ebdc4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3EBDC4u;
    {
        const bool branch_taken_0x3ebdc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ebdc4) {
            ctx->pc = 0x3EBDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBDC4u;
            // 0x3ebdc8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBE00u;
            goto label_3ebe00;
        }
    }
    ctx->pc = 0x3EBDCCu;
    // 0x3ebdcc: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3EBDCCu;
    SET_GPR_U32(ctx, 31, 0x3EBDD4u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3EBDCCu, 0x3EBDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDD4u;
label_3ebdd4:
    // 0x3ebdd4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3ebdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3ebdd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3ebdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3ebddc: 0x2c4203e8  sltiu       $v0, $v0, 0x3E8
    ctx->pc = 0x3ebddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x3ebde0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EBDE0u;
    {
        const bool branch_taken_0x3ebde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ebde0) {
            ctx->pc = 0x3EBDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBDE0u;
            // 0x3ebde4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBE00u;
            goto label_3ebe00;
        }
    }
    ctx->pc = 0x3EBDE8u;
    // 0x3ebde8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3EBDE8u;
    SET_GPR_U32(ctx, 31, 0x3EBDF0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3EBDE8u, 0x3EBDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBDF0u;
label_3ebdf0:
    // 0x3ebdf0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ebdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3ebdf4: 0xc0faea4  jal         func_3EBA90
    ctx->pc = 0x3EBDF4u;
    SET_GPR_U32(ctx, 31, 0x3EBDFCu);
    ctx->pc = 0x3EBDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBDF4u;
    // 0x3ebdf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBA90u;
    goto label_3eba90;
    ctx->pc = 0x3EBDFCu;
label_3ebdfc:
    // 0x3ebdfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ebdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ebe00:
    // 0x3ebe00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ebe00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ebe04: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBE04u;
        // 0x3ebe08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBE0Cu;
    // 0x3ebe0c: 0x0  nop
    ctx->pc = 0x3ebe0cu;
    // NOP
}
