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

// Function: FUN_0021fd90
// Address: 0x21fd90 - 0x21ffe8
void FUN_0021fd90_0x21fd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021fd90_0x21fd90");
#endif

    switch (ctx->pc) {
        case 0x21fdb4u: goto label_21fdb4;
        case 0x21fdf4u: goto label_21fdf4;
        case 0x21fe14u: goto label_21fe14;
        case 0x21fe38u: goto label_21fe38;
        case 0x21fe58u: goto label_21fe58;
        case 0x21fe70u: goto label_21fe70;
        case 0x21fe74u: goto label_21fe74;
        case 0x21fe7cu: goto label_21fe7c;
        case 0x21fea8u: goto label_21fea8;
        case 0x21fefcu: goto label_21fefc;
        case 0x21ff28u: goto label_21ff28;
        case 0x21ff48u: goto label_21ff48;
        case 0x21ff6cu: goto label_21ff6c;
        case 0x21ff9cu: goto label_21ff9c;
        case 0x21ffbcu: goto label_21ffbc;
        case 0x21ffccu: goto label_21ffcc;
        default: break;
    }

    ctx->pc = 0x21fd90u;

    // 0x21fd90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x21fd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x21fd94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21fd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd98: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x21fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x21fd9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21fd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fda0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x21fda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x21fda4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21fda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21fda8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x21fda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x21fdac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21FDACu;
    SET_GPR_U32(ctx, 31, 0x21FDB4u);
    ctx->pc = 0x21FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FDACu;
    // 0x21fdb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21FDACu, 0x21FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FDB4u;
label_21fdb4:
    // 0x21fdb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21fdb8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x21fdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21fdbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21fdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21fdc0: 0x3c055844  lui         $a1, 0x5844
    ctx->pc = 0x21fdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22596 << 16));
    // 0x21fdc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fdc8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21fdcc: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x21fdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x21fdd0: 0x34a54d50  ori         $a1, $a1, 0x4D50
    ctx->pc = 0x21fdd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19792);
    // 0x21fdd4: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x21fdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x21fdd8: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x21fdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x21fddc: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x21fddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x21fde0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x21fde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x21fde4: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x21fde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x21fde8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x21fde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x21fdec: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x21FDECu;
    SET_GPR_U32(ctx, 31, 0x21FDF4u);
    ctx->pc = 0x21FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FDECu;
    // 0x21fdf0: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x21FDECu, 0x21FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FDF4u;
label_21fdf4:
    // 0x21fdf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fdf8: 0x14800076  bnez        $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x21FDF8u;
    {
        const bool branch_taken_0x21fdf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FDF8u;
        // 0x21fdfc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fdf8) {
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FE00u;
    // 0x21fe00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fe00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fe04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe08: 0x24a51790  addiu       $a1, $a1, 0x1790
    ctx->pc = 0x21fe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6032));
    // 0x21fe0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FE0Cu;
    SET_GPR_U32(ctx, 31, 0x21FE14u);
    ctx->pc = 0x21FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FE0Cu;
    // 0x21fe10: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FE0Cu, 0x21FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE14u;
label_21fe14:
    // 0x21fe14: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x21fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21fe18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fe18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe1c: 0x1480006c  bnez        $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x21FE1Cu;
    {
        const bool branch_taken_0x21fe1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE1Cu;
        // 0x21fe20: 0x2467ffff  addiu       $a3, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fe1c) {
            ctx->pc = 0x21FFD0u;
            goto label_21ffd0;
        }
    }
    ctx->pc = 0x21FE24u;
    // 0x21fe24: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fe24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fe28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fe28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe2c: 0x24a51a28  addiu       $a1, $a1, 0x1A28
    ctx->pc = 0x21fe2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6696));
    // 0x21fe30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FE30u;
    SET_GPR_U32(ctx, 31, 0x21FE38u);
    ctx->pc = 0x21FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FE30u;
    // 0x21fe34: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FE30u, 0x21FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE38u;
label_21fe38:
    // 0x21fe38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe3c: 0x14800065  bnez        $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x21FE3Cu;
    {
        const bool branch_taken_0x21fe3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE3Cu;
        // 0x21fe40: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fe3c) {
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FE44u;
    // 0x21fe44: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fe44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fe48: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21fe4c: 0x24a51a60  addiu       $a1, $a1, 0x1A60
    ctx->pc = 0x21fe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6752));
    // 0x21fe50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FE50u;
    SET_GPR_U32(ctx, 31, 0x21FE58u);
    ctx->pc = 0x21FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FE50u;
    // 0x21fe54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FE50u, 0x21FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE58u;
label_21fe58:
    // 0x21fe58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe5c: 0x1480005c  bnez        $a0, . + 4 + (0x5C << 2)
    ctx->pc = 0x21FE5Cu;
    {
        const bool branch_taken_0x21fe5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE5Cu;
        // 0x21fe60: 0x97b00010  lhu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fe5c) {
            ctx->pc = 0x21FFD0u;
            goto label_21ffd0;
        }
    }
    ctx->pc = 0x21FE64u;
    // 0x21fe64: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x21fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x21fe68: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x21fe68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x21fe6c: 0x0  nop
    ctx->pc = 0x21fe6cu;
    // NOP
label_21fe70:
    // 0x21fe70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21fe70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21fe74:
    // 0x21fe74: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x21FE74u;
    SET_GPR_U32(ctx, 31, 0x21FE7Cu);
    ctx->pc = 0x21FE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FE74u;
    // 0x21fe78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x21FE74u, 0x21FE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE7Cu;
label_21fe7c:
    // 0x21fe7c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fe80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe84: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x21fe84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x21fe88: 0x24a51a90  addiu       $a1, $a1, 0x1A90
    ctx->pc = 0x21fe88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6800));
    // 0x21fe8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21fe8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe90: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x21fe90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x21fe94: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x21fe94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21fe98: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x21fe98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x21fe9c: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x21fe9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21fea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FEA0u;
    SET_GPR_U32(ctx, 31, 0x21FEA8u);
    ctx->pc = 0x21FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FEA0u;
    // 0x21fea4: 0x27ab0074  addiu       $t3, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FEA0u, 0x21FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FEA8u;
label_21fea8:
    // 0x21fea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21feac: 0x14800048  bnez        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x21FEACu;
    {
        const bool branch_taken_0x21feac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FEACu;
        // 0x21feb0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21feac) {
            ctx->pc = 0x21FFD0u;
            goto label_21ffd0;
        }
    }
    ctx->pc = 0x21FEB4u;
    // 0x21feb4: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x21feb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x21feb8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21FEB8u;
    {
        const bool branch_taken_0x21feb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FEB8u;
        // 0x21febc: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21feb8) {
            ctx->pc = 0x21FEE0u;
            goto label_21fee0;
        }
    }
    ctx->pc = 0x21FEC0u;
    // 0x21fec0: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x21fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21fec4: 0x1043ffeb  beq         $v0, $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x21FEC4u;
    {
        const bool branch_taken_0x21fec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FEC4u;
        // 0x21fec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fec4) {
            ctx->pc = 0x21FE74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21fe74;
        }
    }
    ctx->pc = 0x21FECCu;
    // 0x21fecc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x21feccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21fed0: 0x1043ffe8  beq         $v0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x21FED0u;
    {
        const bool branch_taken_0x21fed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FED0u;
        // 0x21fed4: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fed0) {
            ctx->pc = 0x21FE74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21fe74;
        }
    }
    ctx->pc = 0x21FED8u;
    // 0x21fed8: 0x1043ffe5  beq         $v0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x21FED8u;
    {
        const bool branch_taken_0x21fed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fed8) {
            ctx->pc = 0x21FE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21fe70;
        }
    }
    ctx->pc = 0x21FEE0u;
label_21fee0:
    // 0x21fee0: 0x5480003c  bnel        $a0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x21FEE0u;
    {
        const bool branch_taken_0x21fee0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fee0) {
            ctx->pc = 0x21FEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FEE0u;
            // 0x21fee4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FEE8u;
    // 0x21fee8: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x21fee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21feec: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x21feecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x21fef0: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x21fef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21fef4: 0xc087ba6  jal         func_21EE98
    ctx->pc = 0x21FEF4u;
    SET_GPR_U32(ctx, 31, 0x21FEFCu);
    ctx->pc = 0x21FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FEF4u;
    // 0x21fef8: 0x8fa70074  lw          $a3, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EE98u, 0x21FEF4u, 0x21FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FEFCu;
label_21fefc:
    // 0x21fefc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff00: 0x54800034  bnel        $a0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x21FF00u;
    {
        const bool branch_taken_0x21ff00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ff00) {
            ctx->pc = 0x21FF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FF00u;
            // 0x21ff04: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FF08u;
    // 0x21ff08: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ff08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ff0c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x21ff0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21ff10: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x21ff10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21ff14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ff14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff18: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x21ff18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21ff1c: 0x24a51af8  addiu       $a1, $a1, 0x1AF8
    ctx->pc = 0x21ff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6904));
    // 0x21ff20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FF20u;
    SET_GPR_U32(ctx, 31, 0x21FF28u);
    ctx->pc = 0x21FF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF20u;
    // 0x21ff24: 0x8fa90068  lw          $t1, 0x68($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FF20u, 0x21FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF28u;
label_21ff28:
    // 0x21ff28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff2c: 0x54800029  bnel        $a0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x21FF2Cu;
    {
        const bool branch_taken_0x21ff2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ff2c) {
            ctx->pc = 0x21FF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FF2Cu;
            // 0x21ff30: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FF34u;
    // 0x21ff34: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x21ff34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21ff38: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x21ff38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x21ff3c: 0x27a5007c  addiu       $a1, $sp, 0x7C
    ctx->pc = 0x21ff3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x21ff40: 0xc197a10  jal         func_65E840
    ctx->pc = 0x21FF40u;
    SET_GPR_U32(ctx, 31, 0x21FF48u);
    ctx->pc = 0x21FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF40u;
    // 0x21ff44: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x21FF40u, 0x21FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF48u;
label_21ff48:
    // 0x21ff48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ff48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff4c: 0x54800021  bnel        $a0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x21FF4Cu;
    {
        const bool branch_taken_0x21ff4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ff4c) {
            ctx->pc = 0x21FF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FF4Cu;
            // 0x21ff50: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FF54u;
    // 0x21ff54: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ff54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ff58: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x21ff58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21ff5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ff5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff60: 0x24a51b48  addiu       $a1, $a1, 0x1B48
    ctx->pc = 0x21ff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6984));
    // 0x21ff64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FF64u;
    SET_GPR_U32(ctx, 31, 0x21FF6Cu);
    ctx->pc = 0x21FF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF64u;
    // 0x21ff68: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FF64u, 0x21FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF6Cu;
label_21ff6c:
    // 0x21ff6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ff6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff70: 0x54800018  bnel        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x21FF70u;
    {
        const bool branch_taken_0x21ff70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ff70) {
            ctx->pc = 0x21FF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FF70u;
            // 0x21ff74: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FF78u;
    // 0x21ff78: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x21ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21ff7c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ff80: 0x8fa70078  lw          $a3, 0x78($sp)
    ctx->pc = 0x21ff80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21ff84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ff84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff88: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x21ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x21ff8c: 0x24a51b80  addiu       $a1, $a1, 0x1B80
    ctx->pc = 0x21ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7040));
    // 0x21ff90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21ff90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FF94u;
    SET_GPR_U32(ctx, 31, 0x21FF9Cu);
    ctx->pc = 0x21FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF94u;
    // 0x21ff98: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FF94u, 0x21FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF9Cu;
label_21ff9c:
    // 0x21ff9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ff9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ffa0: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x21FFA0u;
    {
        const bool branch_taken_0x21ffa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FFA0u;
        // 0x21ffa4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ffa0) {
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FFA8u;
    // 0x21ffa8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ffac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21FFACu;
    {
        const bool branch_taken_0x21ffac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ffac) {
            ctx->pc = 0x21FFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FFACu;
            // 0x21ffb0: 0x3c055844  lui         $a1, 0x5844 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22596 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFC0u;
            goto label_21ffc0;
        }
    }
    ctx->pc = 0x21FFB4u;
    // 0x21ffb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21FFB4u;
    SET_GPR_U32(ctx, 31, 0x21FFBCu);
    ctx->pc = 0x21FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FFB4u;
    // 0x21ffb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21FFB4u, 0x21FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FFBCu;
label_21ffbc:
    // 0x21ffbc: 0x3c055844  lui         $a1, 0x5844
    ctx->pc = 0x21ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22596 << 16));
label_21ffc0:
    // 0x21ffc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ffc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ffc4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x21FFC4u;
    SET_GPR_U32(ctx, 31, 0x21FFCCu);
    ctx->pc = 0x21FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FFC4u;
    // 0x21ffc8: 0x34a54d50  ori         $a1, $a1, 0x4D50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x21FFC4u, 0x21FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FFCCu;
label_21ffcc:
    // 0x21ffcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ffccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ffd0:
    // 0x21ffd0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x21ffd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_21ffd4:
    // 0x21ffd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21ffd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ffd8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x21ffd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21ffdc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x21ffdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21ffe0: 0x3e00008  jr          $ra
    ctx->pc = 0x21FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FFE0u;
        // 0x21ffe4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FFE8u;
}
