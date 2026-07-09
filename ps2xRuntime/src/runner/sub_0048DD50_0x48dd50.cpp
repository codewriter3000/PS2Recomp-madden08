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

// Function: sub_0048DD50
// Address: 0x48dd50 - 0x48de28
void sub_0048DD50_0x48dd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048DD50_0x48dd50");
#endif

    switch (ctx->pc) {
        case 0x48dd98u: goto label_48dd98;
        case 0x48ddb8u: goto label_48ddb8;
        case 0x48ddccu: goto label_48ddcc;
        case 0x48ddd8u: goto label_48ddd8;
        case 0x48dde8u: goto label_48dde8;
        case 0x48ddfcu: goto label_48ddfc;
        default: break;
    }

    ctx->pc = 0x48dd50u;

    // 0x48dd50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x48dd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x48dd54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x48dd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x48dd58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x48dd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x48dd5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48dd5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dd60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x48dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x48dd64: 0x2611008c  addiu       $s1, $s0, 0x8C
    ctx->pc = 0x48dd64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x48dd68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x48dd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x48dd6c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x48dd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x48dd70: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x48dd70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x48dd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48dd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48dd78: 0x26140004  addiu       $s4, $s0, 0x4
    ctx->pc = 0x48dd78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x48dd7c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x48dd7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x48dd80: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x48dd80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x48dd84: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x48dd84u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x48dd88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48dd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48dd8c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48dd8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48dd90: 0xc123718  jal         func_48DC60
    ctx->pc = 0x48DD90u;
    SET_GPR_U32(ctx, 31, 0x48DD98u);
    ctx->pc = 0x48DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DD90u;
    // 0x48dd94: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DC60u, 0x48DD90u, 0x48DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DD98u;
label_48dd98:
    // 0x48dd98: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x48dd98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x48dd9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x48dd9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dda0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x48dda0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x48dda4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48dda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dda8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x48dda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x48ddacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddb0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x48DDB0u;
    SET_GPR_U32(ctx, 31, 0x48DDB8u);
    ctx->pc = 0x48DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DDB0u;
    // 0x48ddb4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x48DDB0u, 0x48DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DDB8u;
label_48ddb8:
    // 0x48ddb8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x48ddb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddbc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x48ddbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddc0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x48ddc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddc4: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x48DDC4u;
    SET_GPR_U32(ctx, 31, 0x48DDCCu);
    ctx->pc = 0x48DDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DDC4u;
    // 0x48ddc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x48DDC4u, 0x48DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DDCCu;
label_48ddcc:
    // 0x48ddcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48ddccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddd0: 0xc12378a  jal         func_48DE28
    ctx->pc = 0x48DDD0u;
    SET_GPR_U32(ctx, 31, 0x48DDD8u);
    ctx->pc = 0x48DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DDD0u;
    // 0x48ddd4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DE28u, 0x48DDD0u, 0x48DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DDD8u;
label_48ddd8:
    // 0x48ddd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48ddd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dddc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x48dddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dde0: 0xc1ea9f4  jal         func_7AA7D0
    ctx->pc = 0x48DDE0u;
    SET_GPR_U32(ctx, 31, 0x48DDE8u);
    ctx->pc = 0x48DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DDE0u;
    // 0x48dde4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA7D0u, 0x48DDE0u, 0x48DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DDE8u;
label_48dde8:
    // 0x48dde8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x48dde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x48ddecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddf0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x48ddf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ddf4: 0xc1e9788  jal         func_7A5E20
    ctx->pc = 0x48DDF4u;
    SET_GPR_U32(ctx, 31, 0x48DDFCu);
    ctx->pc = 0x48DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DDF4u;
    // 0x48ddf8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E20u, 0x48DDF4u, 0x48DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DDFCu;
label_48ddfc:
    // 0x48ddfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x48ddfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48de00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x48de00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48de04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x48de04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48de08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x48de08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48de0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x48de0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48de10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48de10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48de14: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x48de14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x48de18: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x48de18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48de1c: 0x3e00008  jr          $ra
    ctx->pc = 0x48DE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DE1Cu;
        // 0x48de20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DE24u;
    // 0x48de24: 0x0  nop
    ctx->pc = 0x48de24u;
    // NOP
}
