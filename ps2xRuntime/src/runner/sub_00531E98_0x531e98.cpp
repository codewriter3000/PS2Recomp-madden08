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

// Function: sub_00531E98
// Address: 0x531e98 - 0x531f90
void sub_00531E98_0x531e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00531E98_0x531e98");
#endif

    switch (ctx->pc) {
        case 0x531ef0u: goto label_531ef0;
        case 0x531f00u: goto label_531f00;
        case 0x531f2cu: goto label_531f2c;
        default: break;
    }

    ctx->pc = 0x531e98u;

    // 0x531e98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x531e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x531e9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x531e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x531ea0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x531ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x531ea4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x531ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531ea8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x531ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x531eac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x531eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531eb0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x531eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x531eb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x531eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x531eb8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x531eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x531ebc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x531ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x531ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x531ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x531ec4: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x531ec4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x531ec8: 0x9622013c  lhu         $v0, 0x13C($s1)
    ctx->pc = 0x531ec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x531ecc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x531ECCu;
    {
        const bool branch_taken_0x531ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531ECCu;
        // 0x531ed0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531ecc) {
            ctx->pc = 0x531F5Cu;
            goto label_531f5c;
        }
    }
    ctx->pc = 0x531ED4u;
    // 0x531ed4: 0x3c013efa  lui         $at, 0x3EFA
    ctx->pc = 0x531ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16122 << 16));
    // 0x531ed8: 0x3421e147  ori         $at, $at, 0xE147
    ctx->pc = 0x531ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57671);
    // 0x531edc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x531edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x531ee0: 0x26360064  addiu       $s6, $s1, 0x64
    ctx->pc = 0x531ee0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x531ee4: 0x263500d0  addiu       $s5, $s1, 0xD0
    ctx->pc = 0x531ee4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x531ee8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x531ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x531eec: 0x0  nop
    ctx->pc = 0x531eecu;
    // NOP
label_531ef0:
    // 0x531ef0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x531ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531ef4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x531EF4u;
    {
        const bool branch_taken_0x531ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531EF4u;
        // 0x531ef8: 0x2c29021  addu        $s2, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531ef4) {
            ctx->pc = 0x531F04u;
            goto label_531f04;
        }
    }
    ctx->pc = 0x531EFCu;
    // 0x531efc: 0x0  nop
    ctx->pc = 0x531efcu;
    // NOP
label_531f00:
    // 0x531f00: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x531f00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_531f04:
    // 0x531f04: 0x9622013e  lhu         $v0, 0x13E($s1)
    ctx->pc = 0x531f04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 318)));
    // 0x531f08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x531f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x531f0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x531F0Cu;
    {
        const bool branch_taken_0x531f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531F0Cu;
        // 0x531f10: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531f0c) {
            ctx->pc = 0x531F40u;
            goto label_531f40;
        }
    }
    ctx->pc = 0x531F14u;
    // 0x531f14: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x531f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x531f18: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x531f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x531f1c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x531f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531f20: 0x248401b0  addiu       $a0, $a0, 0x1B0
    ctx->pc = 0x531f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x531f24: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x531F24u;
    SET_GPR_U32(ctx, 31, 0x531F2Cu);
    ctx->pc = 0x531F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531F24u;
    // 0x531f28: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x531F24u, 0x531F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531F2Cu;
label_531f2c:
    // 0x531f2c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x531f2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x531f30: 0x0  nop
    ctx->pc = 0x531f30u;
    // NOP
    // 0x531f34: 0x4500fff2  bc1f        . + 4 + (-0xE << 2)
    ctx->pc = 0x531F34u;
    {
        const bool branch_taken_0x531f34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x531F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531F34u;
        // 0x531f38: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531f34) {
            ctx->pc = 0x531F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531f00;
        }
    }
    ctx->pc = 0x531F3Cu;
    // 0x531f3c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x531f3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_531f40:
    // 0x531f40: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x531F40u;
    {
        const bool branch_taken_0x531f40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x531F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531F40u;
        // 0x531f44: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531f40) {
            ctx->pc = 0x531F5Cu;
            goto label_531f5c;
        }
    }
    ctx->pc = 0x531F48u;
    // 0x531f48: 0x9622013c  lhu         $v0, 0x13C($s1)
    ctx->pc = 0x531f48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x531f4c: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x531f4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x531f50: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x531f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x531f54: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x531F54u;
    {
        const bool branch_taken_0x531f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531F54u;
        // 0x531f58: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531f54) {
            ctx->pc = 0x531EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531ef0;
        }
    }
    ctx->pc = 0x531F5Cu;
label_531f5c:
    // 0x531f5c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x531f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531f60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x531f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x531f64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x531f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x531f68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x531f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x531f6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x531f6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x531f70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x531f70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x531f74: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x531f74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x531f78: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x531f78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x531f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x531f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x531f80: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x531f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x531f84: 0x3e00008  jr          $ra
    ctx->pc = 0x531F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531F84u;
        // 0x531f88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531F8Cu;
    // 0x531f8c: 0x0  nop
    ctx->pc = 0x531f8cu;
    // NOP
}
