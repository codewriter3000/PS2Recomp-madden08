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

// Function: FUN_0061a938
// Address: 0x61a938 - 0x61aa20
void FUN_0061a938_0x61a938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a938_0x61a938");
#endif

    switch (ctx->pc) {
        case 0x61a950u: goto label_61a950;
        case 0x61a958u: goto label_61a958;
        case 0x61a964u: goto label_61a964;
        case 0x61a96cu: goto label_61a96c;
        case 0x61a988u: goto label_61a988;
        case 0x61a990u: goto label_61a990;
        case 0x61a9b0u: goto label_61a9b0;
        case 0x61a9b8u: goto label_61a9b8;
        default: break;
    }

    ctx->pc = 0x61a938u;

    // 0x61a938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61a93c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61a93cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61a940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61a940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61a944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a948: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61A948u;
    SET_GPR_U32(ctx, 31, 0x61A950u);
    ctx->pc = 0x61A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A948u;
    // 0x61a94c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61A948u, 0x61A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A950u;
label_61a950:
    // 0x61a950: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A950u;
    SET_GPR_U32(ctx, 31, 0x61A958u);
    ctx->pc = 0x61A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A950u;
    // 0x61a954: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A950u, 0x61A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A958u;
label_61a958:
    // 0x61a958: 0x385000ff  xori        $s0, $v0, 0xFF
    ctx->pc = 0x61a958u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x61a95c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61A95Cu;
    SET_GPR_U32(ctx, 31, 0x61A964u);
    ctx->pc = 0x61A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A95Cu;
    // 0x61a960: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61A95Cu, 0x61A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A964u;
label_61a964:
    // 0x61a964: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A964u;
    SET_GPR_U32(ctx, 31, 0x61A96Cu);
    ctx->pc = 0x61A968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A964u;
    // 0x61a968: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A964u, 0x61A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A96Cu;
label_61a96c:
    // 0x61a96c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x61a96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x61a970: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x61A970u;
    {
        const bool branch_taken_0x61a970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A970u;
        // 0x61a974: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a970) {
            ctx->pc = 0x61A9A8u;
            goto label_61a9a8;
        }
    }
    ctx->pc = 0x61A978u;
    // 0x61a978: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61A978u;
    {
        const bool branch_taken_0x61a978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a978) {
            ctx->pc = 0x61A9A8u;
            goto label_61a9a8;
        }
    }
    ctx->pc = 0x61A980u;
    // 0x61a980: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61A980u;
    SET_GPR_U32(ctx, 31, 0x61A988u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61A980u, 0x61A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A988u;
label_61a988:
    // 0x61a988: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A988u;
    SET_GPR_U32(ctx, 31, 0x61A990u);
    ctx->pc = 0x61A98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A988u;
    // 0x61a98c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A988u, 0x61A990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A990u;
label_61a990:
    // 0x61a990: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a990u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a994: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x61a994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x61a998: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61A998u;
    {
        const bool branch_taken_0x61a998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A998u;
        // 0x61a99c: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a998) {
            ctx->pc = 0x61A9C8u;
            goto label_61a9c8;
        }
    }
    ctx->pc = 0x61A9A0u;
    // 0x61a9a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x61A9A0u;
    {
        const bool branch_taken_0x61a9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a9a0) {
            ctx->pc = 0x61A9E8u;
            goto label_61a9e8;
        }
    }
    ctx->pc = 0x61A9A8u;
label_61a9a8:
    // 0x61a9a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61A9A8u;
    SET_GPR_U32(ctx, 31, 0x61A9B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61A9A8u, 0x61A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A9B0u;
label_61a9b0:
    // 0x61a9b0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61A9B0u;
    SET_GPR_U32(ctx, 31, 0x61A9B8u);
    ctx->pc = 0x61A9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A9B0u;
    // 0x61a9b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61A9B0u, 0x61A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A9B8u;
label_61a9b8:
    // 0x61a9b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a9b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a9bc: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x61a9bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x61a9c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61A9C0u;
    {
        const bool branch_taken_0x61a9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A9C0u;
        // 0x61a9c4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a9c0) {
            ctx->pc = 0x61A9E8u;
            goto label_61a9e8;
        }
    }
    ctx->pc = 0x61A9C8u;
label_61a9c8:
    // 0x61a9c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61a9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61a9cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a9d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61a9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61a9d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61a9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a9d8: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x61a9d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x61a9dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61a9dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61a9e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61A9E0u;
    {
        const bool branch_taken_0x61a9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A9E0u;
        // 0x61a9e4: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a9e0) {
            ctx->pc = 0x61AA08u;
            goto label_61aa08;
        }
    }
    ctx->pc = 0x61A9E8u;
label_61a9e8:
    // 0x61a9e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61A9E8u;
    {
        const bool branch_taken_0x61a9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A9E8u;
        // 0x61a9ec: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a9e8) {
            ctx->pc = 0x61AA0Cu;
            goto label_61aa0c;
        }
    }
    ctx->pc = 0x61A9F0u;
    // 0x61a9f0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x61a9f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x61a9f4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61a9f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61a9f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a9f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a9fc: 0x0  nop
    ctx->pc = 0x61a9fcu;
    // NOP
    // 0x61aa00: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x61aa00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x61aa04: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x61aa04u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_61aa08:
    // 0x61aa08: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61aa08u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_61aa0c:
    // 0x61aa0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61aa0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61aa10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61aa10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61aa14: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61aa14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61aa18: 0x3e00008  jr          $ra
    ctx->pc = 0x61AA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA18u;
        // 0x61aa1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AA20u;
}
