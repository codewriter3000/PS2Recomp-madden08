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

// Function: FUN_005dc1a8
// Address: 0x5dc1a8 - 0x5dc258
void FUN_005dc1a8_0x5dc1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc1a8_0x5dc1a8");
#endif

    switch (ctx->pc) {
        case 0x5dc1e4u: goto label_5dc1e4;
        case 0x5dc20cu: goto label_5dc20c;
        case 0x5dc224u: goto label_5dc224;
        default: break;
    }

    ctx->pc = 0x5dc1a8u;

    // 0x5dc1a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc1ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc1c0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc1c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc1c4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5dc1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc1c8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc1cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc1ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc1d0: 0x0  nop
    ctx->pc = 0x5dc1d0u;
    // NOP
    // 0x5dc1d4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5DC1D4u;
    {
        const bool branch_taken_0x5dc1d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc1d4) {
            ctx->pc = 0x5DC1F4u;
            goto label_5dc1f4;
        }
    }
    ctx->pc = 0x5DC1DCu;
    // 0x5dc1dc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5DC1DCu;
    SET_GPR_U32(ctx, 31, 0x5DC1E4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5DC1DCu, 0x5DC1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC1E4u;
label_5dc1e4:
    // 0x5dc1e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC1E4u;
    {
        const bool branch_taken_0x5dc1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dc1e4) {
            ctx->pc = 0x5DC1F4u;
            goto label_5dc1f4;
        }
    }
    ctx->pc = 0x5DC1ECu;
    // 0x5dc1ec: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5dc1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc1f0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5dc1f4:
    // 0x5dc1f4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc1f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc1f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc1fc: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc200: 0x92240021  lbu         $a0, 0x21($s1)
    ctx->pc = 0x5dc200u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5dc204: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC204u;
    SET_GPR_U32(ctx, 31, 0x5DC20Cu);
    ctx->pc = 0x5DC208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC204u;
    // 0x5dc208: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC204u, 0x5DC20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC20Cu;
label_5dc20c:
    // 0x5dc20c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc20cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc210: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5dc210u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5dc214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dc214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dc218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc21c: 0xc176d82  jal         func_5DB608
    ctx->pc = 0x5DC21Cu;
    SET_GPR_U32(ctx, 31, 0x5DC224u);
    ctx->pc = 0x5DC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC21Cu;
    // 0x5dc220: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB608u, 0x5DC21Cu, 0x5DC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC224u;
label_5dc224:
    // 0x5dc224: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5dc224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5dc228: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DC228u;
    {
        const bool branch_taken_0x5dc228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dc228) {
            ctx->pc = 0x5DC22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC228u;
            // 0x5dc22c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC244u;
            goto label_5dc244;
        }
    }
    ctx->pc = 0x5DC230u;
    // 0x5dc230: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5dc230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5dc234: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC234u;
    {
        const bool branch_taken_0x5dc234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC234u;
        // 0x5dc238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc234) {
            ctx->pc = 0x5DC240u;
            goto label_5dc240;
        }
    }
    ctx->pc = 0x5DC23Cu;
    // 0x5dc23c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_5dc240:
    // 0x5dc240: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc244:
    // 0x5dc244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc24c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc250: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC250u;
        // 0x5dc254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC258u;
}
