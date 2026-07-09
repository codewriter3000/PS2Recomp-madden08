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

// Function: FUN_004fa448
// Address: 0x4fa448 - 0x4fa4f0
void FUN_004fa448_0x4fa448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fa448_0x4fa448");
#endif

    switch (ctx->pc) {
        case 0x4fa488u: goto label_4fa488;
        case 0x4fa4c0u: goto label_4fa4c0;
        default: break;
    }

    ctx->pc = 0x4fa448u;

    // 0x4fa448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fa448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fa44c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4fa44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4fa450: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fa450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fa454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa45c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4fa45cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4fa460: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x4fa460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4fa464: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4fa464u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fa468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fa46c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fa46cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fa470: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4fa470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4fa474: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4fa474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4fa478: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x4fa478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4fa47c: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x4fa47cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4fa480: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4FA480u;
    SET_GPR_U32(ctx, 31, 0x4FA488u);
    ctx->pc = 0x4FA484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA480u;
    // 0x4fa484: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4FA480u, 0x4FA488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA488u;
label_4fa488:
    // 0x4fa488: 0x8e09031c  lw          $t1, 0x31C($s0)
    ctx->pc = 0x4fa488u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fa48c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4fa48cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4fa490: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4fa490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4fa494: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4fa494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa498: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4fa498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4fa49c: 0x24070099  addiu       $a3, $zero, 0x99
    ctx->pc = 0x4fa49cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x4fa4a0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4fa4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4fa4a4: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4fa4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa4a8: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4fa4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4fa4ac: 0x91220002  lbu         $v0, 0x2($t1)
    ctx->pc = 0x4fa4acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x4fa4b0: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x4fa4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa4b4: 0x91230003  lbu         $v1, 0x3($t1)
    ctx->pc = 0x4fa4b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x4fa4b8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4FA4B8u;
    SET_GPR_U32(ctx, 31, 0x4FA4C0u);
    ctx->pc = 0x4FA4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA4B8u;
    // 0x4fa4bc: 0xa20303fe  sb          $v1, 0x3FE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4FA4B8u, 0x4FA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA4C0u;
label_4fa4c0:
    // 0x4fa4c0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4fa4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4fa4c4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4fa4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4fa4c8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4fa4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4fa4cc: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4fa4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fa4d0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4fa4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4fa4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa4d8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4fa4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4fa4dc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4fa4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fa4e0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4fa4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4fa4e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fa4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA4E8u;
        // 0x4fa4ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA4F0u;
}
