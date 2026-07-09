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

// Function: sub_0062F650
// Address: 0x62f650 - 0x62f738
void sub_0062F650_0x62f650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062F650_0x62f650");
#endif

    switch (ctx->pc) {
        case 0x62f6b0u: goto label_62f6b0;
        case 0x62f6ccu: goto label_62f6cc;
        default: break;
    }

    ctx->pc = 0x62f650u;

    // 0x62f650: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x62f650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x62f654: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x62f654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x62f658: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x62f658u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x62f65c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62f65cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62f660: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62f664: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62f668: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62f668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f66c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62f670: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x62f670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f674: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62f678: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62f678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f67c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x62f67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62f680: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x62f680u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f684: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x62f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x62f688: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x62f688u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f68c: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x62f68cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x62f690: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x62f690u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f694: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x62f694u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x62f698: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x62f698u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x62f69c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62f69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62f6a0: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x62f6a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x62f6a4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x62f6a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x62f6a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62f6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f6ac: 0x0  nop
    ctx->pc = 0x62f6acu;
    // NOP
label_62f6b0:
    // 0x62f6b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62f6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f6b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x62f6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f6b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x62f6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f6bc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x62f6bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x62f6c0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x62f6c0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x62f6c4: 0xc18bdce  jal         func_62F738
    ctx->pc = 0x62F6C4u;
    SET_GPR_U32(ctx, 31, 0x62F6CCu);
    ctx->pc = 0x62F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F6C4u;
    // 0x62f6c8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F738u, 0x62F6C4u, 0x62F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F6CCu;
label_62f6cc:
    // 0x62f6cc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62F6CCu;
    {
        const bool branch_taken_0x62f6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F6CCu;
        // 0x62f6d0: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f6cc) {
            ctx->pc = 0x62F6F0u;
            goto label_62f6f0;
        }
    }
    ctx->pc = 0x62F6D4u;
    // 0x62f6d4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x62f6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f6d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62f6d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f6dc: 0x0  nop
    ctx->pc = 0x62f6dcu;
    // NOP
    // 0x62f6e0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x62F6E0u;
    {
        const bool branch_taken_0x62f6e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62f6e0) {
            ctx->pc = 0x62F6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62F6E0u;
            // 0x62f6e4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62F6F4u;
            goto label_62f6f4;
        }
    }
    ctx->pc = 0x62F6E8u;
    // 0x62f6e8: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x62f6e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x62f6ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62f6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_62f6f0:
    // 0x62f6f0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x62f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_62f6f4:
    // 0x62f6f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x62f6f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62f6f8: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x62f6f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62f6fc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x62F6FCu;
    {
        const bool branch_taken_0x62f6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F6FCu;
        // 0x62f700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f6fc) {
            ctx->pc = 0x62F6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f6b0;
        }
    }
    ctx->pc = 0x62F704u;
    // 0x62f704: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x62f704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f708: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62f708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62f70c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62f70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62f710: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62f710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62f714: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62f714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62f718: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62f718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62f71c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x62f71cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62f720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62f720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62f724: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x62f724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62f728: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x62f728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62f72c: 0x3e00008  jr          $ra
    ctx->pc = 0x62F72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F72Cu;
        // 0x62f730: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F734u;
    // 0x62f734: 0x0  nop
    ctx->pc = 0x62f734u;
    // NOP
}
