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

// Function: FUN_002c3958
// Address: 0x2c3958 - 0x2c3a48
void FUN_002c3958_0x2c3958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3958_0x2c3958");
#endif

    switch (ctx->pc) {
        case 0x2c39d4u: goto label_2c39d4;
        case 0x2c39f4u: goto label_2c39f4;
        case 0x2c3a24u: goto label_2c3a24;
        case 0x2c3a30u: goto label_2c3a30;
        default: break;
    }

    ctx->pc = 0x2c3958u;

    // 0x2c3958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c3958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c395c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c395cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c3964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c3968: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c396c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c396cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3970: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3970u;
    {
        const bool branch_taken_0x2c3970 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3970u;
        // 0x2c3974: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3970) {
            ctx->pc = 0x2C398Cu;
            goto label_2c398c;
        }
    }
    ctx->pc = 0x2C3978u;
    // 0x2c3978: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c3978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c397c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c397cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c3980: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c3980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3984: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3988: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c398c:
    // 0x2c398c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C398Cu;
    {
        const bool branch_taken_0x2c398c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C398Cu;
        // 0x2c3990: 0x938206a9  lbu         $v0, 0x6A9($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c398c) {
            ctx->pc = 0x2C3A30u;
            goto label_2c3a30;
        }
    }
    ctx->pc = 0x2C3994u;
    // 0x2c3994: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C3994u;
    {
        const bool branch_taken_0x2c3994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3994u;
        // 0x2c3998: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3994) {
            ctx->pc = 0x2C3A34u;
            goto label_2c3a34;
        }
    }
    ctx->pc = 0x2C399Cu;
    // 0x2c399c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2c399cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x2c39a0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2c39a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x2c39a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c39a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c39a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c39a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c39ac: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x2c39acu;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x2c39b0: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x2c39b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c39b4: 0x0  nop
    ctx->pc = 0x2c39b4u;
    // NOP
    // 0x2c39b8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2C39B8u;
    {
        const bool branch_taken_0x2c39b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39B8u;
        // 0x2c39bc: 0x2410fffe  addiu       $s0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39b8) {
            ctx->pc = 0x2C39E0u;
            goto label_2c39e0;
        }
    }
    ctx->pc = 0x2C39C0u;
    // 0x2c39c0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c39c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c39c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c39c8: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x2c39c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x2c39cc: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C39CCu;
    SET_GPR_U32(ctx, 31, 0x2C39D4u);
    ctx->pc = 0x2C39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C39CCu;
    // 0x2c39d0: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C39CCu, 0x2C39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C39D4u;
label_2c39d4:
    // 0x2c39d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c39d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c39d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C39D8u;
    {
        const bool branch_taken_0x2c39d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39D8u;
        // 0x2c39dc: 0x701824  and         $v1, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39d8) {
            ctx->pc = 0x2C39FCu;
            goto label_2c39fc;
        }
    }
    ctx->pc = 0x2C39E0u;
label_2c39e0:
    // 0x2c39e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c39e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c39e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c39e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c39e8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c39e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c39ec: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C39ECu;
    SET_GPR_U32(ctx, 31, 0x2C39F4u);
    ctx->pc = 0x2C39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C39ECu;
    // 0x2c39f0: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C39ECu, 0x2C39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C39F4u;
label_2c39f4:
    // 0x2c39f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c39f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c39f8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2c39f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_2c39fc:
    // 0x2c39fc: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2c39fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x2c3a00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2c3a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c3a04: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x2c3a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x2c3a08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2c3a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3a0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2c3a10: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2c3a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x2c3a14: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C3A14u;
    {
        const bool branch_taken_0x2c3a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2C3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A14u;
        // 0x2c3a18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a14) {
            ctx->pc = 0x2C3A34u;
            goto label_2c3a34;
        }
    }
    ctx->pc = 0x2C3A1Cu;
    // 0x2c3a1c: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C3A1Cu;
    SET_GPR_U32(ctx, 31, 0x2C3A24u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C3A1Cu, 0x2C3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A24u;
label_2c3a24:
    // 0x2c3a24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c3a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a28: 0xc15df2c  jal         func_577CB0
    ctx->pc = 0x2C3A28u;
    SET_GPR_U32(ctx, 31, 0x2C3A30u);
    ctx->pc = 0x2C3A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A28u;
    // 0x2c3a2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x577CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577CB0u, 0x2C3A28u, 0x2C3A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A30u;
label_2c3a30:
    // 0x2c3a30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c3a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c3a34:
    // 0x2c3a34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c3a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3a3c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x2c3a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c3a40: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A40u;
        // 0x2c3a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3A48u;
}
