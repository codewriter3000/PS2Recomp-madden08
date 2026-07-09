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

// Function: FUN_005d0f28
// Address: 0x5d0f28 - 0x5d1030
void FUN_005d0f28_0x5d0f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d0f28_0x5d0f28");
#endif

    switch (ctx->pc) {
        case 0x5d0f50u: goto label_5d0f50;
        case 0x5d0f84u: goto label_5d0f84;
        case 0x5d0f98u: goto label_5d0f98;
        case 0x5d0fa0u: goto label_5d0fa0;
        default: break;
    }

    ctx->pc = 0x5d0f28u;

    // 0x5d0f28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d0f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d0f2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5d0f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5d0f30: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5d0f30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5d0f34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d0f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0f38: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5d0f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5d0f3c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d0f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0f40: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5D0F40u;
    {
        const bool branch_taken_0x5d0f40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0F40u;
        // 0x5d0f44: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0f40) {
            ctx->pc = 0x5D1010u;
            goto label_5d1010;
        }
    }
    ctx->pc = 0x5D0F48u;
    // 0x5d0f48: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5D0F48u;
    SET_GPR_U32(ctx, 31, 0x5D0F50u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5D0F48u, 0x5D0F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0F50u;
label_5d0f50:
    // 0x5d0f50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d0f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d0f54: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5d0f54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5d0f58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d0f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d0f5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d0f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d0f60: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5d0f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5d0f64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d0f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0f68: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5d0f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5d0f6c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5d0f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5d0f70: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5d0f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5d0f74: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5d0f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d0f78: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5d0f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d0f7c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D0F7Cu;
    SET_GPR_U32(ctx, 31, 0x5D0F84u);
    ctx->pc = 0x5D0F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0F7Cu;
    // 0x5d0f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D0F7Cu, 0x5D0F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0F84u;
label_5d0f84:
    // 0x5d0f84: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5d0f84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d0f88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d0f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0f8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d0f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0f90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5D0F90u;
    SET_GPR_U32(ctx, 31, 0x5D0F98u);
    ctx->pc = 0x5D0F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0F90u;
    // 0x5d0f94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5D0F90u, 0x5D0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0F98u;
label_5d0f98:
    // 0x5d0f98: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5D0F98u;
    SET_GPR_U32(ctx, 31, 0x5D0FA0u);
    ctx->pc = 0x5D0F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0F98u;
    // 0x5d0f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5D0F98u, 0x5D0FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0FA0u;
label_5d0fa0:
    // 0x5d0fa0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5d0fa0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5d0fa4: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x5d0fa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0fa8: 0x0  nop
    ctx->pc = 0x5d0fa8u;
    // NOP
    // 0x5d0fac: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5D0FACu;
    {
        const bool branch_taken_0x5d0fac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0fac) {
            ctx->pc = 0x5D0FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0FACu;
            // 0x5d0fb0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0FC4u;
            goto label_5d0fc4;
        }
    }
    ctx->pc = 0x5D0FB4u;
    // 0x5d0fb4: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x5d0fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x5d0fb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0fbc: 0x0  nop
    ctx->pc = 0x5d0fbcu;
    // NOP
    // 0x5d0fc0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5d0fc0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_5d0fc4:
    // 0x5d0fc4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5d0fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5d0fc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0fcc: 0x0  nop
    ctx->pc = 0x5d0fccu;
    // NOP
    // 0x5d0fd0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d0fd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0fd4: 0x0  nop
    ctx->pc = 0x5d0fd4u;
    // NOP
    // 0x5d0fd8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5D0FD8u;
    {
        const bool branch_taken_0x5d0fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0fd8) {
            ctx->pc = 0x5D100Cu;
            goto label_5d100c;
        }
    }
    ctx->pc = 0x5D0FE0u;
    // 0x5d0fe0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5d0fe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5d0fe4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5d0fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5d0fe8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d0fe8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d0fec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d0fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d0ff0: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5d0ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5d0ff4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d0ff4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d0ff8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0ffc: 0x0  nop
    ctx->pc = 0x5d0ffcu;
    // NOP
    // 0x5d1000: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d1000u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d1004: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D1004u;
    {
        const bool branch_taken_0x5d1004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1004u;
        // 0x5d1008: 0x46020502  mul.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1004) {
            ctx->pc = 0x5D1010u;
            goto label_5d1010;
        }
    }
    ctx->pc = 0x5D100Cu;
label_5d100c:
    // 0x5d100c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d100cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5d1010:
    // 0x5d1010: 0x0  nop
    ctx->pc = 0x5d1010u;
    // NOP
    // 0x5d1014: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d1014u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x5d1018: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5d1018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d101c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5d101cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d1020: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5d1020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d1024: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5d1024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d1028: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1028u;
        // 0x5d102c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1030u;
}
