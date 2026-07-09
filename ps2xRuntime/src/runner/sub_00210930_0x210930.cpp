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

// Function: sub_00210930
// Address: 0x210930 - 0x210a50
void sub_00210930_0x210930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210930_0x210930");
#endif

    switch (ctx->pc) {
        case 0x21095cu: goto label_21095c;
        case 0x21099cu: goto label_21099c;
        case 0x2109e0u: goto label_2109e0;
        case 0x210a28u: goto label_210a28;
        default: break;
    }

    ctx->pc = 0x210930u;

    // 0x210930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x210930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x210934: 0x9382d948  lbu         $v0, -0x26B8($gp)
    ctx->pc = 0x210934u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957384)));
    // 0x210938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x210938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21093c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21093Cu;
    {
        const bool branch_taken_0x21093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21093Cu;
        // 0x210940: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21093c) {
            ctx->pc = 0x210970u;
            goto label_210970;
        }
    }
    ctx->pc = 0x210944u;
    // 0x210944: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x210944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x210948: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x210948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x21094c: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x21094cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210954: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x210954u;
    SET_GPR_U32(ctx, 31, 0x21095Cu);
    ctx->pc = 0x210958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210954u;
    // 0x210958: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x210954u, 0x21095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21095Cu;
label_21095c:
    // 0x21095c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21095cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210960: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x210960u;
    {
        const bool branch_taken_0x210960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x210964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210960u;
        // 0x210964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210960) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x210968u;
    // 0x210968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21096c: 0xa382d948  sb          $v0, -0x26B8($gp)
    ctx->pc = 0x21096cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957384), (uint8_t)GPR_U32(ctx, 2));
label_210970:
    // 0x210970: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x210970u;
    {
        const bool branch_taken_0x210970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x210974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210970u;
        // 0x210974: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210970) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x210978u;
    // 0x210978: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x210978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x21097c: 0x9042b0b9  lbu         $v0, -0x4F47($v0)
    ctx->pc = 0x21097cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90B0B9u));
    // 0x210980: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x210980u;
    {
        const bool branch_taken_0x210980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210980u;
        // 0x210984: 0x3c060021  lui         $a2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210980) {
            ctx->pc = 0x2109B4u;
            goto label_2109b4;
        }
    }
    ctx->pc = 0x210988u;
    // 0x210988: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x210988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x21098c: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x21098cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210994: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x210994u;
    SET_GPR_U32(ctx, 31, 0x21099Cu);
    ctx->pc = 0x210998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210994u;
    // 0x210998: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x210994u, 0x21099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21099Cu;
label_21099c:
    // 0x21099c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21099cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2109a0: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2109A0u;
    {
        const bool branch_taken_0x2109a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2109A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109A0u;
        // 0x2109a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2109a0) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x2109A8u;
    // 0x2109a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2109a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2109ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2109acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2109b0: 0xa022b0b9  sb          $v0, -0x4F47($at)
    ctx->pc = 0x2109b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90B0B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90B0B9u, _value); } while (0);
label_2109b4:
    // 0x2109b4: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2109B4u;
    {
        const bool branch_taken_0x2109b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2109B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109B4u;
        // 0x2109b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2109b4) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x2109BCu;
    // 0x2109bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2109bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2109c0: 0x9042b0ba  lbu         $v0, -0x4F46($v0)
    ctx->pc = 0x2109c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90B0BAu));
    // 0x2109c4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2109C4u;
    {
        const bool branch_taken_0x2109c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2109C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109C4u;
        // 0x2109c8: 0x3c060021  lui         $a2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2109c4) {
            ctx->pc = 0x2109F8u;
            goto label_2109f8;
        }
    }
    ctx->pc = 0x2109CCu;
    // 0x2109cc: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x2109ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x2109d0: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x2109d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x2109d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2109d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2109d8: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x2109D8u;
    SET_GPR_U32(ctx, 31, 0x2109E0u);
    ctx->pc = 0x2109DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2109D8u;
    // 0x2109dc: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x2109D8u, 0x2109E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2109E0u;
label_2109e0:
    // 0x2109e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2109e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2109e4: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2109E4u;
    {
        const bool branch_taken_0x2109e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2109E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109E4u;
        // 0x2109e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2109e4) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x2109ECu;
    // 0x2109ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2109ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2109f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2109f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2109f4: 0xa022b0ba  sb          $v0, -0x4F46($at)
    ctx->pc = 0x2109f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90B0BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90B0BAu, _value); } while (0);
label_2109f8:
    // 0x2109f8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2109F8u;
    {
        const bool branch_taken_0x2109f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2109FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109F8u;
        // 0x2109fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2109f8) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x210A00u;
    // 0x210a00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x210a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x210a04: 0x9042b0bb  lbu         $v0, -0x4F45($v0)
    ctx->pc = 0x210a04u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90B0BBu));
    // 0x210a08: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x210A08u;
    {
        const bool branch_taken_0x210a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A08u;
        // 0x210a0c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a08) {
            ctx->pc = 0x210A44u;
            goto label_210a44;
        }
    }
    ctx->pc = 0x210A10u;
    // 0x210a10: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x210a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x210a14: 0x3c055749  lui         $a1, 0x5749
    ctx->pc = 0x210a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22345 << 16));
    // 0x210a18: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a20: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x210A20u;
    SET_GPR_U32(ctx, 31, 0x210A28u);
    ctx->pc = 0x210A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210A20u;
    // 0x210a24: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x210A20u, 0x210A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A28u;
label_210a28:
    // 0x210a28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x210a28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a2c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x210A2Cu;
    {
        const bool branch_taken_0x210a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x210A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A2Cu;
        // 0x210a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a2c) {
            ctx->pc = 0x210A40u;
            goto label_210a40;
        }
    }
    ctx->pc = 0x210A34u;
    // 0x210a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210a38: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x210a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x210a3c: 0xa022b0bb  sb          $v0, -0x4F45($at)
    ctx->pc = 0x210a3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90B0BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90B0BBu, _value); } while (0);
label_210a40:
    // 0x210a40: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x210a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_210a44:
    // 0x210a44: 0x3e00008  jr          $ra
    ctx->pc = 0x210A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A44u;
        // 0x210a48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210A4Cu;
    // 0x210a4c: 0x0  nop
    ctx->pc = 0x210a4cu;
    // NOP
}
