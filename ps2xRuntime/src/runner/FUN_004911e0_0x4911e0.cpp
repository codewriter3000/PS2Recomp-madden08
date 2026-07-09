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

// Function: FUN_004911e0
// Address: 0x4911e0 - 0x4912e8
void FUN_004911e0_0x4911e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004911e0_0x4911e0");
#endif

    switch (ctx->pc) {
        case 0x491218u: goto label_491218;
        case 0x49127cu: goto label_49127c;
        case 0x49128cu: goto label_49128c;
        case 0x49129cu: goto label_49129c;
        case 0x4912acu: goto label_4912ac;
        default: break;
    }

    ctx->pc = 0x4911e0u;

    // 0x4911e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4911e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4911e4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4911e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4911e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4911e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4911ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4911ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4911f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4911f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4911f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4911f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4911f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4911f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4911fc: 0x8f9489f4  lw          $s4, -0x760C($gp)
    ctx->pc = 0x4911fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x491200: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x491200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x491204: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x491204u;
    {
        const bool branch_taken_0x491204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x491208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491204u;
        // 0x491208: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491204) {
            ctx->pc = 0x4912C8u;
            goto label_4912c8;
        }
    }
    ctx->pc = 0x49120Cu;
    // 0x49120c: 0x26900050  addiu       $s0, $s4, 0x50
    ctx->pc = 0x49120cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x491210: 0x26920034  addiu       $s2, $s4, 0x34
    ctx->pc = 0x491210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x491214: 0x26910018  addiu       $s1, $s4, 0x18
    ctx->pc = 0x491214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
label_491218:
    // 0x491218: 0x8e02ffb4  lw          $v0, -0x4C($s0)
    ctx->pc = 0x491218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967220)));
    // 0x49121c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x49121Cu;
    {
        const bool branch_taken_0x49121c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x491220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49121Cu;
        // 0x491220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49121c) {
            ctx->pc = 0x4912ACu;
            goto label_4912ac;
        }
    }
    ctx->pc = 0x491224u;
    // 0x491224: 0xc604ffbc  lwc1        $f4, -0x44($s0)
    ctx->pc = 0x491224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x491228: 0xc605ffc0  lwc1        $f5, -0x40($s0)
    ctx->pc = 0x491228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x49122c: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x49122cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x491230: 0xc601ffd8  lwc1        $f1, -0x28($s0)
    ctx->pc = 0x491230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x491234: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x491234u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x491238: 0xc602ffdc  lwc1        $f2, -0x24($s0)
    ctx->pc = 0x491238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49123c: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x49123cu;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x491240: 0xc603fff4  lwc1        $f3, -0xC($s0)
    ctx->pc = 0x491240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x491244: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x491244u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x491248: 0xc600fff8  lwc1        $f0, -0x8($s0)
    ctx->pc = 0x491248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49124c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x49124cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x491250: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x491250u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x491254: 0xe604ffbc  swc1        $f4, -0x44($s0)
    ctx->pc = 0x491254u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967228), bits); }
    // 0x491258: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x491258u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x49125c: 0xe605ffc0  swc1        $f5, -0x40($s0)
    ctx->pc = 0x49125cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967232), bits); }
    // 0x491260: 0xe601ffd8  swc1        $f1, -0x28($s0)
    ctx->pc = 0x491260u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967256), bits); }
    // 0x491264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x491264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491268: 0xe602ffdc  swc1        $f2, -0x24($s0)
    ctx->pc = 0x491268u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967260), bits); }
    // 0x49126c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49126cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491270: 0xe603fff4  swc1        $f3, -0xC($s0)
    ctx->pc = 0x491270u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967284), bits); }
    // 0x491274: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x491274u;
    SET_GPR_U32(ctx, 31, 0x49127Cu);
    ctx->pc = 0x491278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491274u;
    // 0x491278: 0xe600fff8  swc1        $f0, -0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x491274u, 0x49127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49127Cu;
label_49127c:
    // 0x49127c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49127cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x491280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491284: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x491284u;
    SET_GPR_U32(ctx, 31, 0x49128Cu);
    ctx->pc = 0x491288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491284u;
    // 0x491288: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x491284u, 0x49128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49128Cu;
label_49128c:
    // 0x49128c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49128cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491290: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x491290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491294: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x491294u;
    SET_GPR_U32(ctx, 31, 0x49129Cu);
    ctx->pc = 0x491298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491294u;
    // 0x491298: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x491294u, 0x49129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49129Cu;
label_49129c:
    // 0x49129c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49129cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4912a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4912a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4912a4: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x4912A4u;
    SET_GPR_U32(ctx, 31, 0x4912ACu);
    ctx->pc = 0x4912A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4912A4u;
    // 0x4912a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x4912A4u, 0x4912ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4912ACu;
label_4912ac:
    // 0x4912ac: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4912acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4912b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4912b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4912b4: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x4912b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x4912b8: 0x26520064  addiu       $s2, $s2, 0x64
    ctx->pc = 0x4912b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x4912bc: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x4912bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4912c0: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x4912C0u;
    {
        const bool branch_taken_0x4912c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4912C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4912C0u;
        // 0x4912c4: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4912c0) {
            ctx->pc = 0x491218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491218;
        }
    }
    ctx->pc = 0x4912C8u;
label_4912c8:
    // 0x4912c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4912c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4912cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4912ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4912d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4912d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4912d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4912d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4912d8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4912d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4912dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4912dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4912e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4912E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4912E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4912E0u;
        // 0x4912e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4912E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4912E8u;
}
