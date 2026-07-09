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

// Function: FUN_005dc070
// Address: 0x5dc070 - 0x5dc118
void FUN_005dc070_0x5dc070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc070_0x5dc070");
#endif

    switch (ctx->pc) {
        case 0x5dc0a4u: goto label_5dc0a4;
        default: break;
    }

    ctx->pc = 0x5dc070u;

    // 0x5dc070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc074: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc07c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc080: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc080u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc084: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dc084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc08c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc090: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc094: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x5dc094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc098: 0x92040021  lbu         $a0, 0x21($s0)
    ctx->pc = 0x5dc098u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x5dc09c: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC09Cu;
    SET_GPR_U32(ctx, 31, 0x5DC0A4u);
    ctx->pc = 0x5DC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC09Cu;
    // 0x5dc0a0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC09Cu, 0x5DC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC0A4u;
label_5dc0a4:
    // 0x5dc0a4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc0a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dc0a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc0ac: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5dc0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc0b0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC0B0u;
    {
        const bool branch_taken_0x5dc0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0B0u;
        // 0x5dc0b4: 0x82020024  lb          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0b0) {
            ctx->pc = 0x5DC0D4u;
            goto label_5dc0d4;
        }
    }
    ctx->pc = 0x5DC0B8u;
    // 0x5dc0b8: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DC0B8u;
    {
        const bool branch_taken_0x5dc0b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0B8u;
        // 0x5dc0bc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0b8) {
            ctx->pc = 0x5DC0E8u;
            goto label_5dc0e8;
        }
    }
    ctx->pc = 0x5DC0C0u;
    // 0x5dc0c0: 0xe634000c  swc1        $f20, 0xC($s1)
    ctx->pc = 0x5dc0c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5dc0c4: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x5dc0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x5dc0c8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x5dc0c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5dc0cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5DC0CCu;
    {
        const bool branch_taken_0x5dc0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0CCu;
        // 0x5dc0d0: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0cc) {
            ctx->pc = 0x5DC100u;
            goto label_5dc100;
        }
    }
    ctx->pc = 0x5DC0D4u;
label_5dc0d4:
    // 0x5dc0d4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC0D4u;
    {
        const bool branch_taken_0x5dc0d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0D4u;
        // 0x5dc0d8: 0x92030024  lbu         $v1, 0x24($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0d4) {
            ctx->pc = 0x5DC0E8u;
            goto label_5dc0e8;
        }
    }
    ctx->pc = 0x5DC0DCu;
    // 0x5dc0dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc0e0: 0xa2230014  sb          $v1, 0x14($s1)
    ctx->pc = 0x5dc0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x5dc0e4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc0e8:
    // 0x5dc0e8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5dc0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc0ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc0f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC0F0u;
    {
        const bool branch_taken_0x5dc0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0F0u;
        // 0x5dc0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0f0) {
            ctx->pc = 0x5DC104u;
            goto label_5dc104;
        }
    }
    ctx->pc = 0x5DC0F8u;
    // 0x5dc0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc0fc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc100:
    // 0x5dc100: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc104:
    // 0x5dc104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc10c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc110: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC110u;
        // 0x5dc114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC118u;
}
