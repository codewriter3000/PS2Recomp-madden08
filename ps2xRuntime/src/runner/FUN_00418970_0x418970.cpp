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

// Function: FUN_00418970
// Address: 0x418970 - 0x418ad4
void FUN_00418970_0x418970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418970_0x418970");
#endif

    switch (ctx->pc) {
        case 0x418970u: goto label_418970;
        case 0x418974u: goto label_418974;
        case 0x418978u: goto label_418978;
        case 0x41897cu: goto label_41897c;
        case 0x418980u: goto label_418980;
        case 0x418984u: goto label_418984;
        case 0x418988u: goto label_418988;
        case 0x41898cu: goto label_41898c;
        case 0x418990u: goto label_418990;
        case 0x418994u: goto label_418994;
        case 0x418998u: goto label_418998;
        case 0x41899cu: goto label_41899c;
        case 0x4189a0u: goto label_4189a0;
        case 0x4189a4u: goto label_4189a4;
        case 0x4189a8u: goto label_4189a8;
        case 0x4189acu: goto label_4189ac;
        case 0x4189b0u: goto label_4189b0;
        case 0x4189b4u: goto label_4189b4;
        case 0x4189b8u: goto label_4189b8;
        case 0x4189bcu: goto label_4189bc;
        case 0x4189c0u: goto label_4189c0;
        case 0x4189c4u: goto label_4189c4;
        case 0x4189c8u: goto label_4189c8;
        case 0x4189ccu: goto label_4189cc;
        case 0x4189d0u: goto label_4189d0;
        case 0x4189d4u: goto label_4189d4;
        case 0x4189d8u: goto label_4189d8;
        case 0x4189dcu: goto label_4189dc;
        case 0x4189e0u: goto label_4189e0;
        case 0x4189e4u: goto label_4189e4;
        case 0x4189e8u: goto label_4189e8;
        case 0x4189ecu: goto label_4189ec;
        case 0x4189f0u: goto label_4189f0;
        case 0x4189f4u: goto label_4189f4;
        case 0x4189f8u: goto label_4189f8;
        case 0x4189fcu: goto label_4189fc;
        case 0x418a00u: goto label_418a00;
        case 0x418a04u: goto label_418a04;
        case 0x418a08u: goto label_418a08;
        case 0x418a0cu: goto label_418a0c;
        case 0x418a10u: goto label_418a10;
        case 0x418a14u: goto label_418a14;
        case 0x418a18u: goto label_418a18;
        case 0x418a1cu: goto label_418a1c;
        case 0x418a20u: goto label_418a20;
        case 0x418a24u: goto label_418a24;
        case 0x418a28u: goto label_418a28;
        case 0x418a2cu: goto label_418a2c;
        case 0x418a30u: goto label_418a30;
        case 0x418a34u: goto label_418a34;
        case 0x418a38u: goto label_418a38;
        case 0x418a3cu: goto label_418a3c;
        case 0x418a40u: goto label_418a40;
        case 0x418a44u: goto label_418a44;
        case 0x418a48u: goto label_418a48;
        case 0x418a4cu: goto label_418a4c;
        case 0x418a50u: goto label_418a50;
        case 0x418a54u: goto label_418a54;
        case 0x418a58u: goto label_418a58;
        case 0x418a5cu: goto label_418a5c;
        case 0x418a60u: goto label_418a60;
        case 0x418a64u: goto label_418a64;
        case 0x418a68u: goto label_418a68;
        case 0x418a6cu: goto label_418a6c;
        case 0x418a70u: goto label_418a70;
        case 0x418a74u: goto label_418a74;
        case 0x418a78u: goto label_418a78;
        case 0x418a7cu: goto label_418a7c;
        case 0x418a80u: goto label_418a80;
        case 0x418a84u: goto label_418a84;
        case 0x418a88u: goto label_418a88;
        case 0x418a8cu: goto label_418a8c;
        case 0x418a90u: goto label_418a90;
        case 0x418a94u: goto label_418a94;
        case 0x418a98u: goto label_418a98;
        case 0x418a9cu: goto label_418a9c;
        case 0x418aa0u: goto label_418aa0;
        case 0x418aa4u: goto label_418aa4;
        case 0x418aa8u: goto label_418aa8;
        case 0x418aacu: goto label_418aac;
        case 0x418ab0u: goto label_418ab0;
        case 0x418ab4u: goto label_418ab4;
        case 0x418ab8u: goto label_418ab8;
        case 0x418abcu: goto label_418abc;
        case 0x418ac0u: goto label_418ac0;
        case 0x418ac4u: goto label_418ac4;
        case 0x418ac8u: goto label_418ac8;
        case 0x418accu: goto label_418acc;
        case 0x418ad0u: goto label_418ad0;
        default: break;
    }

    ctx->pc = 0x418970u;

label_418970:
    // 0x418970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418974:
    // 0x418974: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418974u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418978:
    // 0x418978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_41897c:
    // 0x41897c: 0xc105bf6  jal         func_416FD8
label_418980:
    if (ctx->pc == 0x418980u) {
        ctx->pc = 0x418980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41897Cu;
        // 0x418980: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418984u;
        goto label_418984;
    }
    ctx->pc = 0x41897Cu;
    SET_GPR_U32(ctx, 31, 0x418984u);
    ctx->pc = 0x418980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41897Cu;
    // 0x418980: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x41897Cu, 0x418984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418984u;
label_418984:
    // 0x418984: 0xc1059c6  jal         func_416718
label_418988:
    if (ctx->pc == 0x418988u) {
        ctx->pc = 0x41898Cu;
        goto label_41898c;
    }
    ctx->pc = 0x418984u;
    SET_GPR_U32(ctx, 31, 0x41898Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x418984u, 0x41898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41898Cu;
label_41898c:
    // 0x41898c: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x41898cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
label_418990:
    // 0x418990: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_418994:
    if (ctx->pc == 0x418994u) {
        ctx->pc = 0x418998u;
        goto label_418998;
    }
    ctx->pc = 0x418990u;
    {
        const bool branch_taken_0x418990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418990) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x418998u;
label_418998:
    // 0x418998: 0xc10522a  jal         func_4148A8
label_41899c:
    if (ctx->pc == 0x41899Cu) {
        ctx->pc = 0x4189A0u;
        goto label_4189a0;
    }
    ctx->pc = 0x418998u;
    SET_GPR_U32(ctx, 31, 0x4189A0u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x418998u, 0x4189A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189A0u;
label_4189a0:
    // 0x4189a0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4189a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_4189a4:
    // 0x4189a4: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
label_4189a8:
    if (ctx->pc == 0x4189A8u) {
        ctx->pc = 0x4189ACu;
        goto label_4189ac;
    }
    ctx->pc = 0x4189A4u;
    {
        const bool branch_taken_0x4189a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189a4) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189ACu;
label_4189ac:
    // 0x4189ac: 0xc10522a  jal         func_4148A8
label_4189b0:
    if (ctx->pc == 0x4189B0u) {
        ctx->pc = 0x4189B4u;
        goto label_4189b4;
    }
    ctx->pc = 0x4189ACu;
    SET_GPR_U32(ctx, 31, 0x4189B4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4189ACu, 0x4189B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189B4u;
label_4189b4:
    // 0x4189b4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x4189b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_4189b8:
    // 0x4189b8: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
label_4189bc:
    if (ctx->pc == 0x4189BCu) {
        ctx->pc = 0x4189C0u;
        goto label_4189c0;
    }
    ctx->pc = 0x4189B8u;
    {
        const bool branch_taken_0x4189b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189b8) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189C0u;
label_4189c0:
    // 0x4189c0: 0xc10522a  jal         func_4148A8
label_4189c4:
    if (ctx->pc == 0x4189C4u) {
        ctx->pc = 0x4189C8u;
        goto label_4189c8;
    }
    ctx->pc = 0x4189C0u;
    SET_GPR_U32(ctx, 31, 0x4189C8u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4189C0u, 0x4189C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189C8u;
label_4189c8:
    // 0x4189c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4189c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4189cc:
    // 0x4189cc: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
label_4189d0:
    if (ctx->pc == 0x4189D0u) {
        ctx->pc = 0x4189D4u;
        goto label_4189d4;
    }
    ctx->pc = 0x4189CCu;
    {
        const bool branch_taken_0x4189cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189cc) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189D4u;
label_4189d4:
    // 0x4189d4: 0xc179d00  jal         func_5E7400
label_4189d8:
    if (ctx->pc == 0x4189D8u) {
        ctx->pc = 0x4189DCu;
        goto label_4189dc;
    }
    ctx->pc = 0x4189D4u;
    SET_GPR_U32(ctx, 31, 0x4189DCu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4189D4u, 0x4189DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189DCu;
label_4189dc:
    // 0x4189dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4189dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4189e0:
    // 0x4189e0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_4189e4:
    if (ctx->pc == 0x4189E4u) {
        ctx->pc = 0x4189E8u;
        goto label_4189e8;
    }
    ctx->pc = 0x4189E0u;
    {
        const bool branch_taken_0x4189e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189e0) {
            ctx->pc = 0x4189F8u;
            goto label_4189f8;
        }
    }
    ctx->pc = 0x4189E8u;
label_4189e8:
    // 0x4189e8: 0xc179cb8  jal         func_5E72E0
label_4189ec:
    if (ctx->pc == 0x4189ECu) {
        ctx->pc = 0x4189F0u;
        goto label_4189f0;
    }
    ctx->pc = 0x4189E8u;
    SET_GPR_U32(ctx, 31, 0x4189F0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x4189E8u, 0x4189F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189F0u;
label_4189f0:
    // 0x4189f0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_4189f4:
    if (ctx->pc == 0x4189F4u) {
        ctx->pc = 0x4189F8u;
        goto label_4189f8;
    }
    ctx->pc = 0x4189F0u;
    {
        const bool branch_taken_0x4189f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4189f0) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189F8u;
label_4189f8:
    // 0x4189f8: 0xc1050ec  jal         func_4143B0
label_4189fc:
    if (ctx->pc == 0x4189FCu) {
        ctx->pc = 0x418A00u;
        goto label_418a00;
    }
    ctx->pc = 0x4189F8u;
    SET_GPR_U32(ctx, 31, 0x418A00u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4189F8u, 0x418A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A00u;
label_418a00:
    // 0x418a00: 0xc151454  jal         func_545150
label_418a04:
    if (ctx->pc == 0x418A04u) {
        ctx->pc = 0x418A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A00u;
        // 0x418a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A08u;
        goto label_418a08;
    }
    ctx->pc = 0x418A00u;
    SET_GPR_U32(ctx, 31, 0x418A08u);
    ctx->pc = 0x418A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A00u;
    // 0x418a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x418A00u, 0x418A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A08u;
label_418a08:
    // 0x418a08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x418a08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_418a0c:
    // 0x418a0c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_418a10:
    if (ctx->pc == 0x418A10u) {
        ctx->pc = 0x418A14u;
        goto label_418a14;
    }
    ctx->pc = 0x418A0Cu;
    {
        const bool branch_taken_0x418a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x418a0c) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x418A14u;
label_418a14:
    // 0x418a14: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x418a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_418a18:
    // 0x418a18: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x418a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_418a1c:
    // 0x418a1c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x418a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_418a20:
    // 0x418a20: 0xc1877da  jal         func_61DF68
label_418a24:
    if (ctx->pc == 0x418A24u) {
        ctx->pc = 0x418A28u;
        goto label_418a28;
    }
    ctx->pc = 0x418A20u;
    SET_GPR_U32(ctx, 31, 0x418A28u);
    ctx->pc = 0x61DF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DF68u, 0x418A20u, 0x418A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A28u;
label_418a28:
    // 0x418a28: 0xc1e0fae  jal         func_783EB8
label_418a2c:
    if (ctx->pc == 0x418A2Cu) {
        ctx->pc = 0x418A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A28u;
        // 0x418a2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A30u;
        goto label_418a30;
    }
    ctx->pc = 0x418A28u;
    SET_GPR_U32(ctx, 31, 0x418A30u);
    ctx->pc = 0x418A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A28u;
    // 0x418a2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x418A28u, 0x418A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A30u;
label_418a30:
    // 0x418a30: 0xc18a810  jal         func_62A040
label_418a34:
    if (ctx->pc == 0x418A34u) {
        ctx->pc = 0x418A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A30u;
        // 0x418a34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A38u;
        goto label_418a38;
    }
    ctx->pc = 0x418A30u;
    SET_GPR_U32(ctx, 31, 0x418A38u);
    ctx->pc = 0x418A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A30u;
    // 0x418a34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A040u, 0x418A30u, 0x418A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A38u;
label_418a38:
    // 0x418a38: 0xc1892d0  jal         func_624B40
label_418a3c:
    if (ctx->pc == 0x418A3Cu) {
        ctx->pc = 0x418A40u;
        goto label_418a40;
    }
    ctx->pc = 0x418A38u;
    SET_GPR_U32(ctx, 31, 0x418A40u);
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x418A38u, 0x418A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A40u;
label_418a40:
    // 0x418a40: 0xc189460  jal         func_625180
label_418a44:
    if (ctx->pc == 0x418A44u) {
        ctx->pc = 0x418A48u;
        goto label_418a48;
    }
    ctx->pc = 0x418A40u;
    SET_GPR_U32(ctx, 31, 0x418A48u);
    ctx->pc = 0x625180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625180u, 0x418A40u, 0x418A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A48u;
label_418a48:
    // 0x418a48: 0xc18355a  jal         func_60D568
label_418a4c:
    if (ctx->pc == 0x418A4Cu) {
        ctx->pc = 0x418A50u;
        goto label_418a50;
    }
    ctx->pc = 0x418A48u;
    SET_GPR_U32(ctx, 31, 0x418A50u);
    ctx->pc = 0x60D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D568u, 0x418A48u, 0x418A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A50u;
label_418a50:
    // 0x418a50: 0xc147480  jal         func_51D200
label_418a54:
    if (ctx->pc == 0x418A54u) {
        ctx->pc = 0x418A58u;
        goto label_418a58;
    }
    ctx->pc = 0x418A50u;
    SET_GPR_U32(ctx, 31, 0x418A58u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x418A50u, 0x418A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A58u;
label_418a58:
    // 0x418a58: 0xc173b74  jal         func_5CEDD0
label_418a5c:
    if (ctx->pc == 0x418A5Cu) {
        ctx->pc = 0x418A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A58u;
        // 0x418a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A60u;
        goto label_418a60;
    }
    ctx->pc = 0x418A58u;
    SET_GPR_U32(ctx, 31, 0x418A60u);
    ctx->pc = 0x418A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A58u;
    // 0x418a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEDD0u, 0x418A58u, 0x418A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A60u;
label_418a60:
    // 0x418a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418a64:
    // 0x418a64: 0xc14fdb6  jal         func_53F6D8
label_418a68:
    if (ctx->pc == 0x418A68u) {
        ctx->pc = 0x418A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A64u;
        // 0x418a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A6Cu;
        goto label_418a6c;
    }
    ctx->pc = 0x418A64u;
    SET_GPR_U32(ctx, 31, 0x418A6Cu);
    ctx->pc = 0x418A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A64u;
    // 0x418a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x418A64u, 0x418A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A6Cu;
label_418a6c:
    // 0x418a6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x418a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418a70:
    // 0x418a70: 0xc14fdb6  jal         func_53F6D8
label_418a74:
    if (ctx->pc == 0x418A74u) {
        ctx->pc = 0x418A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A70u;
        // 0x418a74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A78u;
        goto label_418a78;
    }
    ctx->pc = 0x418A70u;
    SET_GPR_U32(ctx, 31, 0x418A78u);
    ctx->pc = 0x418A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A70u;
    // 0x418a74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x418A70u, 0x418A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A78u;
label_418a78:
    // 0x418a78: 0xc10f4e0  jal         func_43D380
label_418a7c:
    if (ctx->pc == 0x418A7Cu) {
        ctx->pc = 0x418A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A78u;
        // 0x418a7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A80u;
        goto label_418a80;
    }
    ctx->pc = 0x418A78u;
    SET_GPR_U32(ctx, 31, 0x418A80u);
    ctx->pc = 0x418A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A78u;
    // 0x418a7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D380u, 0x418A78u, 0x418A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A80u;
label_418a80:
    // 0x418a80: 0xc162cc6  jal         func_58B318
label_418a84:
    if (ctx->pc == 0x418A84u) {
        ctx->pc = 0x418A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A80u;
        // 0x418a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A88u;
        goto label_418a88;
    }
    ctx->pc = 0x418A80u;
    SET_GPR_U32(ctx, 31, 0x418A88u);
    ctx->pc = 0x418A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A80u;
    // 0x418a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418A80u, 0x418A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A88u;
label_418a88:
    // 0x418a88: 0x8f850aec  lw          $a1, 0xAEC($gp)
    ctx->pc = 0x418a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2796)));
label_418a8c:
    // 0x418a8c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_418a90:
    if (ctx->pc == 0x418A90u) {
        ctx->pc = 0x418A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A8Cu;
        // 0x418a90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A94u;
        goto label_418a94;
    }
    ctx->pc = 0x418A8Cu;
    {
        const bool branch_taken_0x418a8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A8Cu;
        // 0x418a90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418a8c) {
            ctx->pc = 0x418AB0u;
            goto label_418ab0;
        }
    }
    ctx->pc = 0x418A94u;
label_418a94:
    // 0x418a94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418a98:
    // 0x418a98: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x418a98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418a9c:
    // 0x418a9c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_418aa0:
    // 0x418aa0: 0x60f809  jalr        $v1
label_418aa4:
    if (ctx->pc == 0x418AA4u) {
        ctx->pc = 0x418AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA0u;
        // 0x418aa4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AA8u;
        goto label_418aa8;
    }
    ctx->pc = 0x418AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418AA8u);
        ctx->pc = 0x418AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA0u;
        // 0x418aa4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418AA0u, 0x418AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418AA8u;
label_418aa8:
    // 0x418aa8: 0x10000007  b           . + 4 + (0x7 << 2)
label_418aac:
    if (ctx->pc == 0x418AACu) {
        ctx->pc = 0x418AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA8u;
        // 0x418aac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AB0u;
        goto label_418ab0;
    }
    ctx->pc = 0x418AA8u;
    {
        const bool branch_taken_0x418aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA8u;
        // 0x418aac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418aa8) {
            ctx->pc = 0x418AC8u;
            goto label_418ac8;
        }
    }
    ctx->pc = 0x418AB0u;
label_418ab0:
    // 0x418ab0: 0x8f820ae8  lw          $v0, 0xAE8($gp)
    ctx->pc = 0x418ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2792)));
label_418ab4:
    // 0x418ab4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418ab8:
    if (ctx->pc == 0x418AB8u) {
        ctx->pc = 0x418AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AB4u;
        // 0x418ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418ABCu;
        goto label_418abc;
    }
    ctx->pc = 0x418AB4u;
    {
        const bool branch_taken_0x418ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AB4u;
        // 0x418ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418ab4) {
            ctx->pc = 0x418AC8u;
            goto label_418ac8;
        }
    }
    ctx->pc = 0x418ABCu;
label_418abc:
    // 0x418abc: 0x40f809  jalr        $v0
label_418ac0:
    if (ctx->pc == 0x418AC0u) {
        ctx->pc = 0x418AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ABCu;
        // 0x418ac0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AC4u;
        goto label_418ac4;
    }
    ctx->pc = 0x418ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418AC4u);
        ctx->pc = 0x418AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ABCu;
        // 0x418ac0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418ABCu, 0x418AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418AC4u;
label_418ac4:
    // 0x418ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418ac8:
    // 0x418ac8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x418ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418acc:
    // 0x418acc: 0x3e00008  jr          $ra
label_418ad0:
    if (ctx->pc == 0x418AD0u) {
        ctx->pc = 0x418AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ACCu;
        // 0x418ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AD4u;
        goto label_fallthrough_0x418acc;
    }
    ctx->pc = 0x418ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ACCu;
        // 0x418ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418acc:
    ctx->pc = 0x418AD4u;
}
