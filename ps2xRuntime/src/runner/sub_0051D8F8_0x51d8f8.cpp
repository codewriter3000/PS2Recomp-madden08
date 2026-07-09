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

// Function: sub_0051D8F8
// Address: 0x51d8f8 - 0x51da38
void sub_0051D8F8_0x51d8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D8F8_0x51d8f8");
#endif

    switch (ctx->pc) {
        case 0x51d930u: goto label_51d930;
        case 0x51d9c0u: goto label_51d9c0;
        case 0x51d9d0u: goto label_51d9d0;
        case 0x51d9e8u: goto label_51d9e8;
        case 0x51d9fcu: goto label_51d9fc;
        case 0x51da04u: goto label_51da04;
        default: break;
    }

    ctx->pc = 0x51d8f8u;

    // 0x51d8f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x51d8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51d8fc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x51d8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x51d900: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x51d900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x51d904: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51d904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51d908: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51d908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51d90c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51d90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51d910: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51d910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51d914: 0x8f948d10  lw          $s4, -0x72F0($gp)
    ctx->pc = 0x51d914u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51d918: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x51d918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x51d91c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x51D91Cu;
    {
        const bool branch_taken_0x51d91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D91Cu;
        // 0x51d920: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d91c) {
            ctx->pc = 0x51DA14u;
            goto label_51da14;
        }
    }
    ctx->pc = 0x51D924u;
    // 0x51d924: 0x2690003c  addiu       $s0, $s4, 0x3C
    ctx->pc = 0x51d924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    // 0x51d928: 0x26910020  addiu       $s1, $s4, 0x20
    ctx->pc = 0x51d928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x51d92c: 0x26920008  addiu       $s2, $s4, 0x8
    ctx->pc = 0x51d92cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_51d930:
    // 0x51d930: 0xc608ffd8  lwc1        $f8, -0x28($s0)
    ctx->pc = 0x51d930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x51d934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d938: 0xc609ffdc  lwc1        $f9, -0x24($s0)
    ctx->pc = 0x51d938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x51d93c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x51d93cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x51d940: 0xc604fff4  lwc1        $f4, -0xC($s0)
    ctx->pc = 0x51d940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x51d944: 0x46004207  neg.s       $f8, $f8
    ctx->pc = 0x51d944u;
    ctx->f[8] = FPU_NEG_S(ctx->f[8]);
    // 0x51d948: 0xc605fff8  lwc1        $f5, -0x8($s0)
    ctx->pc = 0x51d948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x51d94c: 0x46004a47  neg.s       $f9, $f9
    ctx->pc = 0x51d94cu;
    ctx->f[9] = FPU_NEG_S(ctx->f[9]);
    // 0x51d950: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x51d950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x51d954: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x51d954u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x51d958: 0xc6070024  lwc1        $f7, 0x24($s0)
    ctx->pc = 0x51d958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x51d95c: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x51d95cu;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x51d960: 0xc603003c  lwc1        $f3, 0x3C($s0)
    ctx->pc = 0x51d960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51d964: 0x46003187  neg.s       $f6, $f6
    ctx->pc = 0x51d964u;
    ctx->f[6] = FPU_NEG_S(ctx->f[6]);
    // 0x51d968: 0xc6020040  lwc1        $f2, 0x40($s0)
    ctx->pc = 0x51d968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51d96c: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x51d96cu;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
    // 0x51d970: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x51d970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d974: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x51d974u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x51d978: 0xc6000064  lwc1        $f0, 0x64($s0)
    ctx->pc = 0x51d978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d97c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x51d97cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x51d980: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x51d980u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x51d984: 0xe608ffd8  swc1        $f8, -0x28($s0)
    ctx->pc = 0x51d984u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967256), bits); }
    // 0x51d988: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51d988u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51d98c: 0xe609ffdc  swc1        $f9, -0x24($s0)
    ctx->pc = 0x51d98cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967260), bits); }
    // 0x51d990: 0xe604fff4  swc1        $f4, -0xC($s0)
    ctx->pc = 0x51d990u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967284), bits); }
    // 0x51d994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51d994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d998: 0xe605fff8  swc1        $f5, -0x8($s0)
    ctx->pc = 0x51d998u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), bits); }
    // 0x51d99c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51d99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9a0: 0xe6060020  swc1        $f6, 0x20($s0)
    ctx->pc = 0x51d9a0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x51d9a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x51d9a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x51d9a8: 0xe6070024  swc1        $f7, 0x24($s0)
    ctx->pc = 0x51d9a8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x51d9ac: 0xe603003c  swc1        $f3, 0x3C($s0)
    ctx->pc = 0x51d9acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x51d9b0: 0xe6020040  swc1        $f2, 0x40($s0)
    ctx->pc = 0x51d9b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x51d9b4: 0xe6010060  swc1        $f1, 0x60($s0)
    ctx->pc = 0x51d9b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x51d9b8: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51D9B8u;
    SET_GPR_U32(ctx, 31, 0x51D9C0u);
    ctx->pc = 0x51D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D9B8u;
    // 0x51d9bc: 0xe6000064  swc1        $f0, 0x64($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51D9B8u, 0x51D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D9C0u;
label_51d9c0:
    // 0x51d9c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51d9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51d9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9c8: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51D9C8u;
    SET_GPR_U32(ctx, 31, 0x51D9D0u);
    ctx->pc = 0x51D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D9C8u;
    // 0x51d9cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51D9C8u, 0x51D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D9D0u;
label_51d9d0:
    // 0x51d9d0: 0x263100f4  addiu       $s1, $s1, 0xF4
    ctx->pc = 0x51d9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x51d9d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51d9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9d8: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x51d9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x51d9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51d9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9e0: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51D9E0u;
    SET_GPR_U32(ctx, 31, 0x51D9E8u);
    ctx->pc = 0x51D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D9E0u;
    // 0x51d9e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51D9E0u, 0x51D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D9E8u;
label_51d9e8:
    // 0x51d9e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51d9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51d9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51d9f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d9f4: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51D9F4u;
    SET_GPR_U32(ctx, 31, 0x51D9FCu);
    ctx->pc = 0x51D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D9F4u;
    // 0x51d9f8: 0x261000f4  addiu       $s0, $s0, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51D9F4u, 0x51D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D9FCu;
label_51d9fc:
    // 0x51d9fc: 0xc1480c8  jal         func_520320
    ctx->pc = 0x51D9FCu;
    SET_GPR_U32(ctx, 31, 0x51DA04u);
    ctx->pc = 0x51DA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D9FCu;
    // 0x51da00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520320u, 0x51D9FCu, 0x51DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DA04u;
label_51da04:
    // 0x51da04: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x51da04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x51da08: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x51da08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51da0c: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x51DA0Cu;
    {
        const bool branch_taken_0x51da0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DA0Cu;
        // 0x51da10: 0x265200f4  addiu       $s2, $s2, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51da0c) {
            ctx->pc = 0x51D930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51d930;
        }
    }
    ctx->pc = 0x51DA14u;
label_51da14:
    // 0x51da14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51da14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51da18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51da18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51da1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51da1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51da20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x51da20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51da24: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x51da24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51da28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51da28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51da2c: 0x3e00008  jr          $ra
    ctx->pc = 0x51DA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51DA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DA2Cu;
        // 0x51da30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51DA34u;
    // 0x51da34: 0x0  nop
    ctx->pc = 0x51da34u;
    // NOP
}
