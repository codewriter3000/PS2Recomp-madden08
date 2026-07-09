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

// Function: sub_0075D890
// Address: 0x75d890 - 0x75d990
void sub_0075D890_0x75d890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D890_0x75d890");
#endif

    switch (ctx->pc) {
        case 0x75d908u: goto label_75d908;
        case 0x75d930u: goto label_75d930;
        case 0x75d94cu: goto label_75d94c;
        default: break;
    }

    ctx->pc = 0x75d890u;

    // 0x75d890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75d890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75d894: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x75d894u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x75d898: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x75d898u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x75d89c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75d89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75d8a0: 0x460da834  c.lt.s      $f21, $f13
    ctx->pc = 0x75d8a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d8a4: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x75d8a4u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75d8a8: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x75d8a8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75d8ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d8b0: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x75d8b0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75d8b4: 0x460066c6  mov.s       $f27, $f12
    ctx->pc = 0x75d8b4u;
    ctx->f[27] = FPU_MOV_S(ctx->f[12]);
    // 0x75d8b8: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x75d8b8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75d8bc: 0x46007686  mov.s       $f26, $f14
    ctx->pc = 0x75d8bcu;
    ctx->f[26] = FPU_MOV_S(ctx->f[14]);
    // 0x75d8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d8c4: 0x46008646  mov.s       $f25, $f16
    ctx->pc = 0x75d8c4u;
    ctx->f[25] = FPU_MOV_S(ctx->f[16]);
    // 0x75d8c8: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x75d8c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75d8cc: 0x46008e06  mov.s       $f24, $f17
    ctx->pc = 0x75d8ccu;
    ctx->f[24] = FPU_MOV_S(ctx->f[17]);
    // 0x75d8d0: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x75d8d0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75d8d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x75D8D4u;
    {
        const bool branch_taken_0x75d8d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D8D4u;
        // 0x75d8d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d8d4) {
            ctx->pc = 0x75D8E8u;
            goto label_75d8e8;
        }
    }
    ctx->pc = 0x75D8DCu;
    // 0x75d8dc: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x75d8dcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
    // 0x75d8e0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x75d8e0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x75d8e4: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x75d8e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_75d8e8:
    // 0x75d8e8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x75d8e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x75d8ec: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x75d8ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d8f0: 0x0  nop
    ctx->pc = 0x75d8f0u;
    // NOP
    // 0x75d8f4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x75D8F4u;
    {
        const bool branch_taken_0x75d8f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D8F4u;
        // 0x75d8f8: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d8f4) {
            ctx->pc = 0x75D95Cu;
            goto label_75d95c;
        }
    }
    ctx->pc = 0x75D8FCu;
    // 0x75d8fc: 0x3c01c100  lui         $at, 0xC100
    ctx->pc = 0x75d8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49408 << 16));
    // 0x75d900: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x75d900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75d904: 0x4619a500  add.s       $f20, $f20, $f25
    ctx->pc = 0x75d904u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
label_75d908:
    // 0x75d908: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x75d908u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d90c: 0x0  nop
    ctx->pc = 0x75d90cu;
    // NOP
    // 0x75d910: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x75D910u;
    {
        const bool branch_taken_0x75d910 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75d910) {
            ctx->pc = 0x75D914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D910u;
            // 0x75d914: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D918u;
            goto label_75d918;
        }
    }
    ctx->pc = 0x75D918u;
label_75d918:
    // 0x75d918: 0x4616a341  sub.s       $f13, $f20, $f22
    ctx->pc = 0x75d918u;
    ctx->f[13] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x75d91c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75d91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d920: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x75d920u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x75d924: 0x46186b42  mul.s       $f13, $f13, $f24
    ctx->pc = 0x75d924u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[24]);
    // 0x75d928: 0xc1d752a  jal         func_75D4A8
    ctx->pc = 0x75D928u;
    SET_GPR_U32(ctx, 31, 0x75D930u);
    ctx->pc = 0x75D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D928u;
    // 0x75d92c: 0x46176b40  add.s       $f13, $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4A8u, 0x75D928u, 0x75D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D930u;
label_75d930:
    // 0x75d930: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75d930u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75d934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d938: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75d938u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75d93c: 0x4600d386  mov.s       $f14, $f26
    ctx->pc = 0x75d93cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[26]);
    // 0x75d940: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x75d940u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x75d944: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75D944u;
    SET_GPR_U32(ctx, 31, 0x75D94Cu);
    ctx->pc = 0x75D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D944u;
    // 0x75d948: 0x4600a586  mov.s       $f22, $f20 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75D944u, 0x75D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D94Cu;
label_75d94c:
    // 0x75d94c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x75d94cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75d950: 0x0  nop
    ctx->pc = 0x75d950u;
    // NOP
    // 0x75d954: 0x4503ffec  bc1tl       . + 4 + (-0x14 << 2)
    ctx->pc = 0x75D954u;
    {
        const bool branch_taken_0x75d954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75d954) {
            ctx->pc = 0x75D958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D954u;
            // 0x75d958: 0x4619a500  add.s       $f20, $f20, $f25 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d908;
        }
    }
    ctx->pc = 0x75D95Cu;
label_75d95c:
    // 0x75d95c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75d95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d964: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x75d964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75d968: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x75d968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75d96c: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x75d96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75d970: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x75d970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75d974: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x75d974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75d978: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x75d978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75d97c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x75d97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75d980: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x75d980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75d984: 0x3e00008  jr          $ra
    ctx->pc = 0x75D984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D984u;
        // 0x75d988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D98Cu;
    // 0x75d98c: 0x0  nop
    ctx->pc = 0x75d98cu;
    // NOP
}
