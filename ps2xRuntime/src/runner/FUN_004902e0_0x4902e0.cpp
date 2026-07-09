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

// Function: FUN_004902e0
// Address: 0x4902e0 - 0x4903dc
void FUN_004902e0_0x4902e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004902e0_0x4902e0");
#endif

    switch (ctx->pc) {
        case 0x490330u: goto label_490330;
        case 0x490344u: goto label_490344;
        case 0x49035cu: goto label_49035c;
        case 0x490394u: goto label_490394;
        case 0x49039cu: goto label_49039c;
        default: break;
    }

    ctx->pc = 0x4902e0u;

    // 0x4902e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4902e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4902e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4902e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4902e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4902e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4902ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4902ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4902f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4902f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4902f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4902f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4902f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4902f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4902fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4902fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x490300: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x490300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x490304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490308: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x490308u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x49030c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x49030cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x490310: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x490310u;
    {
        const bool branch_taken_0x490310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490310u;
        // 0x490314: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490310) {
            ctx->pc = 0x4903ACu;
            goto label_4903ac;
        }
    }
    ctx->pc = 0x490318u;
    // 0x490318: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x490318u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49031c: 0x26350050  addiu       $s5, $s1, 0x50
    ctx->pc = 0x49031cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x490320: 0x26340018  addiu       $s4, $s1, 0x18
    ctx->pc = 0x490320u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x490324: 0x26300044  addiu       $s0, $s1, 0x44
    ctx->pc = 0x490324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x490328: 0x26330064  addiu       $s3, $s1, 0x64
    ctx->pc = 0x490328u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x49032c: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x49032cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_490330:
    // 0x490330: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x490330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x490334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490338: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x490338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49033c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x49033Cu;
    SET_GPR_U32(ctx, 31, 0x490344u);
    ctx->pc = 0x490340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49033Cu;
    // 0x490340: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x49033Cu, 0x490344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490344u;
label_490344:
    // 0x490344: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x490344u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x490348: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x490348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x49034c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49034cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x490350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490354: 0xc14df54  jal         func_537D50
    ctx->pc = 0x490354u;
    SET_GPR_U32(ctx, 31, 0x49035Cu);
    ctx->pc = 0x490358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490354u;
    // 0x490358: 0x26730064  addiu       $s3, $s3, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x490354u, 0x49035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49035Cu;
label_49035c:
    // 0x49035c: 0x26520064  addiu       $s2, $s2, 0x64
    ctx->pc = 0x49035cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x490360: 0xe614ffd0  swc1        $f20, -0x30($s0)
    ctx->pc = 0x490360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967248), bits); }
    // 0x490364: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x490364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490368: 0xe614ffcc  swc1        $f20, -0x34($s0)
    ctx->pc = 0x490368u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967244), bits); }
    // 0x49036c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49036cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490370: 0xe614ffc8  swc1        $f20, -0x38($s0)
    ctx->pc = 0x490370u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967240), bits); }
    // 0x490374: 0x3c06ffc0  lui         $a2, 0xFFC0
    ctx->pc = 0x490374u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65472 << 16));
    // 0x490378: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x490378u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x49037c: 0x3c07ffc0  lui         $a3, 0xFFC0
    ctx->pc = 0x49037cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65472 << 16));
    // 0x490380: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x490380u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x490384: 0x26940064  addiu       $s4, $s4, 0x64
    ctx->pc = 0x490384u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    // 0x490388: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x490388u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x49038c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x49038Cu;
    SET_GPR_U32(ctx, 31, 0x490394u);
    ctx->pc = 0x490390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49038Cu;
    // 0x490390: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x49038Cu, 0x490394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490394u;
label_490394:
    // 0x490394: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x490394u;
    SET_GPR_U32(ctx, 31, 0x49039Cu);
    ctx->pc = 0x490398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490394u;
    // 0x490398: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x490394u, 0x49039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49039Cu;
label_49039c:
    // 0x49039c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x49039cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4903a0: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x4903a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4903a4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4903A4u;
    {
        const bool branch_taken_0x4903a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4903A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4903A4u;
        // 0x4903a8: 0x26b50064  addiu       $s5, $s5, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4903a4) {
            ctx->pc = 0x490330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490330;
        }
    }
    ctx->pc = 0x4903ACu;
label_4903ac:
    // 0x4903ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4903acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4903b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4903b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4903b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4903b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4903b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4903b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4903bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4903bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4903c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4903c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4903c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4903c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4903c8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4903c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4903cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4903ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4903d0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4903d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4903d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4903D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4903D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4903D4u;
        // 0x4903d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4903D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4903DCu;
}
