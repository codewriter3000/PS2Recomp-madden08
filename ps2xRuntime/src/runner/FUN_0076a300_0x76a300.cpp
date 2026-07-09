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

// Function: FUN_0076a300
// Address: 0x76a300 - 0x76a398
void FUN_0076a300_0x76a300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076a300_0x76a300");
#endif

    switch (ctx->pc) {
        case 0x76a31cu: goto label_76a31c;
        case 0x76a324u: goto label_76a324;
        case 0x76a32cu: goto label_76a32c;
        case 0x76a334u: goto label_76a334;
        case 0x76a340u: goto label_76a340;
        case 0x76a384u: goto label_76a384;
        default: break;
    }

    ctx->pc = 0x76a300u;

    // 0x76a300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76a300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76a304: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76a304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76a308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76a308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76a30c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76a30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76a310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76a314: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x76A314u;
    SET_GPR_U32(ctx, 31, 0x76A31Cu);
    ctx->pc = 0x76A318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A314u;
    // 0x76a318: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x76A314u, 0x76A31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A31Cu;
label_76a31c:
    // 0x76a31c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x76A31Cu;
    SET_GPR_U32(ctx, 31, 0x76A324u);
    ctx->pc = 0x76A320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A31Cu;
    // 0x76a320: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x76A31Cu, 0x76A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A324u;
label_76a324:
    // 0x76a324: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x76A324u;
    SET_GPR_U32(ctx, 31, 0x76A32Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x76A324u, 0x76A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A32Cu;
label_76a32c:
    // 0x76a32c: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x76A32Cu;
    SET_GPR_U32(ctx, 31, 0x76A334u);
    ctx->pc = 0x76A330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A32Cu;
    // 0x76a330: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x76A32Cu, 0x76A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A334u;
label_76a334:
    // 0x76a334: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76a334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a338: 0xc1fd050  jal         func_7F4140
    ctx->pc = 0x76A338u;
    SET_GPR_U32(ctx, 31, 0x76A340u);
    ctx->pc = 0x76A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A338u;
    // 0x76a33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x76A338u, 0x76A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A340u;
label_76a340:
    // 0x76a340: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x76a340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76a344: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76a344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76a348: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x76a348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x76a34c: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x76a34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x76a350: 0x0  nop
    ctx->pc = 0x76a350u;
    // NOP
    // 0x76a354: 0x0  nop
    ctx->pc = 0x76a354u;
    // NOP
    // 0x76a358: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x76a358u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[1] = ctx->f[4] / ctx->f[1];
    // 0x76a35c: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x76a35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x76a360: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x76a360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76a364: 0xe604000c  swc1        $f4, 0xC($s0)
    ctx->pc = 0x76a364u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x76a368: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x76a368u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x76a36c: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x76a36cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x76a370: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x76a370u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x76a374: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x76a374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x76a378: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x76a378u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x76a37c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76A37Cu;
    SET_GPR_U32(ctx, 31, 0x76A384u);
    ctx->pc = 0x76A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A37Cu;
    // 0x76a380: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76A37Cu, 0x76A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A384u;
label_76a384:
    // 0x76a384: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76a384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76a388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76a388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76a38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76a38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76a390: 0x3e00008  jr          $ra
    ctx->pc = 0x76A390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A390u;
        // 0x76a394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A398u;
}
