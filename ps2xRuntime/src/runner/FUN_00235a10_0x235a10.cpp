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

// Function: FUN_00235a10
// Address: 0x235a10 - 0x235c20
void FUN_00235a10_0x235a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235a10_0x235a10");
#endif

    switch (ctx->pc) {
        case 0x235a54u: goto label_235a54;
        case 0x235a5cu: goto label_235a5c;
        case 0x235a6cu: goto label_235a6c;
        case 0x235a88u: goto label_235a88;
        case 0x235ac4u: goto label_235ac4;
        case 0x235b1cu: goto label_235b1c;
        case 0x235b2cu: goto label_235b2c;
        case 0x235b44u: goto label_235b44;
        case 0x235b50u: goto label_235b50;
        case 0x235b5cu: goto label_235b5c;
        case 0x235b6cu: goto label_235b6c;
        case 0x235b78u: goto label_235b78;
        case 0x235b84u: goto label_235b84;
        case 0x235b94u: goto label_235b94;
        default: break;
    }

    ctx->pc = 0x235a10u;

    // 0x235a10: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x235a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x235a14: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x235a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x235a18: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x235a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x235a1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x235a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a20: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x235a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x235a24: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x235a24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a28: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x235a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x235a2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x235a2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a30: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x235a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x235a34: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x235a34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a38: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x235a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x235a3c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x235a3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a40: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x235a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x235a44: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x235a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x235a48: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x235a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x235a4c: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x235A4Cu;
    SET_GPR_U32(ctx, 31, 0x235A54u);
    ctx->pc = 0x235A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A4Cu;
    // 0x235a50: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x235A4Cu, 0x235A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A54u;
label_235a54:
    // 0x235a54: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x235A54u;
    SET_GPR_U32(ctx, 31, 0x235A5Cu);
    ctx->pc = 0x235A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A54u;
    // 0x235a58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x235A54u, 0x235A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A5Cu;
label_235a5c:
    // 0x235a5c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x235a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x235a60: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x235a60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x235a64: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x235A64u;
    SET_GPR_U32(ctx, 31, 0x235A6Cu);
    ctx->pc = 0x235A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A64u;
    // 0x235a68: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x235A64u, 0x235A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A6Cu;
label_235a6c:
    // 0x235a6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x235a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x235a74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x235a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x235a78: 0x12020054  beq         $s0, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x235A78u;
    {
        const bool branch_taken_0x235a78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x235A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A78u;
        // 0x235a7c: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a78) {
            ctx->pc = 0x235BCCu;
            goto label_235bcc;
        }
    }
    ctx->pc = 0x235A80u;
    // 0x235a80: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x235A80u;
    SET_GPR_U32(ctx, 31, 0x235A88u);
    ctx->pc = 0x235A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235A80u;
    // 0x235a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x235A80u, 0x235A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A88u;
label_235a88:
    // 0x235a88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x235a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235a8c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x235a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x235a90: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x235a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x235a94: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x235A94u;
    {
        const bool branch_taken_0x235a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A94u;
        // 0x235a98: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235a94) {
            ctx->pc = 0x235B34u;
            goto label_235b34;
        }
    }
    ctx->pc = 0x235A9Cu;
    // 0x235a9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x235a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x235aa0: 0x244297a0  addiu       $v0, $v0, -0x6860
    ctx->pc = 0x235aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940576));
    // 0x235aa4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x235aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x235aa8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x235aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x235aac: 0x800008  jr          $a0
    ctx->pc = 0x235AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x235AB4u: goto label_235ab4;
            case 0x235ACCu: goto label_235acc;
            case 0x235B34u: goto label_235b34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235AACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x235AB4u;
label_235ab4:
    // 0x235ab4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x235ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x235ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235abc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x235ABCu;
    SET_GPR_U32(ctx, 31, 0x235AC4u);
    ctx->pc = 0x235AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235ABCu;
    // 0x235ac0: 0x24a5b4a8  addiu       $a1, $a1, -0x4B58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x235ABCu, 0x235AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235AC4u;
label_235ac4:
    // 0x235ac4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x235AC4u;
    {
        const bool branch_taken_0x235ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AC4u;
        // 0x235ac8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ac4) {
            ctx->pc = 0x235B48u;
            goto label_235b48;
        }
    }
    ctx->pc = 0x235ACCu;
label_235acc:
    // 0x235acc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x235accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x235ad0: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x235AD0u;
    {
        const bool branch_taken_0x235ad0 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x235AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235AD0u;
        // 0x235ad4: 0x2453b4b0  addiu       $s3, $v0, -0x4B50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ad0) {
            ctx->pc = 0x235AECu;
            goto label_235aec;
        }
    }
    ctx->pc = 0x235AD8u;
    // 0x235ad8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x235ad8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235adc: 0x0  nop
    ctx->pc = 0x235adcu;
    // NOP
    // 0x235ae0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x235ae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x235ae4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x235AE4u;
    {
        const bool branch_taken_0x235ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235ae4) {
            ctx->pc = 0x235B08u;
            goto label_235b08;
        }
    }
    ctx->pc = 0x235AECu;
label_235aec:
    // 0x235aec: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x235aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x235af0: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x235af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x235af4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x235af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x235af8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x235af8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x235afc: 0x0  nop
    ctx->pc = 0x235afcu;
    // NOP
    // 0x235b00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x235b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x235b04: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x235b04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_235b08:
    // 0x235b08: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x235b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x235b0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x235b0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x235b10: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x235b10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x235b14: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x235B14u;
    SET_GPR_U32(ctx, 31, 0x235B1Cu);
    ctx->pc = 0x235B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B14u;
    // 0x235b18: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x235B14u, 0x235B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B1Cu;
label_235b1c:
    // 0x235b1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x235b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x235B24u;
    SET_GPR_U32(ctx, 31, 0x235B2Cu);
    ctx->pc = 0x235B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B24u;
    // 0x235b28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x235B24u, 0x235B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B2Cu;
label_235b2c:
    // 0x235b2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x235B2Cu;
    {
        const bool branch_taken_0x235b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B2Cu;
        // 0x235b30: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b2c) {
            ctx->pc = 0x235B48u;
            goto label_235b48;
        }
    }
    ctx->pc = 0x235B34u;
label_235b34:
    // 0x235b34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x235b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x235b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b3c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x235B3Cu;
    SET_GPR_U32(ctx, 31, 0x235B44u);
    ctx->pc = 0x235B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B3Cu;
    // 0x235b40: 0x24a5b460  addiu       $a1, $a1, -0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x235B3Cu, 0x235B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B44u;
label_235b44:
    // 0x235b44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x235b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_235b48:
    // 0x235b48: 0xc11cfa2  jal         func_473E88
    ctx->pc = 0x235B48u;
    SET_GPR_U32(ctx, 31, 0x235B50u);
    ctx->pc = 0x235B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B48u;
    // 0x235b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473E88u, 0x235B48u, 0x235B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B50u;
label_235b50:
    // 0x235b50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x235b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b54: 0xc11cfd4  jal         func_473F50
    ctx->pc = 0x235B54u;
    SET_GPR_U32(ctx, 31, 0x235B5Cu);
    ctx->pc = 0x235B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B54u;
    // 0x235b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473F50u, 0x235B54u, 0x235B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B5Cu;
label_235b5c:
    // 0x235b5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x235b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b60: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x235b60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b64: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x235B64u;
    SET_GPR_U32(ctx, 31, 0x235B6Cu);
    ctx->pc = 0x235B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B64u;
    // 0x235b68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x235B64u, 0x235B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B6Cu;
label_235b6c:
    // 0x235b6c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x235b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b70: 0xc11cfe2  jal         func_473F88
    ctx->pc = 0x235B70u;
    SET_GPR_U32(ctx, 31, 0x235B78u);
    ctx->pc = 0x235B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B70u;
    // 0x235b74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473F88u, 0x235B70u, 0x235B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B78u;
label_235b78:
    // 0x235b78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x235b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b7c: 0xc11cfb0  jal         func_473EC0
    ctx->pc = 0x235B7Cu;
    SET_GPR_U32(ctx, 31, 0x235B84u);
    ctx->pc = 0x235B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B7Cu;
    // 0x235b80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473EC0u, 0x235B7Cu, 0x235B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B84u;
label_235b84:
    // 0x235b84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x235b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x235b88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x235b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235b8c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x235B8Cu;
    SET_GPR_U32(ctx, 31, 0x235B94u);
    ctx->pc = 0x235B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235B8Cu;
    // 0x235b90: 0x24a5b470  addiu       $a1, $a1, -0x4B90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x235B8Cu, 0x235B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235B94u;
label_235b94:
    // 0x235b94: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x235B94u;
    {
        const bool branch_taken_0x235b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x235B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235B94u;
        // 0x235b98: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235b94) {
            ctx->pc = 0x235BF8u;
            goto label_235bf8;
        }
    }
    ctx->pc = 0x235B9Cu;
    // 0x235b9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x235b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x235ba0: 0x2446b4b8  addiu       $a2, $v0, -0x4B48
    ctx->pc = 0x235ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948024));
    // 0x235ba4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x235ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x235ba8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x235ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x235bac: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x235bacu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B4BCu));
    // 0x235bb0: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x235bb0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B4BDu));
    // 0x235bb4: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x235bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x235bb8: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x235bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x235bbc: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x235bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x235bc0: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x235bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x235bc4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x235BC4u;
    {
        const bool branch_taken_0x235bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235BC4u;
        // 0x235bc8: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235bc4) {
            ctx->pc = 0x235BFCu;
            goto label_235bfc;
        }
    }
    ctx->pc = 0x235BCCu;
label_235bcc:
    // 0x235bcc: 0x9082b470  lbu         $v0, -0x4B90($a0)
    ctx->pc = 0x235bccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294947952)));
    // 0x235bd0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x235bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235bd4: 0x9083b470  lbu         $v1, -0x4B90($a0)
    ctx->pc = 0x235bd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294947952)));
    // 0x235bd8: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x235bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x235bdc: 0x9082b470  lbu         $v0, -0x4B90($a0)
    ctx->pc = 0x235bdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294947952)));
    // 0x235be0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x235be0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235be4: 0x9083b470  lbu         $v1, -0x4B90($a0)
    ctx->pc = 0x235be4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294947952)));
    // 0x235be8: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x235be8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x235bec: 0x9082b470  lbu         $v0, -0x4B90($a0)
    ctx->pc = 0x235becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294947952)));
    // 0x235bf0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x235bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x235bf4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x235bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_235bf8:
    // 0x235bf8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x235bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_235bfc:
    // 0x235bfc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x235bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x235c00: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x235c00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x235c04: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x235c04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x235c08: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x235c08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x235c0c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x235c0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x235c10: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x235c10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x235c14: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x235c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x235c18: 0x3e00008  jr          $ra
    ctx->pc = 0x235C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C18u;
        // 0x235c1c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235C20u;
}
