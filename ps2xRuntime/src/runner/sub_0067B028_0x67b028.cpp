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

// Function: sub_0067B028
// Address: 0x67b028 - 0x67b0f0
void sub_0067B028_0x67b028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067B028_0x67b028");
#endif

    switch (ctx->pc) {
        case 0x67b040u: goto label_67b040;
        case 0x67b060u: goto label_67b060;
        case 0x67b0c0u: goto label_67b0c0;
        case 0x67b0d4u: goto label_67b0d4;
        default: break;
    }

    ctx->pc = 0x67b028u;

    // 0x67b028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67b028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67b02c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67b02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67b030: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67b034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67b034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67b038: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x67B038u;
    SET_GPR_U32(ctx, 31, 0x67B040u);
    ctx->pc = 0x67B03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B038u;
    // 0x67b03c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x67B038u, 0x67B040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B040u;
label_67b040:
    // 0x67b040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67b040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b044: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67b044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67b048: 0x24a58b88  addiu       $a1, $a1, -0x7478
    ctx->pc = 0x67b048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937480));
    // 0x67b04c: 0xaf90a5a8  sw          $s0, -0x5A58($gp)
    ctx->pc = 0x67b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944168), GPR_U32(ctx, 16));
    // 0x67b050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67b050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b054: 0x2787a5cc  addiu       $a3, $gp, -0x5A34
    ctx->pc = 0x67b054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944204));
    // 0x67b058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67B058u;
    SET_GPR_U32(ctx, 31, 0x67B060u);
    ctx->pc = 0x67B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B058u;
    // 0x67b05c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67B058u, 0x67B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B060u;
label_67b060:
    // 0x67b060: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67b060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b064: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x67b064u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67b068: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x67B068u;
    {
        const bool branch_taken_0x67b068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B068u;
        // 0x67b06c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b068) {
            ctx->pc = 0x67B0D8u;
            goto label_67b0d8;
        }
    }
    ctx->pc = 0x67B070u;
    // 0x67b070: 0x5620001a  bnel        $s1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x67B070u;
    {
        const bool branch_taken_0x67b070 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x67b070) {
            ctx->pc = 0x67B074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67B070u;
            // 0x67b074: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67B0DCu;
            goto label_67b0dc;
        }
    }
    ctx->pc = 0x67B078u;
    // 0x67b078: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67B078u;
    {
        const bool branch_taken_0x67b078 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x67B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B078u;
        // 0x67b07c: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b078) {
            ctx->pc = 0x67B094u;
            goto label_67b094;
        }
    }
    ctx->pc = 0x67B080u;
    // 0x67b080: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x67b080u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b084: 0x0  nop
    ctx->pc = 0x67b084u;
    // NOP
    // 0x67b088: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67b088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67b08c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x67B08Cu;
    {
        const bool branch_taken_0x67b08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b08c) {
            ctx->pc = 0x67B0ACu;
            goto label_67b0ac;
        }
    }
    ctx->pc = 0x67B094u;
label_67b094:
    // 0x67b094: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x67b094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x67b098: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x67b098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x67b09c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x67b09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b0a0: 0x0  nop
    ctx->pc = 0x67b0a0u;
    // NOP
    // 0x67b0a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67b0a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67b0a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x67b0a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_67b0ac:
    // 0x67b0ac: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x67b0acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x67b0b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x67b0b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x67b0b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x67b0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67b0b8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67B0B8u;
    SET_GPR_U32(ctx, 31, 0x67B0C0u);
    ctx->pc = 0x67B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B0B8u;
    // 0x67b0bc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67B0B8u, 0x67B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B0C0u;
label_67b0c0:
    // 0x67b0c0: 0x3c044e49  lui         $a0, 0x4E49
    ctx->pc = 0x67b0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20041 << 16));
    // 0x67b0c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67b0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b0c8: 0xaf82a5cc  sw          $v0, -0x5A34($gp)
    ctx->pc = 0x67b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944204), GPR_U32(ctx, 2));
    // 0x67b0cc: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x67B0CCu;
    SET_GPR_U32(ctx, 31, 0x67B0D4u);
    ctx->pc = 0x67B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B0CCu;
    // 0x67b0d0: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x67B0CCu, 0x67B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B0D4u;
label_67b0d4:
    // 0x67b0d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x67b0d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_67b0d8:
    // 0x67b0d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67b0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67b0dc:
    // 0x67b0dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67b0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67b0e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67b0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67b0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x67B0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B0E4u;
        // 0x67b0e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B0ECu;
    // 0x67b0ec: 0x0  nop
    ctx->pc = 0x67b0ecu;
    // NOP
}
