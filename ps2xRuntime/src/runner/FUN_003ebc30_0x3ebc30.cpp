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

// Function: FUN_003ebc30
// Address: 0x3ebc30 - 0x3ebda4
void FUN_003ebc30_0x3ebc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ebc30_0x3ebc30");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x3ebc30u;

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
}
